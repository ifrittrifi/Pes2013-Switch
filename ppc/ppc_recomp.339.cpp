#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8321C360"))) PPC_WEAK_FUNC(sub_8321C360);
PPC_FUNC_IMPL(__imp__sub_8321C360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7816, ctx.r11.u16);
	// ble cr6,0x8321c380
	if (!cr6.gt) goto loc_8321C380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7816, ctx.r11.u16);
loc_8321C380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10952
	ctx.r3.s64 = ctx.r11.s64 + -10952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C38C"))) PPC_WEAK_FUNC(sub_8321C38C);
PPC_FUNC_IMPL(__imp__sub_8321C38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C390"))) PPC_WEAK_FUNC(sub_8321C390);
PPC_FUNC_IMPL(__imp__sub_8321C390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7808, ctx.r11.u16);
	// ble cr6,0x8321c3b0
	if (!cr6.gt) goto loc_8321C3B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7808, ctx.r11.u16);
loc_8321C3B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10944
	ctx.r3.s64 = ctx.r11.s64 + -10944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C3BC"))) PPC_WEAK_FUNC(sub_8321C3BC);
PPC_FUNC_IMPL(__imp__sub_8321C3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C3C0"))) PPC_WEAK_FUNC(sub_8321C3C0);
PPC_FUNC_IMPL(__imp__sub_8321C3C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7800, ctx.r11.u16);
	// ble cr6,0x8321c3e0
	if (!cr6.gt) goto loc_8321C3E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7800, ctx.r11.u16);
loc_8321C3E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10936
	ctx.r3.s64 = ctx.r11.s64 + -10936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C3EC"))) PPC_WEAK_FUNC(sub_8321C3EC);
PPC_FUNC_IMPL(__imp__sub_8321C3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C3F0"))) PPC_WEAK_FUNC(sub_8321C3F0);
PPC_FUNC_IMPL(__imp__sub_8321C3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7792, ctx.r11.u16);
	// ble cr6,0x8321c410
	if (!cr6.gt) goto loc_8321C410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7792, ctx.r11.u16);
loc_8321C410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10928
	ctx.r3.s64 = ctx.r11.s64 + -10928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C41C"))) PPC_WEAK_FUNC(sub_8321C41C);
PPC_FUNC_IMPL(__imp__sub_8321C41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C420"))) PPC_WEAK_FUNC(sub_8321C420);
PPC_FUNC_IMPL(__imp__sub_8321C420) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10920
	ctx.r3.s64 = ctx.r11.s64 + -10920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C42C"))) PPC_WEAK_FUNC(sub_8321C42C);
PPC_FUNC_IMPL(__imp__sub_8321C42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C430"))) PPC_WEAK_FUNC(sub_8321C430);
PPC_FUNC_IMPL(__imp__sub_8321C430) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-7780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7780);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14032, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C44C"))) PPC_WEAK_FUNC(sub_8321C44C);
PPC_FUNC_IMPL(__imp__sub_8321C44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C450"))) PPC_WEAK_FUNC(sub_8321C450);
PPC_FUNC_IMPL(__imp__sub_8321C450) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14028
	ctx.r7.s64 = ctx.r8.s64 + 14028;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14028(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14028);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14028(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14028, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C478"))) PPC_WEAK_FUNC(sub_8321C478);
PPC_FUNC_IMPL(__imp__sub_8321C478) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10912
	ctx.r3.s64 = ctx.r11.s64 + -10912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C484"))) PPC_WEAK_FUNC(sub_8321C484);
PPC_FUNC_IMPL(__imp__sub_8321C484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C488"))) PPC_WEAK_FUNC(sub_8321C488);
PPC_FUNC_IMPL(__imp__sub_8321C488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7740, ctx.r11.u16);
	// ble cr6,0x8321c4a8
	if (!cr6.gt) goto loc_8321C4A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7740, ctx.r11.u16);
loc_8321C4A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10904
	ctx.r3.s64 = ctx.r11.s64 + -10904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C4B4"))) PPC_WEAK_FUNC(sub_8321C4B4);
PPC_FUNC_IMPL(__imp__sub_8321C4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C4B8"))) PPC_WEAK_FUNC(sub_8321C4B8);
PPC_FUNC_IMPL(__imp__sub_8321C4B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7732, ctx.r11.u16);
	// ble cr6,0x8321c4d8
	if (!cr6.gt) goto loc_8321C4D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7732, ctx.r11.u16);
loc_8321C4D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10896
	ctx.r3.s64 = ctx.r11.s64 + -10896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C4E4"))) PPC_WEAK_FUNC(sub_8321C4E4);
PPC_FUNC_IMPL(__imp__sub_8321C4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C4E8"))) PPC_WEAK_FUNC(sub_8321C4E8);
PPC_FUNC_IMPL(__imp__sub_8321C4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7724, ctx.r11.u16);
	// ble cr6,0x8321c508
	if (!cr6.gt) goto loc_8321C508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7724, ctx.r11.u16);
loc_8321C508:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10888
	ctx.r3.s64 = ctx.r11.s64 + -10888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C514"))) PPC_WEAK_FUNC(sub_8321C514);
PPC_FUNC_IMPL(__imp__sub_8321C514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C518"))) PPC_WEAK_FUNC(sub_8321C518);
PPC_FUNC_IMPL(__imp__sub_8321C518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7716, ctx.r11.u16);
	// ble cr6,0x8321c538
	if (!cr6.gt) goto loc_8321C538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7716, ctx.r11.u16);
loc_8321C538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10880
	ctx.r3.s64 = ctx.r11.s64 + -10880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C544"))) PPC_WEAK_FUNC(sub_8321C544);
PPC_FUNC_IMPL(__imp__sub_8321C544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C548"))) PPC_WEAK_FUNC(sub_8321C548);
PPC_FUNC_IMPL(__imp__sub_8321C548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7708, ctx.r11.u16);
	// ble cr6,0x8321c568
	if (!cr6.gt) goto loc_8321C568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7708, ctx.r11.u16);
loc_8321C568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10872
	ctx.r3.s64 = ctx.r11.s64 + -10872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C574"))) PPC_WEAK_FUNC(sub_8321C574);
PPC_FUNC_IMPL(__imp__sub_8321C574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C578"))) PPC_WEAK_FUNC(sub_8321C578);
PPC_FUNC_IMPL(__imp__sub_8321C578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7700, ctx.r11.u16);
	// ble cr6,0x8321c598
	if (!cr6.gt) goto loc_8321C598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7700, ctx.r11.u16);
loc_8321C598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10864
	ctx.r3.s64 = ctx.r11.s64 + -10864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C5A4"))) PPC_WEAK_FUNC(sub_8321C5A4);
PPC_FUNC_IMPL(__imp__sub_8321C5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C5A8"))) PPC_WEAK_FUNC(sub_8321C5A8);
PPC_FUNC_IMPL(__imp__sub_8321C5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7692, ctx.r11.u16);
	// ble cr6,0x8321c5c8
	if (!cr6.gt) goto loc_8321C5C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7692, ctx.r11.u16);
loc_8321C5C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10856
	ctx.r3.s64 = ctx.r11.s64 + -10856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C5D4"))) PPC_WEAK_FUNC(sub_8321C5D4);
PPC_FUNC_IMPL(__imp__sub_8321C5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C5D8"))) PPC_WEAK_FUNC(sub_8321C5D8);
PPC_FUNC_IMPL(__imp__sub_8321C5D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7684, ctx.r11.u16);
	// ble cr6,0x8321c5f8
	if (!cr6.gt) goto loc_8321C5F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7684, ctx.r11.u16);
loc_8321C5F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10848
	ctx.r3.s64 = ctx.r11.s64 + -10848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C604"))) PPC_WEAK_FUNC(sub_8321C604);
PPC_FUNC_IMPL(__imp__sub_8321C604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C608"))) PPC_WEAK_FUNC(sub_8321C608);
PPC_FUNC_IMPL(__imp__sub_8321C608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7676, ctx.r11.u16);
	// ble cr6,0x8321c628
	if (!cr6.gt) goto loc_8321C628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7676, ctx.r11.u16);
loc_8321C628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10840
	ctx.r3.s64 = ctx.r11.s64 + -10840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C634"))) PPC_WEAK_FUNC(sub_8321C634);
PPC_FUNC_IMPL(__imp__sub_8321C634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C638"))) PPC_WEAK_FUNC(sub_8321C638);
PPC_FUNC_IMPL(__imp__sub_8321C638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7668, ctx.r11.u16);
	// ble cr6,0x8321c658
	if (!cr6.gt) goto loc_8321C658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7668, ctx.r11.u16);
loc_8321C658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10832
	ctx.r3.s64 = ctx.r11.s64 + -10832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C664"))) PPC_WEAK_FUNC(sub_8321C664);
PPC_FUNC_IMPL(__imp__sub_8321C664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C668"))) PPC_WEAK_FUNC(sub_8321C668);
PPC_FUNC_IMPL(__imp__sub_8321C668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7748);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7660, ctx.r11.u16);
	// ble cr6,0x8321c688
	if (!cr6.gt) goto loc_8321C688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7660, ctx.r11.u16);
loc_8321C688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10824
	ctx.r3.s64 = ctx.r11.s64 + -10824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C694"))) PPC_WEAK_FUNC(sub_8321C694);
PPC_FUNC_IMPL(__imp__sub_8321C694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C698"))) PPC_WEAK_FUNC(sub_8321C698);
PPC_FUNC_IMPL(__imp__sub_8321C698) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10816
	ctx.r3.s64 = ctx.r11.s64 + -10816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C6A4"))) PPC_WEAK_FUNC(sub_8321C6A4);
PPC_FUNC_IMPL(__imp__sub_8321C6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C6A8"))) PPC_WEAK_FUNC(sub_8321C6A8);
PPC_FUNC_IMPL(__imp__sub_8321C6A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-7648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7648);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14052, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C6C4"))) PPC_WEAK_FUNC(sub_8321C6C4);
PPC_FUNC_IMPL(__imp__sub_8321C6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C6C8"))) PPC_WEAK_FUNC(sub_8321C6C8);
PPC_FUNC_IMPL(__imp__sub_8321C6C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14036
	ctx.r7.s64 = ctx.r8.s64 + 14036;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14036(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14036);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14036(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14036, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C6F0"))) PPC_WEAK_FUNC(sub_8321C6F0);
PPC_FUNC_IMPL(__imp__sub_8321C6F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14056
	ctx.r3.s64 = ctx.r11.s64 + 14056;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C704"))) PPC_WEAK_FUNC(sub_8321C704);
PPC_FUNC_IMPL(__imp__sub_8321C704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C708"))) PPC_WEAK_FUNC(sub_8321C708);
PPC_FUNC_IMPL(__imp__sub_8321C708) {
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
	// addi r31,r11,14040
	ctx.r31.s64 = ctx.r11.s64 + 14040;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321C730;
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

__attribute__((alias("__imp__sub_8321C74C"))) PPC_WEAK_FUNC(sub_8321C74C);
PPC_FUNC_IMPL(__imp__sub_8321C74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C750"))) PPC_WEAK_FUNC(sub_8321C750);
PPC_FUNC_IMPL(__imp__sub_8321C750) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10808
	ctx.r3.s64 = ctx.r11.s64 + -10808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C75C"))) PPC_WEAK_FUNC(sub_8321C75C);
PPC_FUNC_IMPL(__imp__sub_8321C75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C760"))) PPC_WEAK_FUNC(sub_8321C760);
PPC_FUNC_IMPL(__imp__sub_8321C760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7604, ctx.r11.u16);
	// ble cr6,0x8321c780
	if (!cr6.gt) goto loc_8321C780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7604, ctx.r11.u16);
loc_8321C780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10800
	ctx.r3.s64 = ctx.r11.s64 + -10800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C78C"))) PPC_WEAK_FUNC(sub_8321C78C);
PPC_FUNC_IMPL(__imp__sub_8321C78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C790"))) PPC_WEAK_FUNC(sub_8321C790);
PPC_FUNC_IMPL(__imp__sub_8321C790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7596, ctx.r11.u16);
	// ble cr6,0x8321c7b0
	if (!cr6.gt) goto loc_8321C7B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7596(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7596, ctx.r11.u16);
loc_8321C7B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10792
	ctx.r3.s64 = ctx.r11.s64 + -10792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C7BC"))) PPC_WEAK_FUNC(sub_8321C7BC);
PPC_FUNC_IMPL(__imp__sub_8321C7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C7C0"))) PPC_WEAK_FUNC(sub_8321C7C0);
PPC_FUNC_IMPL(__imp__sub_8321C7C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7588, ctx.r11.u16);
	// ble cr6,0x8321c7e0
	if (!cr6.gt) goto loc_8321C7E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7588, ctx.r11.u16);
loc_8321C7E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10784
	ctx.r3.s64 = ctx.r11.s64 + -10784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C7EC"))) PPC_WEAK_FUNC(sub_8321C7EC);
PPC_FUNC_IMPL(__imp__sub_8321C7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C7F0"))) PPC_WEAK_FUNC(sub_8321C7F0);
PPC_FUNC_IMPL(__imp__sub_8321C7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7580, ctx.r11.u16);
	// ble cr6,0x8321c810
	if (!cr6.gt) goto loc_8321C810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7580, ctx.r11.u16);
loc_8321C810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10776
	ctx.r3.s64 = ctx.r11.s64 + -10776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C81C"))) PPC_WEAK_FUNC(sub_8321C81C);
PPC_FUNC_IMPL(__imp__sub_8321C81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C820"))) PPC_WEAK_FUNC(sub_8321C820);
PPC_FUNC_IMPL(__imp__sub_8321C820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7572, ctx.r11.u16);
	// ble cr6,0x8321c840
	if (!cr6.gt) goto loc_8321C840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7572, ctx.r11.u16);
loc_8321C840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10768
	ctx.r3.s64 = ctx.r11.s64 + -10768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C84C"))) PPC_WEAK_FUNC(sub_8321C84C);
PPC_FUNC_IMPL(__imp__sub_8321C84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C850"))) PPC_WEAK_FUNC(sub_8321C850);
PPC_FUNC_IMPL(__imp__sub_8321C850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7564, ctx.r11.u16);
	// ble cr6,0x8321c870
	if (!cr6.gt) goto loc_8321C870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7564, ctx.r11.u16);
loc_8321C870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10760
	ctx.r3.s64 = ctx.r11.s64 + -10760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C87C"))) PPC_WEAK_FUNC(sub_8321C87C);
PPC_FUNC_IMPL(__imp__sub_8321C87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C880"))) PPC_WEAK_FUNC(sub_8321C880);
PPC_FUNC_IMPL(__imp__sub_8321C880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7556, ctx.r11.u16);
	// ble cr6,0x8321c8a0
	if (!cr6.gt) goto loc_8321C8A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7556, ctx.r11.u16);
loc_8321C8A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10752
	ctx.r3.s64 = ctx.r11.s64 + -10752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C8AC"))) PPC_WEAK_FUNC(sub_8321C8AC);
PPC_FUNC_IMPL(__imp__sub_8321C8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C8B0"))) PPC_WEAK_FUNC(sub_8321C8B0);
PPC_FUNC_IMPL(__imp__sub_8321C8B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7548(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7548, ctx.r11.u16);
	// ble cr6,0x8321c8d0
	if (!cr6.gt) goto loc_8321C8D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7548(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7548, ctx.r11.u16);
loc_8321C8D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10744
	ctx.r3.s64 = ctx.r11.s64 + -10744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C8DC"))) PPC_WEAK_FUNC(sub_8321C8DC);
PPC_FUNC_IMPL(__imp__sub_8321C8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C8E0"))) PPC_WEAK_FUNC(sub_8321C8E0);
PPC_FUNC_IMPL(__imp__sub_8321C8E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7540, ctx.r11.u16);
	// ble cr6,0x8321c900
	if (!cr6.gt) goto loc_8321C900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7540, ctx.r11.u16);
loc_8321C900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10736
	ctx.r3.s64 = ctx.r11.s64 + -10736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C90C"))) PPC_WEAK_FUNC(sub_8321C90C);
PPC_FUNC_IMPL(__imp__sub_8321C90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C910"))) PPC_WEAK_FUNC(sub_8321C910);
PPC_FUNC_IMPL(__imp__sub_8321C910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7532, ctx.r11.u16);
	// ble cr6,0x8321c930
	if (!cr6.gt) goto loc_8321C930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7532, ctx.r11.u16);
loc_8321C930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10728
	ctx.r3.s64 = ctx.r11.s64 + -10728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C93C"))) PPC_WEAK_FUNC(sub_8321C93C);
PPC_FUNC_IMPL(__imp__sub_8321C93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C940"))) PPC_WEAK_FUNC(sub_8321C940);
PPC_FUNC_IMPL(__imp__sub_8321C940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7524, ctx.r11.u16);
	// ble cr6,0x8321c960
	if (!cr6.gt) goto loc_8321C960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7524, ctx.r11.u16);
loc_8321C960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10720
	ctx.r3.s64 = ctx.r11.s64 + -10720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C96C"))) PPC_WEAK_FUNC(sub_8321C96C);
PPC_FUNC_IMPL(__imp__sub_8321C96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C970"))) PPC_WEAK_FUNC(sub_8321C970);
PPC_FUNC_IMPL(__imp__sub_8321C970) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10712
	ctx.r3.s64 = ctx.r11.s64 + -10712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C97C"))) PPC_WEAK_FUNC(sub_8321C97C);
PPC_FUNC_IMPL(__imp__sub_8321C97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C980"))) PPC_WEAK_FUNC(sub_8321C980);
PPC_FUNC_IMPL(__imp__sub_8321C980) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-7512(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7512);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14080, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C99C"))) PPC_WEAK_FUNC(sub_8321C99C);
PPC_FUNC_IMPL(__imp__sub_8321C99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C9A0"))) PPC_WEAK_FUNC(sub_8321C9A0);
PPC_FUNC_IMPL(__imp__sub_8321C9A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14064
	ctx.r7.s64 = ctx.r8.s64 + 14064;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14064(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14064);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14064(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14064, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C9C8"))) PPC_WEAK_FUNC(sub_8321C9C8);
PPC_FUNC_IMPL(__imp__sub_8321C9C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14084
	ctx.r3.s64 = ctx.r11.s64 + 14084;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C9DC"))) PPC_WEAK_FUNC(sub_8321C9DC);
PPC_FUNC_IMPL(__imp__sub_8321C9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C9E0"))) PPC_WEAK_FUNC(sub_8321C9E0);
PPC_FUNC_IMPL(__imp__sub_8321C9E0) {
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
	// addi r31,r11,14068
	ctx.r31.s64 = ctx.r11.s64 + 14068;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321CA08;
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

__attribute__((alias("__imp__sub_8321CA24"))) PPC_WEAK_FUNC(sub_8321CA24);
PPC_FUNC_IMPL(__imp__sub_8321CA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CA28"))) PPC_WEAK_FUNC(sub_8321CA28);
PPC_FUNC_IMPL(__imp__sub_8321CA28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10704
	ctx.r3.s64 = ctx.r11.s64 + -10704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CA34"))) PPC_WEAK_FUNC(sub_8321CA34);
PPC_FUNC_IMPL(__imp__sub_8321CA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CA38"))) PPC_WEAK_FUNC(sub_8321CA38);
PPC_FUNC_IMPL(__imp__sub_8321CA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7464, ctx.r11.u16);
	// ble cr6,0x8321ca58
	if (!cr6.gt) goto loc_8321CA58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7464, ctx.r11.u16);
loc_8321CA58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10696
	ctx.r3.s64 = ctx.r11.s64 + -10696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CA64"))) PPC_WEAK_FUNC(sub_8321CA64);
PPC_FUNC_IMPL(__imp__sub_8321CA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CA68"))) PPC_WEAK_FUNC(sub_8321CA68);
PPC_FUNC_IMPL(__imp__sub_8321CA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7456, ctx.r11.u16);
	// ble cr6,0x8321ca88
	if (!cr6.gt) goto loc_8321CA88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7456, ctx.r11.u16);
loc_8321CA88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10688
	ctx.r3.s64 = ctx.r11.s64 + -10688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CA94"))) PPC_WEAK_FUNC(sub_8321CA94);
PPC_FUNC_IMPL(__imp__sub_8321CA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CA98"))) PPC_WEAK_FUNC(sub_8321CA98);
PPC_FUNC_IMPL(__imp__sub_8321CA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7448, ctx.r11.u16);
	// ble cr6,0x8321cab8
	if (!cr6.gt) goto loc_8321CAB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7448, ctx.r11.u16);
loc_8321CAB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10680
	ctx.r3.s64 = ctx.r11.s64 + -10680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CAC4"))) PPC_WEAK_FUNC(sub_8321CAC4);
PPC_FUNC_IMPL(__imp__sub_8321CAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CAC8"))) PPC_WEAK_FUNC(sub_8321CAC8);
PPC_FUNC_IMPL(__imp__sub_8321CAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7440, ctx.r11.u16);
	// ble cr6,0x8321cae8
	if (!cr6.gt) goto loc_8321CAE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7440, ctx.r11.u16);
loc_8321CAE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10672
	ctx.r3.s64 = ctx.r11.s64 + -10672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CAF4"))) PPC_WEAK_FUNC(sub_8321CAF4);
PPC_FUNC_IMPL(__imp__sub_8321CAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CAF8"))) PPC_WEAK_FUNC(sub_8321CAF8);
PPC_FUNC_IMPL(__imp__sub_8321CAF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7432, ctx.r11.u16);
	// ble cr6,0x8321cb18
	if (!cr6.gt) goto loc_8321CB18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7432, ctx.r11.u16);
loc_8321CB18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10664
	ctx.r3.s64 = ctx.r11.s64 + -10664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CB24"))) PPC_WEAK_FUNC(sub_8321CB24);
PPC_FUNC_IMPL(__imp__sub_8321CB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CB28"))) PPC_WEAK_FUNC(sub_8321CB28);
PPC_FUNC_IMPL(__imp__sub_8321CB28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7424, ctx.r11.u16);
	// ble cr6,0x8321cb48
	if (!cr6.gt) goto loc_8321CB48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7424, ctx.r11.u16);
loc_8321CB48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10656
	ctx.r3.s64 = ctx.r11.s64 + -10656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CB54"))) PPC_WEAK_FUNC(sub_8321CB54);
PPC_FUNC_IMPL(__imp__sub_8321CB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CB58"))) PPC_WEAK_FUNC(sub_8321CB58);
PPC_FUNC_IMPL(__imp__sub_8321CB58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7416, ctx.r11.u16);
	// ble cr6,0x8321cb78
	if (!cr6.gt) goto loc_8321CB78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7416, ctx.r11.u16);
loc_8321CB78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10648
	ctx.r3.s64 = ctx.r11.s64 + -10648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CB84"))) PPC_WEAK_FUNC(sub_8321CB84);
PPC_FUNC_IMPL(__imp__sub_8321CB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CB88"))) PPC_WEAK_FUNC(sub_8321CB88);
PPC_FUNC_IMPL(__imp__sub_8321CB88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7408, ctx.r11.u16);
	// ble cr6,0x8321cba8
	if (!cr6.gt) goto loc_8321CBA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7408, ctx.r11.u16);
loc_8321CBA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10640
	ctx.r3.s64 = ctx.r11.s64 + -10640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CBB4"))) PPC_WEAK_FUNC(sub_8321CBB4);
PPC_FUNC_IMPL(__imp__sub_8321CBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CBB8"))) PPC_WEAK_FUNC(sub_8321CBB8);
PPC_FUNC_IMPL(__imp__sub_8321CBB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7400, ctx.r11.u16);
	// ble cr6,0x8321cbd8
	if (!cr6.gt) goto loc_8321CBD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7400, ctx.r11.u16);
loc_8321CBD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10632
	ctx.r3.s64 = ctx.r11.s64 + -10632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CBE4"))) PPC_WEAK_FUNC(sub_8321CBE4);
PPC_FUNC_IMPL(__imp__sub_8321CBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CBE8"))) PPC_WEAK_FUNC(sub_8321CBE8);
PPC_FUNC_IMPL(__imp__sub_8321CBE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7392, ctx.r11.u16);
	// ble cr6,0x8321cc08
	if (!cr6.gt) goto loc_8321CC08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7392, ctx.r11.u16);
loc_8321CC08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10624
	ctx.r3.s64 = ctx.r11.s64 + -10624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CC14"))) PPC_WEAK_FUNC(sub_8321CC14);
PPC_FUNC_IMPL(__imp__sub_8321CC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CC18"))) PPC_WEAK_FUNC(sub_8321CC18);
PPC_FUNC_IMPL(__imp__sub_8321CC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7384, ctx.r11.u16);
	// ble cr6,0x8321cc38
	if (!cr6.gt) goto loc_8321CC38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7384, ctx.r11.u16);
loc_8321CC38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10616
	ctx.r3.s64 = ctx.r11.s64 + -10616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CC44"))) PPC_WEAK_FUNC(sub_8321CC44);
PPC_FUNC_IMPL(__imp__sub_8321CC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CC48"))) PPC_WEAK_FUNC(sub_8321CC48);
PPC_FUNC_IMPL(__imp__sub_8321CC48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10608
	ctx.r3.s64 = ctx.r11.s64 + -10608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CC54"))) PPC_WEAK_FUNC(sub_8321CC54);
PPC_FUNC_IMPL(__imp__sub_8321CC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CC58"))) PPC_WEAK_FUNC(sub_8321CC58);
PPC_FUNC_IMPL(__imp__sub_8321CC58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-7372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7372);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14108, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321CC74"))) PPC_WEAK_FUNC(sub_8321CC74);
PPC_FUNC_IMPL(__imp__sub_8321CC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CC78"))) PPC_WEAK_FUNC(sub_8321CC78);
PPC_FUNC_IMPL(__imp__sub_8321CC78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14092
	ctx.r7.s64 = ctx.r8.s64 + 14092;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14092(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14092);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14092(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14092, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321CCA0"))) PPC_WEAK_FUNC(sub_8321CCA0);
PPC_FUNC_IMPL(__imp__sub_8321CCA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14112
	ctx.r3.s64 = ctx.r11.s64 + 14112;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CCB4"))) PPC_WEAK_FUNC(sub_8321CCB4);
PPC_FUNC_IMPL(__imp__sub_8321CCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CCB8"))) PPC_WEAK_FUNC(sub_8321CCB8);
PPC_FUNC_IMPL(__imp__sub_8321CCB8) {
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
	// addi r31,r11,14096
	ctx.r31.s64 = ctx.r11.s64 + 14096;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321CCE0;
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

__attribute__((alias("__imp__sub_8321CCFC"))) PPC_WEAK_FUNC(sub_8321CCFC);
PPC_FUNC_IMPL(__imp__sub_8321CCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CD00"))) PPC_WEAK_FUNC(sub_8321CD00);
PPC_FUNC_IMPL(__imp__sub_8321CD00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10600
	ctx.r3.s64 = ctx.r11.s64 + -10600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CD0C"))) PPC_WEAK_FUNC(sub_8321CD0C);
PPC_FUNC_IMPL(__imp__sub_8321CD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CD10"))) PPC_WEAK_FUNC(sub_8321CD10);
PPC_FUNC_IMPL(__imp__sub_8321CD10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7328, ctx.r11.u16);
	// ble cr6,0x8321cd30
	if (!cr6.gt) goto loc_8321CD30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7328, ctx.r11.u16);
loc_8321CD30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10592
	ctx.r3.s64 = ctx.r11.s64 + -10592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CD3C"))) PPC_WEAK_FUNC(sub_8321CD3C);
PPC_FUNC_IMPL(__imp__sub_8321CD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CD40"))) PPC_WEAK_FUNC(sub_8321CD40);
PPC_FUNC_IMPL(__imp__sub_8321CD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7320, ctx.r11.u16);
	// ble cr6,0x8321cd60
	if (!cr6.gt) goto loc_8321CD60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7320, ctx.r11.u16);
loc_8321CD60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10584
	ctx.r3.s64 = ctx.r11.s64 + -10584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CD6C"))) PPC_WEAK_FUNC(sub_8321CD6C);
PPC_FUNC_IMPL(__imp__sub_8321CD6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CD70"))) PPC_WEAK_FUNC(sub_8321CD70);
PPC_FUNC_IMPL(__imp__sub_8321CD70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7312, ctx.r11.u16);
	// ble cr6,0x8321cd90
	if (!cr6.gt) goto loc_8321CD90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7312, ctx.r11.u16);
loc_8321CD90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10576
	ctx.r3.s64 = ctx.r11.s64 + -10576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CD9C"))) PPC_WEAK_FUNC(sub_8321CD9C);
PPC_FUNC_IMPL(__imp__sub_8321CD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CDA0"))) PPC_WEAK_FUNC(sub_8321CDA0);
PPC_FUNC_IMPL(__imp__sub_8321CDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7304, ctx.r11.u16);
	// ble cr6,0x8321cdc0
	if (!cr6.gt) goto loc_8321CDC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7304, ctx.r11.u16);
loc_8321CDC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10568
	ctx.r3.s64 = ctx.r11.s64 + -10568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CDCC"))) PPC_WEAK_FUNC(sub_8321CDCC);
PPC_FUNC_IMPL(__imp__sub_8321CDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CDD0"))) PPC_WEAK_FUNC(sub_8321CDD0);
PPC_FUNC_IMPL(__imp__sub_8321CDD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7296, ctx.r11.u16);
	// ble cr6,0x8321cdf0
	if (!cr6.gt) goto loc_8321CDF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7296, ctx.r11.u16);
loc_8321CDF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10560
	ctx.r3.s64 = ctx.r11.s64 + -10560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CDFC"))) PPC_WEAK_FUNC(sub_8321CDFC);
PPC_FUNC_IMPL(__imp__sub_8321CDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CE00"))) PPC_WEAK_FUNC(sub_8321CE00);
PPC_FUNC_IMPL(__imp__sub_8321CE00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7288, ctx.r11.u16);
	// ble cr6,0x8321ce20
	if (!cr6.gt) goto loc_8321CE20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7288, ctx.r11.u16);
loc_8321CE20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10552
	ctx.r3.s64 = ctx.r11.s64 + -10552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CE2C"))) PPC_WEAK_FUNC(sub_8321CE2C);
PPC_FUNC_IMPL(__imp__sub_8321CE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CE30"))) PPC_WEAK_FUNC(sub_8321CE30);
PPC_FUNC_IMPL(__imp__sub_8321CE30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7280, ctx.r11.u16);
	// ble cr6,0x8321ce50
	if (!cr6.gt) goto loc_8321CE50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7280, ctx.r11.u16);
loc_8321CE50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10544
	ctx.r3.s64 = ctx.r11.s64 + -10544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CE5C"))) PPC_WEAK_FUNC(sub_8321CE5C);
PPC_FUNC_IMPL(__imp__sub_8321CE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CE60"))) PPC_WEAK_FUNC(sub_8321CE60);
PPC_FUNC_IMPL(__imp__sub_8321CE60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7272, ctx.r11.u16);
	// ble cr6,0x8321ce80
	if (!cr6.gt) goto loc_8321CE80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7272, ctx.r11.u16);
loc_8321CE80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10536
	ctx.r3.s64 = ctx.r11.s64 + -10536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CE8C"))) PPC_WEAK_FUNC(sub_8321CE8C);
PPC_FUNC_IMPL(__imp__sub_8321CE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CE90"))) PPC_WEAK_FUNC(sub_8321CE90);
PPC_FUNC_IMPL(__imp__sub_8321CE90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7264, ctx.r11.u16);
	// ble cr6,0x8321ceb0
	if (!cr6.gt) goto loc_8321CEB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7264, ctx.r11.u16);
loc_8321CEB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10528
	ctx.r3.s64 = ctx.r11.s64 + -10528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CEBC"))) PPC_WEAK_FUNC(sub_8321CEBC);
PPC_FUNC_IMPL(__imp__sub_8321CEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CEC0"))) PPC_WEAK_FUNC(sub_8321CEC0);
PPC_FUNC_IMPL(__imp__sub_8321CEC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7256, ctx.r11.u16);
	// ble cr6,0x8321cee0
	if (!cr6.gt) goto loc_8321CEE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7256, ctx.r11.u16);
loc_8321CEE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10520
	ctx.r3.s64 = ctx.r11.s64 + -10520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CEEC"))) PPC_WEAK_FUNC(sub_8321CEEC);
PPC_FUNC_IMPL(__imp__sub_8321CEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CEF0"))) PPC_WEAK_FUNC(sub_8321CEF0);
PPC_FUNC_IMPL(__imp__sub_8321CEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7248, ctx.r11.u16);
	// ble cr6,0x8321cf10
	if (!cr6.gt) goto loc_8321CF10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7248, ctx.r11.u16);
loc_8321CF10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10512
	ctx.r3.s64 = ctx.r11.s64 + -10512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CF1C"))) PPC_WEAK_FUNC(sub_8321CF1C);
PPC_FUNC_IMPL(__imp__sub_8321CF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CF20"))) PPC_WEAK_FUNC(sub_8321CF20);
PPC_FUNC_IMPL(__imp__sub_8321CF20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10504
	ctx.r3.s64 = ctx.r11.s64 + -10504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CF2C"))) PPC_WEAK_FUNC(sub_8321CF2C);
PPC_FUNC_IMPL(__imp__sub_8321CF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CF30"))) PPC_WEAK_FUNC(sub_8321CF30);
PPC_FUNC_IMPL(__imp__sub_8321CF30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-7236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7236);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14136, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321CF4C"))) PPC_WEAK_FUNC(sub_8321CF4C);
PPC_FUNC_IMPL(__imp__sub_8321CF4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CF50"))) PPC_WEAK_FUNC(sub_8321CF50);
PPC_FUNC_IMPL(__imp__sub_8321CF50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14120
	ctx.r7.s64 = ctx.r8.s64 + 14120;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14120(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14120);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14120(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14120, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321CF78"))) PPC_WEAK_FUNC(sub_8321CF78);
PPC_FUNC_IMPL(__imp__sub_8321CF78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14140
	ctx.r3.s64 = ctx.r11.s64 + 14140;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CF8C"))) PPC_WEAK_FUNC(sub_8321CF8C);
PPC_FUNC_IMPL(__imp__sub_8321CF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CF90"))) PPC_WEAK_FUNC(sub_8321CF90);
PPC_FUNC_IMPL(__imp__sub_8321CF90) {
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
	// addi r31,r11,14124
	ctx.r31.s64 = ctx.r11.s64 + 14124;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321CFB8;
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

__attribute__((alias("__imp__sub_8321CFD4"))) PPC_WEAK_FUNC(sub_8321CFD4);
PPC_FUNC_IMPL(__imp__sub_8321CFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CFD8"))) PPC_WEAK_FUNC(sub_8321CFD8);
PPC_FUNC_IMPL(__imp__sub_8321CFD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10496
	ctx.r3.s64 = ctx.r11.s64 + -10496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321CFE4"))) PPC_WEAK_FUNC(sub_8321CFE4);
PPC_FUNC_IMPL(__imp__sub_8321CFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321CFE8"))) PPC_WEAK_FUNC(sub_8321CFE8);
PPC_FUNC_IMPL(__imp__sub_8321CFE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7192, ctx.r11.u16);
	// ble cr6,0x8321d008
	if (!cr6.gt) goto loc_8321D008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7192, ctx.r11.u16);
loc_8321D008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10488
	ctx.r3.s64 = ctx.r11.s64 + -10488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D014"))) PPC_WEAK_FUNC(sub_8321D014);
PPC_FUNC_IMPL(__imp__sub_8321D014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D018"))) PPC_WEAK_FUNC(sub_8321D018);
PPC_FUNC_IMPL(__imp__sub_8321D018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7184, ctx.r11.u16);
	// ble cr6,0x8321d038
	if (!cr6.gt) goto loc_8321D038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7184, ctx.r11.u16);
loc_8321D038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10480
	ctx.r3.s64 = ctx.r11.s64 + -10480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D044"))) PPC_WEAK_FUNC(sub_8321D044);
PPC_FUNC_IMPL(__imp__sub_8321D044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D048"))) PPC_WEAK_FUNC(sub_8321D048);
PPC_FUNC_IMPL(__imp__sub_8321D048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7176, ctx.r11.u16);
	// ble cr6,0x8321d068
	if (!cr6.gt) goto loc_8321D068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7176, ctx.r11.u16);
loc_8321D068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10472
	ctx.r3.s64 = ctx.r11.s64 + -10472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D074"))) PPC_WEAK_FUNC(sub_8321D074);
PPC_FUNC_IMPL(__imp__sub_8321D074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D078"))) PPC_WEAK_FUNC(sub_8321D078);
PPC_FUNC_IMPL(__imp__sub_8321D078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7168, ctx.r11.u16);
	// ble cr6,0x8321d098
	if (!cr6.gt) goto loc_8321D098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7168, ctx.r11.u16);
loc_8321D098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10464
	ctx.r3.s64 = ctx.r11.s64 + -10464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D0A4"))) PPC_WEAK_FUNC(sub_8321D0A4);
PPC_FUNC_IMPL(__imp__sub_8321D0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D0A8"))) PPC_WEAK_FUNC(sub_8321D0A8);
PPC_FUNC_IMPL(__imp__sub_8321D0A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7160, ctx.r11.u16);
	// ble cr6,0x8321d0c8
	if (!cr6.gt) goto loc_8321D0C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7160, ctx.r11.u16);
loc_8321D0C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10456
	ctx.r3.s64 = ctx.r11.s64 + -10456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D0D4"))) PPC_WEAK_FUNC(sub_8321D0D4);
PPC_FUNC_IMPL(__imp__sub_8321D0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D0D8"))) PPC_WEAK_FUNC(sub_8321D0D8);
PPC_FUNC_IMPL(__imp__sub_8321D0D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7152, ctx.r11.u16);
	// ble cr6,0x8321d0f8
	if (!cr6.gt) goto loc_8321D0F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7152, ctx.r11.u16);
loc_8321D0F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10448
	ctx.r3.s64 = ctx.r11.s64 + -10448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D104"))) PPC_WEAK_FUNC(sub_8321D104);
PPC_FUNC_IMPL(__imp__sub_8321D104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D108"))) PPC_WEAK_FUNC(sub_8321D108);
PPC_FUNC_IMPL(__imp__sub_8321D108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7144, ctx.r11.u16);
	// ble cr6,0x8321d128
	if (!cr6.gt) goto loc_8321D128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7144, ctx.r11.u16);
loc_8321D128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10440
	ctx.r3.s64 = ctx.r11.s64 + -10440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D134"))) PPC_WEAK_FUNC(sub_8321D134);
PPC_FUNC_IMPL(__imp__sub_8321D134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D138"))) PPC_WEAK_FUNC(sub_8321D138);
PPC_FUNC_IMPL(__imp__sub_8321D138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7136, ctx.r11.u16);
	// ble cr6,0x8321d158
	if (!cr6.gt) goto loc_8321D158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7136, ctx.r11.u16);
loc_8321D158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10432
	ctx.r3.s64 = ctx.r11.s64 + -10432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D164"))) PPC_WEAK_FUNC(sub_8321D164);
PPC_FUNC_IMPL(__imp__sub_8321D164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D168"))) PPC_WEAK_FUNC(sub_8321D168);
PPC_FUNC_IMPL(__imp__sub_8321D168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7128, ctx.r11.u16);
	// ble cr6,0x8321d188
	if (!cr6.gt) goto loc_8321D188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7128, ctx.r11.u16);
loc_8321D188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10424
	ctx.r3.s64 = ctx.r11.s64 + -10424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D194"))) PPC_WEAK_FUNC(sub_8321D194);
PPC_FUNC_IMPL(__imp__sub_8321D194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D198"))) PPC_WEAK_FUNC(sub_8321D198);
PPC_FUNC_IMPL(__imp__sub_8321D198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7120, ctx.r11.u16);
	// ble cr6,0x8321d1b8
	if (!cr6.gt) goto loc_8321D1B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7120, ctx.r11.u16);
loc_8321D1B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10416
	ctx.r3.s64 = ctx.r11.s64 + -10416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D1C4"))) PPC_WEAK_FUNC(sub_8321D1C4);
PPC_FUNC_IMPL(__imp__sub_8321D1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D1C8"))) PPC_WEAK_FUNC(sub_8321D1C8);
PPC_FUNC_IMPL(__imp__sub_8321D1C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7112, ctx.r11.u16);
	// ble cr6,0x8321d1e8
	if (!cr6.gt) goto loc_8321D1E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7112, ctx.r11.u16);
loc_8321D1E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10408
	ctx.r3.s64 = ctx.r11.s64 + -10408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D1F4"))) PPC_WEAK_FUNC(sub_8321D1F4);
PPC_FUNC_IMPL(__imp__sub_8321D1F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D1F8"))) PPC_WEAK_FUNC(sub_8321D1F8);
PPC_FUNC_IMPL(__imp__sub_8321D1F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10400
	ctx.r3.s64 = ctx.r11.s64 + -10400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D204"))) PPC_WEAK_FUNC(sub_8321D204);
PPC_FUNC_IMPL(__imp__sub_8321D204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D208"))) PPC_WEAK_FUNC(sub_8321D208);
PPC_FUNC_IMPL(__imp__sub_8321D208) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-7100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7100);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14152, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D224"))) PPC_WEAK_FUNC(sub_8321D224);
PPC_FUNC_IMPL(__imp__sub_8321D224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D228"))) PPC_WEAK_FUNC(sub_8321D228);
PPC_FUNC_IMPL(__imp__sub_8321D228) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14148
	ctx.r7.s64 = ctx.r8.s64 + 14148;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14148(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14148);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14148(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14148, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D250"))) PPC_WEAK_FUNC(sub_8321D250);
PPC_FUNC_IMPL(__imp__sub_8321D250) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10392
	ctx.r3.s64 = ctx.r11.s64 + -10392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D25C"))) PPC_WEAK_FUNC(sub_8321D25C);
PPC_FUNC_IMPL(__imp__sub_8321D25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D260"))) PPC_WEAK_FUNC(sub_8321D260);
PPC_FUNC_IMPL(__imp__sub_8321D260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7056, ctx.r11.u16);
	// ble cr6,0x8321d280
	if (!cr6.gt) goto loc_8321D280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7056, ctx.r11.u16);
loc_8321D280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10384
	ctx.r3.s64 = ctx.r11.s64 + -10384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D28C"))) PPC_WEAK_FUNC(sub_8321D28C);
PPC_FUNC_IMPL(__imp__sub_8321D28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D290"))) PPC_WEAK_FUNC(sub_8321D290);
PPC_FUNC_IMPL(__imp__sub_8321D290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7048, ctx.r11.u16);
	// ble cr6,0x8321d2b0
	if (!cr6.gt) goto loc_8321D2B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7048, ctx.r11.u16);
loc_8321D2B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10376
	ctx.r3.s64 = ctx.r11.s64 + -10376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D2BC"))) PPC_WEAK_FUNC(sub_8321D2BC);
PPC_FUNC_IMPL(__imp__sub_8321D2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D2C0"))) PPC_WEAK_FUNC(sub_8321D2C0);
PPC_FUNC_IMPL(__imp__sub_8321D2C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7040, ctx.r11.u16);
	// ble cr6,0x8321d2e0
	if (!cr6.gt) goto loc_8321D2E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7040, ctx.r11.u16);
loc_8321D2E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10368
	ctx.r3.s64 = ctx.r11.s64 + -10368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D2EC"))) PPC_WEAK_FUNC(sub_8321D2EC);
PPC_FUNC_IMPL(__imp__sub_8321D2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D2F0"))) PPC_WEAK_FUNC(sub_8321D2F0);
PPC_FUNC_IMPL(__imp__sub_8321D2F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7032, ctx.r11.u16);
	// ble cr6,0x8321d310
	if (!cr6.gt) goto loc_8321D310;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7032, ctx.r11.u16);
loc_8321D310:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10360
	ctx.r3.s64 = ctx.r11.s64 + -10360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D31C"))) PPC_WEAK_FUNC(sub_8321D31C);
PPC_FUNC_IMPL(__imp__sub_8321D31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D320"))) PPC_WEAK_FUNC(sub_8321D320);
PPC_FUNC_IMPL(__imp__sub_8321D320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7024, ctx.r11.u16);
	// ble cr6,0x8321d340
	if (!cr6.gt) goto loc_8321D340;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7024, ctx.r11.u16);
loc_8321D340:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10352
	ctx.r3.s64 = ctx.r11.s64 + -10352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D34C"))) PPC_WEAK_FUNC(sub_8321D34C);
PPC_FUNC_IMPL(__imp__sub_8321D34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D350"))) PPC_WEAK_FUNC(sub_8321D350);
PPC_FUNC_IMPL(__imp__sub_8321D350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7016, ctx.r11.u16);
	// ble cr6,0x8321d370
	if (!cr6.gt) goto loc_8321D370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7016, ctx.r11.u16);
loc_8321D370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10344
	ctx.r3.s64 = ctx.r11.s64 + -10344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D37C"))) PPC_WEAK_FUNC(sub_8321D37C);
PPC_FUNC_IMPL(__imp__sub_8321D37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D380"))) PPC_WEAK_FUNC(sub_8321D380);
PPC_FUNC_IMPL(__imp__sub_8321D380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7008, ctx.r11.u16);
	// ble cr6,0x8321d3a0
	if (!cr6.gt) goto loc_8321D3A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7008, ctx.r11.u16);
loc_8321D3A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10336
	ctx.r3.s64 = ctx.r11.s64 + -10336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D3AC"))) PPC_WEAK_FUNC(sub_8321D3AC);
PPC_FUNC_IMPL(__imp__sub_8321D3AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D3B0"))) PPC_WEAK_FUNC(sub_8321D3B0);
PPC_FUNC_IMPL(__imp__sub_8321D3B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7000, ctx.r11.u16);
	// ble cr6,0x8321d3d0
	if (!cr6.gt) goto loc_8321D3D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7000, ctx.r11.u16);
loc_8321D3D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10328
	ctx.r3.s64 = ctx.r11.s64 + -10328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D3DC"))) PPC_WEAK_FUNC(sub_8321D3DC);
PPC_FUNC_IMPL(__imp__sub_8321D3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D3E0"))) PPC_WEAK_FUNC(sub_8321D3E0);
PPC_FUNC_IMPL(__imp__sub_8321D3E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6992, ctx.r11.u16);
	// ble cr6,0x8321d400
	if (!cr6.gt) goto loc_8321D400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6992, ctx.r11.u16);
loc_8321D400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10320
	ctx.r3.s64 = ctx.r11.s64 + -10320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D40C"))) PPC_WEAK_FUNC(sub_8321D40C);
PPC_FUNC_IMPL(__imp__sub_8321D40C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D410"))) PPC_WEAK_FUNC(sub_8321D410);
PPC_FUNC_IMPL(__imp__sub_8321D410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6984, ctx.r11.u16);
	// ble cr6,0x8321d430
	if (!cr6.gt) goto loc_8321D430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6984, ctx.r11.u16);
loc_8321D430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10312
	ctx.r3.s64 = ctx.r11.s64 + -10312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D43C"))) PPC_WEAK_FUNC(sub_8321D43C);
PPC_FUNC_IMPL(__imp__sub_8321D43C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D440"))) PPC_WEAK_FUNC(sub_8321D440);
PPC_FUNC_IMPL(__imp__sub_8321D440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-7064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6976, ctx.r11.u16);
	// ble cr6,0x8321d460
	if (!cr6.gt) goto loc_8321D460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6976, ctx.r11.u16);
loc_8321D460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10304
	ctx.r3.s64 = ctx.r11.s64 + -10304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D46C"))) PPC_WEAK_FUNC(sub_8321D46C);
PPC_FUNC_IMPL(__imp__sub_8321D46C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D470"))) PPC_WEAK_FUNC(sub_8321D470);
PPC_FUNC_IMPL(__imp__sub_8321D470) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10296
	ctx.r3.s64 = ctx.r11.s64 + -10296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D47C"))) PPC_WEAK_FUNC(sub_8321D47C);
PPC_FUNC_IMPL(__imp__sub_8321D47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D480"))) PPC_WEAK_FUNC(sub_8321D480);
PPC_FUNC_IMPL(__imp__sub_8321D480) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6964);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14172, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D49C"))) PPC_WEAK_FUNC(sub_8321D49C);
PPC_FUNC_IMPL(__imp__sub_8321D49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D4A0"))) PPC_WEAK_FUNC(sub_8321D4A0);
PPC_FUNC_IMPL(__imp__sub_8321D4A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14156
	ctx.r7.s64 = ctx.r8.s64 + 14156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D4C8"))) PPC_WEAK_FUNC(sub_8321D4C8);
PPC_FUNC_IMPL(__imp__sub_8321D4C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14176
	ctx.r3.s64 = ctx.r11.s64 + 14176;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D4DC"))) PPC_WEAK_FUNC(sub_8321D4DC);
PPC_FUNC_IMPL(__imp__sub_8321D4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D4E0"))) PPC_WEAK_FUNC(sub_8321D4E0);
PPC_FUNC_IMPL(__imp__sub_8321D4E0) {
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
	// addi r31,r11,14160
	ctx.r31.s64 = ctx.r11.s64 + 14160;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321D508;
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

__attribute__((alias("__imp__sub_8321D524"))) PPC_WEAK_FUNC(sub_8321D524);
PPC_FUNC_IMPL(__imp__sub_8321D524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D528"))) PPC_WEAK_FUNC(sub_8321D528);
PPC_FUNC_IMPL(__imp__sub_8321D528) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10288
	ctx.r3.s64 = ctx.r11.s64 + -10288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D534"))) PPC_WEAK_FUNC(sub_8321D534);
PPC_FUNC_IMPL(__imp__sub_8321D534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D538"))) PPC_WEAK_FUNC(sub_8321D538);
PPC_FUNC_IMPL(__imp__sub_8321D538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6920, ctx.r11.u16);
	// ble cr6,0x8321d558
	if (!cr6.gt) goto loc_8321D558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6920, ctx.r11.u16);
loc_8321D558:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10280
	ctx.r3.s64 = ctx.r11.s64 + -10280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D564"))) PPC_WEAK_FUNC(sub_8321D564);
PPC_FUNC_IMPL(__imp__sub_8321D564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D568"))) PPC_WEAK_FUNC(sub_8321D568);
PPC_FUNC_IMPL(__imp__sub_8321D568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6912, ctx.r11.u16);
	// ble cr6,0x8321d588
	if (!cr6.gt) goto loc_8321D588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6912, ctx.r11.u16);
loc_8321D588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10272
	ctx.r3.s64 = ctx.r11.s64 + -10272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D594"))) PPC_WEAK_FUNC(sub_8321D594);
PPC_FUNC_IMPL(__imp__sub_8321D594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D598"))) PPC_WEAK_FUNC(sub_8321D598);
PPC_FUNC_IMPL(__imp__sub_8321D598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6904, ctx.r11.u16);
	// ble cr6,0x8321d5b8
	if (!cr6.gt) goto loc_8321D5B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6904, ctx.r11.u16);
loc_8321D5B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10264
	ctx.r3.s64 = ctx.r11.s64 + -10264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D5C4"))) PPC_WEAK_FUNC(sub_8321D5C4);
PPC_FUNC_IMPL(__imp__sub_8321D5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D5C8"))) PPC_WEAK_FUNC(sub_8321D5C8);
PPC_FUNC_IMPL(__imp__sub_8321D5C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6896, ctx.r11.u16);
	// ble cr6,0x8321d5e8
	if (!cr6.gt) goto loc_8321D5E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6896, ctx.r11.u16);
loc_8321D5E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10256
	ctx.r3.s64 = ctx.r11.s64 + -10256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D5F4"))) PPC_WEAK_FUNC(sub_8321D5F4);
PPC_FUNC_IMPL(__imp__sub_8321D5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D5F8"))) PPC_WEAK_FUNC(sub_8321D5F8);
PPC_FUNC_IMPL(__imp__sub_8321D5F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6888, ctx.r11.u16);
	// ble cr6,0x8321d618
	if (!cr6.gt) goto loc_8321D618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6888, ctx.r11.u16);
loc_8321D618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10248
	ctx.r3.s64 = ctx.r11.s64 + -10248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D624"))) PPC_WEAK_FUNC(sub_8321D624);
PPC_FUNC_IMPL(__imp__sub_8321D624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D628"))) PPC_WEAK_FUNC(sub_8321D628);
PPC_FUNC_IMPL(__imp__sub_8321D628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6880, ctx.r11.u16);
	// ble cr6,0x8321d648
	if (!cr6.gt) goto loc_8321D648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6880, ctx.r11.u16);
loc_8321D648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10240
	ctx.r3.s64 = ctx.r11.s64 + -10240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D654"))) PPC_WEAK_FUNC(sub_8321D654);
PPC_FUNC_IMPL(__imp__sub_8321D654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D658"))) PPC_WEAK_FUNC(sub_8321D658);
PPC_FUNC_IMPL(__imp__sub_8321D658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6872, ctx.r11.u16);
	// ble cr6,0x8321d678
	if (!cr6.gt) goto loc_8321D678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6872, ctx.r11.u16);
loc_8321D678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10232
	ctx.r3.s64 = ctx.r11.s64 + -10232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D684"))) PPC_WEAK_FUNC(sub_8321D684);
PPC_FUNC_IMPL(__imp__sub_8321D684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D688"))) PPC_WEAK_FUNC(sub_8321D688);
PPC_FUNC_IMPL(__imp__sub_8321D688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6864, ctx.r11.u16);
	// ble cr6,0x8321d6a8
	if (!cr6.gt) goto loc_8321D6A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6864, ctx.r11.u16);
loc_8321D6A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10224
	ctx.r3.s64 = ctx.r11.s64 + -10224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D6B4"))) PPC_WEAK_FUNC(sub_8321D6B4);
PPC_FUNC_IMPL(__imp__sub_8321D6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D6B8"))) PPC_WEAK_FUNC(sub_8321D6B8);
PPC_FUNC_IMPL(__imp__sub_8321D6B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6856, ctx.r11.u16);
	// ble cr6,0x8321d6d8
	if (!cr6.gt) goto loc_8321D6D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6856, ctx.r11.u16);
loc_8321D6D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10216
	ctx.r3.s64 = ctx.r11.s64 + -10216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D6E4"))) PPC_WEAK_FUNC(sub_8321D6E4);
PPC_FUNC_IMPL(__imp__sub_8321D6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D6E8"))) PPC_WEAK_FUNC(sub_8321D6E8);
PPC_FUNC_IMPL(__imp__sub_8321D6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6848, ctx.r11.u16);
	// ble cr6,0x8321d708
	if (!cr6.gt) goto loc_8321D708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6848, ctx.r11.u16);
loc_8321D708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10208
	ctx.r3.s64 = ctx.r11.s64 + -10208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D714"))) PPC_WEAK_FUNC(sub_8321D714);
PPC_FUNC_IMPL(__imp__sub_8321D714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D718"))) PPC_WEAK_FUNC(sub_8321D718);
PPC_FUNC_IMPL(__imp__sub_8321D718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6928);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6840, ctx.r11.u16);
	// ble cr6,0x8321d738
	if (!cr6.gt) goto loc_8321D738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6840, ctx.r11.u16);
loc_8321D738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10200
	ctx.r3.s64 = ctx.r11.s64 + -10200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D744"))) PPC_WEAK_FUNC(sub_8321D744);
PPC_FUNC_IMPL(__imp__sub_8321D744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D748"))) PPC_WEAK_FUNC(sub_8321D748);
PPC_FUNC_IMPL(__imp__sub_8321D748) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10192
	ctx.r3.s64 = ctx.r11.s64 + -10192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D754"))) PPC_WEAK_FUNC(sub_8321D754);
PPC_FUNC_IMPL(__imp__sub_8321D754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D758"))) PPC_WEAK_FUNC(sub_8321D758);
PPC_FUNC_IMPL(__imp__sub_8321D758) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-6828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6828);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14200, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D774"))) PPC_WEAK_FUNC(sub_8321D774);
PPC_FUNC_IMPL(__imp__sub_8321D774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D778"))) PPC_WEAK_FUNC(sub_8321D778);
PPC_FUNC_IMPL(__imp__sub_8321D778) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14184
	ctx.r7.s64 = ctx.r8.s64 + 14184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321D7A0"))) PPC_WEAK_FUNC(sub_8321D7A0);
PPC_FUNC_IMPL(__imp__sub_8321D7A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14204
	ctx.r3.s64 = ctx.r11.s64 + 14204;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D7B4"))) PPC_WEAK_FUNC(sub_8321D7B4);
PPC_FUNC_IMPL(__imp__sub_8321D7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D7B8"))) PPC_WEAK_FUNC(sub_8321D7B8);
PPC_FUNC_IMPL(__imp__sub_8321D7B8) {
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
	// addi r31,r11,14188
	ctx.r31.s64 = ctx.r11.s64 + 14188;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321D7E0;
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

__attribute__((alias("__imp__sub_8321D7FC"))) PPC_WEAK_FUNC(sub_8321D7FC);
PPC_FUNC_IMPL(__imp__sub_8321D7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D800"))) PPC_WEAK_FUNC(sub_8321D800);
PPC_FUNC_IMPL(__imp__sub_8321D800) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10184
	ctx.r3.s64 = ctx.r11.s64 + -10184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D80C"))) PPC_WEAK_FUNC(sub_8321D80C);
PPC_FUNC_IMPL(__imp__sub_8321D80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D810"))) PPC_WEAK_FUNC(sub_8321D810);
PPC_FUNC_IMPL(__imp__sub_8321D810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6784, ctx.r11.u16);
	// ble cr6,0x8321d830
	if (!cr6.gt) goto loc_8321D830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6784, ctx.r11.u16);
loc_8321D830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10176
	ctx.r3.s64 = ctx.r11.s64 + -10176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D83C"))) PPC_WEAK_FUNC(sub_8321D83C);
PPC_FUNC_IMPL(__imp__sub_8321D83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D840"))) PPC_WEAK_FUNC(sub_8321D840);
PPC_FUNC_IMPL(__imp__sub_8321D840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6776, ctx.r11.u16);
	// ble cr6,0x8321d860
	if (!cr6.gt) goto loc_8321D860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6776, ctx.r11.u16);
loc_8321D860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10168
	ctx.r3.s64 = ctx.r11.s64 + -10168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D86C"))) PPC_WEAK_FUNC(sub_8321D86C);
PPC_FUNC_IMPL(__imp__sub_8321D86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D870"))) PPC_WEAK_FUNC(sub_8321D870);
PPC_FUNC_IMPL(__imp__sub_8321D870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6768, ctx.r11.u16);
	// ble cr6,0x8321d890
	if (!cr6.gt) goto loc_8321D890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6768, ctx.r11.u16);
loc_8321D890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10160
	ctx.r3.s64 = ctx.r11.s64 + -10160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D89C"))) PPC_WEAK_FUNC(sub_8321D89C);
PPC_FUNC_IMPL(__imp__sub_8321D89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D8A0"))) PPC_WEAK_FUNC(sub_8321D8A0);
PPC_FUNC_IMPL(__imp__sub_8321D8A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6760, ctx.r11.u16);
	// ble cr6,0x8321d8c0
	if (!cr6.gt) goto loc_8321D8C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6760, ctx.r11.u16);
loc_8321D8C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10152
	ctx.r3.s64 = ctx.r11.s64 + -10152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D8CC"))) PPC_WEAK_FUNC(sub_8321D8CC);
PPC_FUNC_IMPL(__imp__sub_8321D8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D8D0"))) PPC_WEAK_FUNC(sub_8321D8D0);
PPC_FUNC_IMPL(__imp__sub_8321D8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6752, ctx.r11.u16);
	// ble cr6,0x8321d8f0
	if (!cr6.gt) goto loc_8321D8F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6752, ctx.r11.u16);
loc_8321D8F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10144
	ctx.r3.s64 = ctx.r11.s64 + -10144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D8FC"))) PPC_WEAK_FUNC(sub_8321D8FC);
PPC_FUNC_IMPL(__imp__sub_8321D8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D900"))) PPC_WEAK_FUNC(sub_8321D900);
PPC_FUNC_IMPL(__imp__sub_8321D900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6744, ctx.r11.u16);
	// ble cr6,0x8321d920
	if (!cr6.gt) goto loc_8321D920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6744, ctx.r11.u16);
loc_8321D920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10136
	ctx.r3.s64 = ctx.r11.s64 + -10136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D92C"))) PPC_WEAK_FUNC(sub_8321D92C);
PPC_FUNC_IMPL(__imp__sub_8321D92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321D930"))) PPC_WEAK_FUNC(sub_8321D930);
PPC_FUNC_IMPL(__imp__sub_8321D930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-6792(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -6792);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-6736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6736, ctx.r11.u16);
	// ble cr6,0x8321d950
	if (!cr6.gt) goto loc_8321D950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-6736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -6736, ctx.r11.u16);
loc_8321D950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10128
	ctx.r3.s64 = ctx.r11.s64 + -10128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321D95C"))) PPC_WEAK_FUNC(sub_8321D95C);
PPC_FUNC_IMPL(__imp__sub_8321D95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

