#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831FC154"))) PPC_WEAK_FUNC(sub_831FC154);
PPC_FUNC_IMPL(__imp__sub_831FC154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC158"))) PPC_WEAK_FUNC(sub_831FC158);
PPC_FUNC_IMPL(__imp__sub_831FC158) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3628
	ctx.r7.s64 = ctx.r8.s64 + -3628;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3628(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3628);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3628(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3628, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FC180"))) PPC_WEAK_FUNC(sub_831FC180);
PPC_FUNC_IMPL(__imp__sub_831FC180) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28120
	ctx.r3.s64 = ctx.r11.s64 + -28120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC18C"))) PPC_WEAK_FUNC(sub_831FC18C);
PPC_FUNC_IMPL(__imp__sub_831FC18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC190"))) PPC_WEAK_FUNC(sub_831FC190);
PPC_FUNC_IMPL(__imp__sub_831FC190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30772, ctx.r11.u16);
	// ble cr6,0x831fc1b0
	if (!cr6.gt) goto loc_831FC1B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30772, ctx.r11.u16);
loc_831FC1B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28112
	ctx.r3.s64 = ctx.r11.s64 + -28112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC1BC"))) PPC_WEAK_FUNC(sub_831FC1BC);
PPC_FUNC_IMPL(__imp__sub_831FC1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC1C0"))) PPC_WEAK_FUNC(sub_831FC1C0);
PPC_FUNC_IMPL(__imp__sub_831FC1C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30764, ctx.r11.u16);
	// ble cr6,0x831fc1e0
	if (!cr6.gt) goto loc_831FC1E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30764, ctx.r11.u16);
loc_831FC1E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28104
	ctx.r3.s64 = ctx.r11.s64 + -28104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC1EC"))) PPC_WEAK_FUNC(sub_831FC1EC);
PPC_FUNC_IMPL(__imp__sub_831FC1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC1F0"))) PPC_WEAK_FUNC(sub_831FC1F0);
PPC_FUNC_IMPL(__imp__sub_831FC1F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30756, ctx.r11.u16);
	// ble cr6,0x831fc210
	if (!cr6.gt) goto loc_831FC210;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30756, ctx.r11.u16);
loc_831FC210:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28096
	ctx.r3.s64 = ctx.r11.s64 + -28096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC21C"))) PPC_WEAK_FUNC(sub_831FC21C);
PPC_FUNC_IMPL(__imp__sub_831FC21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC220"))) PPC_WEAK_FUNC(sub_831FC220);
PPC_FUNC_IMPL(__imp__sub_831FC220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30748, ctx.r11.u16);
	// ble cr6,0x831fc240
	if (!cr6.gt) goto loc_831FC240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30748, ctx.r11.u16);
loc_831FC240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28088
	ctx.r3.s64 = ctx.r11.s64 + -28088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC24C"))) PPC_WEAK_FUNC(sub_831FC24C);
PPC_FUNC_IMPL(__imp__sub_831FC24C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC250"))) PPC_WEAK_FUNC(sub_831FC250);
PPC_FUNC_IMPL(__imp__sub_831FC250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30740, ctx.r11.u16);
	// ble cr6,0x831fc270
	if (!cr6.gt) goto loc_831FC270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30740, ctx.r11.u16);
loc_831FC270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28080
	ctx.r3.s64 = ctx.r11.s64 + -28080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC27C"))) PPC_WEAK_FUNC(sub_831FC27C);
PPC_FUNC_IMPL(__imp__sub_831FC27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC280"))) PPC_WEAK_FUNC(sub_831FC280);
PPC_FUNC_IMPL(__imp__sub_831FC280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30732, ctx.r11.u16);
	// ble cr6,0x831fc2a0
	if (!cr6.gt) goto loc_831FC2A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30732, ctx.r11.u16);
loc_831FC2A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28072
	ctx.r3.s64 = ctx.r11.s64 + -28072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC2AC"))) PPC_WEAK_FUNC(sub_831FC2AC);
PPC_FUNC_IMPL(__imp__sub_831FC2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC2B0"))) PPC_WEAK_FUNC(sub_831FC2B0);
PPC_FUNC_IMPL(__imp__sub_831FC2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30724, ctx.r11.u16);
	// ble cr6,0x831fc2d0
	if (!cr6.gt) goto loc_831FC2D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30724, ctx.r11.u16);
loc_831FC2D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28064
	ctx.r3.s64 = ctx.r11.s64 + -28064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC2DC"))) PPC_WEAK_FUNC(sub_831FC2DC);
PPC_FUNC_IMPL(__imp__sub_831FC2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC2E0"))) PPC_WEAK_FUNC(sub_831FC2E0);
PPC_FUNC_IMPL(__imp__sub_831FC2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30716, ctx.r11.u16);
	// ble cr6,0x831fc300
	if (!cr6.gt) goto loc_831FC300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30716, ctx.r11.u16);
loc_831FC300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28056
	ctx.r3.s64 = ctx.r11.s64 + -28056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC30C"))) PPC_WEAK_FUNC(sub_831FC30C);
PPC_FUNC_IMPL(__imp__sub_831FC30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC310"))) PPC_WEAK_FUNC(sub_831FC310);
PPC_FUNC_IMPL(__imp__sub_831FC310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30708, ctx.r11.u16);
	// ble cr6,0x831fc330
	if (!cr6.gt) goto loc_831FC330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30708, ctx.r11.u16);
loc_831FC330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28048
	ctx.r3.s64 = ctx.r11.s64 + -28048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC33C"))) PPC_WEAK_FUNC(sub_831FC33C);
PPC_FUNC_IMPL(__imp__sub_831FC33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC340"))) PPC_WEAK_FUNC(sub_831FC340);
PPC_FUNC_IMPL(__imp__sub_831FC340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30700, ctx.r11.u16);
	// ble cr6,0x831fc360
	if (!cr6.gt) goto loc_831FC360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30700, ctx.r11.u16);
loc_831FC360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28040
	ctx.r3.s64 = ctx.r11.s64 + -28040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC36C"))) PPC_WEAK_FUNC(sub_831FC36C);
PPC_FUNC_IMPL(__imp__sub_831FC36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC370"))) PPC_WEAK_FUNC(sub_831FC370);
PPC_FUNC_IMPL(__imp__sub_831FC370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30780);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30692, ctx.r11.u16);
	// ble cr6,0x831fc390
	if (!cr6.gt) goto loc_831FC390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30692, ctx.r11.u16);
loc_831FC390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28032
	ctx.r3.s64 = ctx.r11.s64 + -28032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC39C"))) PPC_WEAK_FUNC(sub_831FC39C);
PPC_FUNC_IMPL(__imp__sub_831FC39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC3A0"))) PPC_WEAK_FUNC(sub_831FC3A0);
PPC_FUNC_IMPL(__imp__sub_831FC3A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28024
	ctx.r3.s64 = ctx.r11.s64 + -28024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC3AC"))) PPC_WEAK_FUNC(sub_831FC3AC);
PPC_FUNC_IMPL(__imp__sub_831FC3AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC3B0"))) PPC_WEAK_FUNC(sub_831FC3B0);
PPC_FUNC_IMPL(__imp__sub_831FC3B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30680);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3616, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FC3CC"))) PPC_WEAK_FUNC(sub_831FC3CC);
PPC_FUNC_IMPL(__imp__sub_831FC3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC3D0"))) PPC_WEAK_FUNC(sub_831FC3D0);
PPC_FUNC_IMPL(__imp__sub_831FC3D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3620
	ctx.r7.s64 = ctx.r8.s64 + -3620;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3620(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3620);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3620(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3620, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FC3F8"))) PPC_WEAK_FUNC(sub_831FC3F8);
PPC_FUNC_IMPL(__imp__sub_831FC3F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28016
	ctx.r3.s64 = ctx.r11.s64 + -28016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC404"))) PPC_WEAK_FUNC(sub_831FC404);
PPC_FUNC_IMPL(__imp__sub_831FC404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC408"))) PPC_WEAK_FUNC(sub_831FC408);
PPC_FUNC_IMPL(__imp__sub_831FC408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30632, ctx.r11.u16);
	// ble cr6,0x831fc428
	if (!cr6.gt) goto loc_831FC428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30632, ctx.r11.u16);
loc_831FC428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28008
	ctx.r3.s64 = ctx.r11.s64 + -28008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC434"))) PPC_WEAK_FUNC(sub_831FC434);
PPC_FUNC_IMPL(__imp__sub_831FC434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC438"))) PPC_WEAK_FUNC(sub_831FC438);
PPC_FUNC_IMPL(__imp__sub_831FC438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30624, ctx.r11.u16);
	// ble cr6,0x831fc458
	if (!cr6.gt) goto loc_831FC458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30624, ctx.r11.u16);
loc_831FC458:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-28000
	ctx.r3.s64 = ctx.r11.s64 + -28000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC464"))) PPC_WEAK_FUNC(sub_831FC464);
PPC_FUNC_IMPL(__imp__sub_831FC464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC468"))) PPC_WEAK_FUNC(sub_831FC468);
PPC_FUNC_IMPL(__imp__sub_831FC468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30616, ctx.r11.u16);
	// ble cr6,0x831fc488
	if (!cr6.gt) goto loc_831FC488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30616, ctx.r11.u16);
loc_831FC488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27992
	ctx.r3.s64 = ctx.r11.s64 + -27992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC494"))) PPC_WEAK_FUNC(sub_831FC494);
PPC_FUNC_IMPL(__imp__sub_831FC494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC498"))) PPC_WEAK_FUNC(sub_831FC498);
PPC_FUNC_IMPL(__imp__sub_831FC498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30608, ctx.r11.u16);
	// ble cr6,0x831fc4b8
	if (!cr6.gt) goto loc_831FC4B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30608, ctx.r11.u16);
loc_831FC4B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27984
	ctx.r3.s64 = ctx.r11.s64 + -27984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC4C4"))) PPC_WEAK_FUNC(sub_831FC4C4);
PPC_FUNC_IMPL(__imp__sub_831FC4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC4C8"))) PPC_WEAK_FUNC(sub_831FC4C8);
PPC_FUNC_IMPL(__imp__sub_831FC4C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30600, ctx.r11.u16);
	// ble cr6,0x831fc4e8
	if (!cr6.gt) goto loc_831FC4E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30600, ctx.r11.u16);
loc_831FC4E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27976
	ctx.r3.s64 = ctx.r11.s64 + -27976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC4F4"))) PPC_WEAK_FUNC(sub_831FC4F4);
PPC_FUNC_IMPL(__imp__sub_831FC4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC4F8"))) PPC_WEAK_FUNC(sub_831FC4F8);
PPC_FUNC_IMPL(__imp__sub_831FC4F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30592, ctx.r11.u16);
	// ble cr6,0x831fc518
	if (!cr6.gt) goto loc_831FC518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30592, ctx.r11.u16);
loc_831FC518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27968
	ctx.r3.s64 = ctx.r11.s64 + -27968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC524"))) PPC_WEAK_FUNC(sub_831FC524);
PPC_FUNC_IMPL(__imp__sub_831FC524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC528"))) PPC_WEAK_FUNC(sub_831FC528);
PPC_FUNC_IMPL(__imp__sub_831FC528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30584, ctx.r11.u16);
	// ble cr6,0x831fc548
	if (!cr6.gt) goto loc_831FC548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30584, ctx.r11.u16);
loc_831FC548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27960
	ctx.r3.s64 = ctx.r11.s64 + -27960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC554"))) PPC_WEAK_FUNC(sub_831FC554);
PPC_FUNC_IMPL(__imp__sub_831FC554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC558"))) PPC_WEAK_FUNC(sub_831FC558);
PPC_FUNC_IMPL(__imp__sub_831FC558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30576, ctx.r11.u16);
	// ble cr6,0x831fc578
	if (!cr6.gt) goto loc_831FC578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30576, ctx.r11.u16);
loc_831FC578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27952
	ctx.r3.s64 = ctx.r11.s64 + -27952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC584"))) PPC_WEAK_FUNC(sub_831FC584);
PPC_FUNC_IMPL(__imp__sub_831FC584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC588"))) PPC_WEAK_FUNC(sub_831FC588);
PPC_FUNC_IMPL(__imp__sub_831FC588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30568, ctx.r11.u16);
	// ble cr6,0x831fc5a8
	if (!cr6.gt) goto loc_831FC5A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30568, ctx.r11.u16);
loc_831FC5A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27944
	ctx.r3.s64 = ctx.r11.s64 + -27944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC5B4"))) PPC_WEAK_FUNC(sub_831FC5B4);
PPC_FUNC_IMPL(__imp__sub_831FC5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC5B8"))) PPC_WEAK_FUNC(sub_831FC5B8);
PPC_FUNC_IMPL(__imp__sub_831FC5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30560, ctx.r11.u16);
	// ble cr6,0x831fc5d8
	if (!cr6.gt) goto loc_831FC5D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30560, ctx.r11.u16);
loc_831FC5D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27936
	ctx.r3.s64 = ctx.r11.s64 + -27936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC5E4"))) PPC_WEAK_FUNC(sub_831FC5E4);
PPC_FUNC_IMPL(__imp__sub_831FC5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC5E8"))) PPC_WEAK_FUNC(sub_831FC5E8);
PPC_FUNC_IMPL(__imp__sub_831FC5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30552, ctx.r11.u16);
	// ble cr6,0x831fc608
	if (!cr6.gt) goto loc_831FC608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30552, ctx.r11.u16);
loc_831FC608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27928
	ctx.r3.s64 = ctx.r11.s64 + -27928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC614"))) PPC_WEAK_FUNC(sub_831FC614);
PPC_FUNC_IMPL(__imp__sub_831FC614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC618"))) PPC_WEAK_FUNC(sub_831FC618);
PPC_FUNC_IMPL(__imp__sub_831FC618) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27920
	ctx.r3.s64 = ctx.r11.s64 + -27920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC624"))) PPC_WEAK_FUNC(sub_831FC624);
PPC_FUNC_IMPL(__imp__sub_831FC624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC628"))) PPC_WEAK_FUNC(sub_831FC628);
PPC_FUNC_IMPL(__imp__sub_831FC628) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30540);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3576, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FC644"))) PPC_WEAK_FUNC(sub_831FC644);
PPC_FUNC_IMPL(__imp__sub_831FC644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC648"))) PPC_WEAK_FUNC(sub_831FC648);
PPC_FUNC_IMPL(__imp__sub_831FC648) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3612
	ctx.r7.s64 = ctx.r8.s64 + -3612;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3612(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3612);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3612(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3612, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FC670"))) PPC_WEAK_FUNC(sub_831FC670);
PPC_FUNC_IMPL(__imp__sub_831FC670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,-3572
	ctx.r3.s64 = ctx.r11.s64 + -3572;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC684"))) PPC_WEAK_FUNC(sub_831FC684);
PPC_FUNC_IMPL(__imp__sub_831FC684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC688"))) PPC_WEAK_FUNC(sub_831FC688);
PPC_FUNC_IMPL(__imp__sub_831FC688) {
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
	// addi r31,r11,-3608
	ctx.r31.s64 = ctx.r11.s64 + -3608;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831FC6B0;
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

__attribute__((alias("__imp__sub_831FC6CC"))) PPC_WEAK_FUNC(sub_831FC6CC);
PPC_FUNC_IMPL(__imp__sub_831FC6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC6D0"))) PPC_WEAK_FUNC(sub_831FC6D0);
PPC_FUNC_IMPL(__imp__sub_831FC6D0) {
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
	// addi r3,r11,-3596
	ctx.r3.s64 = ctx.r11.s64 + -3596;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x831FC6F0;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27912
	ctx.r3.s64 = ctx.r11.s64 + -27912;
	// bl 0x82a10528
	ctx.lr = 0x831FC6FC;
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

__attribute__((alias("__imp__sub_831FC70C"))) PPC_WEAK_FUNC(sub_831FC70C);
PPC_FUNC_IMPL(__imp__sub_831FC70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC710"))) PPC_WEAK_FUNC(sub_831FC710);
PPC_FUNC_IMPL(__imp__sub_831FC710) {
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
	// addi r3,r11,-3564
	ctx.r3.s64 = ctx.r11.s64 + -3564;
	// bl 0x82fc8220
	ctx.lr = 0x831FC728;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27896
	ctx.r3.s64 = ctx.r11.s64 + -27896;
	// bl 0x82a10528
	ctx.lr = 0x831FC734;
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

__attribute__((alias("__imp__sub_831FC744"))) PPC_WEAK_FUNC(sub_831FC744);
PPC_FUNC_IMPL(__imp__sub_831FC744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC748"))) PPC_WEAK_FUNC(sub_831FC748);
PPC_FUNC_IMPL(__imp__sub_831FC748) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27880
	ctx.r3.s64 = ctx.r11.s64 + -27880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC754"))) PPC_WEAK_FUNC(sub_831FC754);
PPC_FUNC_IMPL(__imp__sub_831FC754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC758"))) PPC_WEAK_FUNC(sub_831FC758);
PPC_FUNC_IMPL(__imp__sub_831FC758) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27872
	ctx.r3.s64 = ctx.r11.s64 + -27872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC764"))) PPC_WEAK_FUNC(sub_831FC764);
PPC_FUNC_IMPL(__imp__sub_831FC764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC768"))) PPC_WEAK_FUNC(sub_831FC768);
PPC_FUNC_IMPL(__imp__sub_831FC768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30360, ctx.r11.u16);
	// ble cr6,0x831fc788
	if (!cr6.gt) goto loc_831FC788;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30360, ctx.r11.u16);
loc_831FC788:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27864
	ctx.r3.s64 = ctx.r11.s64 + -27864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC794"))) PPC_WEAK_FUNC(sub_831FC794);
PPC_FUNC_IMPL(__imp__sub_831FC794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC798"))) PPC_WEAK_FUNC(sub_831FC798);
PPC_FUNC_IMPL(__imp__sub_831FC798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30352, ctx.r11.u16);
	// ble cr6,0x831fc7b8
	if (!cr6.gt) goto loc_831FC7B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30352, ctx.r11.u16);
loc_831FC7B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27856
	ctx.r3.s64 = ctx.r11.s64 + -27856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC7C4"))) PPC_WEAK_FUNC(sub_831FC7C4);
PPC_FUNC_IMPL(__imp__sub_831FC7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC7C8"))) PPC_WEAK_FUNC(sub_831FC7C8);
PPC_FUNC_IMPL(__imp__sub_831FC7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30344, ctx.r11.u16);
	// ble cr6,0x831fc7e8
	if (!cr6.gt) goto loc_831FC7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30344, ctx.r11.u16);
loc_831FC7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27848
	ctx.r3.s64 = ctx.r11.s64 + -27848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC7F4"))) PPC_WEAK_FUNC(sub_831FC7F4);
PPC_FUNC_IMPL(__imp__sub_831FC7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC7F8"))) PPC_WEAK_FUNC(sub_831FC7F8);
PPC_FUNC_IMPL(__imp__sub_831FC7F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30336, ctx.r11.u16);
	// ble cr6,0x831fc818
	if (!cr6.gt) goto loc_831FC818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30336, ctx.r11.u16);
loc_831FC818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27840
	ctx.r3.s64 = ctx.r11.s64 + -27840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC824"))) PPC_WEAK_FUNC(sub_831FC824);
PPC_FUNC_IMPL(__imp__sub_831FC824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC828"))) PPC_WEAK_FUNC(sub_831FC828);
PPC_FUNC_IMPL(__imp__sub_831FC828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30328, ctx.r11.u16);
	// ble cr6,0x831fc848
	if (!cr6.gt) goto loc_831FC848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30328, ctx.r11.u16);
loc_831FC848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27832
	ctx.r3.s64 = ctx.r11.s64 + -27832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC854"))) PPC_WEAK_FUNC(sub_831FC854);
PPC_FUNC_IMPL(__imp__sub_831FC854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC858"))) PPC_WEAK_FUNC(sub_831FC858);
PPC_FUNC_IMPL(__imp__sub_831FC858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30320, ctx.r11.u16);
	// ble cr6,0x831fc878
	if (!cr6.gt) goto loc_831FC878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30320, ctx.r11.u16);
loc_831FC878:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27824
	ctx.r3.s64 = ctx.r11.s64 + -27824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC884"))) PPC_WEAK_FUNC(sub_831FC884);
PPC_FUNC_IMPL(__imp__sub_831FC884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC888"))) PPC_WEAK_FUNC(sub_831FC888);
PPC_FUNC_IMPL(__imp__sub_831FC888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30312, ctx.r11.u16);
	// ble cr6,0x831fc8a8
	if (!cr6.gt) goto loc_831FC8A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30312, ctx.r11.u16);
loc_831FC8A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27816
	ctx.r3.s64 = ctx.r11.s64 + -27816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC8B4"))) PPC_WEAK_FUNC(sub_831FC8B4);
PPC_FUNC_IMPL(__imp__sub_831FC8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC8B8"))) PPC_WEAK_FUNC(sub_831FC8B8);
PPC_FUNC_IMPL(__imp__sub_831FC8B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30304, ctx.r11.u16);
	// ble cr6,0x831fc8d8
	if (!cr6.gt) goto loc_831FC8D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30304, ctx.r11.u16);
loc_831FC8D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27808
	ctx.r3.s64 = ctx.r11.s64 + -27808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC8E4"))) PPC_WEAK_FUNC(sub_831FC8E4);
PPC_FUNC_IMPL(__imp__sub_831FC8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC8E8"))) PPC_WEAK_FUNC(sub_831FC8E8);
PPC_FUNC_IMPL(__imp__sub_831FC8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30296, ctx.r11.u16);
	// ble cr6,0x831fc908
	if (!cr6.gt) goto loc_831FC908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30296, ctx.r11.u16);
loc_831FC908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27800
	ctx.r3.s64 = ctx.r11.s64 + -27800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC914"))) PPC_WEAK_FUNC(sub_831FC914);
PPC_FUNC_IMPL(__imp__sub_831FC914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC918"))) PPC_WEAK_FUNC(sub_831FC918);
PPC_FUNC_IMPL(__imp__sub_831FC918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30288, ctx.r11.u16);
	// ble cr6,0x831fc938
	if (!cr6.gt) goto loc_831FC938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30288, ctx.r11.u16);
loc_831FC938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27792
	ctx.r3.s64 = ctx.r11.s64 + -27792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC944"))) PPC_WEAK_FUNC(sub_831FC944);
PPC_FUNC_IMPL(__imp__sub_831FC944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC948"))) PPC_WEAK_FUNC(sub_831FC948);
PPC_FUNC_IMPL(__imp__sub_831FC948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30280, ctx.r11.u16);
	// ble cr6,0x831fc968
	if (!cr6.gt) goto loc_831FC968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30280, ctx.r11.u16);
loc_831FC968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27784
	ctx.r3.s64 = ctx.r11.s64 + -27784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC974"))) PPC_WEAK_FUNC(sub_831FC974);
PPC_FUNC_IMPL(__imp__sub_831FC974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC978"))) PPC_WEAK_FUNC(sub_831FC978);
PPC_FUNC_IMPL(__imp__sub_831FC978) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27776
	ctx.r3.s64 = ctx.r11.s64 + -27776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC984"))) PPC_WEAK_FUNC(sub_831FC984);
PPC_FUNC_IMPL(__imp__sub_831FC984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC988"))) PPC_WEAK_FUNC(sub_831FC988);
PPC_FUNC_IMPL(__imp__sub_831FC988) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30268(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30268);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3516, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FC9A4"))) PPC_WEAK_FUNC(sub_831FC9A4);
PPC_FUNC_IMPL(__imp__sub_831FC9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC9A8"))) PPC_WEAK_FUNC(sub_831FC9A8);
PPC_FUNC_IMPL(__imp__sub_831FC9A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3532
	ctx.r7.s64 = ctx.r8.s64 + -3532;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3532(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3532);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3532(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3532, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FC9D0"))) PPC_WEAK_FUNC(sub_831FC9D0);
PPC_FUNC_IMPL(__imp__sub_831FC9D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,-3512
	ctx.r3.s64 = ctx.r11.s64 + -3512;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FC9E4"))) PPC_WEAK_FUNC(sub_831FC9E4);
PPC_FUNC_IMPL(__imp__sub_831FC9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FC9E8"))) PPC_WEAK_FUNC(sub_831FC9E8);
PPC_FUNC_IMPL(__imp__sub_831FC9E8) {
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
	// addi r31,r11,-3528
	ctx.r31.s64 = ctx.r11.s64 + -3528;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831FCA10;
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

__attribute__((alias("__imp__sub_831FCA2C"))) PPC_WEAK_FUNC(sub_831FCA2C);
PPC_FUNC_IMPL(__imp__sub_831FCA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCA30"))) PPC_WEAK_FUNC(sub_831FCA30);
PPC_FUNC_IMPL(__imp__sub_831FCA30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27768
	ctx.r3.s64 = ctx.r11.s64 + -27768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCA3C"))) PPC_WEAK_FUNC(sub_831FCA3C);
PPC_FUNC_IMPL(__imp__sub_831FCA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCA40"))) PPC_WEAK_FUNC(sub_831FCA40);
PPC_FUNC_IMPL(__imp__sub_831FCA40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27760
	ctx.r3.s64 = ctx.r11.s64 + -27760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCA4C"))) PPC_WEAK_FUNC(sub_831FCA4C);
PPC_FUNC_IMPL(__imp__sub_831FCA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCA50"))) PPC_WEAK_FUNC(sub_831FCA50);
PPC_FUNC_IMPL(__imp__sub_831FCA50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27736
	ctx.r3.s64 = ctx.r11.s64 + -27736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCA5C"))) PPC_WEAK_FUNC(sub_831FCA5C);
PPC_FUNC_IMPL(__imp__sub_831FCA5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCA60"))) PPC_WEAK_FUNC(sub_831FCA60);
PPC_FUNC_IMPL(__imp__sub_831FCA60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30068, ctx.r11.u16);
	// ble cr6,0x831fca80
	if (!cr6.gt) goto loc_831FCA80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30068, ctx.r11.u16);
loc_831FCA80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27728
	ctx.r3.s64 = ctx.r11.s64 + -27728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCA8C"))) PPC_WEAK_FUNC(sub_831FCA8C);
PPC_FUNC_IMPL(__imp__sub_831FCA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCA90"))) PPC_WEAK_FUNC(sub_831FCA90);
PPC_FUNC_IMPL(__imp__sub_831FCA90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30060, ctx.r11.u16);
	// ble cr6,0x831fcab0
	if (!cr6.gt) goto loc_831FCAB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30060, ctx.r11.u16);
loc_831FCAB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27720
	ctx.r3.s64 = ctx.r11.s64 + -27720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCABC"))) PPC_WEAK_FUNC(sub_831FCABC);
PPC_FUNC_IMPL(__imp__sub_831FCABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCAC0"))) PPC_WEAK_FUNC(sub_831FCAC0);
PPC_FUNC_IMPL(__imp__sub_831FCAC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30052, ctx.r11.u16);
	// ble cr6,0x831fcae0
	if (!cr6.gt) goto loc_831FCAE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30052, ctx.r11.u16);
loc_831FCAE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27712
	ctx.r3.s64 = ctx.r11.s64 + -27712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCAEC"))) PPC_WEAK_FUNC(sub_831FCAEC);
PPC_FUNC_IMPL(__imp__sub_831FCAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCAF0"))) PPC_WEAK_FUNC(sub_831FCAF0);
PPC_FUNC_IMPL(__imp__sub_831FCAF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30044, ctx.r11.u16);
	// ble cr6,0x831fcb10
	if (!cr6.gt) goto loc_831FCB10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30044, ctx.r11.u16);
loc_831FCB10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27704
	ctx.r3.s64 = ctx.r11.s64 + -27704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCB1C"))) PPC_WEAK_FUNC(sub_831FCB1C);
PPC_FUNC_IMPL(__imp__sub_831FCB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCB20"))) PPC_WEAK_FUNC(sub_831FCB20);
PPC_FUNC_IMPL(__imp__sub_831FCB20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30036, ctx.r11.u16);
	// ble cr6,0x831fcb40
	if (!cr6.gt) goto loc_831FCB40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30036, ctx.r11.u16);
loc_831FCB40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27696
	ctx.r3.s64 = ctx.r11.s64 + -27696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCB4C"))) PPC_WEAK_FUNC(sub_831FCB4C);
PPC_FUNC_IMPL(__imp__sub_831FCB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCB50"))) PPC_WEAK_FUNC(sub_831FCB50);
PPC_FUNC_IMPL(__imp__sub_831FCB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30028, ctx.r11.u16);
	// ble cr6,0x831fcb70
	if (!cr6.gt) goto loc_831FCB70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30028, ctx.r11.u16);
loc_831FCB70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27688
	ctx.r3.s64 = ctx.r11.s64 + -27688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCB7C"))) PPC_WEAK_FUNC(sub_831FCB7C);
PPC_FUNC_IMPL(__imp__sub_831FCB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCB80"))) PPC_WEAK_FUNC(sub_831FCB80);
PPC_FUNC_IMPL(__imp__sub_831FCB80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30020, ctx.r11.u16);
	// ble cr6,0x831fcba0
	if (!cr6.gt) goto loc_831FCBA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30020, ctx.r11.u16);
loc_831FCBA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27680
	ctx.r3.s64 = ctx.r11.s64 + -27680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCBAC"))) PPC_WEAK_FUNC(sub_831FCBAC);
PPC_FUNC_IMPL(__imp__sub_831FCBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCBB0"))) PPC_WEAK_FUNC(sub_831FCBB0);
PPC_FUNC_IMPL(__imp__sub_831FCBB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30012, ctx.r11.u16);
	// ble cr6,0x831fcbd0
	if (!cr6.gt) goto loc_831FCBD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30012, ctx.r11.u16);
loc_831FCBD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27672
	ctx.r3.s64 = ctx.r11.s64 + -27672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCBDC"))) PPC_WEAK_FUNC(sub_831FCBDC);
PPC_FUNC_IMPL(__imp__sub_831FCBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCBE0"))) PPC_WEAK_FUNC(sub_831FCBE0);
PPC_FUNC_IMPL(__imp__sub_831FCBE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30004(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30004, ctx.r11.u16);
	// ble cr6,0x831fcc00
	if (!cr6.gt) goto loc_831FCC00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30004(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30004, ctx.r11.u16);
loc_831FCC00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27664
	ctx.r3.s64 = ctx.r11.s64 + -27664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCC0C"))) PPC_WEAK_FUNC(sub_831FCC0C);
PPC_FUNC_IMPL(__imp__sub_831FCC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCC10"))) PPC_WEAK_FUNC(sub_831FCC10);
PPC_FUNC_IMPL(__imp__sub_831FCC10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29996(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29996, ctx.r11.u16);
	// ble cr6,0x831fcc30
	if (!cr6.gt) goto loc_831FCC30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29996(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29996, ctx.r11.u16);
loc_831FCC30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27656
	ctx.r3.s64 = ctx.r11.s64 + -27656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCC3C"))) PPC_WEAK_FUNC(sub_831FCC3C);
PPC_FUNC_IMPL(__imp__sub_831FCC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCC40"))) PPC_WEAK_FUNC(sub_831FCC40);
PPC_FUNC_IMPL(__imp__sub_831FCC40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-30076(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30076);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29988, ctx.r11.u16);
	// ble cr6,0x831fcc60
	if (!cr6.gt) goto loc_831FCC60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29988, ctx.r11.u16);
loc_831FCC60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27648
	ctx.r3.s64 = ctx.r11.s64 + -27648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCC6C"))) PPC_WEAK_FUNC(sub_831FCC6C);
PPC_FUNC_IMPL(__imp__sub_831FCC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCC70"))) PPC_WEAK_FUNC(sub_831FCC70);
PPC_FUNC_IMPL(__imp__sub_831FCC70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27640
	ctx.r3.s64 = ctx.r11.s64 + -27640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCC7C"))) PPC_WEAK_FUNC(sub_831FCC7C);
PPC_FUNC_IMPL(__imp__sub_831FCC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCC80"))) PPC_WEAK_FUNC(sub_831FCC80);
PPC_FUNC_IMPL(__imp__sub_831FCC80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29976(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29976);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3500, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FCC9C"))) PPC_WEAK_FUNC(sub_831FCC9C);
PPC_FUNC_IMPL(__imp__sub_831FCC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCCA0"))) PPC_WEAK_FUNC(sub_831FCCA0);
PPC_FUNC_IMPL(__imp__sub_831FCCA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3504
	ctx.r7.s64 = ctx.r8.s64 + -3504;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3504(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3504);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3504(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3504, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FCCC8"))) PPC_WEAK_FUNC(sub_831FCCC8);
PPC_FUNC_IMPL(__imp__sub_831FCCC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3496
	ctx.r7.s64 = ctx.r8.s64 + -3496;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3496(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3496);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3496(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3496, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FCCF0"))) PPC_WEAK_FUNC(sub_831FCCF0);
PPC_FUNC_IMPL(__imp__sub_831FCCF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27632
	ctx.r3.s64 = ctx.r11.s64 + -27632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCCFC"))) PPC_WEAK_FUNC(sub_831FCCFC);
PPC_FUNC_IMPL(__imp__sub_831FCCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCD00"))) PPC_WEAK_FUNC(sub_831FCD00);
PPC_FUNC_IMPL(__imp__sub_831FCD00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27624
	ctx.r3.s64 = ctx.r11.s64 + -27624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCD0C"))) PPC_WEAK_FUNC(sub_831FCD0C);
PPC_FUNC_IMPL(__imp__sub_831FCD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCD10"))) PPC_WEAK_FUNC(sub_831FCD10);
PPC_FUNC_IMPL(__imp__sub_831FCD10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29800, ctx.r11.u16);
	// ble cr6,0x831fcd30
	if (!cr6.gt) goto loc_831FCD30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29800, ctx.r11.u16);
loc_831FCD30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27616
	ctx.r3.s64 = ctx.r11.s64 + -27616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCD3C"))) PPC_WEAK_FUNC(sub_831FCD3C);
PPC_FUNC_IMPL(__imp__sub_831FCD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCD40"))) PPC_WEAK_FUNC(sub_831FCD40);
PPC_FUNC_IMPL(__imp__sub_831FCD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29792, ctx.r11.u16);
	// ble cr6,0x831fcd60
	if (!cr6.gt) goto loc_831FCD60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29792, ctx.r11.u16);
loc_831FCD60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27608
	ctx.r3.s64 = ctx.r11.s64 + -27608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCD6C"))) PPC_WEAK_FUNC(sub_831FCD6C);
PPC_FUNC_IMPL(__imp__sub_831FCD6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCD70"))) PPC_WEAK_FUNC(sub_831FCD70);
PPC_FUNC_IMPL(__imp__sub_831FCD70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29784, ctx.r11.u16);
	// ble cr6,0x831fcd90
	if (!cr6.gt) goto loc_831FCD90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29784, ctx.r11.u16);
loc_831FCD90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27600
	ctx.r3.s64 = ctx.r11.s64 + -27600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCD9C"))) PPC_WEAK_FUNC(sub_831FCD9C);
PPC_FUNC_IMPL(__imp__sub_831FCD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCDA0"))) PPC_WEAK_FUNC(sub_831FCDA0);
PPC_FUNC_IMPL(__imp__sub_831FCDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29776, ctx.r11.u16);
	// ble cr6,0x831fcdc0
	if (!cr6.gt) goto loc_831FCDC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29776, ctx.r11.u16);
loc_831FCDC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27592
	ctx.r3.s64 = ctx.r11.s64 + -27592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCDCC"))) PPC_WEAK_FUNC(sub_831FCDCC);
PPC_FUNC_IMPL(__imp__sub_831FCDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCDD0"))) PPC_WEAK_FUNC(sub_831FCDD0);
PPC_FUNC_IMPL(__imp__sub_831FCDD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29768, ctx.r11.u16);
	// ble cr6,0x831fcdf0
	if (!cr6.gt) goto loc_831FCDF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29768, ctx.r11.u16);
loc_831FCDF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27584
	ctx.r3.s64 = ctx.r11.s64 + -27584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCDFC"))) PPC_WEAK_FUNC(sub_831FCDFC);
PPC_FUNC_IMPL(__imp__sub_831FCDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCE00"))) PPC_WEAK_FUNC(sub_831FCE00);
PPC_FUNC_IMPL(__imp__sub_831FCE00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29760, ctx.r11.u16);
	// ble cr6,0x831fce20
	if (!cr6.gt) goto loc_831FCE20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29760, ctx.r11.u16);
loc_831FCE20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27576
	ctx.r3.s64 = ctx.r11.s64 + -27576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCE2C"))) PPC_WEAK_FUNC(sub_831FCE2C);
PPC_FUNC_IMPL(__imp__sub_831FCE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCE30"))) PPC_WEAK_FUNC(sub_831FCE30);
PPC_FUNC_IMPL(__imp__sub_831FCE30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29752, ctx.r11.u16);
	// ble cr6,0x831fce50
	if (!cr6.gt) goto loc_831FCE50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29752, ctx.r11.u16);
loc_831FCE50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27568
	ctx.r3.s64 = ctx.r11.s64 + -27568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCE5C"))) PPC_WEAK_FUNC(sub_831FCE5C);
PPC_FUNC_IMPL(__imp__sub_831FCE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCE60"))) PPC_WEAK_FUNC(sub_831FCE60);
PPC_FUNC_IMPL(__imp__sub_831FCE60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29744, ctx.r11.u16);
	// ble cr6,0x831fce80
	if (!cr6.gt) goto loc_831FCE80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29744, ctx.r11.u16);
loc_831FCE80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27560
	ctx.r3.s64 = ctx.r11.s64 + -27560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCE8C"))) PPC_WEAK_FUNC(sub_831FCE8C);
PPC_FUNC_IMPL(__imp__sub_831FCE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCE90"))) PPC_WEAK_FUNC(sub_831FCE90);
PPC_FUNC_IMPL(__imp__sub_831FCE90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29736, ctx.r11.u16);
	// ble cr6,0x831fceb0
	if (!cr6.gt) goto loc_831FCEB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29736, ctx.r11.u16);
loc_831FCEB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27552
	ctx.r3.s64 = ctx.r11.s64 + -27552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCEBC"))) PPC_WEAK_FUNC(sub_831FCEBC);
PPC_FUNC_IMPL(__imp__sub_831FCEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCEC0"))) PPC_WEAK_FUNC(sub_831FCEC0);
PPC_FUNC_IMPL(__imp__sub_831FCEC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29728, ctx.r11.u16);
	// ble cr6,0x831fcee0
	if (!cr6.gt) goto loc_831FCEE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29728, ctx.r11.u16);
loc_831FCEE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27544
	ctx.r3.s64 = ctx.r11.s64 + -27544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCEEC"))) PPC_WEAK_FUNC(sub_831FCEEC);
PPC_FUNC_IMPL(__imp__sub_831FCEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCEF0"))) PPC_WEAK_FUNC(sub_831FCEF0);
PPC_FUNC_IMPL(__imp__sub_831FCEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29720, ctx.r11.u16);
	// ble cr6,0x831fcf10
	if (!cr6.gt) goto loc_831FCF10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29720, ctx.r11.u16);
loc_831FCF10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27536
	ctx.r3.s64 = ctx.r11.s64 + -27536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCF1C"))) PPC_WEAK_FUNC(sub_831FCF1C);
PPC_FUNC_IMPL(__imp__sub_831FCF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCF20"))) PPC_WEAK_FUNC(sub_831FCF20);
PPC_FUNC_IMPL(__imp__sub_831FCF20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27528
	ctx.r3.s64 = ctx.r11.s64 + -27528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCF2C"))) PPC_WEAK_FUNC(sub_831FCF2C);
PPC_FUNC_IMPL(__imp__sub_831FCF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCF30"))) PPC_WEAK_FUNC(sub_831FCF30);
PPC_FUNC_IMPL(__imp__sub_831FCF30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29708(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29708);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3460, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FCF4C"))) PPC_WEAK_FUNC(sub_831FCF4C);
PPC_FUNC_IMPL(__imp__sub_831FCF4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCF50"))) PPC_WEAK_FUNC(sub_831FCF50);
PPC_FUNC_IMPL(__imp__sub_831FCF50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,-3456
	ctx.r3.s64 = ctx.r11.s64 + -3456;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FCF64"))) PPC_WEAK_FUNC(sub_831FCF64);
PPC_FUNC_IMPL(__imp__sub_831FCF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCF68"))) PPC_WEAK_FUNC(sub_831FCF68);
PPC_FUNC_IMPL(__imp__sub_831FCF68) {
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
	// addi r31,r11,-3492
	ctx.r31.s64 = ctx.r11.s64 + -3492;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831FCF90;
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

__attribute__((alias("__imp__sub_831FCFAC"))) PPC_WEAK_FUNC(sub_831FCFAC);
PPC_FUNC_IMPL(__imp__sub_831FCFAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCFB0"))) PPC_WEAK_FUNC(sub_831FCFB0);
PPC_FUNC_IMPL(__imp__sub_831FCFB0) {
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
	// addi r3,r11,-3480
	ctx.r3.s64 = ctx.r11.s64 + -3480;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x831FCFD0;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27520
	ctx.r3.s64 = ctx.r11.s64 + -27520;
	// bl 0x82a10528
	ctx.lr = 0x831FCFDC;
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

__attribute__((alias("__imp__sub_831FCFEC"))) PPC_WEAK_FUNC(sub_831FCFEC);
PPC_FUNC_IMPL(__imp__sub_831FCFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FCFF0"))) PPC_WEAK_FUNC(sub_831FCFF0);
PPC_FUNC_IMPL(__imp__sub_831FCFF0) {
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
	// addi r3,r11,-3448
	ctx.r3.s64 = ctx.r11.s64 + -3448;
	// bl 0x82fc8220
	ctx.lr = 0x831FD008;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27504
	ctx.r3.s64 = ctx.r11.s64 + -27504;
	// bl 0x82a10528
	ctx.lr = 0x831FD014;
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

__attribute__((alias("__imp__sub_831FD024"))) PPC_WEAK_FUNC(sub_831FD024);
PPC_FUNC_IMPL(__imp__sub_831FD024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD028"))) PPC_WEAK_FUNC(sub_831FD028);
PPC_FUNC_IMPL(__imp__sub_831FD028) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27488
	ctx.r3.s64 = ctx.r11.s64 + -27488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD034"))) PPC_WEAK_FUNC(sub_831FD034);
PPC_FUNC_IMPL(__imp__sub_831FD034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD038"))) PPC_WEAK_FUNC(sub_831FD038);
PPC_FUNC_IMPL(__imp__sub_831FD038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29660, ctx.r11.u16);
	// ble cr6,0x831fd058
	if (!cr6.gt) goto loc_831FD058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29660, ctx.r11.u16);
loc_831FD058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27480
	ctx.r3.s64 = ctx.r11.s64 + -27480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD064"))) PPC_WEAK_FUNC(sub_831FD064);
PPC_FUNC_IMPL(__imp__sub_831FD064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD068"))) PPC_WEAK_FUNC(sub_831FD068);
PPC_FUNC_IMPL(__imp__sub_831FD068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29652, ctx.r11.u16);
	// ble cr6,0x831fd088
	if (!cr6.gt) goto loc_831FD088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29652, ctx.r11.u16);
loc_831FD088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27472
	ctx.r3.s64 = ctx.r11.s64 + -27472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD094"))) PPC_WEAK_FUNC(sub_831FD094);
PPC_FUNC_IMPL(__imp__sub_831FD094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD098"))) PPC_WEAK_FUNC(sub_831FD098);
PPC_FUNC_IMPL(__imp__sub_831FD098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29644, ctx.r11.u16);
	// ble cr6,0x831fd0b8
	if (!cr6.gt) goto loc_831FD0B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29644, ctx.r11.u16);
loc_831FD0B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27464
	ctx.r3.s64 = ctx.r11.s64 + -27464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD0C4"))) PPC_WEAK_FUNC(sub_831FD0C4);
PPC_FUNC_IMPL(__imp__sub_831FD0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD0C8"))) PPC_WEAK_FUNC(sub_831FD0C8);
PPC_FUNC_IMPL(__imp__sub_831FD0C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29636, ctx.r11.u16);
	// ble cr6,0x831fd0e8
	if (!cr6.gt) goto loc_831FD0E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29636, ctx.r11.u16);
loc_831FD0E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27456
	ctx.r3.s64 = ctx.r11.s64 + -27456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD0F4"))) PPC_WEAK_FUNC(sub_831FD0F4);
PPC_FUNC_IMPL(__imp__sub_831FD0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD0F8"))) PPC_WEAK_FUNC(sub_831FD0F8);
PPC_FUNC_IMPL(__imp__sub_831FD0F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29628, ctx.r11.u16);
	// ble cr6,0x831fd118
	if (!cr6.gt) goto loc_831FD118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29628, ctx.r11.u16);
loc_831FD118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27448
	ctx.r3.s64 = ctx.r11.s64 + -27448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD124"))) PPC_WEAK_FUNC(sub_831FD124);
PPC_FUNC_IMPL(__imp__sub_831FD124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD128"))) PPC_WEAK_FUNC(sub_831FD128);
PPC_FUNC_IMPL(__imp__sub_831FD128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29620, ctx.r11.u16);
	// ble cr6,0x831fd148
	if (!cr6.gt) goto loc_831FD148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29620, ctx.r11.u16);
loc_831FD148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27440
	ctx.r3.s64 = ctx.r11.s64 + -27440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD154"))) PPC_WEAK_FUNC(sub_831FD154);
PPC_FUNC_IMPL(__imp__sub_831FD154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD158"))) PPC_WEAK_FUNC(sub_831FD158);
PPC_FUNC_IMPL(__imp__sub_831FD158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29612, ctx.r11.u16);
	// ble cr6,0x831fd178
	if (!cr6.gt) goto loc_831FD178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29612, ctx.r11.u16);
loc_831FD178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27432
	ctx.r3.s64 = ctx.r11.s64 + -27432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD184"))) PPC_WEAK_FUNC(sub_831FD184);
PPC_FUNC_IMPL(__imp__sub_831FD184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD188"))) PPC_WEAK_FUNC(sub_831FD188);
PPC_FUNC_IMPL(__imp__sub_831FD188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29604, ctx.r11.u16);
	// ble cr6,0x831fd1a8
	if (!cr6.gt) goto loc_831FD1A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29604, ctx.r11.u16);
loc_831FD1A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27424
	ctx.r3.s64 = ctx.r11.s64 + -27424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD1B4"))) PPC_WEAK_FUNC(sub_831FD1B4);
PPC_FUNC_IMPL(__imp__sub_831FD1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD1B8"))) PPC_WEAK_FUNC(sub_831FD1B8);
PPC_FUNC_IMPL(__imp__sub_831FD1B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29596, ctx.r11.u16);
	// ble cr6,0x831fd1d8
	if (!cr6.gt) goto loc_831FD1D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29596, ctx.r11.u16);
loc_831FD1D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27416
	ctx.r3.s64 = ctx.r11.s64 + -27416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD1E4"))) PPC_WEAK_FUNC(sub_831FD1E4);
PPC_FUNC_IMPL(__imp__sub_831FD1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD1E8"))) PPC_WEAK_FUNC(sub_831FD1E8);
PPC_FUNC_IMPL(__imp__sub_831FD1E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29588, ctx.r11.u16);
	// ble cr6,0x831fd208
	if (!cr6.gt) goto loc_831FD208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29588, ctx.r11.u16);
loc_831FD208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27408
	ctx.r3.s64 = ctx.r11.s64 + -27408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD214"))) PPC_WEAK_FUNC(sub_831FD214);
PPC_FUNC_IMPL(__imp__sub_831FD214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD218"))) PPC_WEAK_FUNC(sub_831FD218);
PPC_FUNC_IMPL(__imp__sub_831FD218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29668);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29580, ctx.r11.u16);
	// ble cr6,0x831fd238
	if (!cr6.gt) goto loc_831FD238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29580, ctx.r11.u16);
loc_831FD238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27400
	ctx.r3.s64 = ctx.r11.s64 + -27400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD244"))) PPC_WEAK_FUNC(sub_831FD244);
PPC_FUNC_IMPL(__imp__sub_831FD244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD248"))) PPC_WEAK_FUNC(sub_831FD248);
PPC_FUNC_IMPL(__imp__sub_831FD248) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27392
	ctx.r3.s64 = ctx.r11.s64 + -27392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD254"))) PPC_WEAK_FUNC(sub_831FD254);
PPC_FUNC_IMPL(__imp__sub_831FD254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD258"))) PPC_WEAK_FUNC(sub_831FD258);
PPC_FUNC_IMPL(__imp__sub_831FD258) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29568);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3420, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FD274"))) PPC_WEAK_FUNC(sub_831FD274);
PPC_FUNC_IMPL(__imp__sub_831FD274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD278"))) PPC_WEAK_FUNC(sub_831FD278);
PPC_FUNC_IMPL(__imp__sub_831FD278) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3424
	ctx.r7.s64 = ctx.r8.s64 + -3424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3424(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3424);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3424(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3424, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FD2A0"))) PPC_WEAK_FUNC(sub_831FD2A0);
PPC_FUNC_IMPL(__imp__sub_831FD2A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27384
	ctx.r3.s64 = ctx.r11.s64 + -27384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD2AC"))) PPC_WEAK_FUNC(sub_831FD2AC);
PPC_FUNC_IMPL(__imp__sub_831FD2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD2B0"))) PPC_WEAK_FUNC(sub_831FD2B0);
PPC_FUNC_IMPL(__imp__sub_831FD2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29524, ctx.r11.u16);
	// ble cr6,0x831fd2d0
	if (!cr6.gt) goto loc_831FD2D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29524, ctx.r11.u16);
loc_831FD2D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27376
	ctx.r3.s64 = ctx.r11.s64 + -27376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD2DC"))) PPC_WEAK_FUNC(sub_831FD2DC);
PPC_FUNC_IMPL(__imp__sub_831FD2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD2E0"))) PPC_WEAK_FUNC(sub_831FD2E0);
PPC_FUNC_IMPL(__imp__sub_831FD2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29516, ctx.r11.u16);
	// ble cr6,0x831fd300
	if (!cr6.gt) goto loc_831FD300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29516, ctx.r11.u16);
loc_831FD300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27368
	ctx.r3.s64 = ctx.r11.s64 + -27368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD30C"))) PPC_WEAK_FUNC(sub_831FD30C);
PPC_FUNC_IMPL(__imp__sub_831FD30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD310"))) PPC_WEAK_FUNC(sub_831FD310);
PPC_FUNC_IMPL(__imp__sub_831FD310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29508, ctx.r11.u16);
	// ble cr6,0x831fd330
	if (!cr6.gt) goto loc_831FD330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29508, ctx.r11.u16);
loc_831FD330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27360
	ctx.r3.s64 = ctx.r11.s64 + -27360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD33C"))) PPC_WEAK_FUNC(sub_831FD33C);
PPC_FUNC_IMPL(__imp__sub_831FD33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD340"))) PPC_WEAK_FUNC(sub_831FD340);
PPC_FUNC_IMPL(__imp__sub_831FD340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29500, ctx.r11.u16);
	// ble cr6,0x831fd360
	if (!cr6.gt) goto loc_831FD360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29500, ctx.r11.u16);
loc_831FD360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27352
	ctx.r3.s64 = ctx.r11.s64 + -27352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD36C"))) PPC_WEAK_FUNC(sub_831FD36C);
PPC_FUNC_IMPL(__imp__sub_831FD36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD370"))) PPC_WEAK_FUNC(sub_831FD370);
PPC_FUNC_IMPL(__imp__sub_831FD370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29492, ctx.r11.u16);
	// ble cr6,0x831fd390
	if (!cr6.gt) goto loc_831FD390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29492, ctx.r11.u16);
loc_831FD390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27344
	ctx.r3.s64 = ctx.r11.s64 + -27344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD39C"))) PPC_WEAK_FUNC(sub_831FD39C);
PPC_FUNC_IMPL(__imp__sub_831FD39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD3A0"))) PPC_WEAK_FUNC(sub_831FD3A0);
PPC_FUNC_IMPL(__imp__sub_831FD3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29484, ctx.r11.u16);
	// ble cr6,0x831fd3c0
	if (!cr6.gt) goto loc_831FD3C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29484, ctx.r11.u16);
loc_831FD3C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27336
	ctx.r3.s64 = ctx.r11.s64 + -27336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD3CC"))) PPC_WEAK_FUNC(sub_831FD3CC);
PPC_FUNC_IMPL(__imp__sub_831FD3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD3D0"))) PPC_WEAK_FUNC(sub_831FD3D0);
PPC_FUNC_IMPL(__imp__sub_831FD3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29476, ctx.r11.u16);
	// ble cr6,0x831fd3f0
	if (!cr6.gt) goto loc_831FD3F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29476, ctx.r11.u16);
loc_831FD3F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27328
	ctx.r3.s64 = ctx.r11.s64 + -27328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD3FC"))) PPC_WEAK_FUNC(sub_831FD3FC);
PPC_FUNC_IMPL(__imp__sub_831FD3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD400"))) PPC_WEAK_FUNC(sub_831FD400);
PPC_FUNC_IMPL(__imp__sub_831FD400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29468, ctx.r11.u16);
	// ble cr6,0x831fd420
	if (!cr6.gt) goto loc_831FD420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29468, ctx.r11.u16);
loc_831FD420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27320
	ctx.r3.s64 = ctx.r11.s64 + -27320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD42C"))) PPC_WEAK_FUNC(sub_831FD42C);
PPC_FUNC_IMPL(__imp__sub_831FD42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD430"))) PPC_WEAK_FUNC(sub_831FD430);
PPC_FUNC_IMPL(__imp__sub_831FD430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29460, ctx.r11.u16);
	// ble cr6,0x831fd450
	if (!cr6.gt) goto loc_831FD450;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29460, ctx.r11.u16);
loc_831FD450:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27312
	ctx.r3.s64 = ctx.r11.s64 + -27312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD45C"))) PPC_WEAK_FUNC(sub_831FD45C);
PPC_FUNC_IMPL(__imp__sub_831FD45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD460"))) PPC_WEAK_FUNC(sub_831FD460);
PPC_FUNC_IMPL(__imp__sub_831FD460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29452, ctx.r11.u16);
	// ble cr6,0x831fd480
	if (!cr6.gt) goto loc_831FD480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29452, ctx.r11.u16);
loc_831FD480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27304
	ctx.r3.s64 = ctx.r11.s64 + -27304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD48C"))) PPC_WEAK_FUNC(sub_831FD48C);
PPC_FUNC_IMPL(__imp__sub_831FD48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD490"))) PPC_WEAK_FUNC(sub_831FD490);
PPC_FUNC_IMPL(__imp__sub_831FD490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29532);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29444, ctx.r11.u16);
	// ble cr6,0x831fd4b0
	if (!cr6.gt) goto loc_831FD4B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29444, ctx.r11.u16);
loc_831FD4B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27296
	ctx.r3.s64 = ctx.r11.s64 + -27296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD4BC"))) PPC_WEAK_FUNC(sub_831FD4BC);
PPC_FUNC_IMPL(__imp__sub_831FD4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD4C0"))) PPC_WEAK_FUNC(sub_831FD4C0);
PPC_FUNC_IMPL(__imp__sub_831FD4C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27288
	ctx.r3.s64 = ctx.r11.s64 + -27288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD4CC"))) PPC_WEAK_FUNC(sub_831FD4CC);
PPC_FUNC_IMPL(__imp__sub_831FD4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD4D0"))) PPC_WEAK_FUNC(sub_831FD4D0);
PPC_FUNC_IMPL(__imp__sub_831FD4D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29432);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3412, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FD4EC"))) PPC_WEAK_FUNC(sub_831FD4EC);
PPC_FUNC_IMPL(__imp__sub_831FD4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD4F0"))) PPC_WEAK_FUNC(sub_831FD4F0);
PPC_FUNC_IMPL(__imp__sub_831FD4F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3416
	ctx.r7.s64 = ctx.r8.s64 + -3416;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3416(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3416);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3416(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3416, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FD518"))) PPC_WEAK_FUNC(sub_831FD518);
PPC_FUNC_IMPL(__imp__sub_831FD518) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27280
	ctx.r3.s64 = ctx.r11.s64 + -27280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD524"))) PPC_WEAK_FUNC(sub_831FD524);
PPC_FUNC_IMPL(__imp__sub_831FD524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD528"))) PPC_WEAK_FUNC(sub_831FD528);
PPC_FUNC_IMPL(__imp__sub_831FD528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29388, ctx.r11.u16);
	// ble cr6,0x831fd548
	if (!cr6.gt) goto loc_831FD548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29388, ctx.r11.u16);
loc_831FD548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27272
	ctx.r3.s64 = ctx.r11.s64 + -27272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD554"))) PPC_WEAK_FUNC(sub_831FD554);
PPC_FUNC_IMPL(__imp__sub_831FD554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD558"))) PPC_WEAK_FUNC(sub_831FD558);
PPC_FUNC_IMPL(__imp__sub_831FD558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29380, ctx.r11.u16);
	// ble cr6,0x831fd578
	if (!cr6.gt) goto loc_831FD578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29380, ctx.r11.u16);
loc_831FD578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27264
	ctx.r3.s64 = ctx.r11.s64 + -27264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD584"))) PPC_WEAK_FUNC(sub_831FD584);
PPC_FUNC_IMPL(__imp__sub_831FD584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD588"))) PPC_WEAK_FUNC(sub_831FD588);
PPC_FUNC_IMPL(__imp__sub_831FD588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29372, ctx.r11.u16);
	// ble cr6,0x831fd5a8
	if (!cr6.gt) goto loc_831FD5A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29372, ctx.r11.u16);
loc_831FD5A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27256
	ctx.r3.s64 = ctx.r11.s64 + -27256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD5B4"))) PPC_WEAK_FUNC(sub_831FD5B4);
PPC_FUNC_IMPL(__imp__sub_831FD5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD5B8"))) PPC_WEAK_FUNC(sub_831FD5B8);
PPC_FUNC_IMPL(__imp__sub_831FD5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29364, ctx.r11.u16);
	// ble cr6,0x831fd5d8
	if (!cr6.gt) goto loc_831FD5D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29364, ctx.r11.u16);
loc_831FD5D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27248
	ctx.r3.s64 = ctx.r11.s64 + -27248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD5E4"))) PPC_WEAK_FUNC(sub_831FD5E4);
PPC_FUNC_IMPL(__imp__sub_831FD5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD5E8"))) PPC_WEAK_FUNC(sub_831FD5E8);
PPC_FUNC_IMPL(__imp__sub_831FD5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29356, ctx.r11.u16);
	// ble cr6,0x831fd608
	if (!cr6.gt) goto loc_831FD608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29356, ctx.r11.u16);
loc_831FD608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27240
	ctx.r3.s64 = ctx.r11.s64 + -27240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD614"))) PPC_WEAK_FUNC(sub_831FD614);
PPC_FUNC_IMPL(__imp__sub_831FD614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD618"))) PPC_WEAK_FUNC(sub_831FD618);
PPC_FUNC_IMPL(__imp__sub_831FD618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29348, ctx.r11.u16);
	// ble cr6,0x831fd638
	if (!cr6.gt) goto loc_831FD638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29348, ctx.r11.u16);
loc_831FD638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27232
	ctx.r3.s64 = ctx.r11.s64 + -27232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD644"))) PPC_WEAK_FUNC(sub_831FD644);
PPC_FUNC_IMPL(__imp__sub_831FD644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD648"))) PPC_WEAK_FUNC(sub_831FD648);
PPC_FUNC_IMPL(__imp__sub_831FD648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29340, ctx.r11.u16);
	// ble cr6,0x831fd668
	if (!cr6.gt) goto loc_831FD668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29340, ctx.r11.u16);
loc_831FD668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27224
	ctx.r3.s64 = ctx.r11.s64 + -27224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD674"))) PPC_WEAK_FUNC(sub_831FD674);
PPC_FUNC_IMPL(__imp__sub_831FD674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD678"))) PPC_WEAK_FUNC(sub_831FD678);
PPC_FUNC_IMPL(__imp__sub_831FD678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29332, ctx.r11.u16);
	// ble cr6,0x831fd698
	if (!cr6.gt) goto loc_831FD698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29332, ctx.r11.u16);
loc_831FD698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27216
	ctx.r3.s64 = ctx.r11.s64 + -27216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD6A4"))) PPC_WEAK_FUNC(sub_831FD6A4);
PPC_FUNC_IMPL(__imp__sub_831FD6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD6A8"))) PPC_WEAK_FUNC(sub_831FD6A8);
PPC_FUNC_IMPL(__imp__sub_831FD6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29324, ctx.r11.u16);
	// ble cr6,0x831fd6c8
	if (!cr6.gt) goto loc_831FD6C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29324, ctx.r11.u16);
loc_831FD6C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27208
	ctx.r3.s64 = ctx.r11.s64 + -27208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD6D4"))) PPC_WEAK_FUNC(sub_831FD6D4);
PPC_FUNC_IMPL(__imp__sub_831FD6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD6D8"))) PPC_WEAK_FUNC(sub_831FD6D8);
PPC_FUNC_IMPL(__imp__sub_831FD6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29316, ctx.r11.u16);
	// ble cr6,0x831fd6f8
	if (!cr6.gt) goto loc_831FD6F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29316, ctx.r11.u16);
loc_831FD6F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27200
	ctx.r3.s64 = ctx.r11.s64 + -27200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD704"))) PPC_WEAK_FUNC(sub_831FD704);
PPC_FUNC_IMPL(__imp__sub_831FD704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD708"))) PPC_WEAK_FUNC(sub_831FD708);
PPC_FUNC_IMPL(__imp__sub_831FD708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29396);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29308, ctx.r11.u16);
	// ble cr6,0x831fd728
	if (!cr6.gt) goto loc_831FD728;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29308, ctx.r11.u16);
loc_831FD728:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27192
	ctx.r3.s64 = ctx.r11.s64 + -27192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

