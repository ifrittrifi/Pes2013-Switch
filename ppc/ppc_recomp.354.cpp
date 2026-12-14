#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_832322AC"))) PPC_WEAK_FUNC(sub_832322AC);
PPC_FUNC_IMPL(__imp__sub_832322AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832322B0"))) PPC_WEAK_FUNC(sub_832322B0);
PPC_FUNC_IMPL(__imp__sub_832322B0) {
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
	// addi r31,r11,19356
	ctx.r31.s64 = ctx.r11.s64 + 19356;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832322D8;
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

__attribute__((alias("__imp__sub_832322F4"))) PPC_WEAK_FUNC(sub_832322F4);
PPC_FUNC_IMPL(__imp__sub_832322F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832322F8"))) PPC_WEAK_FUNC(sub_832322F8);
PPC_FUNC_IMPL(__imp__sub_832322F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19400
	ctx.r7.s64 = ctx.r8.s64 + 19400;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19400(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19400);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19400(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19400, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232320"))) PPC_WEAK_FUNC(sub_83232320);
PPC_FUNC_IMPL(__imp__sub_83232320) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2816
	ctx.r3.s64 = ctx.r11.s64 + 2816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323232C"))) PPC_WEAK_FUNC(sub_8323232C);
PPC_FUNC_IMPL(__imp__sub_8323232C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232330"))) PPC_WEAK_FUNC(sub_83232330);
PPC_FUNC_IMPL(__imp__sub_83232330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17192, ctx.r11.u16);
	// ble cr6,0x83232350
	if (!cr6.gt) goto loc_83232350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17192, ctx.r11.u16);
loc_83232350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2824
	ctx.r3.s64 = ctx.r11.s64 + 2824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323235C"))) PPC_WEAK_FUNC(sub_8323235C);
PPC_FUNC_IMPL(__imp__sub_8323235C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232360"))) PPC_WEAK_FUNC(sub_83232360);
PPC_FUNC_IMPL(__imp__sub_83232360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17200, ctx.r11.u16);
	// ble cr6,0x83232380
	if (!cr6.gt) goto loc_83232380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17200, ctx.r11.u16);
loc_83232380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2832
	ctx.r3.s64 = ctx.r11.s64 + 2832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323238C"))) PPC_WEAK_FUNC(sub_8323238C);
PPC_FUNC_IMPL(__imp__sub_8323238C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232390"))) PPC_WEAK_FUNC(sub_83232390);
PPC_FUNC_IMPL(__imp__sub_83232390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17208, ctx.r11.u16);
	// ble cr6,0x832323b0
	if (!cr6.gt) goto loc_832323B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17208, ctx.r11.u16);
loc_832323B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2840
	ctx.r3.s64 = ctx.r11.s64 + 2840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832323BC"))) PPC_WEAK_FUNC(sub_832323BC);
PPC_FUNC_IMPL(__imp__sub_832323BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832323C0"))) PPC_WEAK_FUNC(sub_832323C0);
PPC_FUNC_IMPL(__imp__sub_832323C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17216, ctx.r11.u16);
	// ble cr6,0x832323e0
	if (!cr6.gt) goto loc_832323E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17216, ctx.r11.u16);
loc_832323E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2848
	ctx.r3.s64 = ctx.r11.s64 + 2848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832323EC"))) PPC_WEAK_FUNC(sub_832323EC);
PPC_FUNC_IMPL(__imp__sub_832323EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832323F0"))) PPC_WEAK_FUNC(sub_832323F0);
PPC_FUNC_IMPL(__imp__sub_832323F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17224, ctx.r11.u16);
	// ble cr6,0x83232410
	if (!cr6.gt) goto loc_83232410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17224, ctx.r11.u16);
loc_83232410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2856
	ctx.r3.s64 = ctx.r11.s64 + 2856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323241C"))) PPC_WEAK_FUNC(sub_8323241C);
PPC_FUNC_IMPL(__imp__sub_8323241C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232420"))) PPC_WEAK_FUNC(sub_83232420);
PPC_FUNC_IMPL(__imp__sub_83232420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17232, ctx.r11.u16);
	// ble cr6,0x83232440
	if (!cr6.gt) goto loc_83232440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17232, ctx.r11.u16);
loc_83232440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2864
	ctx.r3.s64 = ctx.r11.s64 + 2864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323244C"))) PPC_WEAK_FUNC(sub_8323244C);
PPC_FUNC_IMPL(__imp__sub_8323244C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232450"))) PPC_WEAK_FUNC(sub_83232450);
PPC_FUNC_IMPL(__imp__sub_83232450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17240, ctx.r11.u16);
	// ble cr6,0x83232470
	if (!cr6.gt) goto loc_83232470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17240, ctx.r11.u16);
loc_83232470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2872
	ctx.r3.s64 = ctx.r11.s64 + 2872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323247C"))) PPC_WEAK_FUNC(sub_8323247C);
PPC_FUNC_IMPL(__imp__sub_8323247C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232480"))) PPC_WEAK_FUNC(sub_83232480);
PPC_FUNC_IMPL(__imp__sub_83232480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17248, ctx.r11.u16);
	// ble cr6,0x832324a0
	if (!cr6.gt) goto loc_832324A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17248, ctx.r11.u16);
loc_832324A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2880
	ctx.r3.s64 = ctx.r11.s64 + 2880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832324AC"))) PPC_WEAK_FUNC(sub_832324AC);
PPC_FUNC_IMPL(__imp__sub_832324AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832324B0"))) PPC_WEAK_FUNC(sub_832324B0);
PPC_FUNC_IMPL(__imp__sub_832324B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17256, ctx.r11.u16);
	// ble cr6,0x832324d0
	if (!cr6.gt) goto loc_832324D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17256, ctx.r11.u16);
loc_832324D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2888
	ctx.r3.s64 = ctx.r11.s64 + 2888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832324DC"))) PPC_WEAK_FUNC(sub_832324DC);
PPC_FUNC_IMPL(__imp__sub_832324DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832324E0"))) PPC_WEAK_FUNC(sub_832324E0);
PPC_FUNC_IMPL(__imp__sub_832324E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17264, ctx.r11.u16);
	// ble cr6,0x83232500
	if (!cr6.gt) goto loc_83232500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17264, ctx.r11.u16);
loc_83232500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2896
	ctx.r3.s64 = ctx.r11.s64 + 2896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323250C"))) PPC_WEAK_FUNC(sub_8323250C);
PPC_FUNC_IMPL(__imp__sub_8323250C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232510"))) PPC_WEAK_FUNC(sub_83232510);
PPC_FUNC_IMPL(__imp__sub_83232510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17272, ctx.r11.u16);
	// ble cr6,0x83232530
	if (!cr6.gt) goto loc_83232530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17272, ctx.r11.u16);
loc_83232530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2904
	ctx.r3.s64 = ctx.r11.s64 + 2904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323253C"))) PPC_WEAK_FUNC(sub_8323253C);
PPC_FUNC_IMPL(__imp__sub_8323253C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232540"))) PPC_WEAK_FUNC(sub_83232540);
PPC_FUNC_IMPL(__imp__sub_83232540) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2912
	ctx.r3.s64 = ctx.r11.s64 + 2912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323254C"))) PPC_WEAK_FUNC(sub_8323254C);
PPC_FUNC_IMPL(__imp__sub_8323254C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232550"))) PPC_WEAK_FUNC(sub_83232550);
PPC_FUNC_IMPL(__imp__sub_83232550) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,17284(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17284);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19420, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323256C"))) PPC_WEAK_FUNC(sub_8323256C);
PPC_FUNC_IMPL(__imp__sub_8323256C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232570"))) PPC_WEAK_FUNC(sub_83232570);
PPC_FUNC_IMPL(__imp__sub_83232570) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19404
	ctx.r7.s64 = ctx.r8.s64 + 19404;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19404(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19404);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19404(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19404, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232598"))) PPC_WEAK_FUNC(sub_83232598);
PPC_FUNC_IMPL(__imp__sub_83232598) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19424
	ctx.r3.s64 = ctx.r11.s64 + 19424;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832325AC"))) PPC_WEAK_FUNC(sub_832325AC);
PPC_FUNC_IMPL(__imp__sub_832325AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832325B0"))) PPC_WEAK_FUNC(sub_832325B0);
PPC_FUNC_IMPL(__imp__sub_832325B0) {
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
	// addi r31,r11,19408
	ctx.r31.s64 = ctx.r11.s64 + 19408;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832325D8;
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

__attribute__((alias("__imp__sub_832325F4"))) PPC_WEAK_FUNC(sub_832325F4);
PPC_FUNC_IMPL(__imp__sub_832325F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832325F8"))) PPC_WEAK_FUNC(sub_832325F8);
PPC_FUNC_IMPL(__imp__sub_832325F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2920
	ctx.r3.s64 = ctx.r11.s64 + 2920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232604"))) PPC_WEAK_FUNC(sub_83232604);
PPC_FUNC_IMPL(__imp__sub_83232604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232608"))) PPC_WEAK_FUNC(sub_83232608);
PPC_FUNC_IMPL(__imp__sub_83232608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17328, ctx.r11.u16);
	// ble cr6,0x83232628
	if (!cr6.gt) goto loc_83232628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17328, ctx.r11.u16);
loc_83232628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2928
	ctx.r3.s64 = ctx.r11.s64 + 2928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232634"))) PPC_WEAK_FUNC(sub_83232634);
PPC_FUNC_IMPL(__imp__sub_83232634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232638"))) PPC_WEAK_FUNC(sub_83232638);
PPC_FUNC_IMPL(__imp__sub_83232638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17336, ctx.r11.u16);
	// ble cr6,0x83232658
	if (!cr6.gt) goto loc_83232658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17336, ctx.r11.u16);
loc_83232658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2936
	ctx.r3.s64 = ctx.r11.s64 + 2936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232664"))) PPC_WEAK_FUNC(sub_83232664);
PPC_FUNC_IMPL(__imp__sub_83232664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232668"))) PPC_WEAK_FUNC(sub_83232668);
PPC_FUNC_IMPL(__imp__sub_83232668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17344, ctx.r11.u16);
	// ble cr6,0x83232688
	if (!cr6.gt) goto loc_83232688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17344, ctx.r11.u16);
loc_83232688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2944
	ctx.r3.s64 = ctx.r11.s64 + 2944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232694"))) PPC_WEAK_FUNC(sub_83232694);
PPC_FUNC_IMPL(__imp__sub_83232694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232698"))) PPC_WEAK_FUNC(sub_83232698);
PPC_FUNC_IMPL(__imp__sub_83232698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17352, ctx.r11.u16);
	// ble cr6,0x832326b8
	if (!cr6.gt) goto loc_832326B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17352, ctx.r11.u16);
loc_832326B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2952
	ctx.r3.s64 = ctx.r11.s64 + 2952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832326C4"))) PPC_WEAK_FUNC(sub_832326C4);
PPC_FUNC_IMPL(__imp__sub_832326C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832326C8"))) PPC_WEAK_FUNC(sub_832326C8);
PPC_FUNC_IMPL(__imp__sub_832326C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17360, ctx.r11.u16);
	// ble cr6,0x832326e8
	if (!cr6.gt) goto loc_832326E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17360, ctx.r11.u16);
loc_832326E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2960
	ctx.r3.s64 = ctx.r11.s64 + 2960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832326F4"))) PPC_WEAK_FUNC(sub_832326F4);
PPC_FUNC_IMPL(__imp__sub_832326F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832326F8"))) PPC_WEAK_FUNC(sub_832326F8);
PPC_FUNC_IMPL(__imp__sub_832326F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17368, ctx.r11.u16);
	// ble cr6,0x83232718
	if (!cr6.gt) goto loc_83232718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17368, ctx.r11.u16);
loc_83232718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2968
	ctx.r3.s64 = ctx.r11.s64 + 2968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232724"))) PPC_WEAK_FUNC(sub_83232724);
PPC_FUNC_IMPL(__imp__sub_83232724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232728"))) PPC_WEAK_FUNC(sub_83232728);
PPC_FUNC_IMPL(__imp__sub_83232728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17376, ctx.r11.u16);
	// ble cr6,0x83232748
	if (!cr6.gt) goto loc_83232748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17376, ctx.r11.u16);
loc_83232748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2976
	ctx.r3.s64 = ctx.r11.s64 + 2976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232754"))) PPC_WEAK_FUNC(sub_83232754);
PPC_FUNC_IMPL(__imp__sub_83232754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232758"))) PPC_WEAK_FUNC(sub_83232758);
PPC_FUNC_IMPL(__imp__sub_83232758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17384, ctx.r11.u16);
	// ble cr6,0x83232778
	if (!cr6.gt) goto loc_83232778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17384, ctx.r11.u16);
loc_83232778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2984
	ctx.r3.s64 = ctx.r11.s64 + 2984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232784"))) PPC_WEAK_FUNC(sub_83232784);
PPC_FUNC_IMPL(__imp__sub_83232784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232788"))) PPC_WEAK_FUNC(sub_83232788);
PPC_FUNC_IMPL(__imp__sub_83232788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17392, ctx.r11.u16);
	// ble cr6,0x832327a8
	if (!cr6.gt) goto loc_832327A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17392, ctx.r11.u16);
loc_832327A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,2992
	ctx.r3.s64 = ctx.r11.s64 + 2992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832327B4"))) PPC_WEAK_FUNC(sub_832327B4);
PPC_FUNC_IMPL(__imp__sub_832327B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832327B8"))) PPC_WEAK_FUNC(sub_832327B8);
PPC_FUNC_IMPL(__imp__sub_832327B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17400, ctx.r11.u16);
	// ble cr6,0x832327d8
	if (!cr6.gt) goto loc_832327D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17400, ctx.r11.u16);
loc_832327D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3000
	ctx.r3.s64 = ctx.r11.s64 + 3000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832327E4"))) PPC_WEAK_FUNC(sub_832327E4);
PPC_FUNC_IMPL(__imp__sub_832327E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832327E8"))) PPC_WEAK_FUNC(sub_832327E8);
PPC_FUNC_IMPL(__imp__sub_832327E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17408, ctx.r11.u16);
	// ble cr6,0x83232808
	if (!cr6.gt) goto loc_83232808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17408, ctx.r11.u16);
loc_83232808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3008
	ctx.r3.s64 = ctx.r11.s64 + 3008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232814"))) PPC_WEAK_FUNC(sub_83232814);
PPC_FUNC_IMPL(__imp__sub_83232814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232818"))) PPC_WEAK_FUNC(sub_83232818);
PPC_FUNC_IMPL(__imp__sub_83232818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3016
	ctx.r3.s64 = ctx.r11.s64 + 3016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232824"))) PPC_WEAK_FUNC(sub_83232824);
PPC_FUNC_IMPL(__imp__sub_83232824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232828"))) PPC_WEAK_FUNC(sub_83232828);
PPC_FUNC_IMPL(__imp__sub_83232828) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,17420(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17420);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19448, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232844"))) PPC_WEAK_FUNC(sub_83232844);
PPC_FUNC_IMPL(__imp__sub_83232844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232848"))) PPC_WEAK_FUNC(sub_83232848);
PPC_FUNC_IMPL(__imp__sub_83232848) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19432
	ctx.r7.s64 = ctx.r8.s64 + 19432;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19432(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19432);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19432(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19432, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232870"))) PPC_WEAK_FUNC(sub_83232870);
PPC_FUNC_IMPL(__imp__sub_83232870) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19452
	ctx.r3.s64 = ctx.r11.s64 + 19452;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232884"))) PPC_WEAK_FUNC(sub_83232884);
PPC_FUNC_IMPL(__imp__sub_83232884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232888"))) PPC_WEAK_FUNC(sub_83232888);
PPC_FUNC_IMPL(__imp__sub_83232888) {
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
	// addi r31,r11,19436
	ctx.r31.s64 = ctx.r11.s64 + 19436;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832328B0;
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

__attribute__((alias("__imp__sub_832328CC"))) PPC_WEAK_FUNC(sub_832328CC);
PPC_FUNC_IMPL(__imp__sub_832328CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832328D0"))) PPC_WEAK_FUNC(sub_832328D0);
PPC_FUNC_IMPL(__imp__sub_832328D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3024
	ctx.r3.s64 = ctx.r11.s64 + 3024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832328DC"))) PPC_WEAK_FUNC(sub_832328DC);
PPC_FUNC_IMPL(__imp__sub_832328DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832328E0"))) PPC_WEAK_FUNC(sub_832328E0);
PPC_FUNC_IMPL(__imp__sub_832328E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17464, ctx.r11.u16);
	// ble cr6,0x83232900
	if (!cr6.gt) goto loc_83232900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17464, ctx.r11.u16);
loc_83232900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3032
	ctx.r3.s64 = ctx.r11.s64 + 3032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323290C"))) PPC_WEAK_FUNC(sub_8323290C);
PPC_FUNC_IMPL(__imp__sub_8323290C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232910"))) PPC_WEAK_FUNC(sub_83232910);
PPC_FUNC_IMPL(__imp__sub_83232910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17472, ctx.r11.u16);
	// ble cr6,0x83232930
	if (!cr6.gt) goto loc_83232930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17472, ctx.r11.u16);
loc_83232930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3040
	ctx.r3.s64 = ctx.r11.s64 + 3040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323293C"))) PPC_WEAK_FUNC(sub_8323293C);
PPC_FUNC_IMPL(__imp__sub_8323293C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232940"))) PPC_WEAK_FUNC(sub_83232940);
PPC_FUNC_IMPL(__imp__sub_83232940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17480, ctx.r11.u16);
	// ble cr6,0x83232960
	if (!cr6.gt) goto loc_83232960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17480, ctx.r11.u16);
loc_83232960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3048
	ctx.r3.s64 = ctx.r11.s64 + 3048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323296C"))) PPC_WEAK_FUNC(sub_8323296C);
PPC_FUNC_IMPL(__imp__sub_8323296C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232970"))) PPC_WEAK_FUNC(sub_83232970);
PPC_FUNC_IMPL(__imp__sub_83232970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17488, ctx.r11.u16);
	// ble cr6,0x83232990
	if (!cr6.gt) goto loc_83232990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17488, ctx.r11.u16);
loc_83232990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3056
	ctx.r3.s64 = ctx.r11.s64 + 3056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323299C"))) PPC_WEAK_FUNC(sub_8323299C);
PPC_FUNC_IMPL(__imp__sub_8323299C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832329A0"))) PPC_WEAK_FUNC(sub_832329A0);
PPC_FUNC_IMPL(__imp__sub_832329A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17496, ctx.r11.u16);
	// ble cr6,0x832329c0
	if (!cr6.gt) goto loc_832329C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17496, ctx.r11.u16);
loc_832329C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3064
	ctx.r3.s64 = ctx.r11.s64 + 3064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832329CC"))) PPC_WEAK_FUNC(sub_832329CC);
PPC_FUNC_IMPL(__imp__sub_832329CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832329D0"))) PPC_WEAK_FUNC(sub_832329D0);
PPC_FUNC_IMPL(__imp__sub_832329D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17504, ctx.r11.u16);
	// ble cr6,0x832329f0
	if (!cr6.gt) goto loc_832329F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17504, ctx.r11.u16);
loc_832329F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3072
	ctx.r3.s64 = ctx.r11.s64 + 3072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832329FC"))) PPC_WEAK_FUNC(sub_832329FC);
PPC_FUNC_IMPL(__imp__sub_832329FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232A00"))) PPC_WEAK_FUNC(sub_83232A00);
PPC_FUNC_IMPL(__imp__sub_83232A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17512, ctx.r11.u16);
	// ble cr6,0x83232a20
	if (!cr6.gt) goto loc_83232A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17512, ctx.r11.u16);
loc_83232A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3080
	ctx.r3.s64 = ctx.r11.s64 + 3080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232A2C"))) PPC_WEAK_FUNC(sub_83232A2C);
PPC_FUNC_IMPL(__imp__sub_83232A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232A30"))) PPC_WEAK_FUNC(sub_83232A30);
PPC_FUNC_IMPL(__imp__sub_83232A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17520, ctx.r11.u16);
	// ble cr6,0x83232a50
	if (!cr6.gt) goto loc_83232A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17520, ctx.r11.u16);
loc_83232A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3088
	ctx.r3.s64 = ctx.r11.s64 + 3088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232A5C"))) PPC_WEAK_FUNC(sub_83232A5C);
PPC_FUNC_IMPL(__imp__sub_83232A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232A60"))) PPC_WEAK_FUNC(sub_83232A60);
PPC_FUNC_IMPL(__imp__sub_83232A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17528, ctx.r11.u16);
	// ble cr6,0x83232a80
	if (!cr6.gt) goto loc_83232A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17528, ctx.r11.u16);
loc_83232A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3096
	ctx.r3.s64 = ctx.r11.s64 + 3096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232A8C"))) PPC_WEAK_FUNC(sub_83232A8C);
PPC_FUNC_IMPL(__imp__sub_83232A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232A90"))) PPC_WEAK_FUNC(sub_83232A90);
PPC_FUNC_IMPL(__imp__sub_83232A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17536, ctx.r11.u16);
	// ble cr6,0x83232ab0
	if (!cr6.gt) goto loc_83232AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17536, ctx.r11.u16);
loc_83232AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3104
	ctx.r3.s64 = ctx.r11.s64 + 3104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232ABC"))) PPC_WEAK_FUNC(sub_83232ABC);
PPC_FUNC_IMPL(__imp__sub_83232ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232AC0"))) PPC_WEAK_FUNC(sub_83232AC0);
PPC_FUNC_IMPL(__imp__sub_83232AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17544, ctx.r11.u16);
	// ble cr6,0x83232ae0
	if (!cr6.gt) goto loc_83232AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17544, ctx.r11.u16);
loc_83232AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3112
	ctx.r3.s64 = ctx.r11.s64 + 3112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232AEC"))) PPC_WEAK_FUNC(sub_83232AEC);
PPC_FUNC_IMPL(__imp__sub_83232AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232AF0"))) PPC_WEAK_FUNC(sub_83232AF0);
PPC_FUNC_IMPL(__imp__sub_83232AF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3120
	ctx.r3.s64 = ctx.r11.s64 + 3120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232AFC"))) PPC_WEAK_FUNC(sub_83232AFC);
PPC_FUNC_IMPL(__imp__sub_83232AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232B00"))) PPC_WEAK_FUNC(sub_83232B00);
PPC_FUNC_IMPL(__imp__sub_83232B00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,17556(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17556);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19476, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232B1C"))) PPC_WEAK_FUNC(sub_83232B1C);
PPC_FUNC_IMPL(__imp__sub_83232B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232B20"))) PPC_WEAK_FUNC(sub_83232B20);
PPC_FUNC_IMPL(__imp__sub_83232B20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19460
	ctx.r7.s64 = ctx.r8.s64 + 19460;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19460(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19460);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19460(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19460, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232B48"))) PPC_WEAK_FUNC(sub_83232B48);
PPC_FUNC_IMPL(__imp__sub_83232B48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19480
	ctx.r3.s64 = ctx.r11.s64 + 19480;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232B5C"))) PPC_WEAK_FUNC(sub_83232B5C);
PPC_FUNC_IMPL(__imp__sub_83232B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232B60"))) PPC_WEAK_FUNC(sub_83232B60);
PPC_FUNC_IMPL(__imp__sub_83232B60) {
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
	// addi r31,r11,19464
	ctx.r31.s64 = ctx.r11.s64 + 19464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83232B88;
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

__attribute__((alias("__imp__sub_83232BA4"))) PPC_WEAK_FUNC(sub_83232BA4);
PPC_FUNC_IMPL(__imp__sub_83232BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232BA8"))) PPC_WEAK_FUNC(sub_83232BA8);
PPC_FUNC_IMPL(__imp__sub_83232BA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3128
	ctx.r3.s64 = ctx.r11.s64 + 3128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232BB4"))) PPC_WEAK_FUNC(sub_83232BB4);
PPC_FUNC_IMPL(__imp__sub_83232BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232BB8"))) PPC_WEAK_FUNC(sub_83232BB8);
PPC_FUNC_IMPL(__imp__sub_83232BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17600, ctx.r11.u16);
	// ble cr6,0x83232bd8
	if (!cr6.gt) goto loc_83232BD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17600, ctx.r11.u16);
loc_83232BD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3136
	ctx.r3.s64 = ctx.r11.s64 + 3136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232BE4"))) PPC_WEAK_FUNC(sub_83232BE4);
PPC_FUNC_IMPL(__imp__sub_83232BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232BE8"))) PPC_WEAK_FUNC(sub_83232BE8);
PPC_FUNC_IMPL(__imp__sub_83232BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17608, ctx.r11.u16);
	// ble cr6,0x83232c08
	if (!cr6.gt) goto loc_83232C08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17608, ctx.r11.u16);
loc_83232C08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3144
	ctx.r3.s64 = ctx.r11.s64 + 3144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232C14"))) PPC_WEAK_FUNC(sub_83232C14);
PPC_FUNC_IMPL(__imp__sub_83232C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232C18"))) PPC_WEAK_FUNC(sub_83232C18);
PPC_FUNC_IMPL(__imp__sub_83232C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17616, ctx.r11.u16);
	// ble cr6,0x83232c38
	if (!cr6.gt) goto loc_83232C38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17616, ctx.r11.u16);
loc_83232C38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3152
	ctx.r3.s64 = ctx.r11.s64 + 3152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232C44"))) PPC_WEAK_FUNC(sub_83232C44);
PPC_FUNC_IMPL(__imp__sub_83232C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232C48"))) PPC_WEAK_FUNC(sub_83232C48);
PPC_FUNC_IMPL(__imp__sub_83232C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17624, ctx.r11.u16);
	// ble cr6,0x83232c68
	if (!cr6.gt) goto loc_83232C68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17624, ctx.r11.u16);
loc_83232C68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3160
	ctx.r3.s64 = ctx.r11.s64 + 3160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232C74"))) PPC_WEAK_FUNC(sub_83232C74);
PPC_FUNC_IMPL(__imp__sub_83232C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232C78"))) PPC_WEAK_FUNC(sub_83232C78);
PPC_FUNC_IMPL(__imp__sub_83232C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17632, ctx.r11.u16);
	// ble cr6,0x83232c98
	if (!cr6.gt) goto loc_83232C98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17632, ctx.r11.u16);
loc_83232C98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3168
	ctx.r3.s64 = ctx.r11.s64 + 3168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232CA4"))) PPC_WEAK_FUNC(sub_83232CA4);
PPC_FUNC_IMPL(__imp__sub_83232CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232CA8"))) PPC_WEAK_FUNC(sub_83232CA8);
PPC_FUNC_IMPL(__imp__sub_83232CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17640, ctx.r11.u16);
	// ble cr6,0x83232cc8
	if (!cr6.gt) goto loc_83232CC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17640, ctx.r11.u16);
loc_83232CC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3176
	ctx.r3.s64 = ctx.r11.s64 + 3176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232CD4"))) PPC_WEAK_FUNC(sub_83232CD4);
PPC_FUNC_IMPL(__imp__sub_83232CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232CD8"))) PPC_WEAK_FUNC(sub_83232CD8);
PPC_FUNC_IMPL(__imp__sub_83232CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17648, ctx.r11.u16);
	// ble cr6,0x83232cf8
	if (!cr6.gt) goto loc_83232CF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17648, ctx.r11.u16);
loc_83232CF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3184
	ctx.r3.s64 = ctx.r11.s64 + 3184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232D04"))) PPC_WEAK_FUNC(sub_83232D04);
PPC_FUNC_IMPL(__imp__sub_83232D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232D08"))) PPC_WEAK_FUNC(sub_83232D08);
PPC_FUNC_IMPL(__imp__sub_83232D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17656, ctx.r11.u16);
	// ble cr6,0x83232d28
	if (!cr6.gt) goto loc_83232D28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17656, ctx.r11.u16);
loc_83232D28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3192
	ctx.r3.s64 = ctx.r11.s64 + 3192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232D34"))) PPC_WEAK_FUNC(sub_83232D34);
PPC_FUNC_IMPL(__imp__sub_83232D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232D38"))) PPC_WEAK_FUNC(sub_83232D38);
PPC_FUNC_IMPL(__imp__sub_83232D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17664, ctx.r11.u16);
	// ble cr6,0x83232d58
	if (!cr6.gt) goto loc_83232D58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17664, ctx.r11.u16);
loc_83232D58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3200
	ctx.r3.s64 = ctx.r11.s64 + 3200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232D64"))) PPC_WEAK_FUNC(sub_83232D64);
PPC_FUNC_IMPL(__imp__sub_83232D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232D68"))) PPC_WEAK_FUNC(sub_83232D68);
PPC_FUNC_IMPL(__imp__sub_83232D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17672, ctx.r11.u16);
	// ble cr6,0x83232d88
	if (!cr6.gt) goto loc_83232D88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17672, ctx.r11.u16);
loc_83232D88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3208
	ctx.r3.s64 = ctx.r11.s64 + 3208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232D94"))) PPC_WEAK_FUNC(sub_83232D94);
PPC_FUNC_IMPL(__imp__sub_83232D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232D98"))) PPC_WEAK_FUNC(sub_83232D98);
PPC_FUNC_IMPL(__imp__sub_83232D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17680, ctx.r11.u16);
	// ble cr6,0x83232db8
	if (!cr6.gt) goto loc_83232DB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17680, ctx.r11.u16);
loc_83232DB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3216
	ctx.r3.s64 = ctx.r11.s64 + 3216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232DC4"))) PPC_WEAK_FUNC(sub_83232DC4);
PPC_FUNC_IMPL(__imp__sub_83232DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232DC8"))) PPC_WEAK_FUNC(sub_83232DC8);
PPC_FUNC_IMPL(__imp__sub_83232DC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3224
	ctx.r3.s64 = ctx.r11.s64 + 3224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232DD4"))) PPC_WEAK_FUNC(sub_83232DD4);
PPC_FUNC_IMPL(__imp__sub_83232DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232DD8"))) PPC_WEAK_FUNC(sub_83232DD8);
PPC_FUNC_IMPL(__imp__sub_83232DD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17692);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19504, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232DF4"))) PPC_WEAK_FUNC(sub_83232DF4);
PPC_FUNC_IMPL(__imp__sub_83232DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232DF8"))) PPC_WEAK_FUNC(sub_83232DF8);
PPC_FUNC_IMPL(__imp__sub_83232DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19488
	ctx.r7.s64 = ctx.r8.s64 + 19488;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19488);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19488, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83232E20"))) PPC_WEAK_FUNC(sub_83232E20);
PPC_FUNC_IMPL(__imp__sub_83232E20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19508
	ctx.r3.s64 = ctx.r11.s64 + 19508;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232E34"))) PPC_WEAK_FUNC(sub_83232E34);
PPC_FUNC_IMPL(__imp__sub_83232E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232E38"))) PPC_WEAK_FUNC(sub_83232E38);
PPC_FUNC_IMPL(__imp__sub_83232E38) {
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
	// addi r31,r11,19492
	ctx.r31.s64 = ctx.r11.s64 + 19492;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83232E60;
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

__attribute__((alias("__imp__sub_83232E7C"))) PPC_WEAK_FUNC(sub_83232E7C);
PPC_FUNC_IMPL(__imp__sub_83232E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232E80"))) PPC_WEAK_FUNC(sub_83232E80);
PPC_FUNC_IMPL(__imp__sub_83232E80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3232
	ctx.r3.s64 = ctx.r11.s64 + 3232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232E8C"))) PPC_WEAK_FUNC(sub_83232E8C);
PPC_FUNC_IMPL(__imp__sub_83232E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232E90"))) PPC_WEAK_FUNC(sub_83232E90);
PPC_FUNC_IMPL(__imp__sub_83232E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17736, ctx.r11.u16);
	// ble cr6,0x83232eb0
	if (!cr6.gt) goto loc_83232EB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17736, ctx.r11.u16);
loc_83232EB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3240
	ctx.r3.s64 = ctx.r11.s64 + 3240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232EBC"))) PPC_WEAK_FUNC(sub_83232EBC);
PPC_FUNC_IMPL(__imp__sub_83232EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232EC0"))) PPC_WEAK_FUNC(sub_83232EC0);
PPC_FUNC_IMPL(__imp__sub_83232EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17744, ctx.r11.u16);
	// ble cr6,0x83232ee0
	if (!cr6.gt) goto loc_83232EE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17744, ctx.r11.u16);
loc_83232EE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3248
	ctx.r3.s64 = ctx.r11.s64 + 3248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232EEC"))) PPC_WEAK_FUNC(sub_83232EEC);
PPC_FUNC_IMPL(__imp__sub_83232EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232EF0"))) PPC_WEAK_FUNC(sub_83232EF0);
PPC_FUNC_IMPL(__imp__sub_83232EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17752, ctx.r11.u16);
	// ble cr6,0x83232f10
	if (!cr6.gt) goto loc_83232F10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17752, ctx.r11.u16);
loc_83232F10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3256
	ctx.r3.s64 = ctx.r11.s64 + 3256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232F1C"))) PPC_WEAK_FUNC(sub_83232F1C);
PPC_FUNC_IMPL(__imp__sub_83232F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232F20"))) PPC_WEAK_FUNC(sub_83232F20);
PPC_FUNC_IMPL(__imp__sub_83232F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17760, ctx.r11.u16);
	// ble cr6,0x83232f40
	if (!cr6.gt) goto loc_83232F40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17760, ctx.r11.u16);
loc_83232F40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3264
	ctx.r3.s64 = ctx.r11.s64 + 3264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232F4C"))) PPC_WEAK_FUNC(sub_83232F4C);
PPC_FUNC_IMPL(__imp__sub_83232F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232F50"))) PPC_WEAK_FUNC(sub_83232F50);
PPC_FUNC_IMPL(__imp__sub_83232F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17768, ctx.r11.u16);
	// ble cr6,0x83232f70
	if (!cr6.gt) goto loc_83232F70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17768, ctx.r11.u16);
loc_83232F70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3272
	ctx.r3.s64 = ctx.r11.s64 + 3272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232F7C"))) PPC_WEAK_FUNC(sub_83232F7C);
PPC_FUNC_IMPL(__imp__sub_83232F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232F80"))) PPC_WEAK_FUNC(sub_83232F80);
PPC_FUNC_IMPL(__imp__sub_83232F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17776, ctx.r11.u16);
	// ble cr6,0x83232fa0
	if (!cr6.gt) goto loc_83232FA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17776, ctx.r11.u16);
loc_83232FA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3280
	ctx.r3.s64 = ctx.r11.s64 + 3280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232FAC"))) PPC_WEAK_FUNC(sub_83232FAC);
PPC_FUNC_IMPL(__imp__sub_83232FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232FB0"))) PPC_WEAK_FUNC(sub_83232FB0);
PPC_FUNC_IMPL(__imp__sub_83232FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17784, ctx.r11.u16);
	// ble cr6,0x83232fd0
	if (!cr6.gt) goto loc_83232FD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17784, ctx.r11.u16);
loc_83232FD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3288
	ctx.r3.s64 = ctx.r11.s64 + 3288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83232FDC"))) PPC_WEAK_FUNC(sub_83232FDC);
PPC_FUNC_IMPL(__imp__sub_83232FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83232FE0"))) PPC_WEAK_FUNC(sub_83232FE0);
PPC_FUNC_IMPL(__imp__sub_83232FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17792, ctx.r11.u16);
	// ble cr6,0x83233000
	if (!cr6.gt) goto loc_83233000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17792, ctx.r11.u16);
loc_83233000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3296
	ctx.r3.s64 = ctx.r11.s64 + 3296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323300C"))) PPC_WEAK_FUNC(sub_8323300C);
PPC_FUNC_IMPL(__imp__sub_8323300C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233010"))) PPC_WEAK_FUNC(sub_83233010);
PPC_FUNC_IMPL(__imp__sub_83233010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17800, ctx.r11.u16);
	// ble cr6,0x83233030
	if (!cr6.gt) goto loc_83233030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17800, ctx.r11.u16);
loc_83233030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3304
	ctx.r3.s64 = ctx.r11.s64 + 3304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323303C"))) PPC_WEAK_FUNC(sub_8323303C);
PPC_FUNC_IMPL(__imp__sub_8323303C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233040"))) PPC_WEAK_FUNC(sub_83233040);
PPC_FUNC_IMPL(__imp__sub_83233040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17808, ctx.r11.u16);
	// ble cr6,0x83233060
	if (!cr6.gt) goto loc_83233060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17808, ctx.r11.u16);
loc_83233060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3312
	ctx.r3.s64 = ctx.r11.s64 + 3312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323306C"))) PPC_WEAK_FUNC(sub_8323306C);
PPC_FUNC_IMPL(__imp__sub_8323306C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233070"))) PPC_WEAK_FUNC(sub_83233070);
PPC_FUNC_IMPL(__imp__sub_83233070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17728);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,17816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17816, ctx.r11.u16);
	// ble cr6,0x83233090
	if (!cr6.gt) goto loc_83233090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,17816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17816, ctx.r11.u16);
loc_83233090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3320
	ctx.r3.s64 = ctx.r11.s64 + 3320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323309C"))) PPC_WEAK_FUNC(sub_8323309C);
PPC_FUNC_IMPL(__imp__sub_8323309C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832330A0"))) PPC_WEAK_FUNC(sub_832330A0);
PPC_FUNC_IMPL(__imp__sub_832330A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3328
	ctx.r3.s64 = ctx.r11.s64 + 3328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832330AC"))) PPC_WEAK_FUNC(sub_832330AC);
PPC_FUNC_IMPL(__imp__sub_832330AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832330B0"))) PPC_WEAK_FUNC(sub_832330B0);
PPC_FUNC_IMPL(__imp__sub_832330B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 17828);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19520, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832330CC"))) PPC_WEAK_FUNC(sub_832330CC);
PPC_FUNC_IMPL(__imp__sub_832330CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832330D0"))) PPC_WEAK_FUNC(sub_832330D0);
PPC_FUNC_IMPL(__imp__sub_832330D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19516
	ctx.r7.s64 = ctx.r8.s64 + 19516;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19516(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19516);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19516(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19516, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832330F8"))) PPC_WEAK_FUNC(sub_832330F8);
PPC_FUNC_IMPL(__imp__sub_832330F8) {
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
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-32242
	ctx.r10.s64 = -2113011712;
	// addi r31,r11,17864
	ctx.r31.s64 = ctx.r11.s64 + 17864;
	// addi r4,r10,30336
	ctx.r4.s64 = ctx.r10.s64 + 30336;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// bl 0x821ba028
	ctx.lr = 0x83233120;
	sub_821BA028(ctx, base);
	// lis r10,641
	ctx.r10.s64 = 42008576;
	// lis r9,631
	ctx.r9.s64 = 41353216;
	// li r11,3
	ctx.r11.s64 = 3;
	// ori r10,r10,250
	ctx.r10.u64 = ctx.r10.u64 | 250;
	// ori r9,r9,360
	ctx.r9.u64 = ctx.r9.u64 | 360;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// addi r4,r11,30312
	ctx.r4.s64 = ctx.r11.s64 + 30312;
	// bl 0x821ba028
	ctx.lr = 0x83233150;
	sub_821BA028(ctx, base);
	// lis r10,51
	ctx.r10.s64 = 3342336;
	// lis r9,631
	ctx.r9.s64 = 41353216;
	// li r11,2
	ctx.r11.s64 = 2;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// ori r9,r9,359
	ctx.r9.u64 = ctx.r9.u64 | 359;
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// addi r3,r31,92
	ctx.r3.s64 = ctx.r31.s64 + 92;
	// addi r4,r11,30288
	ctx.r4.s64 = ctx.r11.s64 + 30288;
	// bl 0x821ba028
	ctx.lr = 0x83233180;
	sub_821BA028(ctx, base);
	// lis r10,37
	ctx.r10.s64 = 2424832;
	// lis r9,631
	ctx.r9.s64 = 41353216;
	// li r11,4
	ctx.r11.s64 = 4;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// ori r9,r9,361
	ctx.r9.u64 = ctx.r9.u64 | 361;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r10,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r10.u32);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r9.u32);
	// addi r3,r31,132
	ctx.r3.s64 = ctx.r31.s64 + 132;
	// addi r4,r11,30264
	ctx.r4.s64 = ctx.r11.s64 + 30264;
	// bl 0x821ba028
	ctx.lr = 0x832331B0;
	sub_821BA028(ctx, base);
	// lis r10,641
	ctx.r10.s64 = 42008576;
	// lis r9,631
	ctx.r9.s64 = 41353216;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r10,r10,251
	ctx.r10.u64 = ctx.r10.u64 | 251;
	// ori r9,r9,357
	ctx.r9.u64 = ctx.r9.u64 | 357;
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// stw r10,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r10.u32);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r9.u32);
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// addi r4,r11,30240
	ctx.r4.s64 = ctx.r11.s64 + 30240;
	// bl 0x821ba028
	ctx.lr = 0x832331E0;
	sub_821BA028(ctx, base);
	// lis r10,641
	ctx.r10.s64 = 42008576;
	// lis r9,631
	ctx.r9.s64 = 41353216;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r10,r10,252
	ctx.r10.u64 = ctx.r10.u64 | 252;
	// ori r9,r9,358
	ctx.r9.u64 = ctx.r9.u64 | 358;
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// stw r10,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r10.u32);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// addi r4,r11,30216
	ctx.r4.s64 = ctx.r11.s64 + 30216;
	// bl 0x821ba028
	ctx.lr = 0x83233210;
	sub_821BA028(ctx, base);
	// lis r10,641
	ctx.r10.s64 = 42008576;
	// lis r9,631
	ctx.r9.s64 = 41353216;
	// li r11,5
	ctx.r11.s64 = 5;
	// ori r10,r10,253
	ctx.r10.u64 = ctx.r10.u64 | 253;
	// ori r9,r9,362
	ctx.r9.u64 = ctx.r9.u64 | 362;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// lis r11,-32242
	ctx.r11.s64 = -2113011712;
	// stw r9,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r9.u32);
	// addi r3,r31,252
	ctx.r3.s64 = ctx.r31.s64 + 252;
	// addi r4,r11,30192
	ctx.r4.s64 = ctx.r11.s64 + 30192;
	// bl 0x821ba028
	ctx.lr = 0x83233240;
	sub_821BA028(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3336
	ctx.r3.s64 = ctx.r11.s64 + 3336;
	// bl 0x82a10528
	ctx.lr = 0x8323324C;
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

__attribute__((alias("__imp__sub_83233260"))) PPC_WEAK_FUNC(sub_83233260);
PPC_FUNC_IMPL(__imp__sub_83233260) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3424
	ctx.r3.s64 = ctx.r11.s64 + 3424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323326C"))) PPC_WEAK_FUNC(sub_8323326C);
PPC_FUNC_IMPL(__imp__sub_8323326C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233270"))) PPC_WEAK_FUNC(sub_83233270);
PPC_FUNC_IMPL(__imp__sub_83233270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18152, ctx.r11.u16);
	// ble cr6,0x83233290
	if (!cr6.gt) goto loc_83233290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18152, ctx.r11.u16);
loc_83233290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3432
	ctx.r3.s64 = ctx.r11.s64 + 3432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323329C"))) PPC_WEAK_FUNC(sub_8323329C);
PPC_FUNC_IMPL(__imp__sub_8323329C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832332A0"))) PPC_WEAK_FUNC(sub_832332A0);
PPC_FUNC_IMPL(__imp__sub_832332A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18160, ctx.r11.u16);
	// ble cr6,0x832332c0
	if (!cr6.gt) goto loc_832332C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18160, ctx.r11.u16);
loc_832332C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3440
	ctx.r3.s64 = ctx.r11.s64 + 3440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832332CC"))) PPC_WEAK_FUNC(sub_832332CC);
PPC_FUNC_IMPL(__imp__sub_832332CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832332D0"))) PPC_WEAK_FUNC(sub_832332D0);
PPC_FUNC_IMPL(__imp__sub_832332D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18168, ctx.r11.u16);
	// ble cr6,0x832332f0
	if (!cr6.gt) goto loc_832332F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18168, ctx.r11.u16);
loc_832332F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3448
	ctx.r3.s64 = ctx.r11.s64 + 3448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832332FC"))) PPC_WEAK_FUNC(sub_832332FC);
PPC_FUNC_IMPL(__imp__sub_832332FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233300"))) PPC_WEAK_FUNC(sub_83233300);
PPC_FUNC_IMPL(__imp__sub_83233300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18176, ctx.r11.u16);
	// ble cr6,0x83233320
	if (!cr6.gt) goto loc_83233320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18176, ctx.r11.u16);
loc_83233320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3456
	ctx.r3.s64 = ctx.r11.s64 + 3456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323332C"))) PPC_WEAK_FUNC(sub_8323332C);
PPC_FUNC_IMPL(__imp__sub_8323332C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233330"))) PPC_WEAK_FUNC(sub_83233330);
PPC_FUNC_IMPL(__imp__sub_83233330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18184, ctx.r11.u16);
	// ble cr6,0x83233350
	if (!cr6.gt) goto loc_83233350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18184, ctx.r11.u16);
loc_83233350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3464
	ctx.r3.s64 = ctx.r11.s64 + 3464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323335C"))) PPC_WEAK_FUNC(sub_8323335C);
PPC_FUNC_IMPL(__imp__sub_8323335C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233360"))) PPC_WEAK_FUNC(sub_83233360);
PPC_FUNC_IMPL(__imp__sub_83233360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18192, ctx.r11.u16);
	// ble cr6,0x83233380
	if (!cr6.gt) goto loc_83233380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18192, ctx.r11.u16);
loc_83233380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3472
	ctx.r3.s64 = ctx.r11.s64 + 3472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323338C"))) PPC_WEAK_FUNC(sub_8323338C);
PPC_FUNC_IMPL(__imp__sub_8323338C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233390"))) PPC_WEAK_FUNC(sub_83233390);
PPC_FUNC_IMPL(__imp__sub_83233390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18200, ctx.r11.u16);
	// ble cr6,0x832333b0
	if (!cr6.gt) goto loc_832333B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18200, ctx.r11.u16);
loc_832333B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3480
	ctx.r3.s64 = ctx.r11.s64 + 3480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832333BC"))) PPC_WEAK_FUNC(sub_832333BC);
PPC_FUNC_IMPL(__imp__sub_832333BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832333C0"))) PPC_WEAK_FUNC(sub_832333C0);
PPC_FUNC_IMPL(__imp__sub_832333C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18208, ctx.r11.u16);
	// ble cr6,0x832333e0
	if (!cr6.gt) goto loc_832333E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18208, ctx.r11.u16);
loc_832333E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3488
	ctx.r3.s64 = ctx.r11.s64 + 3488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832333EC"))) PPC_WEAK_FUNC(sub_832333EC);
PPC_FUNC_IMPL(__imp__sub_832333EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

