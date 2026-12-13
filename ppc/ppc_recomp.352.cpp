#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8322E124"))) PPC_WEAK_FUNC(sub_8322E124);
PPC_FUNC_IMPL(__imp__sub_8322E124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E128"))) PPC_WEAK_FUNC(sub_8322E128);
PPC_FUNC_IMPL(__imp__sub_8322E128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9764(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9764);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9828, ctx.r11.u16);
	// ble cr6,0x8322e148
	if (!cr6.gt) goto loc_8322E148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9828, ctx.r11.u16);
loc_8322E148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E154"))) PPC_WEAK_FUNC(sub_8322E154);
PPC_FUNC_IMPL(__imp__sub_8322E154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E158"))) PPC_WEAK_FUNC(sub_8322E158);
PPC_FUNC_IMPL(__imp__sub_8322E158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9764(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9764);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9836, ctx.r11.u16);
	// ble cr6,0x8322e178
	if (!cr6.gt) goto loc_8322E178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9836, ctx.r11.u16);
loc_8322E178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E184"))) PPC_WEAK_FUNC(sub_8322E184);
PPC_FUNC_IMPL(__imp__sub_8322E184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E188"))) PPC_WEAK_FUNC(sub_8322E188);
PPC_FUNC_IMPL(__imp__sub_8322E188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9764(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9764);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9844, ctx.r11.u16);
	// ble cr6,0x8322e1a8
	if (!cr6.gt) goto loc_8322E1A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9844, ctx.r11.u16);
loc_8322E1A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,192
	ctx.r3.s64 = ctx.r11.s64 + 192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E1B4"))) PPC_WEAK_FUNC(sub_8322E1B4);
PPC_FUNC_IMPL(__imp__sub_8322E1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E1B8"))) PPC_WEAK_FUNC(sub_8322E1B8);
PPC_FUNC_IMPL(__imp__sub_8322E1B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9764(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9764);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9852, ctx.r11.u16);
	// ble cr6,0x8322e1d8
	if (!cr6.gt) goto loc_8322E1D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9852, ctx.r11.u16);
loc_8322E1D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,200
	ctx.r3.s64 = ctx.r11.s64 + 200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E1E4"))) PPC_WEAK_FUNC(sub_8322E1E4);
PPC_FUNC_IMPL(__imp__sub_8322E1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E1E8"))) PPC_WEAK_FUNC(sub_8322E1E8);
PPC_FUNC_IMPL(__imp__sub_8322E1E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18968
	ctx.r7.s64 = ctx.r8.s64 + 18968;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18968(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18968);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18968(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18968, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322E210"))) PPC_WEAK_FUNC(sub_8322E210);
PPC_FUNC_IMPL(__imp__sub_8322E210) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,208
	ctx.r3.s64 = ctx.r11.s64 + 208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E21C"))) PPC_WEAK_FUNC(sub_8322E21C);
PPC_FUNC_IMPL(__imp__sub_8322E21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E220"))) PPC_WEAK_FUNC(sub_8322E220);
PPC_FUNC_IMPL(__imp__sub_8322E220) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,9864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9864);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18984, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322E23C"))) PPC_WEAK_FUNC(sub_8322E23C);
PPC_FUNC_IMPL(__imp__sub_8322E23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E240"))) PPC_WEAK_FUNC(sub_8322E240);
PPC_FUNC_IMPL(__imp__sub_8322E240) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18988
	ctx.r3.s64 = ctx.r11.s64 + 18988;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E254"))) PPC_WEAK_FUNC(sub_8322E254);
PPC_FUNC_IMPL(__imp__sub_8322E254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E258"))) PPC_WEAK_FUNC(sub_8322E258);
PPC_FUNC_IMPL(__imp__sub_8322E258) {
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
	// addi r31,r11,18972
	ctx.r31.s64 = ctx.r11.s64 + 18972;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322E280;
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

__attribute__((alias("__imp__sub_8322E29C"))) PPC_WEAK_FUNC(sub_8322E29C);
PPC_FUNC_IMPL(__imp__sub_8322E29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E2A0"))) PPC_WEAK_FUNC(sub_8322E2A0);
PPC_FUNC_IMPL(__imp__sub_8322E2A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,216
	ctx.r3.s64 = ctx.r11.s64 + 216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E2AC"))) PPC_WEAK_FUNC(sub_8322E2AC);
PPC_FUNC_IMPL(__imp__sub_8322E2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E2B0"))) PPC_WEAK_FUNC(sub_8322E2B0);
PPC_FUNC_IMPL(__imp__sub_8322E2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9908, ctx.r11.u16);
	// ble cr6,0x8322e2d0
	if (!cr6.gt) goto loc_8322E2D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9908, ctx.r11.u16);
loc_8322E2D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,224
	ctx.r3.s64 = ctx.r11.s64 + 224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E2DC"))) PPC_WEAK_FUNC(sub_8322E2DC);
PPC_FUNC_IMPL(__imp__sub_8322E2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E2E0"))) PPC_WEAK_FUNC(sub_8322E2E0);
PPC_FUNC_IMPL(__imp__sub_8322E2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9916, ctx.r11.u16);
	// ble cr6,0x8322e300
	if (!cr6.gt) goto loc_8322E300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9916, ctx.r11.u16);
loc_8322E300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,232
	ctx.r3.s64 = ctx.r11.s64 + 232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E30C"))) PPC_WEAK_FUNC(sub_8322E30C);
PPC_FUNC_IMPL(__imp__sub_8322E30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E310"))) PPC_WEAK_FUNC(sub_8322E310);
PPC_FUNC_IMPL(__imp__sub_8322E310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9924, ctx.r11.u16);
	// ble cr6,0x8322e330
	if (!cr6.gt) goto loc_8322E330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9924, ctx.r11.u16);
loc_8322E330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,240
	ctx.r3.s64 = ctx.r11.s64 + 240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E33C"))) PPC_WEAK_FUNC(sub_8322E33C);
PPC_FUNC_IMPL(__imp__sub_8322E33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E340"))) PPC_WEAK_FUNC(sub_8322E340);
PPC_FUNC_IMPL(__imp__sub_8322E340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9932, ctx.r11.u16);
	// ble cr6,0x8322e360
	if (!cr6.gt) goto loc_8322E360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9932, ctx.r11.u16);
loc_8322E360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,248
	ctx.r3.s64 = ctx.r11.s64 + 248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E36C"))) PPC_WEAK_FUNC(sub_8322E36C);
PPC_FUNC_IMPL(__imp__sub_8322E36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E370"))) PPC_WEAK_FUNC(sub_8322E370);
PPC_FUNC_IMPL(__imp__sub_8322E370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9940, ctx.r11.u16);
	// ble cr6,0x8322e390
	if (!cr6.gt) goto loc_8322E390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9940, ctx.r11.u16);
loc_8322E390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,256
	ctx.r3.s64 = ctx.r11.s64 + 256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E39C"))) PPC_WEAK_FUNC(sub_8322E39C);
PPC_FUNC_IMPL(__imp__sub_8322E39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E3A0"))) PPC_WEAK_FUNC(sub_8322E3A0);
PPC_FUNC_IMPL(__imp__sub_8322E3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9948, ctx.r11.u16);
	// ble cr6,0x8322e3c0
	if (!cr6.gt) goto loc_8322E3C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9948, ctx.r11.u16);
loc_8322E3C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,264
	ctx.r3.s64 = ctx.r11.s64 + 264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E3CC"))) PPC_WEAK_FUNC(sub_8322E3CC);
PPC_FUNC_IMPL(__imp__sub_8322E3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E3D0"))) PPC_WEAK_FUNC(sub_8322E3D0);
PPC_FUNC_IMPL(__imp__sub_8322E3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9956, ctx.r11.u16);
	// ble cr6,0x8322e3f0
	if (!cr6.gt) goto loc_8322E3F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9956, ctx.r11.u16);
loc_8322E3F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,272
	ctx.r3.s64 = ctx.r11.s64 + 272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E3FC"))) PPC_WEAK_FUNC(sub_8322E3FC);
PPC_FUNC_IMPL(__imp__sub_8322E3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E400"))) PPC_WEAK_FUNC(sub_8322E400);
PPC_FUNC_IMPL(__imp__sub_8322E400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9964, ctx.r11.u16);
	// ble cr6,0x8322e420
	if (!cr6.gt) goto loc_8322E420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9964, ctx.r11.u16);
loc_8322E420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,280
	ctx.r3.s64 = ctx.r11.s64 + 280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E42C"))) PPC_WEAK_FUNC(sub_8322E42C);
PPC_FUNC_IMPL(__imp__sub_8322E42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E430"))) PPC_WEAK_FUNC(sub_8322E430);
PPC_FUNC_IMPL(__imp__sub_8322E430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9972, ctx.r11.u16);
	// ble cr6,0x8322e450
	if (!cr6.gt) goto loc_8322E450;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9972, ctx.r11.u16);
loc_8322E450:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,288
	ctx.r3.s64 = ctx.r11.s64 + 288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E45C"))) PPC_WEAK_FUNC(sub_8322E45C);
PPC_FUNC_IMPL(__imp__sub_8322E45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E460"))) PPC_WEAK_FUNC(sub_8322E460);
PPC_FUNC_IMPL(__imp__sub_8322E460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9980, ctx.r11.u16);
	// ble cr6,0x8322e480
	if (!cr6.gt) goto loc_8322E480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9980, ctx.r11.u16);
loc_8322E480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,296
	ctx.r3.s64 = ctx.r11.s64 + 296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E48C"))) PPC_WEAK_FUNC(sub_8322E48C);
PPC_FUNC_IMPL(__imp__sub_8322E48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E490"))) PPC_WEAK_FUNC(sub_8322E490);
PPC_FUNC_IMPL(__imp__sub_8322E490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9900);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9988, ctx.r11.u16);
	// ble cr6,0x8322e4b0
	if (!cr6.gt) goto loc_8322E4B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9988, ctx.r11.u16);
loc_8322E4B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,304
	ctx.r3.s64 = ctx.r11.s64 + 304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E4BC"))) PPC_WEAK_FUNC(sub_8322E4BC);
PPC_FUNC_IMPL(__imp__sub_8322E4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E4C0"))) PPC_WEAK_FUNC(sub_8322E4C0);
PPC_FUNC_IMPL(__imp__sub_8322E4C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,312
	ctx.r3.s64 = ctx.r11.s64 + 312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E4CC"))) PPC_WEAK_FUNC(sub_8322E4CC);
PPC_FUNC_IMPL(__imp__sub_8322E4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E4D0"))) PPC_WEAK_FUNC(sub_8322E4D0);
PPC_FUNC_IMPL(__imp__sub_8322E4D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,10000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10000);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19000, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322E4EC"))) PPC_WEAK_FUNC(sub_8322E4EC);
PPC_FUNC_IMPL(__imp__sub_8322E4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E4F0"))) PPC_WEAK_FUNC(sub_8322E4F0);
PPC_FUNC_IMPL(__imp__sub_8322E4F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18996
	ctx.r7.s64 = ctx.r8.s64 + 18996;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18996(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18996);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18996(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18996, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322E518"))) PPC_WEAK_FUNC(sub_8322E518);
PPC_FUNC_IMPL(__imp__sub_8322E518) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19004
	ctx.r7.s64 = ctx.r8.s64 + 19004;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19004(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19004);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19004(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19004, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322E540"))) PPC_WEAK_FUNC(sub_8322E540);
PPC_FUNC_IMPL(__imp__sub_8322E540) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,320
	ctx.r3.s64 = ctx.r11.s64 + 320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E54C"))) PPC_WEAK_FUNC(sub_8322E54C);
PPC_FUNC_IMPL(__imp__sub_8322E54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E550"))) PPC_WEAK_FUNC(sub_8322E550);
PPC_FUNC_IMPL(__imp__sub_8322E550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10092, ctx.r11.u16);
	// ble cr6,0x8322e570
	if (!cr6.gt) goto loc_8322E570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10092, ctx.r11.u16);
loc_8322E570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,328
	ctx.r3.s64 = ctx.r11.s64 + 328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E57C"))) PPC_WEAK_FUNC(sub_8322E57C);
PPC_FUNC_IMPL(__imp__sub_8322E57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E580"))) PPC_WEAK_FUNC(sub_8322E580);
PPC_FUNC_IMPL(__imp__sub_8322E580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10100, ctx.r11.u16);
	// ble cr6,0x8322e5a0
	if (!cr6.gt) goto loc_8322E5A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10100, ctx.r11.u16);
loc_8322E5A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,336
	ctx.r3.s64 = ctx.r11.s64 + 336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E5AC"))) PPC_WEAK_FUNC(sub_8322E5AC);
PPC_FUNC_IMPL(__imp__sub_8322E5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E5B0"))) PPC_WEAK_FUNC(sub_8322E5B0);
PPC_FUNC_IMPL(__imp__sub_8322E5B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10108, ctx.r11.u16);
	// ble cr6,0x8322e5d0
	if (!cr6.gt) goto loc_8322E5D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10108, ctx.r11.u16);
loc_8322E5D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,344
	ctx.r3.s64 = ctx.r11.s64 + 344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E5DC"))) PPC_WEAK_FUNC(sub_8322E5DC);
PPC_FUNC_IMPL(__imp__sub_8322E5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E5E0"))) PPC_WEAK_FUNC(sub_8322E5E0);
PPC_FUNC_IMPL(__imp__sub_8322E5E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10116, ctx.r11.u16);
	// ble cr6,0x8322e600
	if (!cr6.gt) goto loc_8322E600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10116, ctx.r11.u16);
loc_8322E600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,352
	ctx.r3.s64 = ctx.r11.s64 + 352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E60C"))) PPC_WEAK_FUNC(sub_8322E60C);
PPC_FUNC_IMPL(__imp__sub_8322E60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E610"))) PPC_WEAK_FUNC(sub_8322E610);
PPC_FUNC_IMPL(__imp__sub_8322E610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10124, ctx.r11.u16);
	// ble cr6,0x8322e630
	if (!cr6.gt) goto loc_8322E630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10124, ctx.r11.u16);
loc_8322E630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,360
	ctx.r3.s64 = ctx.r11.s64 + 360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E63C"))) PPC_WEAK_FUNC(sub_8322E63C);
PPC_FUNC_IMPL(__imp__sub_8322E63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E640"))) PPC_WEAK_FUNC(sub_8322E640);
PPC_FUNC_IMPL(__imp__sub_8322E640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10132, ctx.r11.u16);
	// ble cr6,0x8322e660
	if (!cr6.gt) goto loc_8322E660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10132, ctx.r11.u16);
loc_8322E660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,368
	ctx.r3.s64 = ctx.r11.s64 + 368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E66C"))) PPC_WEAK_FUNC(sub_8322E66C);
PPC_FUNC_IMPL(__imp__sub_8322E66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E670"))) PPC_WEAK_FUNC(sub_8322E670);
PPC_FUNC_IMPL(__imp__sub_8322E670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10140, ctx.r11.u16);
	// ble cr6,0x8322e690
	if (!cr6.gt) goto loc_8322E690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10140, ctx.r11.u16);
loc_8322E690:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,376
	ctx.r3.s64 = ctx.r11.s64 + 376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E69C"))) PPC_WEAK_FUNC(sub_8322E69C);
PPC_FUNC_IMPL(__imp__sub_8322E69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E6A0"))) PPC_WEAK_FUNC(sub_8322E6A0);
PPC_FUNC_IMPL(__imp__sub_8322E6A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10148, ctx.r11.u16);
	// ble cr6,0x8322e6c0
	if (!cr6.gt) goto loc_8322E6C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10148, ctx.r11.u16);
loc_8322E6C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,384
	ctx.r3.s64 = ctx.r11.s64 + 384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E6CC"))) PPC_WEAK_FUNC(sub_8322E6CC);
PPC_FUNC_IMPL(__imp__sub_8322E6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E6D0"))) PPC_WEAK_FUNC(sub_8322E6D0);
PPC_FUNC_IMPL(__imp__sub_8322E6D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10156, ctx.r11.u16);
	// ble cr6,0x8322e6f0
	if (!cr6.gt) goto loc_8322E6F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10156, ctx.r11.u16);
loc_8322E6F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,392
	ctx.r3.s64 = ctx.r11.s64 + 392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E6FC"))) PPC_WEAK_FUNC(sub_8322E6FC);
PPC_FUNC_IMPL(__imp__sub_8322E6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E700"))) PPC_WEAK_FUNC(sub_8322E700);
PPC_FUNC_IMPL(__imp__sub_8322E700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10164, ctx.r11.u16);
	// ble cr6,0x8322e720
	if (!cr6.gt) goto loc_8322E720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10164, ctx.r11.u16);
loc_8322E720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,400
	ctx.r3.s64 = ctx.r11.s64 + 400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E72C"))) PPC_WEAK_FUNC(sub_8322E72C);
PPC_FUNC_IMPL(__imp__sub_8322E72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E730"))) PPC_WEAK_FUNC(sub_8322E730);
PPC_FUNC_IMPL(__imp__sub_8322E730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10172, ctx.r11.u16);
	// ble cr6,0x8322e750
	if (!cr6.gt) goto loc_8322E750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10172, ctx.r11.u16);
loc_8322E750:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,408
	ctx.r3.s64 = ctx.r11.s64 + 408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E75C"))) PPC_WEAK_FUNC(sub_8322E75C);
PPC_FUNC_IMPL(__imp__sub_8322E75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E760"))) PPC_WEAK_FUNC(sub_8322E760);
PPC_FUNC_IMPL(__imp__sub_8322E760) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,416
	ctx.r3.s64 = ctx.r11.s64 + 416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E76C"))) PPC_WEAK_FUNC(sub_8322E76C);
PPC_FUNC_IMPL(__imp__sub_8322E76C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E770"))) PPC_WEAK_FUNC(sub_8322E770);
PPC_FUNC_IMPL(__imp__sub_8322E770) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,10184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10184);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19008, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322E78C"))) PPC_WEAK_FUNC(sub_8322E78C);
PPC_FUNC_IMPL(__imp__sub_8322E78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E790"))) PPC_WEAK_FUNC(sub_8322E790);
PPC_FUNC_IMPL(__imp__sub_8322E790) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19012
	ctx.r7.s64 = ctx.r8.s64 + 19012;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19012(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19012);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19012(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19012, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322E7B8"))) PPC_WEAK_FUNC(sub_8322E7B8);
PPC_FUNC_IMPL(__imp__sub_8322E7B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,424
	ctx.r3.s64 = ctx.r11.s64 + 424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E7C4"))) PPC_WEAK_FUNC(sub_8322E7C4);
PPC_FUNC_IMPL(__imp__sub_8322E7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E7C8"))) PPC_WEAK_FUNC(sub_8322E7C8);
PPC_FUNC_IMPL(__imp__sub_8322E7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10276, ctx.r11.u16);
	// ble cr6,0x8322e7e8
	if (!cr6.gt) goto loc_8322E7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10276, ctx.r11.u16);
loc_8322E7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E7F4"))) PPC_WEAK_FUNC(sub_8322E7F4);
PPC_FUNC_IMPL(__imp__sub_8322E7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E7F8"))) PPC_WEAK_FUNC(sub_8322E7F8);
PPC_FUNC_IMPL(__imp__sub_8322E7F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10284, ctx.r11.u16);
	// ble cr6,0x8322e818
	if (!cr6.gt) goto loc_8322E818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10284, ctx.r11.u16);
loc_8322E818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,440
	ctx.r3.s64 = ctx.r11.s64 + 440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E824"))) PPC_WEAK_FUNC(sub_8322E824);
PPC_FUNC_IMPL(__imp__sub_8322E824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E828"))) PPC_WEAK_FUNC(sub_8322E828);
PPC_FUNC_IMPL(__imp__sub_8322E828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10292, ctx.r11.u16);
	// ble cr6,0x8322e848
	if (!cr6.gt) goto loc_8322E848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10292, ctx.r11.u16);
loc_8322E848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,448
	ctx.r3.s64 = ctx.r11.s64 + 448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E854"))) PPC_WEAK_FUNC(sub_8322E854);
PPC_FUNC_IMPL(__imp__sub_8322E854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E858"))) PPC_WEAK_FUNC(sub_8322E858);
PPC_FUNC_IMPL(__imp__sub_8322E858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10300, ctx.r11.u16);
	// ble cr6,0x8322e878
	if (!cr6.gt) goto loc_8322E878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10300, ctx.r11.u16);
loc_8322E878:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,456
	ctx.r3.s64 = ctx.r11.s64 + 456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E884"))) PPC_WEAK_FUNC(sub_8322E884);
PPC_FUNC_IMPL(__imp__sub_8322E884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E888"))) PPC_WEAK_FUNC(sub_8322E888);
PPC_FUNC_IMPL(__imp__sub_8322E888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10308, ctx.r11.u16);
	// ble cr6,0x8322e8a8
	if (!cr6.gt) goto loc_8322E8A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10308, ctx.r11.u16);
loc_8322E8A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,464
	ctx.r3.s64 = ctx.r11.s64 + 464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E8B4"))) PPC_WEAK_FUNC(sub_8322E8B4);
PPC_FUNC_IMPL(__imp__sub_8322E8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E8B8"))) PPC_WEAK_FUNC(sub_8322E8B8);
PPC_FUNC_IMPL(__imp__sub_8322E8B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10316, ctx.r11.u16);
	// ble cr6,0x8322e8d8
	if (!cr6.gt) goto loc_8322E8D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10316(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10316, ctx.r11.u16);
loc_8322E8D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,472
	ctx.r3.s64 = ctx.r11.s64 + 472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E8E4"))) PPC_WEAK_FUNC(sub_8322E8E4);
PPC_FUNC_IMPL(__imp__sub_8322E8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E8E8"))) PPC_WEAK_FUNC(sub_8322E8E8);
PPC_FUNC_IMPL(__imp__sub_8322E8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10324, ctx.r11.u16);
	// ble cr6,0x8322e908
	if (!cr6.gt) goto loc_8322E908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10324, ctx.r11.u16);
loc_8322E908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,480
	ctx.r3.s64 = ctx.r11.s64 + 480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E914"))) PPC_WEAK_FUNC(sub_8322E914);
PPC_FUNC_IMPL(__imp__sub_8322E914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E918"))) PPC_WEAK_FUNC(sub_8322E918);
PPC_FUNC_IMPL(__imp__sub_8322E918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10332, ctx.r11.u16);
	// ble cr6,0x8322e938
	if (!cr6.gt) goto loc_8322E938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10332, ctx.r11.u16);
loc_8322E938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,488
	ctx.r3.s64 = ctx.r11.s64 + 488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E944"))) PPC_WEAK_FUNC(sub_8322E944);
PPC_FUNC_IMPL(__imp__sub_8322E944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E948"))) PPC_WEAK_FUNC(sub_8322E948);
PPC_FUNC_IMPL(__imp__sub_8322E948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10340, ctx.r11.u16);
	// ble cr6,0x8322e968
	if (!cr6.gt) goto loc_8322E968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10340, ctx.r11.u16);
loc_8322E968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,496
	ctx.r3.s64 = ctx.r11.s64 + 496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E974"))) PPC_WEAK_FUNC(sub_8322E974);
PPC_FUNC_IMPL(__imp__sub_8322E974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E978"))) PPC_WEAK_FUNC(sub_8322E978);
PPC_FUNC_IMPL(__imp__sub_8322E978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10348, ctx.r11.u16);
	// ble cr6,0x8322e998
	if (!cr6.gt) goto loc_8322E998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10348, ctx.r11.u16);
loc_8322E998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,504
	ctx.r3.s64 = ctx.r11.s64 + 504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E9A4"))) PPC_WEAK_FUNC(sub_8322E9A4);
PPC_FUNC_IMPL(__imp__sub_8322E9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E9A8"))) PPC_WEAK_FUNC(sub_8322E9A8);
PPC_FUNC_IMPL(__imp__sub_8322E9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10268);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10356, ctx.r11.u16);
	// ble cr6,0x8322e9c8
	if (!cr6.gt) goto loc_8322E9C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10356, ctx.r11.u16);
loc_8322E9C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,512
	ctx.r3.s64 = ctx.r11.s64 + 512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E9D4"))) PPC_WEAK_FUNC(sub_8322E9D4);
PPC_FUNC_IMPL(__imp__sub_8322E9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E9D8"))) PPC_WEAK_FUNC(sub_8322E9D8);
PPC_FUNC_IMPL(__imp__sub_8322E9D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,520
	ctx.r3.s64 = ctx.r11.s64 + 520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E9E4"))) PPC_WEAK_FUNC(sub_8322E9E4);
PPC_FUNC_IMPL(__imp__sub_8322E9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E9E8"))) PPC_WEAK_FUNC(sub_8322E9E8);
PPC_FUNC_IMPL(__imp__sub_8322E9E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,10368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10368);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19016, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322EA04"))) PPC_WEAK_FUNC(sub_8322EA04);
PPC_FUNC_IMPL(__imp__sub_8322EA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EA08"))) PPC_WEAK_FUNC(sub_8322EA08);
PPC_FUNC_IMPL(__imp__sub_8322EA08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19020
	ctx.r7.s64 = ctx.r8.s64 + 19020;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19020(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19020);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19020(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19020, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322EA30"))) PPC_WEAK_FUNC(sub_8322EA30);
PPC_FUNC_IMPL(__imp__sub_8322EA30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,528
	ctx.r3.s64 = ctx.r11.s64 + 528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EA3C"))) PPC_WEAK_FUNC(sub_8322EA3C);
PPC_FUNC_IMPL(__imp__sub_8322EA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EA40"))) PPC_WEAK_FUNC(sub_8322EA40);
PPC_FUNC_IMPL(__imp__sub_8322EA40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10444, ctx.r11.u16);
	// ble cr6,0x8322ea60
	if (!cr6.gt) goto loc_8322EA60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10444, ctx.r11.u16);
loc_8322EA60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,536
	ctx.r3.s64 = ctx.r11.s64 + 536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EA6C"))) PPC_WEAK_FUNC(sub_8322EA6C);
PPC_FUNC_IMPL(__imp__sub_8322EA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EA70"))) PPC_WEAK_FUNC(sub_8322EA70);
PPC_FUNC_IMPL(__imp__sub_8322EA70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10452, ctx.r11.u16);
	// ble cr6,0x8322ea90
	if (!cr6.gt) goto loc_8322EA90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10452, ctx.r11.u16);
loc_8322EA90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,544
	ctx.r3.s64 = ctx.r11.s64 + 544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EA9C"))) PPC_WEAK_FUNC(sub_8322EA9C);
PPC_FUNC_IMPL(__imp__sub_8322EA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EAA0"))) PPC_WEAK_FUNC(sub_8322EAA0);
PPC_FUNC_IMPL(__imp__sub_8322EAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10460, ctx.r11.u16);
	// ble cr6,0x8322eac0
	if (!cr6.gt) goto loc_8322EAC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10460, ctx.r11.u16);
loc_8322EAC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,552
	ctx.r3.s64 = ctx.r11.s64 + 552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EACC"))) PPC_WEAK_FUNC(sub_8322EACC);
PPC_FUNC_IMPL(__imp__sub_8322EACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EAD0"))) PPC_WEAK_FUNC(sub_8322EAD0);
PPC_FUNC_IMPL(__imp__sub_8322EAD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10468, ctx.r11.u16);
	// ble cr6,0x8322eaf0
	if (!cr6.gt) goto loc_8322EAF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10468, ctx.r11.u16);
loc_8322EAF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,560
	ctx.r3.s64 = ctx.r11.s64 + 560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EAFC"))) PPC_WEAK_FUNC(sub_8322EAFC);
PPC_FUNC_IMPL(__imp__sub_8322EAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EB00"))) PPC_WEAK_FUNC(sub_8322EB00);
PPC_FUNC_IMPL(__imp__sub_8322EB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10476, ctx.r11.u16);
	// ble cr6,0x8322eb20
	if (!cr6.gt) goto loc_8322EB20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10476, ctx.r11.u16);
loc_8322EB20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,568
	ctx.r3.s64 = ctx.r11.s64 + 568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EB2C"))) PPC_WEAK_FUNC(sub_8322EB2C);
PPC_FUNC_IMPL(__imp__sub_8322EB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EB30"))) PPC_WEAK_FUNC(sub_8322EB30);
PPC_FUNC_IMPL(__imp__sub_8322EB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10484, ctx.r11.u16);
	// ble cr6,0x8322eb50
	if (!cr6.gt) goto loc_8322EB50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10484, ctx.r11.u16);
loc_8322EB50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,576
	ctx.r3.s64 = ctx.r11.s64 + 576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EB5C"))) PPC_WEAK_FUNC(sub_8322EB5C);
PPC_FUNC_IMPL(__imp__sub_8322EB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EB60"))) PPC_WEAK_FUNC(sub_8322EB60);
PPC_FUNC_IMPL(__imp__sub_8322EB60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10492, ctx.r11.u16);
	// ble cr6,0x8322eb80
	if (!cr6.gt) goto loc_8322EB80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10492, ctx.r11.u16);
loc_8322EB80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,584
	ctx.r3.s64 = ctx.r11.s64 + 584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EB8C"))) PPC_WEAK_FUNC(sub_8322EB8C);
PPC_FUNC_IMPL(__imp__sub_8322EB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EB90"))) PPC_WEAK_FUNC(sub_8322EB90);
PPC_FUNC_IMPL(__imp__sub_8322EB90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10500, ctx.r11.u16);
	// ble cr6,0x8322ebb0
	if (!cr6.gt) goto loc_8322EBB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10500, ctx.r11.u16);
loc_8322EBB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,592
	ctx.r3.s64 = ctx.r11.s64 + 592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EBBC"))) PPC_WEAK_FUNC(sub_8322EBBC);
PPC_FUNC_IMPL(__imp__sub_8322EBBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EBC0"))) PPC_WEAK_FUNC(sub_8322EBC0);
PPC_FUNC_IMPL(__imp__sub_8322EBC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10508, ctx.r11.u16);
	// ble cr6,0x8322ebe0
	if (!cr6.gt) goto loc_8322EBE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10508, ctx.r11.u16);
loc_8322EBE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,600
	ctx.r3.s64 = ctx.r11.s64 + 600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EBEC"))) PPC_WEAK_FUNC(sub_8322EBEC);
PPC_FUNC_IMPL(__imp__sub_8322EBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EBF0"))) PPC_WEAK_FUNC(sub_8322EBF0);
PPC_FUNC_IMPL(__imp__sub_8322EBF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10516, ctx.r11.u16);
	// ble cr6,0x8322ec10
	if (!cr6.gt) goto loc_8322EC10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10516, ctx.r11.u16);
loc_8322EC10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,608
	ctx.r3.s64 = ctx.r11.s64 + 608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EC1C"))) PPC_WEAK_FUNC(sub_8322EC1C);
PPC_FUNC_IMPL(__imp__sub_8322EC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EC20"))) PPC_WEAK_FUNC(sub_8322EC20);
PPC_FUNC_IMPL(__imp__sub_8322EC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10524, ctx.r11.u16);
	// ble cr6,0x8322ec40
	if (!cr6.gt) goto loc_8322EC40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10524, ctx.r11.u16);
loc_8322EC40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,616
	ctx.r3.s64 = ctx.r11.s64 + 616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EC4C"))) PPC_WEAK_FUNC(sub_8322EC4C);
PPC_FUNC_IMPL(__imp__sub_8322EC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EC50"))) PPC_WEAK_FUNC(sub_8322EC50);
PPC_FUNC_IMPL(__imp__sub_8322EC50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,624
	ctx.r3.s64 = ctx.r11.s64 + 624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EC5C"))) PPC_WEAK_FUNC(sub_8322EC5C);
PPC_FUNC_IMPL(__imp__sub_8322EC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EC60"))) PPC_WEAK_FUNC(sub_8322EC60);
PPC_FUNC_IMPL(__imp__sub_8322EC60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,10536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10536);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19024, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322EC7C"))) PPC_WEAK_FUNC(sub_8322EC7C);
PPC_FUNC_IMPL(__imp__sub_8322EC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EC80"))) PPC_WEAK_FUNC(sub_8322EC80);
PPC_FUNC_IMPL(__imp__sub_8322EC80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19028
	ctx.r7.s64 = ctx.r8.s64 + 19028;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19028(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19028);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19028(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19028, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322ECA8"))) PPC_WEAK_FUNC(sub_8322ECA8);
PPC_FUNC_IMPL(__imp__sub_8322ECA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,632
	ctx.r3.s64 = ctx.r11.s64 + 632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ECB4"))) PPC_WEAK_FUNC(sub_8322ECB4);
PPC_FUNC_IMPL(__imp__sub_8322ECB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ECB8"))) PPC_WEAK_FUNC(sub_8322ECB8);
PPC_FUNC_IMPL(__imp__sub_8322ECB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10660, ctx.r11.u16);
	// ble cr6,0x8322ecd8
	if (!cr6.gt) goto loc_8322ECD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10660, ctx.r11.u16);
loc_8322ECD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,640
	ctx.r3.s64 = ctx.r11.s64 + 640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ECE4"))) PPC_WEAK_FUNC(sub_8322ECE4);
PPC_FUNC_IMPL(__imp__sub_8322ECE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ECE8"))) PPC_WEAK_FUNC(sub_8322ECE8);
PPC_FUNC_IMPL(__imp__sub_8322ECE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10668, ctx.r11.u16);
	// ble cr6,0x8322ed08
	if (!cr6.gt) goto loc_8322ED08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10668, ctx.r11.u16);
loc_8322ED08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,648
	ctx.r3.s64 = ctx.r11.s64 + 648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ED14"))) PPC_WEAK_FUNC(sub_8322ED14);
PPC_FUNC_IMPL(__imp__sub_8322ED14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ED18"))) PPC_WEAK_FUNC(sub_8322ED18);
PPC_FUNC_IMPL(__imp__sub_8322ED18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10676, ctx.r11.u16);
	// ble cr6,0x8322ed38
	if (!cr6.gt) goto loc_8322ED38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10676, ctx.r11.u16);
loc_8322ED38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,656
	ctx.r3.s64 = ctx.r11.s64 + 656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ED44"))) PPC_WEAK_FUNC(sub_8322ED44);
PPC_FUNC_IMPL(__imp__sub_8322ED44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ED48"))) PPC_WEAK_FUNC(sub_8322ED48);
PPC_FUNC_IMPL(__imp__sub_8322ED48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10684, ctx.r11.u16);
	// ble cr6,0x8322ed68
	if (!cr6.gt) goto loc_8322ED68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10684, ctx.r11.u16);
loc_8322ED68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,664
	ctx.r3.s64 = ctx.r11.s64 + 664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ED74"))) PPC_WEAK_FUNC(sub_8322ED74);
PPC_FUNC_IMPL(__imp__sub_8322ED74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ED78"))) PPC_WEAK_FUNC(sub_8322ED78);
PPC_FUNC_IMPL(__imp__sub_8322ED78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10692, ctx.r11.u16);
	// ble cr6,0x8322ed98
	if (!cr6.gt) goto loc_8322ED98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10692, ctx.r11.u16);
loc_8322ED98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,672
	ctx.r3.s64 = ctx.r11.s64 + 672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EDA4"))) PPC_WEAK_FUNC(sub_8322EDA4);
PPC_FUNC_IMPL(__imp__sub_8322EDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EDA8"))) PPC_WEAK_FUNC(sub_8322EDA8);
PPC_FUNC_IMPL(__imp__sub_8322EDA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10700, ctx.r11.u16);
	// ble cr6,0x8322edc8
	if (!cr6.gt) goto loc_8322EDC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10700, ctx.r11.u16);
loc_8322EDC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,680
	ctx.r3.s64 = ctx.r11.s64 + 680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EDD4"))) PPC_WEAK_FUNC(sub_8322EDD4);
PPC_FUNC_IMPL(__imp__sub_8322EDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EDD8"))) PPC_WEAK_FUNC(sub_8322EDD8);
PPC_FUNC_IMPL(__imp__sub_8322EDD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10708, ctx.r11.u16);
	// ble cr6,0x8322edf8
	if (!cr6.gt) goto loc_8322EDF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10708, ctx.r11.u16);
loc_8322EDF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,688
	ctx.r3.s64 = ctx.r11.s64 + 688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EE04"))) PPC_WEAK_FUNC(sub_8322EE04);
PPC_FUNC_IMPL(__imp__sub_8322EE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EE08"))) PPC_WEAK_FUNC(sub_8322EE08);
PPC_FUNC_IMPL(__imp__sub_8322EE08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10716, ctx.r11.u16);
	// ble cr6,0x8322ee28
	if (!cr6.gt) goto loc_8322EE28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10716, ctx.r11.u16);
loc_8322EE28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,696
	ctx.r3.s64 = ctx.r11.s64 + 696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EE34"))) PPC_WEAK_FUNC(sub_8322EE34);
PPC_FUNC_IMPL(__imp__sub_8322EE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EE38"))) PPC_WEAK_FUNC(sub_8322EE38);
PPC_FUNC_IMPL(__imp__sub_8322EE38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10724(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10724, ctx.r11.u16);
	// ble cr6,0x8322ee58
	if (!cr6.gt) goto loc_8322EE58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10724(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10724, ctx.r11.u16);
loc_8322EE58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,704
	ctx.r3.s64 = ctx.r11.s64 + 704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EE64"))) PPC_WEAK_FUNC(sub_8322EE64);
PPC_FUNC_IMPL(__imp__sub_8322EE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EE68"))) PPC_WEAK_FUNC(sub_8322EE68);
PPC_FUNC_IMPL(__imp__sub_8322EE68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10732(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10732, ctx.r11.u16);
	// ble cr6,0x8322ee88
	if (!cr6.gt) goto loc_8322EE88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10732(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10732, ctx.r11.u16);
loc_8322EE88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,712
	ctx.r3.s64 = ctx.r11.s64 + 712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EE94"))) PPC_WEAK_FUNC(sub_8322EE94);
PPC_FUNC_IMPL(__imp__sub_8322EE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EE98"))) PPC_WEAK_FUNC(sub_8322EE98);
PPC_FUNC_IMPL(__imp__sub_8322EE98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10652);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10740, ctx.r11.u16);
	// ble cr6,0x8322eeb8
	if (!cr6.gt) goto loc_8322EEB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10740, ctx.r11.u16);
loc_8322EEB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,720
	ctx.r3.s64 = ctx.r11.s64 + 720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EEC4"))) PPC_WEAK_FUNC(sub_8322EEC4);
PPC_FUNC_IMPL(__imp__sub_8322EEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EEC8"))) PPC_WEAK_FUNC(sub_8322EEC8);
PPC_FUNC_IMPL(__imp__sub_8322EEC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,728
	ctx.r3.s64 = ctx.r11.s64 + 728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EED4"))) PPC_WEAK_FUNC(sub_8322EED4);
PPC_FUNC_IMPL(__imp__sub_8322EED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EED8"))) PPC_WEAK_FUNC(sub_8322EED8);
PPC_FUNC_IMPL(__imp__sub_8322EED8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,10752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10752);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19044, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322EEF4"))) PPC_WEAK_FUNC(sub_8322EEF4);
PPC_FUNC_IMPL(__imp__sub_8322EEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EEF8"))) PPC_WEAK_FUNC(sub_8322EEF8);
PPC_FUNC_IMPL(__imp__sub_8322EEF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19048
	ctx.r3.s64 = ctx.r11.s64 + 19048;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EF0C"))) PPC_WEAK_FUNC(sub_8322EF0C);
PPC_FUNC_IMPL(__imp__sub_8322EF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EF10"))) PPC_WEAK_FUNC(sub_8322EF10);
PPC_FUNC_IMPL(__imp__sub_8322EF10) {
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
	// addi r31,r11,19032
	ctx.r31.s64 = ctx.r11.s64 + 19032;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322EF38;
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

__attribute__((alias("__imp__sub_8322EF54"))) PPC_WEAK_FUNC(sub_8322EF54);
PPC_FUNC_IMPL(__imp__sub_8322EF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EF58"))) PPC_WEAK_FUNC(sub_8322EF58);
PPC_FUNC_IMPL(__imp__sub_8322EF58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,736
	ctx.r3.s64 = ctx.r11.s64 + 736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EF64"))) PPC_WEAK_FUNC(sub_8322EF64);
PPC_FUNC_IMPL(__imp__sub_8322EF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EF68"))) PPC_WEAK_FUNC(sub_8322EF68);
PPC_FUNC_IMPL(__imp__sub_8322EF68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10796, ctx.r11.u16);
	// ble cr6,0x8322ef88
	if (!cr6.gt) goto loc_8322EF88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10796, ctx.r11.u16);
loc_8322EF88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,744
	ctx.r3.s64 = ctx.r11.s64 + 744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EF94"))) PPC_WEAK_FUNC(sub_8322EF94);
PPC_FUNC_IMPL(__imp__sub_8322EF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EF98"))) PPC_WEAK_FUNC(sub_8322EF98);
PPC_FUNC_IMPL(__imp__sub_8322EF98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10804, ctx.r11.u16);
	// ble cr6,0x8322efb8
	if (!cr6.gt) goto loc_8322EFB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10804, ctx.r11.u16);
loc_8322EFB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,752
	ctx.r3.s64 = ctx.r11.s64 + 752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EFC4"))) PPC_WEAK_FUNC(sub_8322EFC4);
PPC_FUNC_IMPL(__imp__sub_8322EFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EFC8"))) PPC_WEAK_FUNC(sub_8322EFC8);
PPC_FUNC_IMPL(__imp__sub_8322EFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10812, ctx.r11.u16);
	// ble cr6,0x8322efe8
	if (!cr6.gt) goto loc_8322EFE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10812, ctx.r11.u16);
loc_8322EFE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,760
	ctx.r3.s64 = ctx.r11.s64 + 760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322EFF4"))) PPC_WEAK_FUNC(sub_8322EFF4);
PPC_FUNC_IMPL(__imp__sub_8322EFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322EFF8"))) PPC_WEAK_FUNC(sub_8322EFF8);
PPC_FUNC_IMPL(__imp__sub_8322EFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10820, ctx.r11.u16);
	// ble cr6,0x8322f018
	if (!cr6.gt) goto loc_8322F018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10820, ctx.r11.u16);
loc_8322F018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,768
	ctx.r3.s64 = ctx.r11.s64 + 768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F024"))) PPC_WEAK_FUNC(sub_8322F024);
PPC_FUNC_IMPL(__imp__sub_8322F024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F028"))) PPC_WEAK_FUNC(sub_8322F028);
PPC_FUNC_IMPL(__imp__sub_8322F028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10828, ctx.r11.u16);
	// ble cr6,0x8322f048
	if (!cr6.gt) goto loc_8322F048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10828, ctx.r11.u16);
loc_8322F048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,776
	ctx.r3.s64 = ctx.r11.s64 + 776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F054"))) PPC_WEAK_FUNC(sub_8322F054);
PPC_FUNC_IMPL(__imp__sub_8322F054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F058"))) PPC_WEAK_FUNC(sub_8322F058);
PPC_FUNC_IMPL(__imp__sub_8322F058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10836, ctx.r11.u16);
	// ble cr6,0x8322f078
	if (!cr6.gt) goto loc_8322F078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10836, ctx.r11.u16);
loc_8322F078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,784
	ctx.r3.s64 = ctx.r11.s64 + 784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F084"))) PPC_WEAK_FUNC(sub_8322F084);
PPC_FUNC_IMPL(__imp__sub_8322F084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F088"))) PPC_WEAK_FUNC(sub_8322F088);
PPC_FUNC_IMPL(__imp__sub_8322F088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10844, ctx.r11.u16);
	// ble cr6,0x8322f0a8
	if (!cr6.gt) goto loc_8322F0A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10844, ctx.r11.u16);
loc_8322F0A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,792
	ctx.r3.s64 = ctx.r11.s64 + 792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F0B4"))) PPC_WEAK_FUNC(sub_8322F0B4);
PPC_FUNC_IMPL(__imp__sub_8322F0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F0B8"))) PPC_WEAK_FUNC(sub_8322F0B8);
PPC_FUNC_IMPL(__imp__sub_8322F0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10852, ctx.r11.u16);
	// ble cr6,0x8322f0d8
	if (!cr6.gt) goto loc_8322F0D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10852, ctx.r11.u16);
loc_8322F0D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,800
	ctx.r3.s64 = ctx.r11.s64 + 800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F0E4"))) PPC_WEAK_FUNC(sub_8322F0E4);
PPC_FUNC_IMPL(__imp__sub_8322F0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F0E8"))) PPC_WEAK_FUNC(sub_8322F0E8);
PPC_FUNC_IMPL(__imp__sub_8322F0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10860, ctx.r11.u16);
	// ble cr6,0x8322f108
	if (!cr6.gt) goto loc_8322F108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10860, ctx.r11.u16);
loc_8322F108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,808
	ctx.r3.s64 = ctx.r11.s64 + 808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F114"))) PPC_WEAK_FUNC(sub_8322F114);
PPC_FUNC_IMPL(__imp__sub_8322F114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F118"))) PPC_WEAK_FUNC(sub_8322F118);
PPC_FUNC_IMPL(__imp__sub_8322F118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10868, ctx.r11.u16);
	// ble cr6,0x8322f138
	if (!cr6.gt) goto loc_8322F138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10868, ctx.r11.u16);
loc_8322F138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,816
	ctx.r3.s64 = ctx.r11.s64 + 816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F144"))) PPC_WEAK_FUNC(sub_8322F144);
PPC_FUNC_IMPL(__imp__sub_8322F144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F148"))) PPC_WEAK_FUNC(sub_8322F148);
PPC_FUNC_IMPL(__imp__sub_8322F148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10788);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10876, ctx.r11.u16);
	// ble cr6,0x8322f168
	if (!cr6.gt) goto loc_8322F168;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10876, ctx.r11.u16);
loc_8322F168:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,824
	ctx.r3.s64 = ctx.r11.s64 + 824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F174"))) PPC_WEAK_FUNC(sub_8322F174);
PPC_FUNC_IMPL(__imp__sub_8322F174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F178"))) PPC_WEAK_FUNC(sub_8322F178);
PPC_FUNC_IMPL(__imp__sub_8322F178) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,832
	ctx.r3.s64 = ctx.r11.s64 + 832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F184"))) PPC_WEAK_FUNC(sub_8322F184);
PPC_FUNC_IMPL(__imp__sub_8322F184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F188"))) PPC_WEAK_FUNC(sub_8322F188);
PPC_FUNC_IMPL(__imp__sub_8322F188) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,10888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10888);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19060, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F1A4"))) PPC_WEAK_FUNC(sub_8322F1A4);
PPC_FUNC_IMPL(__imp__sub_8322F1A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F1A8"))) PPC_WEAK_FUNC(sub_8322F1A8);
PPC_FUNC_IMPL(__imp__sub_8322F1A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19056
	ctx.r7.s64 = ctx.r8.s64 + 19056;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19056(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19056);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19056(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19056, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F1D0"))) PPC_WEAK_FUNC(sub_8322F1D0);
PPC_FUNC_IMPL(__imp__sub_8322F1D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,840
	ctx.r3.s64 = ctx.r11.s64 + 840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F1DC"))) PPC_WEAK_FUNC(sub_8322F1DC);
PPC_FUNC_IMPL(__imp__sub_8322F1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F1E0"))) PPC_WEAK_FUNC(sub_8322F1E0);
PPC_FUNC_IMPL(__imp__sub_8322F1E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10932, ctx.r11.u16);
	// ble cr6,0x8322f200
	if (!cr6.gt) goto loc_8322F200;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10932, ctx.r11.u16);
loc_8322F200:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,848
	ctx.r3.s64 = ctx.r11.s64 + 848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F20C"))) PPC_WEAK_FUNC(sub_8322F20C);
PPC_FUNC_IMPL(__imp__sub_8322F20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F210"))) PPC_WEAK_FUNC(sub_8322F210);
PPC_FUNC_IMPL(__imp__sub_8322F210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10940, ctx.r11.u16);
	// ble cr6,0x8322f230
	if (!cr6.gt) goto loc_8322F230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10940, ctx.r11.u16);
loc_8322F230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,856
	ctx.r3.s64 = ctx.r11.s64 + 856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F23C"))) PPC_WEAK_FUNC(sub_8322F23C);
PPC_FUNC_IMPL(__imp__sub_8322F23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F240"))) PPC_WEAK_FUNC(sub_8322F240);
PPC_FUNC_IMPL(__imp__sub_8322F240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10948, ctx.r11.u16);
	// ble cr6,0x8322f260
	if (!cr6.gt) goto loc_8322F260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10948, ctx.r11.u16);
loc_8322F260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,864
	ctx.r3.s64 = ctx.r11.s64 + 864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F26C"))) PPC_WEAK_FUNC(sub_8322F26C);
PPC_FUNC_IMPL(__imp__sub_8322F26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F270"))) PPC_WEAK_FUNC(sub_8322F270);
PPC_FUNC_IMPL(__imp__sub_8322F270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10956, ctx.r11.u16);
	// ble cr6,0x8322f290
	if (!cr6.gt) goto loc_8322F290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10956, ctx.r11.u16);
loc_8322F290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,872
	ctx.r3.s64 = ctx.r11.s64 + 872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F29C"))) PPC_WEAK_FUNC(sub_8322F29C);
PPC_FUNC_IMPL(__imp__sub_8322F29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F2A0"))) PPC_WEAK_FUNC(sub_8322F2A0);
PPC_FUNC_IMPL(__imp__sub_8322F2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10964, ctx.r11.u16);
	// ble cr6,0x8322f2c0
	if (!cr6.gt) goto loc_8322F2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10964, ctx.r11.u16);
loc_8322F2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,880
	ctx.r3.s64 = ctx.r11.s64 + 880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F2CC"))) PPC_WEAK_FUNC(sub_8322F2CC);
PPC_FUNC_IMPL(__imp__sub_8322F2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F2D0"))) PPC_WEAK_FUNC(sub_8322F2D0);
PPC_FUNC_IMPL(__imp__sub_8322F2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10972, ctx.r11.u16);
	// ble cr6,0x8322f2f0
	if (!cr6.gt) goto loc_8322F2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10972, ctx.r11.u16);
loc_8322F2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,888
	ctx.r3.s64 = ctx.r11.s64 + 888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F2FC"))) PPC_WEAK_FUNC(sub_8322F2FC);
PPC_FUNC_IMPL(__imp__sub_8322F2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F300"))) PPC_WEAK_FUNC(sub_8322F300);
PPC_FUNC_IMPL(__imp__sub_8322F300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10980, ctx.r11.u16);
	// ble cr6,0x8322f320
	if (!cr6.gt) goto loc_8322F320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10980, ctx.r11.u16);
loc_8322F320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,896
	ctx.r3.s64 = ctx.r11.s64 + 896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F32C"))) PPC_WEAK_FUNC(sub_8322F32C);
PPC_FUNC_IMPL(__imp__sub_8322F32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F330"))) PPC_WEAK_FUNC(sub_8322F330);
PPC_FUNC_IMPL(__imp__sub_8322F330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10988, ctx.r11.u16);
	// ble cr6,0x8322f350
	if (!cr6.gt) goto loc_8322F350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10988, ctx.r11.u16);
loc_8322F350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,904
	ctx.r3.s64 = ctx.r11.s64 + 904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F35C"))) PPC_WEAK_FUNC(sub_8322F35C);
PPC_FUNC_IMPL(__imp__sub_8322F35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F360"))) PPC_WEAK_FUNC(sub_8322F360);
PPC_FUNC_IMPL(__imp__sub_8322F360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10996, ctx.r11.u16);
	// ble cr6,0x8322f380
	if (!cr6.gt) goto loc_8322F380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10996, ctx.r11.u16);
loc_8322F380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,912
	ctx.r3.s64 = ctx.r11.s64 + 912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F38C"))) PPC_WEAK_FUNC(sub_8322F38C);
PPC_FUNC_IMPL(__imp__sub_8322F38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F390"))) PPC_WEAK_FUNC(sub_8322F390);
PPC_FUNC_IMPL(__imp__sub_8322F390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11004, ctx.r11.u16);
	// ble cr6,0x8322f3b0
	if (!cr6.gt) goto loc_8322F3B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11004, ctx.r11.u16);
loc_8322F3B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,920
	ctx.r3.s64 = ctx.r11.s64 + 920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F3BC"))) PPC_WEAK_FUNC(sub_8322F3BC);
PPC_FUNC_IMPL(__imp__sub_8322F3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F3C0"))) PPC_WEAK_FUNC(sub_8322F3C0);
PPC_FUNC_IMPL(__imp__sub_8322F3C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,10924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10924);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11012, ctx.r11.u16);
	// ble cr6,0x8322f3e0
	if (!cr6.gt) goto loc_8322F3E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11012, ctx.r11.u16);
loc_8322F3E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,928
	ctx.r3.s64 = ctx.r11.s64 + 928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F3EC"))) PPC_WEAK_FUNC(sub_8322F3EC);
PPC_FUNC_IMPL(__imp__sub_8322F3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F3F0"))) PPC_WEAK_FUNC(sub_8322F3F0);
PPC_FUNC_IMPL(__imp__sub_8322F3F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,936
	ctx.r3.s64 = ctx.r11.s64 + 936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F3FC"))) PPC_WEAK_FUNC(sub_8322F3FC);
PPC_FUNC_IMPL(__imp__sub_8322F3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F400"))) PPC_WEAK_FUNC(sub_8322F400);
PPC_FUNC_IMPL(__imp__sub_8322F400) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,11024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11024);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19068, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F41C"))) PPC_WEAK_FUNC(sub_8322F41C);
PPC_FUNC_IMPL(__imp__sub_8322F41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F420"))) PPC_WEAK_FUNC(sub_8322F420);
PPC_FUNC_IMPL(__imp__sub_8322F420) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19064
	ctx.r7.s64 = ctx.r8.s64 + 19064;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19064(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19064);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19064(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19064, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F448"))) PPC_WEAK_FUNC(sub_8322F448);
PPC_FUNC_IMPL(__imp__sub_8322F448) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,944
	ctx.r3.s64 = ctx.r11.s64 + 944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F454"))) PPC_WEAK_FUNC(sub_8322F454);
PPC_FUNC_IMPL(__imp__sub_8322F454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F458"))) PPC_WEAK_FUNC(sub_8322F458);
PPC_FUNC_IMPL(__imp__sub_8322F458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11068, ctx.r11.u16);
	// ble cr6,0x8322f478
	if (!cr6.gt) goto loc_8322F478;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11068, ctx.r11.u16);
loc_8322F478:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,952
	ctx.r3.s64 = ctx.r11.s64 + 952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F484"))) PPC_WEAK_FUNC(sub_8322F484);
PPC_FUNC_IMPL(__imp__sub_8322F484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F488"))) PPC_WEAK_FUNC(sub_8322F488);
PPC_FUNC_IMPL(__imp__sub_8322F488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11076, ctx.r11.u16);
	// ble cr6,0x8322f4a8
	if (!cr6.gt) goto loc_8322F4A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11076, ctx.r11.u16);
loc_8322F4A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,960
	ctx.r3.s64 = ctx.r11.s64 + 960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F4B4"))) PPC_WEAK_FUNC(sub_8322F4B4);
PPC_FUNC_IMPL(__imp__sub_8322F4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F4B8"))) PPC_WEAK_FUNC(sub_8322F4B8);
PPC_FUNC_IMPL(__imp__sub_8322F4B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11084, ctx.r11.u16);
	// ble cr6,0x8322f4d8
	if (!cr6.gt) goto loc_8322F4D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11084, ctx.r11.u16);
loc_8322F4D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,968
	ctx.r3.s64 = ctx.r11.s64 + 968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F4E4"))) PPC_WEAK_FUNC(sub_8322F4E4);
PPC_FUNC_IMPL(__imp__sub_8322F4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F4E8"))) PPC_WEAK_FUNC(sub_8322F4E8);
PPC_FUNC_IMPL(__imp__sub_8322F4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11092, ctx.r11.u16);
	// ble cr6,0x8322f508
	if (!cr6.gt) goto loc_8322F508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11092, ctx.r11.u16);
loc_8322F508:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,976
	ctx.r3.s64 = ctx.r11.s64 + 976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F514"))) PPC_WEAK_FUNC(sub_8322F514);
PPC_FUNC_IMPL(__imp__sub_8322F514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F518"))) PPC_WEAK_FUNC(sub_8322F518);
PPC_FUNC_IMPL(__imp__sub_8322F518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11100, ctx.r11.u16);
	// ble cr6,0x8322f538
	if (!cr6.gt) goto loc_8322F538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11100, ctx.r11.u16);
loc_8322F538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,984
	ctx.r3.s64 = ctx.r11.s64 + 984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F544"))) PPC_WEAK_FUNC(sub_8322F544);
PPC_FUNC_IMPL(__imp__sub_8322F544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F548"))) PPC_WEAK_FUNC(sub_8322F548);
PPC_FUNC_IMPL(__imp__sub_8322F548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11108, ctx.r11.u16);
	// ble cr6,0x8322f568
	if (!cr6.gt) goto loc_8322F568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11108, ctx.r11.u16);
loc_8322F568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,992
	ctx.r3.s64 = ctx.r11.s64 + 992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F574"))) PPC_WEAK_FUNC(sub_8322F574);
PPC_FUNC_IMPL(__imp__sub_8322F574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F578"))) PPC_WEAK_FUNC(sub_8322F578);
PPC_FUNC_IMPL(__imp__sub_8322F578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11116, ctx.r11.u16);
	// ble cr6,0x8322f598
	if (!cr6.gt) goto loc_8322F598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11116, ctx.r11.u16);
loc_8322F598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1000
	ctx.r3.s64 = ctx.r11.s64 + 1000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F5A4"))) PPC_WEAK_FUNC(sub_8322F5A4);
PPC_FUNC_IMPL(__imp__sub_8322F5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F5A8"))) PPC_WEAK_FUNC(sub_8322F5A8);
PPC_FUNC_IMPL(__imp__sub_8322F5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11124, ctx.r11.u16);
	// ble cr6,0x8322f5c8
	if (!cr6.gt) goto loc_8322F5C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11124, ctx.r11.u16);
loc_8322F5C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1008
	ctx.r3.s64 = ctx.r11.s64 + 1008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F5D4"))) PPC_WEAK_FUNC(sub_8322F5D4);
PPC_FUNC_IMPL(__imp__sub_8322F5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F5D8"))) PPC_WEAK_FUNC(sub_8322F5D8);
PPC_FUNC_IMPL(__imp__sub_8322F5D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11132, ctx.r11.u16);
	// ble cr6,0x8322f5f8
	if (!cr6.gt) goto loc_8322F5F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11132, ctx.r11.u16);
loc_8322F5F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1016
	ctx.r3.s64 = ctx.r11.s64 + 1016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F604"))) PPC_WEAK_FUNC(sub_8322F604);
PPC_FUNC_IMPL(__imp__sub_8322F604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F608"))) PPC_WEAK_FUNC(sub_8322F608);
PPC_FUNC_IMPL(__imp__sub_8322F608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11140, ctx.r11.u16);
	// ble cr6,0x8322f628
	if (!cr6.gt) goto loc_8322F628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11140, ctx.r11.u16);
loc_8322F628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1024
	ctx.r3.s64 = ctx.r11.s64 + 1024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F634"))) PPC_WEAK_FUNC(sub_8322F634);
PPC_FUNC_IMPL(__imp__sub_8322F634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F638"))) PPC_WEAK_FUNC(sub_8322F638);
PPC_FUNC_IMPL(__imp__sub_8322F638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,11060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11060);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11148, ctx.r11.u16);
	// ble cr6,0x8322f658
	if (!cr6.gt) goto loc_8322F658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11148, ctx.r11.u16);
loc_8322F658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1032
	ctx.r3.s64 = ctx.r11.s64 + 1032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F664"))) PPC_WEAK_FUNC(sub_8322F664);
PPC_FUNC_IMPL(__imp__sub_8322F664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F668"))) PPC_WEAK_FUNC(sub_8322F668);
PPC_FUNC_IMPL(__imp__sub_8322F668) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1040
	ctx.r3.s64 = ctx.r11.s64 + 1040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F674"))) PPC_WEAK_FUNC(sub_8322F674);
PPC_FUNC_IMPL(__imp__sub_8322F674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F678"))) PPC_WEAK_FUNC(sub_8322F678);
PPC_FUNC_IMPL(__imp__sub_8322F678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,11160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11160);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19076, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F694"))) PPC_WEAK_FUNC(sub_8322F694);
PPC_FUNC_IMPL(__imp__sub_8322F694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322F698"))) PPC_WEAK_FUNC(sub_8322F698);
PPC_FUNC_IMPL(__imp__sub_8322F698) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19072
	ctx.r7.s64 = ctx.r8.s64 + 19072;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19072(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19072);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19072(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19072, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322F6C0"))) PPC_WEAK_FUNC(sub_8322F6C0);
PPC_FUNC_IMPL(__imp__sub_8322F6C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,1048
	ctx.r3.s64 = ctx.r11.s64 + 1048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322F6CC"))) PPC_WEAK_FUNC(sub_8322F6CC);
PPC_FUNC_IMPL(__imp__sub_8322F6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

