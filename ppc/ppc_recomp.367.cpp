#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83242CAC"))) PPC_WEAK_FUNC(sub_83242CAC);
PPC_FUNC_IMPL(__imp__sub_83242CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242CB0"))) PPC_WEAK_FUNC(sub_83242CB0);
PPC_FUNC_IMPL(__imp__sub_83242CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30804, ctx.r11.u16);
	// ble cr6,0x83242cd0
	if (!cr6.gt) goto loc_83242CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30804, ctx.r11.u16);
loc_83242CD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13336
	ctx.r3.s64 = ctx.r11.s64 + 13336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242CDC"))) PPC_WEAK_FUNC(sub_83242CDC);
PPC_FUNC_IMPL(__imp__sub_83242CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242CE0"))) PPC_WEAK_FUNC(sub_83242CE0);
PPC_FUNC_IMPL(__imp__sub_83242CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30796, ctx.r11.u16);
	// ble cr6,0x83242d00
	if (!cr6.gt) goto loc_83242D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30796, ctx.r11.u16);
loc_83242D00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13344
	ctx.r3.s64 = ctx.r11.s64 + 13344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242D0C"))) PPC_WEAK_FUNC(sub_83242D0C);
PPC_FUNC_IMPL(__imp__sub_83242D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242D10"))) PPC_WEAK_FUNC(sub_83242D10);
PPC_FUNC_IMPL(__imp__sub_83242D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30788, ctx.r11.u16);
	// ble cr6,0x83242d30
	if (!cr6.gt) goto loc_83242D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30788, ctx.r11.u16);
loc_83242D30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13352
	ctx.r3.s64 = ctx.r11.s64 + 13352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242D3C"))) PPC_WEAK_FUNC(sub_83242D3C);
PPC_FUNC_IMPL(__imp__sub_83242D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242D40"))) PPC_WEAK_FUNC(sub_83242D40);
PPC_FUNC_IMPL(__imp__sub_83242D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30780, ctx.r11.u16);
	// ble cr6,0x83242d60
	if (!cr6.gt) goto loc_83242D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30780, ctx.r11.u16);
loc_83242D60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13360
	ctx.r3.s64 = ctx.r11.s64 + 13360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242D6C"))) PPC_WEAK_FUNC(sub_83242D6C);
PPC_FUNC_IMPL(__imp__sub_83242D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242D70"))) PPC_WEAK_FUNC(sub_83242D70);
PPC_FUNC_IMPL(__imp__sub_83242D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30772, ctx.r11.u16);
	// ble cr6,0x83242d90
	if (!cr6.gt) goto loc_83242D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30772, ctx.r11.u16);
loc_83242D90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13368
	ctx.r3.s64 = ctx.r11.s64 + 13368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242D9C"))) PPC_WEAK_FUNC(sub_83242D9C);
PPC_FUNC_IMPL(__imp__sub_83242D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242DA0"))) PPC_WEAK_FUNC(sub_83242DA0);
PPC_FUNC_IMPL(__imp__sub_83242DA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13376
	ctx.r3.s64 = ctx.r11.s64 + 13376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242DAC"))) PPC_WEAK_FUNC(sub_83242DAC);
PPC_FUNC_IMPL(__imp__sub_83242DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242DB0"))) PPC_WEAK_FUNC(sub_83242DB0);
PPC_FUNC_IMPL(__imp__sub_83242DB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30760);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23344, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83242DCC"))) PPC_WEAK_FUNC(sub_83242DCC);
PPC_FUNC_IMPL(__imp__sub_83242DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242DD0"))) PPC_WEAK_FUNC(sub_83242DD0);
PPC_FUNC_IMPL(__imp__sub_83242DD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23340
	ctx.r7.s64 = ctx.r8.s64 + 23340;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23340(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23340);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23340(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23340, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83242DF8"))) PPC_WEAK_FUNC(sub_83242DF8);
PPC_FUNC_IMPL(__imp__sub_83242DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13384
	ctx.r3.s64 = ctx.r11.s64 + 13384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242E04"))) PPC_WEAK_FUNC(sub_83242E04);
PPC_FUNC_IMPL(__imp__sub_83242E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242E08"))) PPC_WEAK_FUNC(sub_83242E08);
PPC_FUNC_IMPL(__imp__sub_83242E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30716, ctx.r11.u16);
	// ble cr6,0x83242e28
	if (!cr6.gt) goto loc_83242E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30716, ctx.r11.u16);
loc_83242E28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13392
	ctx.r3.s64 = ctx.r11.s64 + 13392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242E34"))) PPC_WEAK_FUNC(sub_83242E34);
PPC_FUNC_IMPL(__imp__sub_83242E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242E38"))) PPC_WEAK_FUNC(sub_83242E38);
PPC_FUNC_IMPL(__imp__sub_83242E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30708, ctx.r11.u16);
	// ble cr6,0x83242e58
	if (!cr6.gt) goto loc_83242E58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30708, ctx.r11.u16);
loc_83242E58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13400
	ctx.r3.s64 = ctx.r11.s64 + 13400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242E64"))) PPC_WEAK_FUNC(sub_83242E64);
PPC_FUNC_IMPL(__imp__sub_83242E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242E68"))) PPC_WEAK_FUNC(sub_83242E68);
PPC_FUNC_IMPL(__imp__sub_83242E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30700, ctx.r11.u16);
	// ble cr6,0x83242e88
	if (!cr6.gt) goto loc_83242E88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30700, ctx.r11.u16);
loc_83242E88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13408
	ctx.r3.s64 = ctx.r11.s64 + 13408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242E94"))) PPC_WEAK_FUNC(sub_83242E94);
PPC_FUNC_IMPL(__imp__sub_83242E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242E98"))) PPC_WEAK_FUNC(sub_83242E98);
PPC_FUNC_IMPL(__imp__sub_83242E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30692, ctx.r11.u16);
	// ble cr6,0x83242eb8
	if (!cr6.gt) goto loc_83242EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30692, ctx.r11.u16);
loc_83242EB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13416
	ctx.r3.s64 = ctx.r11.s64 + 13416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242EC4"))) PPC_WEAK_FUNC(sub_83242EC4);
PPC_FUNC_IMPL(__imp__sub_83242EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242EC8"))) PPC_WEAK_FUNC(sub_83242EC8);
PPC_FUNC_IMPL(__imp__sub_83242EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30684, ctx.r11.u16);
	// ble cr6,0x83242ee8
	if (!cr6.gt) goto loc_83242EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30684, ctx.r11.u16);
loc_83242EE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13424
	ctx.r3.s64 = ctx.r11.s64 + 13424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242EF4"))) PPC_WEAK_FUNC(sub_83242EF4);
PPC_FUNC_IMPL(__imp__sub_83242EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242EF8"))) PPC_WEAK_FUNC(sub_83242EF8);
PPC_FUNC_IMPL(__imp__sub_83242EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30676, ctx.r11.u16);
	// ble cr6,0x83242f18
	if (!cr6.gt) goto loc_83242F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30676, ctx.r11.u16);
loc_83242F18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13432
	ctx.r3.s64 = ctx.r11.s64 + 13432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242F24"))) PPC_WEAK_FUNC(sub_83242F24);
PPC_FUNC_IMPL(__imp__sub_83242F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242F28"))) PPC_WEAK_FUNC(sub_83242F28);
PPC_FUNC_IMPL(__imp__sub_83242F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30668, ctx.r11.u16);
	// ble cr6,0x83242f48
	if (!cr6.gt) goto loc_83242F48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30668, ctx.r11.u16);
loc_83242F48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13440
	ctx.r3.s64 = ctx.r11.s64 + 13440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242F54"))) PPC_WEAK_FUNC(sub_83242F54);
PPC_FUNC_IMPL(__imp__sub_83242F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242F58"))) PPC_WEAK_FUNC(sub_83242F58);
PPC_FUNC_IMPL(__imp__sub_83242F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30660, ctx.r11.u16);
	// ble cr6,0x83242f78
	if (!cr6.gt) goto loc_83242F78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30660, ctx.r11.u16);
loc_83242F78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13448
	ctx.r3.s64 = ctx.r11.s64 + 13448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242F84"))) PPC_WEAK_FUNC(sub_83242F84);
PPC_FUNC_IMPL(__imp__sub_83242F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242F88"))) PPC_WEAK_FUNC(sub_83242F88);
PPC_FUNC_IMPL(__imp__sub_83242F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30652, ctx.r11.u16);
	// ble cr6,0x83242fa8
	if (!cr6.gt) goto loc_83242FA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30652, ctx.r11.u16);
loc_83242FA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13456
	ctx.r3.s64 = ctx.r11.s64 + 13456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242FB4"))) PPC_WEAK_FUNC(sub_83242FB4);
PPC_FUNC_IMPL(__imp__sub_83242FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242FB8"))) PPC_WEAK_FUNC(sub_83242FB8);
PPC_FUNC_IMPL(__imp__sub_83242FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30644, ctx.r11.u16);
	// ble cr6,0x83242fd8
	if (!cr6.gt) goto loc_83242FD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30644, ctx.r11.u16);
loc_83242FD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13464
	ctx.r3.s64 = ctx.r11.s64 + 13464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242FE4"))) PPC_WEAK_FUNC(sub_83242FE4);
PPC_FUNC_IMPL(__imp__sub_83242FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242FE8"))) PPC_WEAK_FUNC(sub_83242FE8);
PPC_FUNC_IMPL(__imp__sub_83242FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30724);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30636, ctx.r11.u16);
	// ble cr6,0x83243008
	if (!cr6.gt) goto loc_83243008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30636, ctx.r11.u16);
loc_83243008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13472
	ctx.r3.s64 = ctx.r11.s64 + 13472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243014"))) PPC_WEAK_FUNC(sub_83243014);
PPC_FUNC_IMPL(__imp__sub_83243014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243018"))) PPC_WEAK_FUNC(sub_83243018);
PPC_FUNC_IMPL(__imp__sub_83243018) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13480
	ctx.r3.s64 = ctx.r11.s64 + 13480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243024"))) PPC_WEAK_FUNC(sub_83243024);
PPC_FUNC_IMPL(__imp__sub_83243024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243028"))) PPC_WEAK_FUNC(sub_83243028);
PPC_FUNC_IMPL(__imp__sub_83243028) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30624(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30624);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23352, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243044"))) PPC_WEAK_FUNC(sub_83243044);
PPC_FUNC_IMPL(__imp__sub_83243044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243048"))) PPC_WEAK_FUNC(sub_83243048);
PPC_FUNC_IMPL(__imp__sub_83243048) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23348
	ctx.r7.s64 = ctx.r8.s64 + 23348;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23348(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23348);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23348, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243070"))) PPC_WEAK_FUNC(sub_83243070);
PPC_FUNC_IMPL(__imp__sub_83243070) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13488
	ctx.r3.s64 = ctx.r11.s64 + 13488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324307C"))) PPC_WEAK_FUNC(sub_8324307C);
PPC_FUNC_IMPL(__imp__sub_8324307C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243080"))) PPC_WEAK_FUNC(sub_83243080);
PPC_FUNC_IMPL(__imp__sub_83243080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30580, ctx.r11.u16);
	// ble cr6,0x832430a0
	if (!cr6.gt) goto loc_832430A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30580, ctx.r11.u16);
loc_832430A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13496
	ctx.r3.s64 = ctx.r11.s64 + 13496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832430AC"))) PPC_WEAK_FUNC(sub_832430AC);
PPC_FUNC_IMPL(__imp__sub_832430AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832430B0"))) PPC_WEAK_FUNC(sub_832430B0);
PPC_FUNC_IMPL(__imp__sub_832430B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30572, ctx.r11.u16);
	// ble cr6,0x832430d0
	if (!cr6.gt) goto loc_832430D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30572, ctx.r11.u16);
loc_832430D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13504
	ctx.r3.s64 = ctx.r11.s64 + 13504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832430DC"))) PPC_WEAK_FUNC(sub_832430DC);
PPC_FUNC_IMPL(__imp__sub_832430DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832430E0"))) PPC_WEAK_FUNC(sub_832430E0);
PPC_FUNC_IMPL(__imp__sub_832430E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30564, ctx.r11.u16);
	// ble cr6,0x83243100
	if (!cr6.gt) goto loc_83243100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30564, ctx.r11.u16);
loc_83243100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13512
	ctx.r3.s64 = ctx.r11.s64 + 13512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324310C"))) PPC_WEAK_FUNC(sub_8324310C);
PPC_FUNC_IMPL(__imp__sub_8324310C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243110"))) PPC_WEAK_FUNC(sub_83243110);
PPC_FUNC_IMPL(__imp__sub_83243110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30556, ctx.r11.u16);
	// ble cr6,0x83243130
	if (!cr6.gt) goto loc_83243130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30556, ctx.r11.u16);
loc_83243130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13520
	ctx.r3.s64 = ctx.r11.s64 + 13520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324313C"))) PPC_WEAK_FUNC(sub_8324313C);
PPC_FUNC_IMPL(__imp__sub_8324313C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243140"))) PPC_WEAK_FUNC(sub_83243140);
PPC_FUNC_IMPL(__imp__sub_83243140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30548(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30548, ctx.r11.u16);
	// ble cr6,0x83243160
	if (!cr6.gt) goto loc_83243160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30548(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30548, ctx.r11.u16);
loc_83243160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13528
	ctx.r3.s64 = ctx.r11.s64 + 13528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324316C"))) PPC_WEAK_FUNC(sub_8324316C);
PPC_FUNC_IMPL(__imp__sub_8324316C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243170"))) PPC_WEAK_FUNC(sub_83243170);
PPC_FUNC_IMPL(__imp__sub_83243170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30540, ctx.r11.u16);
	// ble cr6,0x83243190
	if (!cr6.gt) goto loc_83243190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30540, ctx.r11.u16);
loc_83243190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13536
	ctx.r3.s64 = ctx.r11.s64 + 13536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324319C"))) PPC_WEAK_FUNC(sub_8324319C);
PPC_FUNC_IMPL(__imp__sub_8324319C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832431A0"))) PPC_WEAK_FUNC(sub_832431A0);
PPC_FUNC_IMPL(__imp__sub_832431A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30532, ctx.r11.u16);
	// ble cr6,0x832431c0
	if (!cr6.gt) goto loc_832431C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30532, ctx.r11.u16);
loc_832431C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13544
	ctx.r3.s64 = ctx.r11.s64 + 13544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832431CC"))) PPC_WEAK_FUNC(sub_832431CC);
PPC_FUNC_IMPL(__imp__sub_832431CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832431D0"))) PPC_WEAK_FUNC(sub_832431D0);
PPC_FUNC_IMPL(__imp__sub_832431D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30524, ctx.r11.u16);
	// ble cr6,0x832431f0
	if (!cr6.gt) goto loc_832431F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30524, ctx.r11.u16);
loc_832431F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13552
	ctx.r3.s64 = ctx.r11.s64 + 13552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832431FC"))) PPC_WEAK_FUNC(sub_832431FC);
PPC_FUNC_IMPL(__imp__sub_832431FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243200"))) PPC_WEAK_FUNC(sub_83243200);
PPC_FUNC_IMPL(__imp__sub_83243200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30516, ctx.r11.u16);
	// ble cr6,0x83243220
	if (!cr6.gt) goto loc_83243220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30516, ctx.r11.u16);
loc_83243220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13560
	ctx.r3.s64 = ctx.r11.s64 + 13560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324322C"))) PPC_WEAK_FUNC(sub_8324322C);
PPC_FUNC_IMPL(__imp__sub_8324322C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243230"))) PPC_WEAK_FUNC(sub_83243230);
PPC_FUNC_IMPL(__imp__sub_83243230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30508, ctx.r11.u16);
	// ble cr6,0x83243250
	if (!cr6.gt) goto loc_83243250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30508, ctx.r11.u16);
loc_83243250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13568
	ctx.r3.s64 = ctx.r11.s64 + 13568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324325C"))) PPC_WEAK_FUNC(sub_8324325C);
PPC_FUNC_IMPL(__imp__sub_8324325C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243260"))) PPC_WEAK_FUNC(sub_83243260);
PPC_FUNC_IMPL(__imp__sub_83243260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30588);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30500, ctx.r11.u16);
	// ble cr6,0x83243280
	if (!cr6.gt) goto loc_83243280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30500, ctx.r11.u16);
loc_83243280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13576
	ctx.r3.s64 = ctx.r11.s64 + 13576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324328C"))) PPC_WEAK_FUNC(sub_8324328C);
PPC_FUNC_IMPL(__imp__sub_8324328C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243290"))) PPC_WEAK_FUNC(sub_83243290);
PPC_FUNC_IMPL(__imp__sub_83243290) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13584
	ctx.r3.s64 = ctx.r11.s64 + 13584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324329C"))) PPC_WEAK_FUNC(sub_8324329C);
PPC_FUNC_IMPL(__imp__sub_8324329C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832432A0"))) PPC_WEAK_FUNC(sub_832432A0);
PPC_FUNC_IMPL(__imp__sub_832432A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30488);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23360, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832432BC"))) PPC_WEAK_FUNC(sub_832432BC);
PPC_FUNC_IMPL(__imp__sub_832432BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832432C0"))) PPC_WEAK_FUNC(sub_832432C0);
PPC_FUNC_IMPL(__imp__sub_832432C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23356
	ctx.r7.s64 = ctx.r8.s64 + 23356;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23356(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23356);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23356, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832432E8"))) PPC_WEAK_FUNC(sub_832432E8);
PPC_FUNC_IMPL(__imp__sub_832432E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13592
	ctx.r3.s64 = ctx.r11.s64 + 13592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832432F4"))) PPC_WEAK_FUNC(sub_832432F4);
PPC_FUNC_IMPL(__imp__sub_832432F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832432F8"))) PPC_WEAK_FUNC(sub_832432F8);
PPC_FUNC_IMPL(__imp__sub_832432F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30444, ctx.r11.u16);
	// ble cr6,0x83243318
	if (!cr6.gt) goto loc_83243318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30444, ctx.r11.u16);
loc_83243318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13600
	ctx.r3.s64 = ctx.r11.s64 + 13600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243324"))) PPC_WEAK_FUNC(sub_83243324);
PPC_FUNC_IMPL(__imp__sub_83243324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243328"))) PPC_WEAK_FUNC(sub_83243328);
PPC_FUNC_IMPL(__imp__sub_83243328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30436, ctx.r11.u16);
	// ble cr6,0x83243348
	if (!cr6.gt) goto loc_83243348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30436, ctx.r11.u16);
loc_83243348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13608
	ctx.r3.s64 = ctx.r11.s64 + 13608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243354"))) PPC_WEAK_FUNC(sub_83243354);
PPC_FUNC_IMPL(__imp__sub_83243354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243358"))) PPC_WEAK_FUNC(sub_83243358);
PPC_FUNC_IMPL(__imp__sub_83243358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30428, ctx.r11.u16);
	// ble cr6,0x83243378
	if (!cr6.gt) goto loc_83243378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30428, ctx.r11.u16);
loc_83243378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13616
	ctx.r3.s64 = ctx.r11.s64 + 13616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243384"))) PPC_WEAK_FUNC(sub_83243384);
PPC_FUNC_IMPL(__imp__sub_83243384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243388"))) PPC_WEAK_FUNC(sub_83243388);
PPC_FUNC_IMPL(__imp__sub_83243388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30420, ctx.r11.u16);
	// ble cr6,0x832433a8
	if (!cr6.gt) goto loc_832433A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30420, ctx.r11.u16);
loc_832433A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13624
	ctx.r3.s64 = ctx.r11.s64 + 13624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832433B4"))) PPC_WEAK_FUNC(sub_832433B4);
PPC_FUNC_IMPL(__imp__sub_832433B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832433B8"))) PPC_WEAK_FUNC(sub_832433B8);
PPC_FUNC_IMPL(__imp__sub_832433B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30412, ctx.r11.u16);
	// ble cr6,0x832433d8
	if (!cr6.gt) goto loc_832433D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30412, ctx.r11.u16);
loc_832433D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13632
	ctx.r3.s64 = ctx.r11.s64 + 13632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832433E4"))) PPC_WEAK_FUNC(sub_832433E4);
PPC_FUNC_IMPL(__imp__sub_832433E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832433E8"))) PPC_WEAK_FUNC(sub_832433E8);
PPC_FUNC_IMPL(__imp__sub_832433E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30404(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30404, ctx.r11.u16);
	// ble cr6,0x83243408
	if (!cr6.gt) goto loc_83243408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30404(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30404, ctx.r11.u16);
loc_83243408:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13640
	ctx.r3.s64 = ctx.r11.s64 + 13640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243414"))) PPC_WEAK_FUNC(sub_83243414);
PPC_FUNC_IMPL(__imp__sub_83243414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243418"))) PPC_WEAK_FUNC(sub_83243418);
PPC_FUNC_IMPL(__imp__sub_83243418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30396, ctx.r11.u16);
	// ble cr6,0x83243438
	if (!cr6.gt) goto loc_83243438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30396, ctx.r11.u16);
loc_83243438:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13648
	ctx.r3.s64 = ctx.r11.s64 + 13648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243444"))) PPC_WEAK_FUNC(sub_83243444);
PPC_FUNC_IMPL(__imp__sub_83243444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243448"))) PPC_WEAK_FUNC(sub_83243448);
PPC_FUNC_IMPL(__imp__sub_83243448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30388, ctx.r11.u16);
	// ble cr6,0x83243468
	if (!cr6.gt) goto loc_83243468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30388, ctx.r11.u16);
loc_83243468:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13656
	ctx.r3.s64 = ctx.r11.s64 + 13656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243474"))) PPC_WEAK_FUNC(sub_83243474);
PPC_FUNC_IMPL(__imp__sub_83243474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243478"))) PPC_WEAK_FUNC(sub_83243478);
PPC_FUNC_IMPL(__imp__sub_83243478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30380, ctx.r11.u16);
	// ble cr6,0x83243498
	if (!cr6.gt) goto loc_83243498;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30380, ctx.r11.u16);
loc_83243498:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13664
	ctx.r3.s64 = ctx.r11.s64 + 13664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832434A4"))) PPC_WEAK_FUNC(sub_832434A4);
PPC_FUNC_IMPL(__imp__sub_832434A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832434A8"))) PPC_WEAK_FUNC(sub_832434A8);
PPC_FUNC_IMPL(__imp__sub_832434A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30372, ctx.r11.u16);
	// ble cr6,0x832434c8
	if (!cr6.gt) goto loc_832434C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30372(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30372, ctx.r11.u16);
loc_832434C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13672
	ctx.r3.s64 = ctx.r11.s64 + 13672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832434D4"))) PPC_WEAK_FUNC(sub_832434D4);
PPC_FUNC_IMPL(__imp__sub_832434D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832434D8"))) PPC_WEAK_FUNC(sub_832434D8);
PPC_FUNC_IMPL(__imp__sub_832434D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30452);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30364, ctx.r11.u16);
	// ble cr6,0x832434f8
	if (!cr6.gt) goto loc_832434F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30364, ctx.r11.u16);
loc_832434F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13680
	ctx.r3.s64 = ctx.r11.s64 + 13680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243504"))) PPC_WEAK_FUNC(sub_83243504);
PPC_FUNC_IMPL(__imp__sub_83243504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243508"))) PPC_WEAK_FUNC(sub_83243508);
PPC_FUNC_IMPL(__imp__sub_83243508) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13688
	ctx.r3.s64 = ctx.r11.s64 + 13688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243514"))) PPC_WEAK_FUNC(sub_83243514);
PPC_FUNC_IMPL(__imp__sub_83243514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243518"))) PPC_WEAK_FUNC(sub_83243518);
PPC_FUNC_IMPL(__imp__sub_83243518) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30352(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30352);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23380, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243534"))) PPC_WEAK_FUNC(sub_83243534);
PPC_FUNC_IMPL(__imp__sub_83243534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243538"))) PPC_WEAK_FUNC(sub_83243538);
PPC_FUNC_IMPL(__imp__sub_83243538) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23364
	ctx.r7.s64 = ctx.r8.s64 + 23364;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23364(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23364);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23364, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243560"))) PPC_WEAK_FUNC(sub_83243560);
PPC_FUNC_IMPL(__imp__sub_83243560) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23384
	ctx.r3.s64 = ctx.r11.s64 + 23384;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243574"))) PPC_WEAK_FUNC(sub_83243574);
PPC_FUNC_IMPL(__imp__sub_83243574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243578"))) PPC_WEAK_FUNC(sub_83243578);
PPC_FUNC_IMPL(__imp__sub_83243578) {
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
	// addi r31,r11,23368
	ctx.r31.s64 = ctx.r11.s64 + 23368;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832435A0;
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

__attribute__((alias("__imp__sub_832435BC"))) PPC_WEAK_FUNC(sub_832435BC);
PPC_FUNC_IMPL(__imp__sub_832435BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832435C0"))) PPC_WEAK_FUNC(sub_832435C0);
PPC_FUNC_IMPL(__imp__sub_832435C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13696
	ctx.r3.s64 = ctx.r11.s64 + 13696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832435CC"))) PPC_WEAK_FUNC(sub_832435CC);
PPC_FUNC_IMPL(__imp__sub_832435CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832435D0"))) PPC_WEAK_FUNC(sub_832435D0);
PPC_FUNC_IMPL(__imp__sub_832435D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30308, ctx.r11.u16);
	// ble cr6,0x832435f0
	if (!cr6.gt) goto loc_832435F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30308, ctx.r11.u16);
loc_832435F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13704
	ctx.r3.s64 = ctx.r11.s64 + 13704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832435FC"))) PPC_WEAK_FUNC(sub_832435FC);
PPC_FUNC_IMPL(__imp__sub_832435FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243600"))) PPC_WEAK_FUNC(sub_83243600);
PPC_FUNC_IMPL(__imp__sub_83243600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30300, ctx.r11.u16);
	// ble cr6,0x83243620
	if (!cr6.gt) goto loc_83243620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30300, ctx.r11.u16);
loc_83243620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13712
	ctx.r3.s64 = ctx.r11.s64 + 13712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324362C"))) PPC_WEAK_FUNC(sub_8324362C);
PPC_FUNC_IMPL(__imp__sub_8324362C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243630"))) PPC_WEAK_FUNC(sub_83243630);
PPC_FUNC_IMPL(__imp__sub_83243630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30292, ctx.r11.u16);
	// ble cr6,0x83243650
	if (!cr6.gt) goto loc_83243650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30292, ctx.r11.u16);
loc_83243650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13720
	ctx.r3.s64 = ctx.r11.s64 + 13720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324365C"))) PPC_WEAK_FUNC(sub_8324365C);
PPC_FUNC_IMPL(__imp__sub_8324365C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243660"))) PPC_WEAK_FUNC(sub_83243660);
PPC_FUNC_IMPL(__imp__sub_83243660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30284, ctx.r11.u16);
	// ble cr6,0x83243680
	if (!cr6.gt) goto loc_83243680;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30284, ctx.r11.u16);
loc_83243680:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13728
	ctx.r3.s64 = ctx.r11.s64 + 13728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324368C"))) PPC_WEAK_FUNC(sub_8324368C);
PPC_FUNC_IMPL(__imp__sub_8324368C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243690"))) PPC_WEAK_FUNC(sub_83243690);
PPC_FUNC_IMPL(__imp__sub_83243690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30276, ctx.r11.u16);
	// ble cr6,0x832436b0
	if (!cr6.gt) goto loc_832436B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30276, ctx.r11.u16);
loc_832436B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13736
	ctx.r3.s64 = ctx.r11.s64 + 13736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832436BC"))) PPC_WEAK_FUNC(sub_832436BC);
PPC_FUNC_IMPL(__imp__sub_832436BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832436C0"))) PPC_WEAK_FUNC(sub_832436C0);
PPC_FUNC_IMPL(__imp__sub_832436C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30268, ctx.r11.u16);
	// ble cr6,0x832436e0
	if (!cr6.gt) goto loc_832436E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30268, ctx.r11.u16);
loc_832436E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13744
	ctx.r3.s64 = ctx.r11.s64 + 13744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832436EC"))) PPC_WEAK_FUNC(sub_832436EC);
PPC_FUNC_IMPL(__imp__sub_832436EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832436F0"))) PPC_WEAK_FUNC(sub_832436F0);
PPC_FUNC_IMPL(__imp__sub_832436F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30260, ctx.r11.u16);
	// ble cr6,0x83243710
	if (!cr6.gt) goto loc_83243710;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30260, ctx.r11.u16);
loc_83243710:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13752
	ctx.r3.s64 = ctx.r11.s64 + 13752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324371C"))) PPC_WEAK_FUNC(sub_8324371C);
PPC_FUNC_IMPL(__imp__sub_8324371C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243720"))) PPC_WEAK_FUNC(sub_83243720);
PPC_FUNC_IMPL(__imp__sub_83243720) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30252, ctx.r11.u16);
	// ble cr6,0x83243740
	if (!cr6.gt) goto loc_83243740;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30252, ctx.r11.u16);
loc_83243740:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13760
	ctx.r3.s64 = ctx.r11.s64 + 13760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324374C"))) PPC_WEAK_FUNC(sub_8324374C);
PPC_FUNC_IMPL(__imp__sub_8324374C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243750"))) PPC_WEAK_FUNC(sub_83243750);
PPC_FUNC_IMPL(__imp__sub_83243750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30244, ctx.r11.u16);
	// ble cr6,0x83243770
	if (!cr6.gt) goto loc_83243770;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30244, ctx.r11.u16);
loc_83243770:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13768
	ctx.r3.s64 = ctx.r11.s64 + 13768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324377C"))) PPC_WEAK_FUNC(sub_8324377C);
PPC_FUNC_IMPL(__imp__sub_8324377C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243780"))) PPC_WEAK_FUNC(sub_83243780);
PPC_FUNC_IMPL(__imp__sub_83243780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30236, ctx.r11.u16);
	// ble cr6,0x832437a0
	if (!cr6.gt) goto loc_832437A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30236, ctx.r11.u16);
loc_832437A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13776
	ctx.r3.s64 = ctx.r11.s64 + 13776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832437AC"))) PPC_WEAK_FUNC(sub_832437AC);
PPC_FUNC_IMPL(__imp__sub_832437AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832437B0"))) PPC_WEAK_FUNC(sub_832437B0);
PPC_FUNC_IMPL(__imp__sub_832437B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30316);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30228, ctx.r11.u16);
	// ble cr6,0x832437d0
	if (!cr6.gt) goto loc_832437D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30228, ctx.r11.u16);
loc_832437D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13784
	ctx.r3.s64 = ctx.r11.s64 + 13784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832437DC"))) PPC_WEAK_FUNC(sub_832437DC);
PPC_FUNC_IMPL(__imp__sub_832437DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832437E0"))) PPC_WEAK_FUNC(sub_832437E0);
PPC_FUNC_IMPL(__imp__sub_832437E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13792
	ctx.r3.s64 = ctx.r11.s64 + 13792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832437EC"))) PPC_WEAK_FUNC(sub_832437EC);
PPC_FUNC_IMPL(__imp__sub_832437EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832437F0"))) PPC_WEAK_FUNC(sub_832437F0);
PPC_FUNC_IMPL(__imp__sub_832437F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30216);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23408, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324380C"))) PPC_WEAK_FUNC(sub_8324380C);
PPC_FUNC_IMPL(__imp__sub_8324380C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243810"))) PPC_WEAK_FUNC(sub_83243810);
PPC_FUNC_IMPL(__imp__sub_83243810) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23392
	ctx.r7.s64 = ctx.r8.s64 + 23392;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23392(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23392);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23392(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23392, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243838"))) PPC_WEAK_FUNC(sub_83243838);
PPC_FUNC_IMPL(__imp__sub_83243838) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23412
	ctx.r3.s64 = ctx.r11.s64 + 23412;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324384C"))) PPC_WEAK_FUNC(sub_8324384C);
PPC_FUNC_IMPL(__imp__sub_8324384C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243850"))) PPC_WEAK_FUNC(sub_83243850);
PPC_FUNC_IMPL(__imp__sub_83243850) {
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
	// addi r31,r11,23396
	ctx.r31.s64 = ctx.r11.s64 + 23396;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83243878;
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

__attribute__((alias("__imp__sub_83243894"))) PPC_WEAK_FUNC(sub_83243894);
PPC_FUNC_IMPL(__imp__sub_83243894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243898"))) PPC_WEAK_FUNC(sub_83243898);
PPC_FUNC_IMPL(__imp__sub_83243898) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13800
	ctx.r3.s64 = ctx.r11.s64 + 13800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832438A4"))) PPC_WEAK_FUNC(sub_832438A4);
PPC_FUNC_IMPL(__imp__sub_832438A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832438A8"))) PPC_WEAK_FUNC(sub_832438A8);
PPC_FUNC_IMPL(__imp__sub_832438A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30172, ctx.r11.u16);
	// ble cr6,0x832438c8
	if (!cr6.gt) goto loc_832438C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30172, ctx.r11.u16);
loc_832438C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13808
	ctx.r3.s64 = ctx.r11.s64 + 13808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832438D4"))) PPC_WEAK_FUNC(sub_832438D4);
PPC_FUNC_IMPL(__imp__sub_832438D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832438D8"))) PPC_WEAK_FUNC(sub_832438D8);
PPC_FUNC_IMPL(__imp__sub_832438D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30164, ctx.r11.u16);
	// ble cr6,0x832438f8
	if (!cr6.gt) goto loc_832438F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30164, ctx.r11.u16);
loc_832438F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13816
	ctx.r3.s64 = ctx.r11.s64 + 13816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243904"))) PPC_WEAK_FUNC(sub_83243904);
PPC_FUNC_IMPL(__imp__sub_83243904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243908"))) PPC_WEAK_FUNC(sub_83243908);
PPC_FUNC_IMPL(__imp__sub_83243908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30156, ctx.r11.u16);
	// ble cr6,0x83243928
	if (!cr6.gt) goto loc_83243928;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30156, ctx.r11.u16);
loc_83243928:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13824
	ctx.r3.s64 = ctx.r11.s64 + 13824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243934"))) PPC_WEAK_FUNC(sub_83243934);
PPC_FUNC_IMPL(__imp__sub_83243934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243938"))) PPC_WEAK_FUNC(sub_83243938);
PPC_FUNC_IMPL(__imp__sub_83243938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30148, ctx.r11.u16);
	// ble cr6,0x83243958
	if (!cr6.gt) goto loc_83243958;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30148, ctx.r11.u16);
loc_83243958:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13832
	ctx.r3.s64 = ctx.r11.s64 + 13832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243964"))) PPC_WEAK_FUNC(sub_83243964);
PPC_FUNC_IMPL(__imp__sub_83243964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243968"))) PPC_WEAK_FUNC(sub_83243968);
PPC_FUNC_IMPL(__imp__sub_83243968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30140(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30140, ctx.r11.u16);
	// ble cr6,0x83243988
	if (!cr6.gt) goto loc_83243988;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30140(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30140, ctx.r11.u16);
loc_83243988:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13840
	ctx.r3.s64 = ctx.r11.s64 + 13840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243994"))) PPC_WEAK_FUNC(sub_83243994);
PPC_FUNC_IMPL(__imp__sub_83243994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243998"))) PPC_WEAK_FUNC(sub_83243998);
PPC_FUNC_IMPL(__imp__sub_83243998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30132(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30132, ctx.r11.u16);
	// ble cr6,0x832439b8
	if (!cr6.gt) goto loc_832439B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30132(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30132, ctx.r11.u16);
loc_832439B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13848
	ctx.r3.s64 = ctx.r11.s64 + 13848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832439C4"))) PPC_WEAK_FUNC(sub_832439C4);
PPC_FUNC_IMPL(__imp__sub_832439C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832439C8"))) PPC_WEAK_FUNC(sub_832439C8);
PPC_FUNC_IMPL(__imp__sub_832439C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30124(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30124, ctx.r11.u16);
	// ble cr6,0x832439e8
	if (!cr6.gt) goto loc_832439E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30124(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30124, ctx.r11.u16);
loc_832439E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13856
	ctx.r3.s64 = ctx.r11.s64 + 13856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832439F4"))) PPC_WEAK_FUNC(sub_832439F4);
PPC_FUNC_IMPL(__imp__sub_832439F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832439F8"))) PPC_WEAK_FUNC(sub_832439F8);
PPC_FUNC_IMPL(__imp__sub_832439F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30116(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30116, ctx.r11.u16);
	// ble cr6,0x83243a18
	if (!cr6.gt) goto loc_83243A18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30116(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30116, ctx.r11.u16);
loc_83243A18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13864
	ctx.r3.s64 = ctx.r11.s64 + 13864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243A24"))) PPC_WEAK_FUNC(sub_83243A24);
PPC_FUNC_IMPL(__imp__sub_83243A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243A28"))) PPC_WEAK_FUNC(sub_83243A28);
PPC_FUNC_IMPL(__imp__sub_83243A28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30108(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30108, ctx.r11.u16);
	// ble cr6,0x83243a48
	if (!cr6.gt) goto loc_83243A48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30108(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30108, ctx.r11.u16);
loc_83243A48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13872
	ctx.r3.s64 = ctx.r11.s64 + 13872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243A54"))) PPC_WEAK_FUNC(sub_83243A54);
PPC_FUNC_IMPL(__imp__sub_83243A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243A58"))) PPC_WEAK_FUNC(sub_83243A58);
PPC_FUNC_IMPL(__imp__sub_83243A58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30100(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30100, ctx.r11.u16);
	// ble cr6,0x83243a78
	if (!cr6.gt) goto loc_83243A78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30100(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30100, ctx.r11.u16);
loc_83243A78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13880
	ctx.r3.s64 = ctx.r11.s64 + 13880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243A84"))) PPC_WEAK_FUNC(sub_83243A84);
PPC_FUNC_IMPL(__imp__sub_83243A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243A88"))) PPC_WEAK_FUNC(sub_83243A88);
PPC_FUNC_IMPL(__imp__sub_83243A88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30180);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30092, ctx.r11.u16);
	// ble cr6,0x83243aa8
	if (!cr6.gt) goto loc_83243AA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30092, ctx.r11.u16);
loc_83243AA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13888
	ctx.r3.s64 = ctx.r11.s64 + 13888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243AB4"))) PPC_WEAK_FUNC(sub_83243AB4);
PPC_FUNC_IMPL(__imp__sub_83243AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243AB8"))) PPC_WEAK_FUNC(sub_83243AB8);
PPC_FUNC_IMPL(__imp__sub_83243AB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13896
	ctx.r3.s64 = ctx.r11.s64 + 13896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243AC4"))) PPC_WEAK_FUNC(sub_83243AC4);
PPC_FUNC_IMPL(__imp__sub_83243AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243AC8"))) PPC_WEAK_FUNC(sub_83243AC8);
PPC_FUNC_IMPL(__imp__sub_83243AC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30080);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23456, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243AE4"))) PPC_WEAK_FUNC(sub_83243AE4);
PPC_FUNC_IMPL(__imp__sub_83243AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243AE8"))) PPC_WEAK_FUNC(sub_83243AE8);
PPC_FUNC_IMPL(__imp__sub_83243AE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23420
	ctx.r7.s64 = ctx.r8.s64 + 23420;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23420(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23420);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23420(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23420, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243B10"))) PPC_WEAK_FUNC(sub_83243B10);
PPC_FUNC_IMPL(__imp__sub_83243B10) {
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
	// addi r3,r11,23436
	ctx.r3.s64 = ctx.r11.s64 + 23436;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83243B30;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13904
	ctx.r3.s64 = ctx.r11.s64 + 13904;
	// bl 0x82a10528
	ctx.lr = 0x83243B3C;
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

__attribute__((alias("__imp__sub_83243B4C"))) PPC_WEAK_FUNC(sub_83243B4C);
PPC_FUNC_IMPL(__imp__sub_83243B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243B50"))) PPC_WEAK_FUNC(sub_83243B50);
PPC_FUNC_IMPL(__imp__sub_83243B50) {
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
	// addi r3,r11,23468
	ctx.r3.s64 = ctx.r11.s64 + 23468;
	// bl 0x82fc8220
	ctx.lr = 0x83243B68;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13920
	ctx.r3.s64 = ctx.r11.s64 + 13920;
	// bl 0x82a10528
	ctx.lr = 0x83243B74;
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

__attribute__((alias("__imp__sub_83243B84"))) PPC_WEAK_FUNC(sub_83243B84);
PPC_FUNC_IMPL(__imp__sub_83243B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243B88"))) PPC_WEAK_FUNC(sub_83243B88);
PPC_FUNC_IMPL(__imp__sub_83243B88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23460
	ctx.r3.s64 = ctx.r11.s64 + 23460;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243B9C"))) PPC_WEAK_FUNC(sub_83243B9C);
PPC_FUNC_IMPL(__imp__sub_83243B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243BA0"))) PPC_WEAK_FUNC(sub_83243BA0);
PPC_FUNC_IMPL(__imp__sub_83243BA0) {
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
	// addi r31,r11,23424
	ctx.r31.s64 = ctx.r11.s64 + 23424;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83243BC8;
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

__attribute__((alias("__imp__sub_83243BE4"))) PPC_WEAK_FUNC(sub_83243BE4);
PPC_FUNC_IMPL(__imp__sub_83243BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243BE8"))) PPC_WEAK_FUNC(sub_83243BE8);
PPC_FUNC_IMPL(__imp__sub_83243BE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23492
	ctx.r7.s64 = ctx.r8.s64 + 23492;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23492(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23492);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23492(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23492, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243C10"))) PPC_WEAK_FUNC(sub_83243C10);
PPC_FUNC_IMPL(__imp__sub_83243C10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13936
	ctx.r3.s64 = ctx.r11.s64 + 13936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243C1C"))) PPC_WEAK_FUNC(sub_83243C1C);
PPC_FUNC_IMPL(__imp__sub_83243C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243C20"))) PPC_WEAK_FUNC(sub_83243C20);
PPC_FUNC_IMPL(__imp__sub_83243C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30036, ctx.r11.u16);
	// ble cr6,0x83243c40
	if (!cr6.gt) goto loc_83243C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30036, ctx.r11.u16);
loc_83243C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13944
	ctx.r3.s64 = ctx.r11.s64 + 13944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243C4C"))) PPC_WEAK_FUNC(sub_83243C4C);
PPC_FUNC_IMPL(__imp__sub_83243C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243C50"))) PPC_WEAK_FUNC(sub_83243C50);
PPC_FUNC_IMPL(__imp__sub_83243C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30028, ctx.r11.u16);
	// ble cr6,0x83243c70
	if (!cr6.gt) goto loc_83243C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30028, ctx.r11.u16);
loc_83243C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13952
	ctx.r3.s64 = ctx.r11.s64 + 13952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243C7C"))) PPC_WEAK_FUNC(sub_83243C7C);
PPC_FUNC_IMPL(__imp__sub_83243C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243C80"))) PPC_WEAK_FUNC(sub_83243C80);
PPC_FUNC_IMPL(__imp__sub_83243C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30020, ctx.r11.u16);
	// ble cr6,0x83243ca0
	if (!cr6.gt) goto loc_83243CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30020, ctx.r11.u16);
loc_83243CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13960
	ctx.r3.s64 = ctx.r11.s64 + 13960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243CAC"))) PPC_WEAK_FUNC(sub_83243CAC);
PPC_FUNC_IMPL(__imp__sub_83243CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243CB0"))) PPC_WEAK_FUNC(sub_83243CB0);
PPC_FUNC_IMPL(__imp__sub_83243CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30012, ctx.r11.u16);
	// ble cr6,0x83243cd0
	if (!cr6.gt) goto loc_83243CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30012, ctx.r11.u16);
loc_83243CD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13968
	ctx.r3.s64 = ctx.r11.s64 + 13968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243CDC"))) PPC_WEAK_FUNC(sub_83243CDC);
PPC_FUNC_IMPL(__imp__sub_83243CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243CE0"))) PPC_WEAK_FUNC(sub_83243CE0);
PPC_FUNC_IMPL(__imp__sub_83243CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30004(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30004, ctx.r11.u16);
	// ble cr6,0x83243d00
	if (!cr6.gt) goto loc_83243D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30004(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30004, ctx.r11.u16);
loc_83243D00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13976
	ctx.r3.s64 = ctx.r11.s64 + 13976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243D0C"))) PPC_WEAK_FUNC(sub_83243D0C);
PPC_FUNC_IMPL(__imp__sub_83243D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243D10"))) PPC_WEAK_FUNC(sub_83243D10);
PPC_FUNC_IMPL(__imp__sub_83243D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29996(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29996, ctx.r11.u16);
	// ble cr6,0x83243d30
	if (!cr6.gt) goto loc_83243D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29996(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29996, ctx.r11.u16);
loc_83243D30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13984
	ctx.r3.s64 = ctx.r11.s64 + 13984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243D3C"))) PPC_WEAK_FUNC(sub_83243D3C);
PPC_FUNC_IMPL(__imp__sub_83243D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243D40"))) PPC_WEAK_FUNC(sub_83243D40);
PPC_FUNC_IMPL(__imp__sub_83243D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29988, ctx.r11.u16);
	// ble cr6,0x83243d60
	if (!cr6.gt) goto loc_83243D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29988, ctx.r11.u16);
loc_83243D60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13992
	ctx.r3.s64 = ctx.r11.s64 + 13992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243D6C"))) PPC_WEAK_FUNC(sub_83243D6C);
PPC_FUNC_IMPL(__imp__sub_83243D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243D70"))) PPC_WEAK_FUNC(sub_83243D70);
PPC_FUNC_IMPL(__imp__sub_83243D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29980, ctx.r11.u16);
	// ble cr6,0x83243d90
	if (!cr6.gt) goto loc_83243D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29980, ctx.r11.u16);
loc_83243D90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14000
	ctx.r3.s64 = ctx.r11.s64 + 14000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243D9C"))) PPC_WEAK_FUNC(sub_83243D9C);
PPC_FUNC_IMPL(__imp__sub_83243D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243DA0"))) PPC_WEAK_FUNC(sub_83243DA0);
PPC_FUNC_IMPL(__imp__sub_83243DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29972, ctx.r11.u16);
	// ble cr6,0x83243dc0
	if (!cr6.gt) goto loc_83243DC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29972, ctx.r11.u16);
loc_83243DC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14008
	ctx.r3.s64 = ctx.r11.s64 + 14008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243DCC"))) PPC_WEAK_FUNC(sub_83243DCC);
PPC_FUNC_IMPL(__imp__sub_83243DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243DD0"))) PPC_WEAK_FUNC(sub_83243DD0);
PPC_FUNC_IMPL(__imp__sub_83243DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29964, ctx.r11.u16);
	// ble cr6,0x83243df0
	if (!cr6.gt) goto loc_83243DF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29964, ctx.r11.u16);
loc_83243DF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14016
	ctx.r3.s64 = ctx.r11.s64 + 14016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243DFC"))) PPC_WEAK_FUNC(sub_83243DFC);
PPC_FUNC_IMPL(__imp__sub_83243DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243E00"))) PPC_WEAK_FUNC(sub_83243E00);
PPC_FUNC_IMPL(__imp__sub_83243E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30044);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29956, ctx.r11.u16);
	// ble cr6,0x83243e20
	if (!cr6.gt) goto loc_83243E20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29956, ctx.r11.u16);
loc_83243E20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14024
	ctx.r3.s64 = ctx.r11.s64 + 14024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243E2C"))) PPC_WEAK_FUNC(sub_83243E2C);
PPC_FUNC_IMPL(__imp__sub_83243E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243E30"))) PPC_WEAK_FUNC(sub_83243E30);
PPC_FUNC_IMPL(__imp__sub_83243E30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14032
	ctx.r3.s64 = ctx.r11.s64 + 14032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243E3C"))) PPC_WEAK_FUNC(sub_83243E3C);
PPC_FUNC_IMPL(__imp__sub_83243E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243E40"))) PPC_WEAK_FUNC(sub_83243E40);
PPC_FUNC_IMPL(__imp__sub_83243E40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29944);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23528, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83243E5C"))) PPC_WEAK_FUNC(sub_83243E5C);
PPC_FUNC_IMPL(__imp__sub_83243E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243E60"))) PPC_WEAK_FUNC(sub_83243E60);
PPC_FUNC_IMPL(__imp__sub_83243E60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23532
	ctx.r3.s64 = ctx.r11.s64 + 23532;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243E74"))) PPC_WEAK_FUNC(sub_83243E74);
PPC_FUNC_IMPL(__imp__sub_83243E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243E78"))) PPC_WEAK_FUNC(sub_83243E78);
PPC_FUNC_IMPL(__imp__sub_83243E78) {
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
	// addi r31,r11,23496
	ctx.r31.s64 = ctx.r11.s64 + 23496;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83243EA0;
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

__attribute__((alias("__imp__sub_83243EBC"))) PPC_WEAK_FUNC(sub_83243EBC);
PPC_FUNC_IMPL(__imp__sub_83243EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243EC0"))) PPC_WEAK_FUNC(sub_83243EC0);
PPC_FUNC_IMPL(__imp__sub_83243EC0) {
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
	// addi r3,r11,23508
	ctx.r3.s64 = ctx.r11.s64 + 23508;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83243EE0;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14040
	ctx.r3.s64 = ctx.r11.s64 + 14040;
	// bl 0x82a10528
	ctx.lr = 0x83243EEC;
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

__attribute__((alias("__imp__sub_83243EFC"))) PPC_WEAK_FUNC(sub_83243EFC);
PPC_FUNC_IMPL(__imp__sub_83243EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243F00"))) PPC_WEAK_FUNC(sub_83243F00);
PPC_FUNC_IMPL(__imp__sub_83243F00) {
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
	// addi r3,r11,23540
	ctx.r3.s64 = ctx.r11.s64 + 23540;
	// bl 0x82fc8220
	ctx.lr = 0x83243F18;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14056
	ctx.r3.s64 = ctx.r11.s64 + 14056;
	// bl 0x82a10528
	ctx.lr = 0x83243F24;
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

__attribute__((alias("__imp__sub_83243F34"))) PPC_WEAK_FUNC(sub_83243F34);
PPC_FUNC_IMPL(__imp__sub_83243F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243F38"))) PPC_WEAK_FUNC(sub_83243F38);
PPC_FUNC_IMPL(__imp__sub_83243F38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14072
	ctx.r3.s64 = ctx.r11.s64 + 14072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243F44"))) PPC_WEAK_FUNC(sub_83243F44);
PPC_FUNC_IMPL(__imp__sub_83243F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243F48"))) PPC_WEAK_FUNC(sub_83243F48);
PPC_FUNC_IMPL(__imp__sub_83243F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29900, ctx.r11.u16);
	// ble cr6,0x83243f68
	if (!cr6.gt) goto loc_83243F68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29900, ctx.r11.u16);
loc_83243F68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14080
	ctx.r3.s64 = ctx.r11.s64 + 14080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243F74"))) PPC_WEAK_FUNC(sub_83243F74);
PPC_FUNC_IMPL(__imp__sub_83243F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243F78"))) PPC_WEAK_FUNC(sub_83243F78);
PPC_FUNC_IMPL(__imp__sub_83243F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29892, ctx.r11.u16);
	// ble cr6,0x83243f98
	if (!cr6.gt) goto loc_83243F98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29892, ctx.r11.u16);
loc_83243F98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14088
	ctx.r3.s64 = ctx.r11.s64 + 14088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243FA4"))) PPC_WEAK_FUNC(sub_83243FA4);
PPC_FUNC_IMPL(__imp__sub_83243FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243FA8"))) PPC_WEAK_FUNC(sub_83243FA8);
PPC_FUNC_IMPL(__imp__sub_83243FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29884, ctx.r11.u16);
	// ble cr6,0x83243fc8
	if (!cr6.gt) goto loc_83243FC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29884, ctx.r11.u16);
loc_83243FC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14096
	ctx.r3.s64 = ctx.r11.s64 + 14096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83243FD4"))) PPC_WEAK_FUNC(sub_83243FD4);
PPC_FUNC_IMPL(__imp__sub_83243FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83243FD8"))) PPC_WEAK_FUNC(sub_83243FD8);
PPC_FUNC_IMPL(__imp__sub_83243FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29876, ctx.r11.u16);
	// ble cr6,0x83243ff8
	if (!cr6.gt) goto loc_83243FF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29876, ctx.r11.u16);
loc_83243FF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14104
	ctx.r3.s64 = ctx.r11.s64 + 14104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244004"))) PPC_WEAK_FUNC(sub_83244004);
PPC_FUNC_IMPL(__imp__sub_83244004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244008"))) PPC_WEAK_FUNC(sub_83244008);
PPC_FUNC_IMPL(__imp__sub_83244008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29868, ctx.r11.u16);
	// ble cr6,0x83244028
	if (!cr6.gt) goto loc_83244028;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29868, ctx.r11.u16);
loc_83244028:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14112
	ctx.r3.s64 = ctx.r11.s64 + 14112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244034"))) PPC_WEAK_FUNC(sub_83244034);
PPC_FUNC_IMPL(__imp__sub_83244034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244038"))) PPC_WEAK_FUNC(sub_83244038);
PPC_FUNC_IMPL(__imp__sub_83244038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29860, ctx.r11.u16);
	// ble cr6,0x83244058
	if (!cr6.gt) goto loc_83244058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29860, ctx.r11.u16);
loc_83244058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14120
	ctx.r3.s64 = ctx.r11.s64 + 14120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244064"))) PPC_WEAK_FUNC(sub_83244064);
PPC_FUNC_IMPL(__imp__sub_83244064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244068"))) PPC_WEAK_FUNC(sub_83244068);
PPC_FUNC_IMPL(__imp__sub_83244068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29852, ctx.r11.u16);
	// ble cr6,0x83244088
	if (!cr6.gt) goto loc_83244088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29852, ctx.r11.u16);
loc_83244088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14128
	ctx.r3.s64 = ctx.r11.s64 + 14128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244094"))) PPC_WEAK_FUNC(sub_83244094);
PPC_FUNC_IMPL(__imp__sub_83244094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244098"))) PPC_WEAK_FUNC(sub_83244098);
PPC_FUNC_IMPL(__imp__sub_83244098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29844, ctx.r11.u16);
	// ble cr6,0x832440b8
	if (!cr6.gt) goto loc_832440B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29844, ctx.r11.u16);
loc_832440B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14136
	ctx.r3.s64 = ctx.r11.s64 + 14136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832440C4"))) PPC_WEAK_FUNC(sub_832440C4);
PPC_FUNC_IMPL(__imp__sub_832440C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832440C8"))) PPC_WEAK_FUNC(sub_832440C8);
PPC_FUNC_IMPL(__imp__sub_832440C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29836, ctx.r11.u16);
	// ble cr6,0x832440e8
	if (!cr6.gt) goto loc_832440E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29836, ctx.r11.u16);
loc_832440E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14144
	ctx.r3.s64 = ctx.r11.s64 + 14144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832440F4"))) PPC_WEAK_FUNC(sub_832440F4);
PPC_FUNC_IMPL(__imp__sub_832440F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832440F8"))) PPC_WEAK_FUNC(sub_832440F8);
PPC_FUNC_IMPL(__imp__sub_832440F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29828, ctx.r11.u16);
	// ble cr6,0x83244118
	if (!cr6.gt) goto loc_83244118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29828, ctx.r11.u16);
loc_83244118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14152
	ctx.r3.s64 = ctx.r11.s64 + 14152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244124"))) PPC_WEAK_FUNC(sub_83244124);
PPC_FUNC_IMPL(__imp__sub_83244124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244128"))) PPC_WEAK_FUNC(sub_83244128);
PPC_FUNC_IMPL(__imp__sub_83244128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29820, ctx.r11.u16);
	// ble cr6,0x83244148
	if (!cr6.gt) goto loc_83244148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29820, ctx.r11.u16);
loc_83244148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14160
	ctx.r3.s64 = ctx.r11.s64 + 14160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244154"))) PPC_WEAK_FUNC(sub_83244154);
PPC_FUNC_IMPL(__imp__sub_83244154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244158"))) PPC_WEAK_FUNC(sub_83244158);
PPC_FUNC_IMPL(__imp__sub_83244158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14168
	ctx.r3.s64 = ctx.r11.s64 + 14168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83244164"))) PPC_WEAK_FUNC(sub_83244164);
PPC_FUNC_IMPL(__imp__sub_83244164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244168"))) PPC_WEAK_FUNC(sub_83244168);
PPC_FUNC_IMPL(__imp__sub_83244168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29808);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23580, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83244184"))) PPC_WEAK_FUNC(sub_83244184);
PPC_FUNC_IMPL(__imp__sub_83244184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244188"))) PPC_WEAK_FUNC(sub_83244188);
PPC_FUNC_IMPL(__imp__sub_83244188) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23564
	ctx.r7.s64 = ctx.r8.s64 + 23564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23564(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832441B0"))) PPC_WEAK_FUNC(sub_832441B0);
PPC_FUNC_IMPL(__imp__sub_832441B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23584
	ctx.r3.s64 = ctx.r11.s64 + 23584;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832441C4"))) PPC_WEAK_FUNC(sub_832441C4);
PPC_FUNC_IMPL(__imp__sub_832441C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832441C8"))) PPC_WEAK_FUNC(sub_832441C8);
PPC_FUNC_IMPL(__imp__sub_832441C8) {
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
	// addi r31,r11,23568
	ctx.r31.s64 = ctx.r11.s64 + 23568;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832441F0;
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

__attribute__((alias("__imp__sub_8324420C"))) PPC_WEAK_FUNC(sub_8324420C);
PPC_FUNC_IMPL(__imp__sub_8324420C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244210"))) PPC_WEAK_FUNC(sub_83244210);
PPC_FUNC_IMPL(__imp__sub_83244210) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14176
	ctx.r3.s64 = ctx.r11.s64 + 14176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324421C"))) PPC_WEAK_FUNC(sub_8324421C);
PPC_FUNC_IMPL(__imp__sub_8324421C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244220"))) PPC_WEAK_FUNC(sub_83244220);
PPC_FUNC_IMPL(__imp__sub_83244220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29764, ctx.r11.u16);
	// ble cr6,0x83244240
	if (!cr6.gt) goto loc_83244240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29764, ctx.r11.u16);
loc_83244240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14184
	ctx.r3.s64 = ctx.r11.s64 + 14184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324424C"))) PPC_WEAK_FUNC(sub_8324424C);
PPC_FUNC_IMPL(__imp__sub_8324424C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244250"))) PPC_WEAK_FUNC(sub_83244250);
PPC_FUNC_IMPL(__imp__sub_83244250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29756, ctx.r11.u16);
	// ble cr6,0x83244270
	if (!cr6.gt) goto loc_83244270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29756, ctx.r11.u16);
loc_83244270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324427C"))) PPC_WEAK_FUNC(sub_8324427C);
PPC_FUNC_IMPL(__imp__sub_8324427C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83244280"))) PPC_WEAK_FUNC(sub_83244280);
PPC_FUNC_IMPL(__imp__sub_83244280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29748, ctx.r11.u16);
	// ble cr6,0x832442a0
	if (!cr6.gt) goto loc_832442A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29748, ctx.r11.u16);
loc_832442A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14200
	ctx.r3.s64 = ctx.r11.s64 + 14200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832442AC"))) PPC_WEAK_FUNC(sub_832442AC);
PPC_FUNC_IMPL(__imp__sub_832442AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832442B0"))) PPC_WEAK_FUNC(sub_832442B0);
PPC_FUNC_IMPL(__imp__sub_832442B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-29772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29772);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29740, ctx.r11.u16);
	// ble cr6,0x832442d0
	if (!cr6.gt) goto loc_832442D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29740, ctx.r11.u16);
loc_832442D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,14208
	ctx.r3.s64 = ctx.r11.s64 + 14208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

