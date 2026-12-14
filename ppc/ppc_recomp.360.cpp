#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8323A1AC"))) PPC_WEAK_FUNC(sub_8323A1AC);
PPC_FUNC_IMPL(__imp__sub_8323A1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A1B0"))) PPC_WEAK_FUNC(sub_8323A1B0);
PPC_FUNC_IMPL(__imp__sub_8323A1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27332, ctx.r11.u16);
	// ble cr6,0x8323a1d0
	if (!cr6.gt) goto loc_8323A1D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27332(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27332, ctx.r11.u16);
loc_8323A1D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7856
	ctx.r3.s64 = ctx.r11.s64 + 7856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A1DC"))) PPC_WEAK_FUNC(sub_8323A1DC);
PPC_FUNC_IMPL(__imp__sub_8323A1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A1E0"))) PPC_WEAK_FUNC(sub_8323A1E0);
PPC_FUNC_IMPL(__imp__sub_8323A1E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27340, ctx.r11.u16);
	// ble cr6,0x8323a200
	if (!cr6.gt) goto loc_8323A200;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27340(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27340, ctx.r11.u16);
loc_8323A200:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7864
	ctx.r3.s64 = ctx.r11.s64 + 7864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A20C"))) PPC_WEAK_FUNC(sub_8323A20C);
PPC_FUNC_IMPL(__imp__sub_8323A20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A210"))) PPC_WEAK_FUNC(sub_8323A210);
PPC_FUNC_IMPL(__imp__sub_8323A210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27348, ctx.r11.u16);
	// ble cr6,0x8323a230
	if (!cr6.gt) goto loc_8323A230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27348, ctx.r11.u16);
loc_8323A230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7872
	ctx.r3.s64 = ctx.r11.s64 + 7872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A23C"))) PPC_WEAK_FUNC(sub_8323A23C);
PPC_FUNC_IMPL(__imp__sub_8323A23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A240"))) PPC_WEAK_FUNC(sub_8323A240);
PPC_FUNC_IMPL(__imp__sub_8323A240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27356, ctx.r11.u16);
	// ble cr6,0x8323a260
	if (!cr6.gt) goto loc_8323A260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27356, ctx.r11.u16);
loc_8323A260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7880
	ctx.r3.s64 = ctx.r11.s64 + 7880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A26C"))) PPC_WEAK_FUNC(sub_8323A26C);
PPC_FUNC_IMPL(__imp__sub_8323A26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A270"))) PPC_WEAK_FUNC(sub_8323A270);
PPC_FUNC_IMPL(__imp__sub_8323A270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27364, ctx.r11.u16);
	// ble cr6,0x8323a290
	if (!cr6.gt) goto loc_8323A290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27364, ctx.r11.u16);
loc_8323A290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7888
	ctx.r3.s64 = ctx.r11.s64 + 7888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A29C"))) PPC_WEAK_FUNC(sub_8323A29C);
PPC_FUNC_IMPL(__imp__sub_8323A29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A2A0"))) PPC_WEAK_FUNC(sub_8323A2A0);
PPC_FUNC_IMPL(__imp__sub_8323A2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27372, ctx.r11.u16);
	// ble cr6,0x8323a2c0
	if (!cr6.gt) goto loc_8323A2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27372, ctx.r11.u16);
loc_8323A2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7896
	ctx.r3.s64 = ctx.r11.s64 + 7896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A2CC"))) PPC_WEAK_FUNC(sub_8323A2CC);
PPC_FUNC_IMPL(__imp__sub_8323A2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A2D0"))) PPC_WEAK_FUNC(sub_8323A2D0);
PPC_FUNC_IMPL(__imp__sub_8323A2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27380, ctx.r11.u16);
	// ble cr6,0x8323a2f0
	if (!cr6.gt) goto loc_8323A2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27380, ctx.r11.u16);
loc_8323A2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7904
	ctx.r3.s64 = ctx.r11.s64 + 7904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A2FC"))) PPC_WEAK_FUNC(sub_8323A2FC);
PPC_FUNC_IMPL(__imp__sub_8323A2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A300"))) PPC_WEAK_FUNC(sub_8323A300);
PPC_FUNC_IMPL(__imp__sub_8323A300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27300(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27300);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27388, ctx.r11.u16);
	// ble cr6,0x8323a320
	if (!cr6.gt) goto loc_8323A320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27388, ctx.r11.u16);
loc_8323A320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7912
	ctx.r3.s64 = ctx.r11.s64 + 7912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A32C"))) PPC_WEAK_FUNC(sub_8323A32C);
PPC_FUNC_IMPL(__imp__sub_8323A32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A330"))) PPC_WEAK_FUNC(sub_8323A330);
PPC_FUNC_IMPL(__imp__sub_8323A330) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7920
	ctx.r3.s64 = ctx.r11.s64 + 7920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A33C"))) PPC_WEAK_FUNC(sub_8323A33C);
PPC_FUNC_IMPL(__imp__sub_8323A33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A340"))) PPC_WEAK_FUNC(sub_8323A340);
PPC_FUNC_IMPL(__imp__sub_8323A340) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,27400(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27400);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20284, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A35C"))) PPC_WEAK_FUNC(sub_8323A35C);
PPC_FUNC_IMPL(__imp__sub_8323A35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A360"))) PPC_WEAK_FUNC(sub_8323A360);
PPC_FUNC_IMPL(__imp__sub_8323A360) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7928
	ctx.r3.s64 = ctx.r11.s64 + 7928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A36C"))) PPC_WEAK_FUNC(sub_8323A36C);
PPC_FUNC_IMPL(__imp__sub_8323A36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A370"))) PPC_WEAK_FUNC(sub_8323A370);
PPC_FUNC_IMPL(__imp__sub_8323A370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27444, ctx.r11.u16);
	// ble cr6,0x8323a390
	if (!cr6.gt) goto loc_8323A390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27444, ctx.r11.u16);
loc_8323A390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7936
	ctx.r3.s64 = ctx.r11.s64 + 7936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A39C"))) PPC_WEAK_FUNC(sub_8323A39C);
PPC_FUNC_IMPL(__imp__sub_8323A39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A3A0"))) PPC_WEAK_FUNC(sub_8323A3A0);
PPC_FUNC_IMPL(__imp__sub_8323A3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27452, ctx.r11.u16);
	// ble cr6,0x8323a3c0
	if (!cr6.gt) goto loc_8323A3C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27452, ctx.r11.u16);
loc_8323A3C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7944
	ctx.r3.s64 = ctx.r11.s64 + 7944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A3CC"))) PPC_WEAK_FUNC(sub_8323A3CC);
PPC_FUNC_IMPL(__imp__sub_8323A3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A3D0"))) PPC_WEAK_FUNC(sub_8323A3D0);
PPC_FUNC_IMPL(__imp__sub_8323A3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27460, ctx.r11.u16);
	// ble cr6,0x8323a3f0
	if (!cr6.gt) goto loc_8323A3F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27460(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27460, ctx.r11.u16);
loc_8323A3F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7952
	ctx.r3.s64 = ctx.r11.s64 + 7952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A3FC"))) PPC_WEAK_FUNC(sub_8323A3FC);
PPC_FUNC_IMPL(__imp__sub_8323A3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A400"))) PPC_WEAK_FUNC(sub_8323A400);
PPC_FUNC_IMPL(__imp__sub_8323A400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27468, ctx.r11.u16);
	// ble cr6,0x8323a420
	if (!cr6.gt) goto loc_8323A420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27468, ctx.r11.u16);
loc_8323A420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7960
	ctx.r3.s64 = ctx.r11.s64 + 7960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A42C"))) PPC_WEAK_FUNC(sub_8323A42C);
PPC_FUNC_IMPL(__imp__sub_8323A42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A430"))) PPC_WEAK_FUNC(sub_8323A430);
PPC_FUNC_IMPL(__imp__sub_8323A430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27476, ctx.r11.u16);
	// ble cr6,0x8323a450
	if (!cr6.gt) goto loc_8323A450;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27476, ctx.r11.u16);
loc_8323A450:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7968
	ctx.r3.s64 = ctx.r11.s64 + 7968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A45C"))) PPC_WEAK_FUNC(sub_8323A45C);
PPC_FUNC_IMPL(__imp__sub_8323A45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A460"))) PPC_WEAK_FUNC(sub_8323A460);
PPC_FUNC_IMPL(__imp__sub_8323A460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27484, ctx.r11.u16);
	// ble cr6,0x8323a480
	if (!cr6.gt) goto loc_8323A480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27484, ctx.r11.u16);
loc_8323A480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7976
	ctx.r3.s64 = ctx.r11.s64 + 7976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A48C"))) PPC_WEAK_FUNC(sub_8323A48C);
PPC_FUNC_IMPL(__imp__sub_8323A48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A490"))) PPC_WEAK_FUNC(sub_8323A490);
PPC_FUNC_IMPL(__imp__sub_8323A490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27492, ctx.r11.u16);
	// ble cr6,0x8323a4b0
	if (!cr6.gt) goto loc_8323A4B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27492, ctx.r11.u16);
loc_8323A4B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7984
	ctx.r3.s64 = ctx.r11.s64 + 7984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A4BC"))) PPC_WEAK_FUNC(sub_8323A4BC);
PPC_FUNC_IMPL(__imp__sub_8323A4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A4C0"))) PPC_WEAK_FUNC(sub_8323A4C0);
PPC_FUNC_IMPL(__imp__sub_8323A4C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27500, ctx.r11.u16);
	// ble cr6,0x8323a4e0
	if (!cr6.gt) goto loc_8323A4E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27500, ctx.r11.u16);
loc_8323A4E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,7992
	ctx.r3.s64 = ctx.r11.s64 + 7992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A4EC"))) PPC_WEAK_FUNC(sub_8323A4EC);
PPC_FUNC_IMPL(__imp__sub_8323A4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A4F0"))) PPC_WEAK_FUNC(sub_8323A4F0);
PPC_FUNC_IMPL(__imp__sub_8323A4F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27508, ctx.r11.u16);
	// ble cr6,0x8323a510
	if (!cr6.gt) goto loc_8323A510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27508, ctx.r11.u16);
loc_8323A510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8000
	ctx.r3.s64 = ctx.r11.s64 + 8000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A51C"))) PPC_WEAK_FUNC(sub_8323A51C);
PPC_FUNC_IMPL(__imp__sub_8323A51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A520"))) PPC_WEAK_FUNC(sub_8323A520);
PPC_FUNC_IMPL(__imp__sub_8323A520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27516, ctx.r11.u16);
	// ble cr6,0x8323a540
	if (!cr6.gt) goto loc_8323A540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27516, ctx.r11.u16);
loc_8323A540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8008
	ctx.r3.s64 = ctx.r11.s64 + 8008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A54C"))) PPC_WEAK_FUNC(sub_8323A54C);
PPC_FUNC_IMPL(__imp__sub_8323A54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A550"))) PPC_WEAK_FUNC(sub_8323A550);
PPC_FUNC_IMPL(__imp__sub_8323A550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27436);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27524, ctx.r11.u16);
	// ble cr6,0x8323a570
	if (!cr6.gt) goto loc_8323A570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27524, ctx.r11.u16);
loc_8323A570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8016
	ctx.r3.s64 = ctx.r11.s64 + 8016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A57C"))) PPC_WEAK_FUNC(sub_8323A57C);
PPC_FUNC_IMPL(__imp__sub_8323A57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A580"))) PPC_WEAK_FUNC(sub_8323A580);
PPC_FUNC_IMPL(__imp__sub_8323A580) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8024
	ctx.r3.s64 = ctx.r11.s64 + 8024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A58C"))) PPC_WEAK_FUNC(sub_8323A58C);
PPC_FUNC_IMPL(__imp__sub_8323A58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A590"))) PPC_WEAK_FUNC(sub_8323A590);
PPC_FUNC_IMPL(__imp__sub_8323A590) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,27536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27536);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20292, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A5AC"))) PPC_WEAK_FUNC(sub_8323A5AC);
PPC_FUNC_IMPL(__imp__sub_8323A5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A5B0"))) PPC_WEAK_FUNC(sub_8323A5B0);
PPC_FUNC_IMPL(__imp__sub_8323A5B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20288
	ctx.r7.s64 = ctx.r8.s64 + 20288;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20288(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20288);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20288(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20288, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A5D8"))) PPC_WEAK_FUNC(sub_8323A5D8);
PPC_FUNC_IMPL(__imp__sub_8323A5D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8032
	ctx.r3.s64 = ctx.r11.s64 + 8032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A5E4"))) PPC_WEAK_FUNC(sub_8323A5E4);
PPC_FUNC_IMPL(__imp__sub_8323A5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A5E8"))) PPC_WEAK_FUNC(sub_8323A5E8);
PPC_FUNC_IMPL(__imp__sub_8323A5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27604, ctx.r11.u16);
	// ble cr6,0x8323a608
	if (!cr6.gt) goto loc_8323A608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27604, ctx.r11.u16);
loc_8323A608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8040
	ctx.r3.s64 = ctx.r11.s64 + 8040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A614"))) PPC_WEAK_FUNC(sub_8323A614);
PPC_FUNC_IMPL(__imp__sub_8323A614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A618"))) PPC_WEAK_FUNC(sub_8323A618);
PPC_FUNC_IMPL(__imp__sub_8323A618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27612, ctx.r11.u16);
	// ble cr6,0x8323a638
	if (!cr6.gt) goto loc_8323A638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27612, ctx.r11.u16);
loc_8323A638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8048
	ctx.r3.s64 = ctx.r11.s64 + 8048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A644"))) PPC_WEAK_FUNC(sub_8323A644);
PPC_FUNC_IMPL(__imp__sub_8323A644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A648"))) PPC_WEAK_FUNC(sub_8323A648);
PPC_FUNC_IMPL(__imp__sub_8323A648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27620, ctx.r11.u16);
	// ble cr6,0x8323a668
	if (!cr6.gt) goto loc_8323A668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27620, ctx.r11.u16);
loc_8323A668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8056
	ctx.r3.s64 = ctx.r11.s64 + 8056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A674"))) PPC_WEAK_FUNC(sub_8323A674);
PPC_FUNC_IMPL(__imp__sub_8323A674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A678"))) PPC_WEAK_FUNC(sub_8323A678);
PPC_FUNC_IMPL(__imp__sub_8323A678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27628, ctx.r11.u16);
	// ble cr6,0x8323a698
	if (!cr6.gt) goto loc_8323A698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27628, ctx.r11.u16);
loc_8323A698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8064
	ctx.r3.s64 = ctx.r11.s64 + 8064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A6A4"))) PPC_WEAK_FUNC(sub_8323A6A4);
PPC_FUNC_IMPL(__imp__sub_8323A6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A6A8"))) PPC_WEAK_FUNC(sub_8323A6A8);
PPC_FUNC_IMPL(__imp__sub_8323A6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27636, ctx.r11.u16);
	// ble cr6,0x8323a6c8
	if (!cr6.gt) goto loc_8323A6C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27636, ctx.r11.u16);
loc_8323A6C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8072
	ctx.r3.s64 = ctx.r11.s64 + 8072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A6D4"))) PPC_WEAK_FUNC(sub_8323A6D4);
PPC_FUNC_IMPL(__imp__sub_8323A6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A6D8"))) PPC_WEAK_FUNC(sub_8323A6D8);
PPC_FUNC_IMPL(__imp__sub_8323A6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27644, ctx.r11.u16);
	// ble cr6,0x8323a6f8
	if (!cr6.gt) goto loc_8323A6F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27644, ctx.r11.u16);
loc_8323A6F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8080
	ctx.r3.s64 = ctx.r11.s64 + 8080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A704"))) PPC_WEAK_FUNC(sub_8323A704);
PPC_FUNC_IMPL(__imp__sub_8323A704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A708"))) PPC_WEAK_FUNC(sub_8323A708);
PPC_FUNC_IMPL(__imp__sub_8323A708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27652, ctx.r11.u16);
	// ble cr6,0x8323a728
	if (!cr6.gt) goto loc_8323A728;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27652, ctx.r11.u16);
loc_8323A728:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8088
	ctx.r3.s64 = ctx.r11.s64 + 8088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A734"))) PPC_WEAK_FUNC(sub_8323A734);
PPC_FUNC_IMPL(__imp__sub_8323A734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A738"))) PPC_WEAK_FUNC(sub_8323A738);
PPC_FUNC_IMPL(__imp__sub_8323A738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27660, ctx.r11.u16);
	// ble cr6,0x8323a758
	if (!cr6.gt) goto loc_8323A758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27660, ctx.r11.u16);
loc_8323A758:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8096
	ctx.r3.s64 = ctx.r11.s64 + 8096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A764"))) PPC_WEAK_FUNC(sub_8323A764);
PPC_FUNC_IMPL(__imp__sub_8323A764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A768"))) PPC_WEAK_FUNC(sub_8323A768);
PPC_FUNC_IMPL(__imp__sub_8323A768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27668, ctx.r11.u16);
	// ble cr6,0x8323a788
	if (!cr6.gt) goto loc_8323A788;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27668, ctx.r11.u16);
loc_8323A788:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8104
	ctx.r3.s64 = ctx.r11.s64 + 8104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A794"))) PPC_WEAK_FUNC(sub_8323A794);
PPC_FUNC_IMPL(__imp__sub_8323A794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A798"))) PPC_WEAK_FUNC(sub_8323A798);
PPC_FUNC_IMPL(__imp__sub_8323A798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27676, ctx.r11.u16);
	// ble cr6,0x8323a7b8
	if (!cr6.gt) goto loc_8323A7B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27676, ctx.r11.u16);
loc_8323A7B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8112
	ctx.r3.s64 = ctx.r11.s64 + 8112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A7C4"))) PPC_WEAK_FUNC(sub_8323A7C4);
PPC_FUNC_IMPL(__imp__sub_8323A7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A7C8"))) PPC_WEAK_FUNC(sub_8323A7C8);
PPC_FUNC_IMPL(__imp__sub_8323A7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27684, ctx.r11.u16);
	// ble cr6,0x8323a7e8
	if (!cr6.gt) goto loc_8323A7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27684, ctx.r11.u16);
loc_8323A7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8120
	ctx.r3.s64 = ctx.r11.s64 + 8120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A7F4"))) PPC_WEAK_FUNC(sub_8323A7F4);
PPC_FUNC_IMPL(__imp__sub_8323A7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A7F8"))) PPC_WEAK_FUNC(sub_8323A7F8);
PPC_FUNC_IMPL(__imp__sub_8323A7F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8128
	ctx.r3.s64 = ctx.r11.s64 + 8128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A804"))) PPC_WEAK_FUNC(sub_8323A804);
PPC_FUNC_IMPL(__imp__sub_8323A804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A808"))) PPC_WEAK_FUNC(sub_8323A808);
PPC_FUNC_IMPL(__imp__sub_8323A808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,27696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27696);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20312, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A824"))) PPC_WEAK_FUNC(sub_8323A824);
PPC_FUNC_IMPL(__imp__sub_8323A824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A828"))) PPC_WEAK_FUNC(sub_8323A828);
PPC_FUNC_IMPL(__imp__sub_8323A828) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20296
	ctx.r7.s64 = ctx.r8.s64 + 20296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A850"))) PPC_WEAK_FUNC(sub_8323A850);
PPC_FUNC_IMPL(__imp__sub_8323A850) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20316
	ctx.r3.s64 = ctx.r11.s64 + 20316;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A864"))) PPC_WEAK_FUNC(sub_8323A864);
PPC_FUNC_IMPL(__imp__sub_8323A864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A868"))) PPC_WEAK_FUNC(sub_8323A868);
PPC_FUNC_IMPL(__imp__sub_8323A868) {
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
	// addi r31,r11,20300
	ctx.r31.s64 = ctx.r11.s64 + 20300;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323A890;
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

__attribute__((alias("__imp__sub_8323A8AC"))) PPC_WEAK_FUNC(sub_8323A8AC);
PPC_FUNC_IMPL(__imp__sub_8323A8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A8B0"))) PPC_WEAK_FUNC(sub_8323A8B0);
PPC_FUNC_IMPL(__imp__sub_8323A8B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20324
	ctx.r7.s64 = ctx.r8.s64 + 20324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A8D8"))) PPC_WEAK_FUNC(sub_8323A8D8);
PPC_FUNC_IMPL(__imp__sub_8323A8D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8136
	ctx.r3.s64 = ctx.r11.s64 + 8136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A8E4"))) PPC_WEAK_FUNC(sub_8323A8E4);
PPC_FUNC_IMPL(__imp__sub_8323A8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A8E8"))) PPC_WEAK_FUNC(sub_8323A8E8);
PPC_FUNC_IMPL(__imp__sub_8323A8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27740, ctx.r11.u16);
	// ble cr6,0x8323a908
	if (!cr6.gt) goto loc_8323A908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27740, ctx.r11.u16);
loc_8323A908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8144
	ctx.r3.s64 = ctx.r11.s64 + 8144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A914"))) PPC_WEAK_FUNC(sub_8323A914);
PPC_FUNC_IMPL(__imp__sub_8323A914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A918"))) PPC_WEAK_FUNC(sub_8323A918);
PPC_FUNC_IMPL(__imp__sub_8323A918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27748, ctx.r11.u16);
	// ble cr6,0x8323a938
	if (!cr6.gt) goto loc_8323A938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27748, ctx.r11.u16);
loc_8323A938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8152
	ctx.r3.s64 = ctx.r11.s64 + 8152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A944"))) PPC_WEAK_FUNC(sub_8323A944);
PPC_FUNC_IMPL(__imp__sub_8323A944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A948"))) PPC_WEAK_FUNC(sub_8323A948);
PPC_FUNC_IMPL(__imp__sub_8323A948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27756(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27756, ctx.r11.u16);
	// ble cr6,0x8323a968
	if (!cr6.gt) goto loc_8323A968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27756(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27756, ctx.r11.u16);
loc_8323A968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8160
	ctx.r3.s64 = ctx.r11.s64 + 8160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A974"))) PPC_WEAK_FUNC(sub_8323A974);
PPC_FUNC_IMPL(__imp__sub_8323A974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A978"))) PPC_WEAK_FUNC(sub_8323A978);
PPC_FUNC_IMPL(__imp__sub_8323A978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27764, ctx.r11.u16);
	// ble cr6,0x8323a998
	if (!cr6.gt) goto loc_8323A998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27764, ctx.r11.u16);
loc_8323A998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8168
	ctx.r3.s64 = ctx.r11.s64 + 8168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A9A4"))) PPC_WEAK_FUNC(sub_8323A9A4);
PPC_FUNC_IMPL(__imp__sub_8323A9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A9A8"))) PPC_WEAK_FUNC(sub_8323A9A8);
PPC_FUNC_IMPL(__imp__sub_8323A9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27772, ctx.r11.u16);
	// ble cr6,0x8323a9c8
	if (!cr6.gt) goto loc_8323A9C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27772, ctx.r11.u16);
loc_8323A9C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8176
	ctx.r3.s64 = ctx.r11.s64 + 8176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A9D4"))) PPC_WEAK_FUNC(sub_8323A9D4);
PPC_FUNC_IMPL(__imp__sub_8323A9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A9D8"))) PPC_WEAK_FUNC(sub_8323A9D8);
PPC_FUNC_IMPL(__imp__sub_8323A9D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27780, ctx.r11.u16);
	// ble cr6,0x8323a9f8
	if (!cr6.gt) goto loc_8323A9F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27780, ctx.r11.u16);
loc_8323A9F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8184
	ctx.r3.s64 = ctx.r11.s64 + 8184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AA04"))) PPC_WEAK_FUNC(sub_8323AA04);
PPC_FUNC_IMPL(__imp__sub_8323AA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AA08"))) PPC_WEAK_FUNC(sub_8323AA08);
PPC_FUNC_IMPL(__imp__sub_8323AA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27788, ctx.r11.u16);
	// ble cr6,0x8323aa28
	if (!cr6.gt) goto loc_8323AA28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27788, ctx.r11.u16);
loc_8323AA28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8192
	ctx.r3.s64 = ctx.r11.s64 + 8192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AA34"))) PPC_WEAK_FUNC(sub_8323AA34);
PPC_FUNC_IMPL(__imp__sub_8323AA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AA38"))) PPC_WEAK_FUNC(sub_8323AA38);
PPC_FUNC_IMPL(__imp__sub_8323AA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27796, ctx.r11.u16);
	// ble cr6,0x8323aa58
	if (!cr6.gt) goto loc_8323AA58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27796, ctx.r11.u16);
loc_8323AA58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8200
	ctx.r3.s64 = ctx.r11.s64 + 8200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AA64"))) PPC_WEAK_FUNC(sub_8323AA64);
PPC_FUNC_IMPL(__imp__sub_8323AA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AA68"))) PPC_WEAK_FUNC(sub_8323AA68);
PPC_FUNC_IMPL(__imp__sub_8323AA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27804, ctx.r11.u16);
	// ble cr6,0x8323aa88
	if (!cr6.gt) goto loc_8323AA88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27804, ctx.r11.u16);
loc_8323AA88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8208
	ctx.r3.s64 = ctx.r11.s64 + 8208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AA94"))) PPC_WEAK_FUNC(sub_8323AA94);
PPC_FUNC_IMPL(__imp__sub_8323AA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AA98"))) PPC_WEAK_FUNC(sub_8323AA98);
PPC_FUNC_IMPL(__imp__sub_8323AA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27812, ctx.r11.u16);
	// ble cr6,0x8323aab8
	if (!cr6.gt) goto loc_8323AAB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27812, ctx.r11.u16);
loc_8323AAB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8216
	ctx.r3.s64 = ctx.r11.s64 + 8216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AAC4"))) PPC_WEAK_FUNC(sub_8323AAC4);
PPC_FUNC_IMPL(__imp__sub_8323AAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AAC8"))) PPC_WEAK_FUNC(sub_8323AAC8);
PPC_FUNC_IMPL(__imp__sub_8323AAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27820, ctx.r11.u16);
	// ble cr6,0x8323aae8
	if (!cr6.gt) goto loc_8323AAE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27820, ctx.r11.u16);
loc_8323AAE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8224
	ctx.r3.s64 = ctx.r11.s64 + 8224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AAF4"))) PPC_WEAK_FUNC(sub_8323AAF4);
PPC_FUNC_IMPL(__imp__sub_8323AAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AAF8"))) PPC_WEAK_FUNC(sub_8323AAF8);
PPC_FUNC_IMPL(__imp__sub_8323AAF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8232
	ctx.r3.s64 = ctx.r11.s64 + 8232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AB04"))) PPC_WEAK_FUNC(sub_8323AB04);
PPC_FUNC_IMPL(__imp__sub_8323AB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB08"))) PPC_WEAK_FUNC(sub_8323AB08);
PPC_FUNC_IMPL(__imp__sub_8323AB08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,27832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27832);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20328, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323AB24"))) PPC_WEAK_FUNC(sub_8323AB24);
PPC_FUNC_IMPL(__imp__sub_8323AB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB28"))) PPC_WEAK_FUNC(sub_8323AB28);
PPC_FUNC_IMPL(__imp__sub_8323AB28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8240
	ctx.r3.s64 = ctx.r11.s64 + 8240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AB34"))) PPC_WEAK_FUNC(sub_8323AB34);
PPC_FUNC_IMPL(__imp__sub_8323AB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB38"))) PPC_WEAK_FUNC(sub_8323AB38);
PPC_FUNC_IMPL(__imp__sub_8323AB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27940, ctx.r11.u16);
	// ble cr6,0x8323ab58
	if (!cr6.gt) goto loc_8323AB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27940, ctx.r11.u16);
loc_8323AB58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8248
	ctx.r3.s64 = ctx.r11.s64 + 8248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AB64"))) PPC_WEAK_FUNC(sub_8323AB64);
PPC_FUNC_IMPL(__imp__sub_8323AB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB68"))) PPC_WEAK_FUNC(sub_8323AB68);
PPC_FUNC_IMPL(__imp__sub_8323AB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27948, ctx.r11.u16);
	// ble cr6,0x8323ab88
	if (!cr6.gt) goto loc_8323AB88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27948, ctx.r11.u16);
loc_8323AB88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8256
	ctx.r3.s64 = ctx.r11.s64 + 8256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AB94"))) PPC_WEAK_FUNC(sub_8323AB94);
PPC_FUNC_IMPL(__imp__sub_8323AB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB98"))) PPC_WEAK_FUNC(sub_8323AB98);
PPC_FUNC_IMPL(__imp__sub_8323AB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27956, ctx.r11.u16);
	// ble cr6,0x8323abb8
	if (!cr6.gt) goto loc_8323ABB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27956, ctx.r11.u16);
loc_8323ABB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8264
	ctx.r3.s64 = ctx.r11.s64 + 8264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ABC4"))) PPC_WEAK_FUNC(sub_8323ABC4);
PPC_FUNC_IMPL(__imp__sub_8323ABC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ABC8"))) PPC_WEAK_FUNC(sub_8323ABC8);
PPC_FUNC_IMPL(__imp__sub_8323ABC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27964, ctx.r11.u16);
	// ble cr6,0x8323abe8
	if (!cr6.gt) goto loc_8323ABE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27964, ctx.r11.u16);
loc_8323ABE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8272
	ctx.r3.s64 = ctx.r11.s64 + 8272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ABF4"))) PPC_WEAK_FUNC(sub_8323ABF4);
PPC_FUNC_IMPL(__imp__sub_8323ABF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ABF8"))) PPC_WEAK_FUNC(sub_8323ABF8);
PPC_FUNC_IMPL(__imp__sub_8323ABF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27972, ctx.r11.u16);
	// ble cr6,0x8323ac18
	if (!cr6.gt) goto loc_8323AC18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27972, ctx.r11.u16);
loc_8323AC18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8280
	ctx.r3.s64 = ctx.r11.s64 + 8280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AC24"))) PPC_WEAK_FUNC(sub_8323AC24);
PPC_FUNC_IMPL(__imp__sub_8323AC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AC28"))) PPC_WEAK_FUNC(sub_8323AC28);
PPC_FUNC_IMPL(__imp__sub_8323AC28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27980, ctx.r11.u16);
	// ble cr6,0x8323ac48
	if (!cr6.gt) goto loc_8323AC48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27980, ctx.r11.u16);
loc_8323AC48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8288
	ctx.r3.s64 = ctx.r11.s64 + 8288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AC54"))) PPC_WEAK_FUNC(sub_8323AC54);
PPC_FUNC_IMPL(__imp__sub_8323AC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AC58"))) PPC_WEAK_FUNC(sub_8323AC58);
PPC_FUNC_IMPL(__imp__sub_8323AC58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27988, ctx.r11.u16);
	// ble cr6,0x8323ac78
	if (!cr6.gt) goto loc_8323AC78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27988, ctx.r11.u16);
loc_8323AC78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8296
	ctx.r3.s64 = ctx.r11.s64 + 8296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AC84"))) PPC_WEAK_FUNC(sub_8323AC84);
PPC_FUNC_IMPL(__imp__sub_8323AC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AC88"))) PPC_WEAK_FUNC(sub_8323AC88);
PPC_FUNC_IMPL(__imp__sub_8323AC88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27996, ctx.r11.u16);
	// ble cr6,0x8323aca8
	if (!cr6.gt) goto loc_8323ACA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27996, ctx.r11.u16);
loc_8323ACA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8304
	ctx.r3.s64 = ctx.r11.s64 + 8304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ACB4"))) PPC_WEAK_FUNC(sub_8323ACB4);
PPC_FUNC_IMPL(__imp__sub_8323ACB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ACB8"))) PPC_WEAK_FUNC(sub_8323ACB8);
PPC_FUNC_IMPL(__imp__sub_8323ACB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28004, ctx.r11.u16);
	// ble cr6,0x8323acd8
	if (!cr6.gt) goto loc_8323ACD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28004, ctx.r11.u16);
loc_8323ACD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8312
	ctx.r3.s64 = ctx.r11.s64 + 8312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ACE4"))) PPC_WEAK_FUNC(sub_8323ACE4);
PPC_FUNC_IMPL(__imp__sub_8323ACE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ACE8"))) PPC_WEAK_FUNC(sub_8323ACE8);
PPC_FUNC_IMPL(__imp__sub_8323ACE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28012, ctx.r11.u16);
	// ble cr6,0x8323ad08
	if (!cr6.gt) goto loc_8323AD08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28012, ctx.r11.u16);
loc_8323AD08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8320
	ctx.r3.s64 = ctx.r11.s64 + 8320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AD14"))) PPC_WEAK_FUNC(sub_8323AD14);
PPC_FUNC_IMPL(__imp__sub_8323AD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AD18"))) PPC_WEAK_FUNC(sub_8323AD18);
PPC_FUNC_IMPL(__imp__sub_8323AD18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28020, ctx.r11.u16);
	// ble cr6,0x8323ad38
	if (!cr6.gt) goto loc_8323AD38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28020, ctx.r11.u16);
loc_8323AD38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8328
	ctx.r3.s64 = ctx.r11.s64 + 8328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AD44"))) PPC_WEAK_FUNC(sub_8323AD44);
PPC_FUNC_IMPL(__imp__sub_8323AD44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AD48"))) PPC_WEAK_FUNC(sub_8323AD48);
PPC_FUNC_IMPL(__imp__sub_8323AD48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8336
	ctx.r3.s64 = ctx.r11.s64 + 8336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AD54"))) PPC_WEAK_FUNC(sub_8323AD54);
PPC_FUNC_IMPL(__imp__sub_8323AD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AD58"))) PPC_WEAK_FUNC(sub_8323AD58);
PPC_FUNC_IMPL(__imp__sub_8323AD58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28032);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20336, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323AD74"))) PPC_WEAK_FUNC(sub_8323AD74);
PPC_FUNC_IMPL(__imp__sub_8323AD74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AD78"))) PPC_WEAK_FUNC(sub_8323AD78);
PPC_FUNC_IMPL(__imp__sub_8323AD78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20332
	ctx.r7.s64 = ctx.r8.s64 + 20332;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20332(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20332);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20332(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20332, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323ADA0"))) PPC_WEAK_FUNC(sub_8323ADA0);
PPC_FUNC_IMPL(__imp__sub_8323ADA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8344
	ctx.r3.s64 = ctx.r11.s64 + 8344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ADAC"))) PPC_WEAK_FUNC(sub_8323ADAC);
PPC_FUNC_IMPL(__imp__sub_8323ADAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ADB0"))) PPC_WEAK_FUNC(sub_8323ADB0);
PPC_FUNC_IMPL(__imp__sub_8323ADB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28076, ctx.r11.u16);
	// ble cr6,0x8323add0
	if (!cr6.gt) goto loc_8323ADD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28076, ctx.r11.u16);
loc_8323ADD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8352
	ctx.r3.s64 = ctx.r11.s64 + 8352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ADDC"))) PPC_WEAK_FUNC(sub_8323ADDC);
PPC_FUNC_IMPL(__imp__sub_8323ADDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ADE0"))) PPC_WEAK_FUNC(sub_8323ADE0);
PPC_FUNC_IMPL(__imp__sub_8323ADE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28084, ctx.r11.u16);
	// ble cr6,0x8323ae00
	if (!cr6.gt) goto loc_8323AE00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28084, ctx.r11.u16);
loc_8323AE00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8360
	ctx.r3.s64 = ctx.r11.s64 + 8360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AE0C"))) PPC_WEAK_FUNC(sub_8323AE0C);
PPC_FUNC_IMPL(__imp__sub_8323AE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AE10"))) PPC_WEAK_FUNC(sub_8323AE10);
PPC_FUNC_IMPL(__imp__sub_8323AE10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28092, ctx.r11.u16);
	// ble cr6,0x8323ae30
	if (!cr6.gt) goto loc_8323AE30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28092, ctx.r11.u16);
loc_8323AE30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8368
	ctx.r3.s64 = ctx.r11.s64 + 8368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AE3C"))) PPC_WEAK_FUNC(sub_8323AE3C);
PPC_FUNC_IMPL(__imp__sub_8323AE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AE40"))) PPC_WEAK_FUNC(sub_8323AE40);
PPC_FUNC_IMPL(__imp__sub_8323AE40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28100, ctx.r11.u16);
	// ble cr6,0x8323ae60
	if (!cr6.gt) goto loc_8323AE60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28100, ctx.r11.u16);
loc_8323AE60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8376
	ctx.r3.s64 = ctx.r11.s64 + 8376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AE6C"))) PPC_WEAK_FUNC(sub_8323AE6C);
PPC_FUNC_IMPL(__imp__sub_8323AE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AE70"))) PPC_WEAK_FUNC(sub_8323AE70);
PPC_FUNC_IMPL(__imp__sub_8323AE70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28108, ctx.r11.u16);
	// ble cr6,0x8323ae90
	if (!cr6.gt) goto loc_8323AE90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28108, ctx.r11.u16);
loc_8323AE90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8384
	ctx.r3.s64 = ctx.r11.s64 + 8384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AE9C"))) PPC_WEAK_FUNC(sub_8323AE9C);
PPC_FUNC_IMPL(__imp__sub_8323AE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AEA0"))) PPC_WEAK_FUNC(sub_8323AEA0);
PPC_FUNC_IMPL(__imp__sub_8323AEA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28116, ctx.r11.u16);
	// ble cr6,0x8323aec0
	if (!cr6.gt) goto loc_8323AEC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28116, ctx.r11.u16);
loc_8323AEC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8392
	ctx.r3.s64 = ctx.r11.s64 + 8392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AECC"))) PPC_WEAK_FUNC(sub_8323AECC);
PPC_FUNC_IMPL(__imp__sub_8323AECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AED0"))) PPC_WEAK_FUNC(sub_8323AED0);
PPC_FUNC_IMPL(__imp__sub_8323AED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28124, ctx.r11.u16);
	// ble cr6,0x8323aef0
	if (!cr6.gt) goto loc_8323AEF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28124, ctx.r11.u16);
loc_8323AEF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8400
	ctx.r3.s64 = ctx.r11.s64 + 8400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AEFC"))) PPC_WEAK_FUNC(sub_8323AEFC);
PPC_FUNC_IMPL(__imp__sub_8323AEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AF00"))) PPC_WEAK_FUNC(sub_8323AF00);
PPC_FUNC_IMPL(__imp__sub_8323AF00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28132, ctx.r11.u16);
	// ble cr6,0x8323af20
	if (!cr6.gt) goto loc_8323AF20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28132, ctx.r11.u16);
loc_8323AF20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8408
	ctx.r3.s64 = ctx.r11.s64 + 8408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AF2C"))) PPC_WEAK_FUNC(sub_8323AF2C);
PPC_FUNC_IMPL(__imp__sub_8323AF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AF30"))) PPC_WEAK_FUNC(sub_8323AF30);
PPC_FUNC_IMPL(__imp__sub_8323AF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28140, ctx.r11.u16);
	// ble cr6,0x8323af50
	if (!cr6.gt) goto loc_8323AF50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28140, ctx.r11.u16);
loc_8323AF50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8416
	ctx.r3.s64 = ctx.r11.s64 + 8416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AF5C"))) PPC_WEAK_FUNC(sub_8323AF5C);
PPC_FUNC_IMPL(__imp__sub_8323AF5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AF60"))) PPC_WEAK_FUNC(sub_8323AF60);
PPC_FUNC_IMPL(__imp__sub_8323AF60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28148, ctx.r11.u16);
	// ble cr6,0x8323af80
	if (!cr6.gt) goto loc_8323AF80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28148, ctx.r11.u16);
loc_8323AF80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8424
	ctx.r3.s64 = ctx.r11.s64 + 8424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AF8C"))) PPC_WEAK_FUNC(sub_8323AF8C);
PPC_FUNC_IMPL(__imp__sub_8323AF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AF90"))) PPC_WEAK_FUNC(sub_8323AF90);
PPC_FUNC_IMPL(__imp__sub_8323AF90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28156, ctx.r11.u16);
	// ble cr6,0x8323afb0
	if (!cr6.gt) goto loc_8323AFB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28156, ctx.r11.u16);
loc_8323AFB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8432
	ctx.r3.s64 = ctx.r11.s64 + 8432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AFBC"))) PPC_WEAK_FUNC(sub_8323AFBC);
PPC_FUNC_IMPL(__imp__sub_8323AFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AFC0"))) PPC_WEAK_FUNC(sub_8323AFC0);
PPC_FUNC_IMPL(__imp__sub_8323AFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8440
	ctx.r3.s64 = ctx.r11.s64 + 8440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AFCC"))) PPC_WEAK_FUNC(sub_8323AFCC);
PPC_FUNC_IMPL(__imp__sub_8323AFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AFD0"))) PPC_WEAK_FUNC(sub_8323AFD0);
PPC_FUNC_IMPL(__imp__sub_8323AFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20344, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323AFEC"))) PPC_WEAK_FUNC(sub_8323AFEC);
PPC_FUNC_IMPL(__imp__sub_8323AFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AFF0"))) PPC_WEAK_FUNC(sub_8323AFF0);
PPC_FUNC_IMPL(__imp__sub_8323AFF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20340
	ctx.r7.s64 = ctx.r8.s64 + 20340;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20340(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20340);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20340(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20340, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B018"))) PPC_WEAK_FUNC(sub_8323B018);
PPC_FUNC_IMPL(__imp__sub_8323B018) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20348
	ctx.r7.s64 = ctx.r8.s64 + 20348;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20348(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20348);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20348, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B040"))) PPC_WEAK_FUNC(sub_8323B040);
PPC_FUNC_IMPL(__imp__sub_8323B040) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8448
	ctx.r3.s64 = ctx.r11.s64 + 8448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B04C"))) PPC_WEAK_FUNC(sub_8323B04C);
PPC_FUNC_IMPL(__imp__sub_8323B04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B050"))) PPC_WEAK_FUNC(sub_8323B050);
PPC_FUNC_IMPL(__imp__sub_8323B050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28212(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28212, ctx.r11.u16);
	// ble cr6,0x8323b070
	if (!cr6.gt) goto loc_8323B070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28212(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28212, ctx.r11.u16);
loc_8323B070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8456
	ctx.r3.s64 = ctx.r11.s64 + 8456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B07C"))) PPC_WEAK_FUNC(sub_8323B07C);
PPC_FUNC_IMPL(__imp__sub_8323B07C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B080"))) PPC_WEAK_FUNC(sub_8323B080);
PPC_FUNC_IMPL(__imp__sub_8323B080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28220, ctx.r11.u16);
	// ble cr6,0x8323b0a0
	if (!cr6.gt) goto loc_8323B0A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28220, ctx.r11.u16);
loc_8323B0A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8464
	ctx.r3.s64 = ctx.r11.s64 + 8464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B0AC"))) PPC_WEAK_FUNC(sub_8323B0AC);
PPC_FUNC_IMPL(__imp__sub_8323B0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B0B0"))) PPC_WEAK_FUNC(sub_8323B0B0);
PPC_FUNC_IMPL(__imp__sub_8323B0B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28228, ctx.r11.u16);
	// ble cr6,0x8323b0d0
	if (!cr6.gt) goto loc_8323B0D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28228, ctx.r11.u16);
loc_8323B0D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8472
	ctx.r3.s64 = ctx.r11.s64 + 8472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B0DC"))) PPC_WEAK_FUNC(sub_8323B0DC);
PPC_FUNC_IMPL(__imp__sub_8323B0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B0E0"))) PPC_WEAK_FUNC(sub_8323B0E0);
PPC_FUNC_IMPL(__imp__sub_8323B0E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28236, ctx.r11.u16);
	// ble cr6,0x8323b100
	if (!cr6.gt) goto loc_8323B100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28236, ctx.r11.u16);
loc_8323B100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8480
	ctx.r3.s64 = ctx.r11.s64 + 8480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B10C"))) PPC_WEAK_FUNC(sub_8323B10C);
PPC_FUNC_IMPL(__imp__sub_8323B10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B110"))) PPC_WEAK_FUNC(sub_8323B110);
PPC_FUNC_IMPL(__imp__sub_8323B110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28244, ctx.r11.u16);
	// ble cr6,0x8323b130
	if (!cr6.gt) goto loc_8323B130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28244, ctx.r11.u16);
loc_8323B130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8488
	ctx.r3.s64 = ctx.r11.s64 + 8488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B13C"))) PPC_WEAK_FUNC(sub_8323B13C);
PPC_FUNC_IMPL(__imp__sub_8323B13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B140"))) PPC_WEAK_FUNC(sub_8323B140);
PPC_FUNC_IMPL(__imp__sub_8323B140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28252, ctx.r11.u16);
	// ble cr6,0x8323b160
	if (!cr6.gt) goto loc_8323B160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28252, ctx.r11.u16);
loc_8323B160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8496
	ctx.r3.s64 = ctx.r11.s64 + 8496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B16C"))) PPC_WEAK_FUNC(sub_8323B16C);
PPC_FUNC_IMPL(__imp__sub_8323B16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B170"))) PPC_WEAK_FUNC(sub_8323B170);
PPC_FUNC_IMPL(__imp__sub_8323B170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28260, ctx.r11.u16);
	// ble cr6,0x8323b190
	if (!cr6.gt) goto loc_8323B190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28260, ctx.r11.u16);
loc_8323B190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8504
	ctx.r3.s64 = ctx.r11.s64 + 8504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B19C"))) PPC_WEAK_FUNC(sub_8323B19C);
PPC_FUNC_IMPL(__imp__sub_8323B19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B1A0"))) PPC_WEAK_FUNC(sub_8323B1A0);
PPC_FUNC_IMPL(__imp__sub_8323B1A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28268, ctx.r11.u16);
	// ble cr6,0x8323b1c0
	if (!cr6.gt) goto loc_8323B1C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28268, ctx.r11.u16);
loc_8323B1C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8512
	ctx.r3.s64 = ctx.r11.s64 + 8512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B1CC"))) PPC_WEAK_FUNC(sub_8323B1CC);
PPC_FUNC_IMPL(__imp__sub_8323B1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B1D0"))) PPC_WEAK_FUNC(sub_8323B1D0);
PPC_FUNC_IMPL(__imp__sub_8323B1D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28276, ctx.r11.u16);
	// ble cr6,0x8323b1f0
	if (!cr6.gt) goto loc_8323B1F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28276, ctx.r11.u16);
loc_8323B1F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8520
	ctx.r3.s64 = ctx.r11.s64 + 8520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B1FC"))) PPC_WEAK_FUNC(sub_8323B1FC);
PPC_FUNC_IMPL(__imp__sub_8323B1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B200"))) PPC_WEAK_FUNC(sub_8323B200);
PPC_FUNC_IMPL(__imp__sub_8323B200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28284, ctx.r11.u16);
	// ble cr6,0x8323b220
	if (!cr6.gt) goto loc_8323B220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28284, ctx.r11.u16);
loc_8323B220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8528
	ctx.r3.s64 = ctx.r11.s64 + 8528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B22C"))) PPC_WEAK_FUNC(sub_8323B22C);
PPC_FUNC_IMPL(__imp__sub_8323B22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B230"))) PPC_WEAK_FUNC(sub_8323B230);
PPC_FUNC_IMPL(__imp__sub_8323B230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28292, ctx.r11.u16);
	// ble cr6,0x8323b250
	if (!cr6.gt) goto loc_8323B250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28292, ctx.r11.u16);
loc_8323B250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8536
	ctx.r3.s64 = ctx.r11.s64 + 8536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B25C"))) PPC_WEAK_FUNC(sub_8323B25C);
PPC_FUNC_IMPL(__imp__sub_8323B25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B260"))) PPC_WEAK_FUNC(sub_8323B260);
PPC_FUNC_IMPL(__imp__sub_8323B260) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8544
	ctx.r3.s64 = ctx.r11.s64 + 8544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B26C"))) PPC_WEAK_FUNC(sub_8323B26C);
PPC_FUNC_IMPL(__imp__sub_8323B26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B270"))) PPC_WEAK_FUNC(sub_8323B270);
PPC_FUNC_IMPL(__imp__sub_8323B270) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28304);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20352, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B28C"))) PPC_WEAK_FUNC(sub_8323B28C);
PPC_FUNC_IMPL(__imp__sub_8323B28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B290"))) PPC_WEAK_FUNC(sub_8323B290);
PPC_FUNC_IMPL(__imp__sub_8323B290) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8552
	ctx.r3.s64 = ctx.r11.s64 + 8552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B29C"))) PPC_WEAK_FUNC(sub_8323B29C);
PPC_FUNC_IMPL(__imp__sub_8323B29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B2A0"))) PPC_WEAK_FUNC(sub_8323B2A0);
PPC_FUNC_IMPL(__imp__sub_8323B2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28348, ctx.r11.u16);
	// ble cr6,0x8323b2c0
	if (!cr6.gt) goto loc_8323B2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28348, ctx.r11.u16);
loc_8323B2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8560
	ctx.r3.s64 = ctx.r11.s64 + 8560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B2CC"))) PPC_WEAK_FUNC(sub_8323B2CC);
PPC_FUNC_IMPL(__imp__sub_8323B2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B2D0"))) PPC_WEAK_FUNC(sub_8323B2D0);
PPC_FUNC_IMPL(__imp__sub_8323B2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28356, ctx.r11.u16);
	// ble cr6,0x8323b2f0
	if (!cr6.gt) goto loc_8323B2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28356, ctx.r11.u16);
loc_8323B2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8568
	ctx.r3.s64 = ctx.r11.s64 + 8568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B2FC"))) PPC_WEAK_FUNC(sub_8323B2FC);
PPC_FUNC_IMPL(__imp__sub_8323B2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B300"))) PPC_WEAK_FUNC(sub_8323B300);
PPC_FUNC_IMPL(__imp__sub_8323B300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28364, ctx.r11.u16);
	// ble cr6,0x8323b320
	if (!cr6.gt) goto loc_8323B320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28364, ctx.r11.u16);
loc_8323B320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8576
	ctx.r3.s64 = ctx.r11.s64 + 8576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B32C"))) PPC_WEAK_FUNC(sub_8323B32C);
PPC_FUNC_IMPL(__imp__sub_8323B32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B330"))) PPC_WEAK_FUNC(sub_8323B330);
PPC_FUNC_IMPL(__imp__sub_8323B330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28372, ctx.r11.u16);
	// ble cr6,0x8323b350
	if (!cr6.gt) goto loc_8323B350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28372, ctx.r11.u16);
loc_8323B350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8584
	ctx.r3.s64 = ctx.r11.s64 + 8584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B35C"))) PPC_WEAK_FUNC(sub_8323B35C);
PPC_FUNC_IMPL(__imp__sub_8323B35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B360"))) PPC_WEAK_FUNC(sub_8323B360);
PPC_FUNC_IMPL(__imp__sub_8323B360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28380, ctx.r11.u16);
	// ble cr6,0x8323b380
	if (!cr6.gt) goto loc_8323B380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28380, ctx.r11.u16);
loc_8323B380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8592
	ctx.r3.s64 = ctx.r11.s64 + 8592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B38C"))) PPC_WEAK_FUNC(sub_8323B38C);
PPC_FUNC_IMPL(__imp__sub_8323B38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B390"))) PPC_WEAK_FUNC(sub_8323B390);
PPC_FUNC_IMPL(__imp__sub_8323B390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28388, ctx.r11.u16);
	// ble cr6,0x8323b3b0
	if (!cr6.gt) goto loc_8323B3B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28388, ctx.r11.u16);
loc_8323B3B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8600
	ctx.r3.s64 = ctx.r11.s64 + 8600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B3BC"))) PPC_WEAK_FUNC(sub_8323B3BC);
PPC_FUNC_IMPL(__imp__sub_8323B3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B3C0"))) PPC_WEAK_FUNC(sub_8323B3C0);
PPC_FUNC_IMPL(__imp__sub_8323B3C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28396, ctx.r11.u16);
	// ble cr6,0x8323b3e0
	if (!cr6.gt) goto loc_8323B3E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28396, ctx.r11.u16);
loc_8323B3E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8608
	ctx.r3.s64 = ctx.r11.s64 + 8608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B3EC"))) PPC_WEAK_FUNC(sub_8323B3EC);
PPC_FUNC_IMPL(__imp__sub_8323B3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B3F0"))) PPC_WEAK_FUNC(sub_8323B3F0);
PPC_FUNC_IMPL(__imp__sub_8323B3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28404, ctx.r11.u16);
	// ble cr6,0x8323b410
	if (!cr6.gt) goto loc_8323B410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28404, ctx.r11.u16);
loc_8323B410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8616
	ctx.r3.s64 = ctx.r11.s64 + 8616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B41C"))) PPC_WEAK_FUNC(sub_8323B41C);
PPC_FUNC_IMPL(__imp__sub_8323B41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B420"))) PPC_WEAK_FUNC(sub_8323B420);
PPC_FUNC_IMPL(__imp__sub_8323B420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28412, ctx.r11.u16);
	// ble cr6,0x8323b440
	if (!cr6.gt) goto loc_8323B440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28412, ctx.r11.u16);
loc_8323B440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8624
	ctx.r3.s64 = ctx.r11.s64 + 8624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B44C"))) PPC_WEAK_FUNC(sub_8323B44C);
PPC_FUNC_IMPL(__imp__sub_8323B44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B450"))) PPC_WEAK_FUNC(sub_8323B450);
PPC_FUNC_IMPL(__imp__sub_8323B450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28420, ctx.r11.u16);
	// ble cr6,0x8323b470
	if (!cr6.gt) goto loc_8323B470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28420, ctx.r11.u16);
loc_8323B470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8632
	ctx.r3.s64 = ctx.r11.s64 + 8632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B47C"))) PPC_WEAK_FUNC(sub_8323B47C);
PPC_FUNC_IMPL(__imp__sub_8323B47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B480"))) PPC_WEAK_FUNC(sub_8323B480);
PPC_FUNC_IMPL(__imp__sub_8323B480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28428, ctx.r11.u16);
	// ble cr6,0x8323b4a0
	if (!cr6.gt) goto loc_8323B4A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28428, ctx.r11.u16);
loc_8323B4A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8640
	ctx.r3.s64 = ctx.r11.s64 + 8640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B4AC"))) PPC_WEAK_FUNC(sub_8323B4AC);
PPC_FUNC_IMPL(__imp__sub_8323B4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B4B0"))) PPC_WEAK_FUNC(sub_8323B4B0);
PPC_FUNC_IMPL(__imp__sub_8323B4B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8648
	ctx.r3.s64 = ctx.r11.s64 + 8648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B4BC"))) PPC_WEAK_FUNC(sub_8323B4BC);
PPC_FUNC_IMPL(__imp__sub_8323B4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B4C0"))) PPC_WEAK_FUNC(sub_8323B4C0);
PPC_FUNC_IMPL(__imp__sub_8323B4C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28440(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28440);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20360, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B4DC"))) PPC_WEAK_FUNC(sub_8323B4DC);
PPC_FUNC_IMPL(__imp__sub_8323B4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B4E0"))) PPC_WEAK_FUNC(sub_8323B4E0);
PPC_FUNC_IMPL(__imp__sub_8323B4E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20356
	ctx.r7.s64 = ctx.r8.s64 + 20356;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20356(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20356);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20356, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B508"))) PPC_WEAK_FUNC(sub_8323B508);
PPC_FUNC_IMPL(__imp__sub_8323B508) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8656
	ctx.r3.s64 = ctx.r11.s64 + 8656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B514"))) PPC_WEAK_FUNC(sub_8323B514);
PPC_FUNC_IMPL(__imp__sub_8323B514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B518"))) PPC_WEAK_FUNC(sub_8323B518);
PPC_FUNC_IMPL(__imp__sub_8323B518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28484, ctx.r11.u16);
	// ble cr6,0x8323b538
	if (!cr6.gt) goto loc_8323B538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28484, ctx.r11.u16);
loc_8323B538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8664
	ctx.r3.s64 = ctx.r11.s64 + 8664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B544"))) PPC_WEAK_FUNC(sub_8323B544);
PPC_FUNC_IMPL(__imp__sub_8323B544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B548"))) PPC_WEAK_FUNC(sub_8323B548);
PPC_FUNC_IMPL(__imp__sub_8323B548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28492, ctx.r11.u16);
	// ble cr6,0x8323b568
	if (!cr6.gt) goto loc_8323B568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28492, ctx.r11.u16);
loc_8323B568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8672
	ctx.r3.s64 = ctx.r11.s64 + 8672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B574"))) PPC_WEAK_FUNC(sub_8323B574);
PPC_FUNC_IMPL(__imp__sub_8323B574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B578"))) PPC_WEAK_FUNC(sub_8323B578);
PPC_FUNC_IMPL(__imp__sub_8323B578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28500, ctx.r11.u16);
	// ble cr6,0x8323b598
	if (!cr6.gt) goto loc_8323B598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28500, ctx.r11.u16);
loc_8323B598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8680
	ctx.r3.s64 = ctx.r11.s64 + 8680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B5A4"))) PPC_WEAK_FUNC(sub_8323B5A4);
PPC_FUNC_IMPL(__imp__sub_8323B5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B5A8"))) PPC_WEAK_FUNC(sub_8323B5A8);
PPC_FUNC_IMPL(__imp__sub_8323B5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28508, ctx.r11.u16);
	// ble cr6,0x8323b5c8
	if (!cr6.gt) goto loc_8323B5C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28508, ctx.r11.u16);
loc_8323B5C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8688
	ctx.r3.s64 = ctx.r11.s64 + 8688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B5D4"))) PPC_WEAK_FUNC(sub_8323B5D4);
PPC_FUNC_IMPL(__imp__sub_8323B5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B5D8"))) PPC_WEAK_FUNC(sub_8323B5D8);
PPC_FUNC_IMPL(__imp__sub_8323B5D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28516, ctx.r11.u16);
	// ble cr6,0x8323b5f8
	if (!cr6.gt) goto loc_8323B5F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28516, ctx.r11.u16);
loc_8323B5F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8696
	ctx.r3.s64 = ctx.r11.s64 + 8696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B604"))) PPC_WEAK_FUNC(sub_8323B604);
PPC_FUNC_IMPL(__imp__sub_8323B604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B608"))) PPC_WEAK_FUNC(sub_8323B608);
PPC_FUNC_IMPL(__imp__sub_8323B608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28524, ctx.r11.u16);
	// ble cr6,0x8323b628
	if (!cr6.gt) goto loc_8323B628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28524, ctx.r11.u16);
loc_8323B628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8704
	ctx.r3.s64 = ctx.r11.s64 + 8704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B634"))) PPC_WEAK_FUNC(sub_8323B634);
PPC_FUNC_IMPL(__imp__sub_8323B634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B638"))) PPC_WEAK_FUNC(sub_8323B638);
PPC_FUNC_IMPL(__imp__sub_8323B638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28532, ctx.r11.u16);
	// ble cr6,0x8323b658
	if (!cr6.gt) goto loc_8323B658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28532, ctx.r11.u16);
loc_8323B658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8712
	ctx.r3.s64 = ctx.r11.s64 + 8712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B664"))) PPC_WEAK_FUNC(sub_8323B664);
PPC_FUNC_IMPL(__imp__sub_8323B664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B668"))) PPC_WEAK_FUNC(sub_8323B668);
PPC_FUNC_IMPL(__imp__sub_8323B668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28540, ctx.r11.u16);
	// ble cr6,0x8323b688
	if (!cr6.gt) goto loc_8323B688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28540, ctx.r11.u16);
loc_8323B688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8720
	ctx.r3.s64 = ctx.r11.s64 + 8720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B694"))) PPC_WEAK_FUNC(sub_8323B694);
PPC_FUNC_IMPL(__imp__sub_8323B694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B698"))) PPC_WEAK_FUNC(sub_8323B698);
PPC_FUNC_IMPL(__imp__sub_8323B698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28548, ctx.r11.u16);
	// ble cr6,0x8323b6b8
	if (!cr6.gt) goto loc_8323B6B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28548, ctx.r11.u16);
loc_8323B6B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8728
	ctx.r3.s64 = ctx.r11.s64 + 8728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B6C4"))) PPC_WEAK_FUNC(sub_8323B6C4);
PPC_FUNC_IMPL(__imp__sub_8323B6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B6C8"))) PPC_WEAK_FUNC(sub_8323B6C8);
PPC_FUNC_IMPL(__imp__sub_8323B6C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28556, ctx.r11.u16);
	// ble cr6,0x8323b6e8
	if (!cr6.gt) goto loc_8323B6E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28556, ctx.r11.u16);
loc_8323B6E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8736
	ctx.r3.s64 = ctx.r11.s64 + 8736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B6F4"))) PPC_WEAK_FUNC(sub_8323B6F4);
PPC_FUNC_IMPL(__imp__sub_8323B6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B6F8"))) PPC_WEAK_FUNC(sub_8323B6F8);
PPC_FUNC_IMPL(__imp__sub_8323B6F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28564, ctx.r11.u16);
	// ble cr6,0x8323b718
	if (!cr6.gt) goto loc_8323B718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28564, ctx.r11.u16);
loc_8323B718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8744
	ctx.r3.s64 = ctx.r11.s64 + 8744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B724"))) PPC_WEAK_FUNC(sub_8323B724);
PPC_FUNC_IMPL(__imp__sub_8323B724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B728"))) PPC_WEAK_FUNC(sub_8323B728);
PPC_FUNC_IMPL(__imp__sub_8323B728) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8752
	ctx.r3.s64 = ctx.r11.s64 + 8752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B734"))) PPC_WEAK_FUNC(sub_8323B734);
PPC_FUNC_IMPL(__imp__sub_8323B734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B738"))) PPC_WEAK_FUNC(sub_8323B738);
PPC_FUNC_IMPL(__imp__sub_8323B738) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28576);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20380, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B754"))) PPC_WEAK_FUNC(sub_8323B754);
PPC_FUNC_IMPL(__imp__sub_8323B754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

