#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83225D48"))) PPC_WEAK_FUNC(sub_83225D48);
PPC_FUNC_IMPL(__imp__sub_83225D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 520, ctx.r11.u16);
	// ble cr6,0x83225d68
	if (!cr6.gt) goto loc_83225D68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 520, ctx.r11.u16);
loc_83225D68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5032
	ctx.r3.s64 = ctx.r11.s64 + -5032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225D74"))) PPC_WEAK_FUNC(sub_83225D74);
PPC_FUNC_IMPL(__imp__sub_83225D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225D78"))) PPC_WEAK_FUNC(sub_83225D78);
PPC_FUNC_IMPL(__imp__sub_83225D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 528, ctx.r11.u16);
	// ble cr6,0x83225d98
	if (!cr6.gt) goto loc_83225D98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 528, ctx.r11.u16);
loc_83225D98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5024
	ctx.r3.s64 = ctx.r11.s64 + -5024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225DA4"))) PPC_WEAK_FUNC(sub_83225DA4);
PPC_FUNC_IMPL(__imp__sub_83225DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225DA8"))) PPC_WEAK_FUNC(sub_83225DA8);
PPC_FUNC_IMPL(__imp__sub_83225DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 536, ctx.r11.u16);
	// ble cr6,0x83225dc8
	if (!cr6.gt) goto loc_83225DC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 536, ctx.r11.u16);
loc_83225DC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5016
	ctx.r3.s64 = ctx.r11.s64 + -5016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225DD4"))) PPC_WEAK_FUNC(sub_83225DD4);
PPC_FUNC_IMPL(__imp__sub_83225DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225DD8"))) PPC_WEAK_FUNC(sub_83225DD8);
PPC_FUNC_IMPL(__imp__sub_83225DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 544, ctx.r11.u16);
	// ble cr6,0x83225df8
	if (!cr6.gt) goto loc_83225DF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 544, ctx.r11.u16);
loc_83225DF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5008
	ctx.r3.s64 = ctx.r11.s64 + -5008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225E04"))) PPC_WEAK_FUNC(sub_83225E04);
PPC_FUNC_IMPL(__imp__sub_83225E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225E08"))) PPC_WEAK_FUNC(sub_83225E08);
PPC_FUNC_IMPL(__imp__sub_83225E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 552, ctx.r11.u16);
	// ble cr6,0x83225e28
	if (!cr6.gt) goto loc_83225E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 552, ctx.r11.u16);
loc_83225E28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5000
	ctx.r3.s64 = ctx.r11.s64 + -5000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225E34"))) PPC_WEAK_FUNC(sub_83225E34);
PPC_FUNC_IMPL(__imp__sub_83225E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225E38"))) PPC_WEAK_FUNC(sub_83225E38);
PPC_FUNC_IMPL(__imp__sub_83225E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 560, ctx.r11.u16);
	// ble cr6,0x83225e58
	if (!cr6.gt) goto loc_83225E58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 560, ctx.r11.u16);
loc_83225E58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4992
	ctx.r3.s64 = ctx.r11.s64 + -4992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225E64"))) PPC_WEAK_FUNC(sub_83225E64);
PPC_FUNC_IMPL(__imp__sub_83225E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225E68"))) PPC_WEAK_FUNC(sub_83225E68);
PPC_FUNC_IMPL(__imp__sub_83225E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 568, ctx.r11.u16);
	// ble cr6,0x83225e88
	if (!cr6.gt) goto loc_83225E88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 568, ctx.r11.u16);
loc_83225E88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4984
	ctx.r3.s64 = ctx.r11.s64 + -4984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225E94"))) PPC_WEAK_FUNC(sub_83225E94);
PPC_FUNC_IMPL(__imp__sub_83225E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225E98"))) PPC_WEAK_FUNC(sub_83225E98);
PPC_FUNC_IMPL(__imp__sub_83225E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 576, ctx.r11.u16);
	// ble cr6,0x83225eb8
	if (!cr6.gt) goto loc_83225EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 576, ctx.r11.u16);
loc_83225EB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4976
	ctx.r3.s64 = ctx.r11.s64 + -4976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225EC4"))) PPC_WEAK_FUNC(sub_83225EC4);
PPC_FUNC_IMPL(__imp__sub_83225EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225EC8"))) PPC_WEAK_FUNC(sub_83225EC8);
PPC_FUNC_IMPL(__imp__sub_83225EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 584, ctx.r11.u16);
	// ble cr6,0x83225ee8
	if (!cr6.gt) goto loc_83225EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 584, ctx.r11.u16);
loc_83225EE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4968
	ctx.r3.s64 = ctx.r11.s64 + -4968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225EF4"))) PPC_WEAK_FUNC(sub_83225EF4);
PPC_FUNC_IMPL(__imp__sub_83225EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225EF8"))) PPC_WEAK_FUNC(sub_83225EF8);
PPC_FUNC_IMPL(__imp__sub_83225EF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4960
	ctx.r3.s64 = ctx.r11.s64 + -4960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225F04"))) PPC_WEAK_FUNC(sub_83225F04);
PPC_FUNC_IMPL(__imp__sub_83225F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225F08"))) PPC_WEAK_FUNC(sub_83225F08);
PPC_FUNC_IMPL(__imp__sub_83225F08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 596);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17884, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83225F24"))) PPC_WEAK_FUNC(sub_83225F24);
PPC_FUNC_IMPL(__imp__sub_83225F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225F28"))) PPC_WEAK_FUNC(sub_83225F28);
PPC_FUNC_IMPL(__imp__sub_83225F28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17880
	ctx.r7.s64 = ctx.r8.s64 + 17880;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17880(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17880);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17880(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17880, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83225F50"))) PPC_WEAK_FUNC(sub_83225F50);
PPC_FUNC_IMPL(__imp__sub_83225F50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4952
	ctx.r3.s64 = ctx.r11.s64 + -4952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225F5C"))) PPC_WEAK_FUNC(sub_83225F5C);
PPC_FUNC_IMPL(__imp__sub_83225F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225F60"))) PPC_WEAK_FUNC(sub_83225F60);
PPC_FUNC_IMPL(__imp__sub_83225F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 640, ctx.r11.u16);
	// ble cr6,0x83225f80
	if (!cr6.gt) goto loc_83225F80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 640, ctx.r11.u16);
loc_83225F80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4944
	ctx.r3.s64 = ctx.r11.s64 + -4944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225F8C"))) PPC_WEAK_FUNC(sub_83225F8C);
PPC_FUNC_IMPL(__imp__sub_83225F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225F90"))) PPC_WEAK_FUNC(sub_83225F90);
PPC_FUNC_IMPL(__imp__sub_83225F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 648, ctx.r11.u16);
	// ble cr6,0x83225fb0
	if (!cr6.gt) goto loc_83225FB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 648, ctx.r11.u16);
loc_83225FB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4936
	ctx.r3.s64 = ctx.r11.s64 + -4936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225FBC"))) PPC_WEAK_FUNC(sub_83225FBC);
PPC_FUNC_IMPL(__imp__sub_83225FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225FC0"))) PPC_WEAK_FUNC(sub_83225FC0);
PPC_FUNC_IMPL(__imp__sub_83225FC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 656, ctx.r11.u16);
	// ble cr6,0x83225fe0
	if (!cr6.gt) goto loc_83225FE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 656, ctx.r11.u16);
loc_83225FE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4928
	ctx.r3.s64 = ctx.r11.s64 + -4928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225FEC"))) PPC_WEAK_FUNC(sub_83225FEC);
PPC_FUNC_IMPL(__imp__sub_83225FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225FF0"))) PPC_WEAK_FUNC(sub_83225FF0);
PPC_FUNC_IMPL(__imp__sub_83225FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 664, ctx.r11.u16);
	// ble cr6,0x83226010
	if (!cr6.gt) goto loc_83226010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 664, ctx.r11.u16);
loc_83226010:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4920
	ctx.r3.s64 = ctx.r11.s64 + -4920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322601C"))) PPC_WEAK_FUNC(sub_8322601C);
PPC_FUNC_IMPL(__imp__sub_8322601C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226020"))) PPC_WEAK_FUNC(sub_83226020);
PPC_FUNC_IMPL(__imp__sub_83226020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 672, ctx.r11.u16);
	// ble cr6,0x83226040
	if (!cr6.gt) goto loc_83226040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 672, ctx.r11.u16);
loc_83226040:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4912
	ctx.r3.s64 = ctx.r11.s64 + -4912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322604C"))) PPC_WEAK_FUNC(sub_8322604C);
PPC_FUNC_IMPL(__imp__sub_8322604C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226050"))) PPC_WEAK_FUNC(sub_83226050);
PPC_FUNC_IMPL(__imp__sub_83226050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 680, ctx.r11.u16);
	// ble cr6,0x83226070
	if (!cr6.gt) goto loc_83226070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 680, ctx.r11.u16);
loc_83226070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4904
	ctx.r3.s64 = ctx.r11.s64 + -4904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322607C"))) PPC_WEAK_FUNC(sub_8322607C);
PPC_FUNC_IMPL(__imp__sub_8322607C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226080"))) PPC_WEAK_FUNC(sub_83226080);
PPC_FUNC_IMPL(__imp__sub_83226080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 688, ctx.r11.u16);
	// ble cr6,0x832260a0
	if (!cr6.gt) goto loc_832260A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 688, ctx.r11.u16);
loc_832260A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4896
	ctx.r3.s64 = ctx.r11.s64 + -4896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832260AC"))) PPC_WEAK_FUNC(sub_832260AC);
PPC_FUNC_IMPL(__imp__sub_832260AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832260B0"))) PPC_WEAK_FUNC(sub_832260B0);
PPC_FUNC_IMPL(__imp__sub_832260B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 696, ctx.r11.u16);
	// ble cr6,0x832260d0
	if (!cr6.gt) goto loc_832260D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 696, ctx.r11.u16);
loc_832260D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4888
	ctx.r3.s64 = ctx.r11.s64 + -4888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832260DC"))) PPC_WEAK_FUNC(sub_832260DC);
PPC_FUNC_IMPL(__imp__sub_832260DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832260E0"))) PPC_WEAK_FUNC(sub_832260E0);
PPC_FUNC_IMPL(__imp__sub_832260E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 704, ctx.r11.u16);
	// ble cr6,0x83226100
	if (!cr6.gt) goto loc_83226100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 704, ctx.r11.u16);
loc_83226100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4880
	ctx.r3.s64 = ctx.r11.s64 + -4880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322610C"))) PPC_WEAK_FUNC(sub_8322610C);
PPC_FUNC_IMPL(__imp__sub_8322610C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226110"))) PPC_WEAK_FUNC(sub_83226110);
PPC_FUNC_IMPL(__imp__sub_83226110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 712, ctx.r11.u16);
	// ble cr6,0x83226130
	if (!cr6.gt) goto loc_83226130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 712, ctx.r11.u16);
loc_83226130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4872
	ctx.r3.s64 = ctx.r11.s64 + -4872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322613C"))) PPC_WEAK_FUNC(sub_8322613C);
PPC_FUNC_IMPL(__imp__sub_8322613C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226140"))) PPC_WEAK_FUNC(sub_83226140);
PPC_FUNC_IMPL(__imp__sub_83226140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 720, ctx.r11.u16);
	// ble cr6,0x83226160
	if (!cr6.gt) goto loc_83226160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 720, ctx.r11.u16);
loc_83226160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4864
	ctx.r3.s64 = ctx.r11.s64 + -4864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322616C"))) PPC_WEAK_FUNC(sub_8322616C);
PPC_FUNC_IMPL(__imp__sub_8322616C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226170"))) PPC_WEAK_FUNC(sub_83226170);
PPC_FUNC_IMPL(__imp__sub_83226170) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4856
	ctx.r3.s64 = ctx.r11.s64 + -4856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322617C"))) PPC_WEAK_FUNC(sub_8322617C);
PPC_FUNC_IMPL(__imp__sub_8322617C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226180"))) PPC_WEAK_FUNC(sub_83226180);
PPC_FUNC_IMPL(__imp__sub_83226180) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 732);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17904, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322619C"))) PPC_WEAK_FUNC(sub_8322619C);
PPC_FUNC_IMPL(__imp__sub_8322619C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832261A0"))) PPC_WEAK_FUNC(sub_832261A0);
PPC_FUNC_IMPL(__imp__sub_832261A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17888
	ctx.r7.s64 = ctx.r8.s64 + 17888;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17888(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17888);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17888(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17888, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832261C8"))) PPC_WEAK_FUNC(sub_832261C8);
PPC_FUNC_IMPL(__imp__sub_832261C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,17908
	ctx.r3.s64 = ctx.r11.s64 + 17908;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832261DC"))) PPC_WEAK_FUNC(sub_832261DC);
PPC_FUNC_IMPL(__imp__sub_832261DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832261E0"))) PPC_WEAK_FUNC(sub_832261E0);
PPC_FUNC_IMPL(__imp__sub_832261E0) {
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
	// addi r31,r11,17892
	ctx.r31.s64 = ctx.r11.s64 + 17892;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83226208;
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

__attribute__((alias("__imp__sub_83226224"))) PPC_WEAK_FUNC(sub_83226224);
PPC_FUNC_IMPL(__imp__sub_83226224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226228"))) PPC_WEAK_FUNC(sub_83226228);
PPC_FUNC_IMPL(__imp__sub_83226228) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4848
	ctx.r3.s64 = ctx.r11.s64 + -4848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226234"))) PPC_WEAK_FUNC(sub_83226234);
PPC_FUNC_IMPL(__imp__sub_83226234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226238"))) PPC_WEAK_FUNC(sub_83226238);
PPC_FUNC_IMPL(__imp__sub_83226238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 776, ctx.r11.u16);
	// ble cr6,0x83226258
	if (!cr6.gt) goto loc_83226258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 776, ctx.r11.u16);
loc_83226258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4840
	ctx.r3.s64 = ctx.r11.s64 + -4840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226264"))) PPC_WEAK_FUNC(sub_83226264);
PPC_FUNC_IMPL(__imp__sub_83226264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226268"))) PPC_WEAK_FUNC(sub_83226268);
PPC_FUNC_IMPL(__imp__sub_83226268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 784, ctx.r11.u16);
	// ble cr6,0x83226288
	if (!cr6.gt) goto loc_83226288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 784, ctx.r11.u16);
loc_83226288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4832
	ctx.r3.s64 = ctx.r11.s64 + -4832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226294"))) PPC_WEAK_FUNC(sub_83226294);
PPC_FUNC_IMPL(__imp__sub_83226294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226298"))) PPC_WEAK_FUNC(sub_83226298);
PPC_FUNC_IMPL(__imp__sub_83226298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 792, ctx.r11.u16);
	// ble cr6,0x832262b8
	if (!cr6.gt) goto loc_832262B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 792, ctx.r11.u16);
loc_832262B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4824
	ctx.r3.s64 = ctx.r11.s64 + -4824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832262C4"))) PPC_WEAK_FUNC(sub_832262C4);
PPC_FUNC_IMPL(__imp__sub_832262C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832262C8"))) PPC_WEAK_FUNC(sub_832262C8);
PPC_FUNC_IMPL(__imp__sub_832262C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 800, ctx.r11.u16);
	// ble cr6,0x832262e8
	if (!cr6.gt) goto loc_832262E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 800, ctx.r11.u16);
loc_832262E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4816
	ctx.r3.s64 = ctx.r11.s64 + -4816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832262F4"))) PPC_WEAK_FUNC(sub_832262F4);
PPC_FUNC_IMPL(__imp__sub_832262F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832262F8"))) PPC_WEAK_FUNC(sub_832262F8);
PPC_FUNC_IMPL(__imp__sub_832262F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 808, ctx.r11.u16);
	// ble cr6,0x83226318
	if (!cr6.gt) goto loc_83226318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 808, ctx.r11.u16);
loc_83226318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4808
	ctx.r3.s64 = ctx.r11.s64 + -4808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226324"))) PPC_WEAK_FUNC(sub_83226324);
PPC_FUNC_IMPL(__imp__sub_83226324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226328"))) PPC_WEAK_FUNC(sub_83226328);
PPC_FUNC_IMPL(__imp__sub_83226328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 816, ctx.r11.u16);
	// ble cr6,0x83226348
	if (!cr6.gt) goto loc_83226348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 816, ctx.r11.u16);
loc_83226348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4800
	ctx.r3.s64 = ctx.r11.s64 + -4800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226354"))) PPC_WEAK_FUNC(sub_83226354);
PPC_FUNC_IMPL(__imp__sub_83226354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226358"))) PPC_WEAK_FUNC(sub_83226358);
PPC_FUNC_IMPL(__imp__sub_83226358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 824, ctx.r11.u16);
	// ble cr6,0x83226378
	if (!cr6.gt) goto loc_83226378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 824, ctx.r11.u16);
loc_83226378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4792
	ctx.r3.s64 = ctx.r11.s64 + -4792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226384"))) PPC_WEAK_FUNC(sub_83226384);
PPC_FUNC_IMPL(__imp__sub_83226384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226388"))) PPC_WEAK_FUNC(sub_83226388);
PPC_FUNC_IMPL(__imp__sub_83226388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 832, ctx.r11.u16);
	// ble cr6,0x832263a8
	if (!cr6.gt) goto loc_832263A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 832, ctx.r11.u16);
loc_832263A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4784
	ctx.r3.s64 = ctx.r11.s64 + -4784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832263B4"))) PPC_WEAK_FUNC(sub_832263B4);
PPC_FUNC_IMPL(__imp__sub_832263B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832263B8"))) PPC_WEAK_FUNC(sub_832263B8);
PPC_FUNC_IMPL(__imp__sub_832263B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 840, ctx.r11.u16);
	// ble cr6,0x832263d8
	if (!cr6.gt) goto loc_832263D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 840, ctx.r11.u16);
loc_832263D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4776
	ctx.r3.s64 = ctx.r11.s64 + -4776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832263E4"))) PPC_WEAK_FUNC(sub_832263E4);
PPC_FUNC_IMPL(__imp__sub_832263E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832263E8"))) PPC_WEAK_FUNC(sub_832263E8);
PPC_FUNC_IMPL(__imp__sub_832263E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 848, ctx.r11.u16);
	// ble cr6,0x83226408
	if (!cr6.gt) goto loc_83226408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 848, ctx.r11.u16);
loc_83226408:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4768
	ctx.r3.s64 = ctx.r11.s64 + -4768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226414"))) PPC_WEAK_FUNC(sub_83226414);
PPC_FUNC_IMPL(__imp__sub_83226414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226418"))) PPC_WEAK_FUNC(sub_83226418);
PPC_FUNC_IMPL(__imp__sub_83226418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 856, ctx.r11.u16);
	// ble cr6,0x83226438
	if (!cr6.gt) goto loc_83226438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 856, ctx.r11.u16);
loc_83226438:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4760
	ctx.r3.s64 = ctx.r11.s64 + -4760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226444"))) PPC_WEAK_FUNC(sub_83226444);
PPC_FUNC_IMPL(__imp__sub_83226444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226448"))) PPC_WEAK_FUNC(sub_83226448);
PPC_FUNC_IMPL(__imp__sub_83226448) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4752
	ctx.r3.s64 = ctx.r11.s64 + -4752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226454"))) PPC_WEAK_FUNC(sub_83226454);
PPC_FUNC_IMPL(__imp__sub_83226454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226458"))) PPC_WEAK_FUNC(sub_83226458);
PPC_FUNC_IMPL(__imp__sub_83226458) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 868);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17920, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83226474"))) PPC_WEAK_FUNC(sub_83226474);
PPC_FUNC_IMPL(__imp__sub_83226474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226478"))) PPC_WEAK_FUNC(sub_83226478);
PPC_FUNC_IMPL(__imp__sub_83226478) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17916
	ctx.r7.s64 = ctx.r8.s64 + 17916;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17916(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17916);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17916(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17916, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832264A0"))) PPC_WEAK_FUNC(sub_832264A0);
PPC_FUNC_IMPL(__imp__sub_832264A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4744
	ctx.r3.s64 = ctx.r11.s64 + -4744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832264AC"))) PPC_WEAK_FUNC(sub_832264AC);
PPC_FUNC_IMPL(__imp__sub_832264AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832264B0"))) PPC_WEAK_FUNC(sub_832264B0);
PPC_FUNC_IMPL(__imp__sub_832264B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 912, ctx.r11.u16);
	// ble cr6,0x832264d0
	if (!cr6.gt) goto loc_832264D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 912, ctx.r11.u16);
loc_832264D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4736
	ctx.r3.s64 = ctx.r11.s64 + -4736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832264DC"))) PPC_WEAK_FUNC(sub_832264DC);
PPC_FUNC_IMPL(__imp__sub_832264DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832264E0"))) PPC_WEAK_FUNC(sub_832264E0);
PPC_FUNC_IMPL(__imp__sub_832264E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 920, ctx.r11.u16);
	// ble cr6,0x83226500
	if (!cr6.gt) goto loc_83226500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 920, ctx.r11.u16);
loc_83226500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4728
	ctx.r3.s64 = ctx.r11.s64 + -4728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322650C"))) PPC_WEAK_FUNC(sub_8322650C);
PPC_FUNC_IMPL(__imp__sub_8322650C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226510"))) PPC_WEAK_FUNC(sub_83226510);
PPC_FUNC_IMPL(__imp__sub_83226510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 928, ctx.r11.u16);
	// ble cr6,0x83226530
	if (!cr6.gt) goto loc_83226530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 928, ctx.r11.u16);
loc_83226530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4720
	ctx.r3.s64 = ctx.r11.s64 + -4720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322653C"))) PPC_WEAK_FUNC(sub_8322653C);
PPC_FUNC_IMPL(__imp__sub_8322653C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226540"))) PPC_WEAK_FUNC(sub_83226540);
PPC_FUNC_IMPL(__imp__sub_83226540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 936, ctx.r11.u16);
	// ble cr6,0x83226560
	if (!cr6.gt) goto loc_83226560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 936, ctx.r11.u16);
loc_83226560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4712
	ctx.r3.s64 = ctx.r11.s64 + -4712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322656C"))) PPC_WEAK_FUNC(sub_8322656C);
PPC_FUNC_IMPL(__imp__sub_8322656C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226570"))) PPC_WEAK_FUNC(sub_83226570);
PPC_FUNC_IMPL(__imp__sub_83226570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 944, ctx.r11.u16);
	// ble cr6,0x83226590
	if (!cr6.gt) goto loc_83226590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 944, ctx.r11.u16);
loc_83226590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4704
	ctx.r3.s64 = ctx.r11.s64 + -4704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322659C"))) PPC_WEAK_FUNC(sub_8322659C);
PPC_FUNC_IMPL(__imp__sub_8322659C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832265A0"))) PPC_WEAK_FUNC(sub_832265A0);
PPC_FUNC_IMPL(__imp__sub_832265A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 952, ctx.r11.u16);
	// ble cr6,0x832265c0
	if (!cr6.gt) goto loc_832265C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 952, ctx.r11.u16);
loc_832265C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4696
	ctx.r3.s64 = ctx.r11.s64 + -4696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832265CC"))) PPC_WEAK_FUNC(sub_832265CC);
PPC_FUNC_IMPL(__imp__sub_832265CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832265D0"))) PPC_WEAK_FUNC(sub_832265D0);
PPC_FUNC_IMPL(__imp__sub_832265D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 960, ctx.r11.u16);
	// ble cr6,0x832265f0
	if (!cr6.gt) goto loc_832265F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 960, ctx.r11.u16);
loc_832265F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4688
	ctx.r3.s64 = ctx.r11.s64 + -4688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832265FC"))) PPC_WEAK_FUNC(sub_832265FC);
PPC_FUNC_IMPL(__imp__sub_832265FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226600"))) PPC_WEAK_FUNC(sub_83226600);
PPC_FUNC_IMPL(__imp__sub_83226600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 968, ctx.r11.u16);
	// ble cr6,0x83226620
	if (!cr6.gt) goto loc_83226620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 968, ctx.r11.u16);
loc_83226620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4680
	ctx.r3.s64 = ctx.r11.s64 + -4680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322662C"))) PPC_WEAK_FUNC(sub_8322662C);
PPC_FUNC_IMPL(__imp__sub_8322662C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226630"))) PPC_WEAK_FUNC(sub_83226630);
PPC_FUNC_IMPL(__imp__sub_83226630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 976, ctx.r11.u16);
	// ble cr6,0x83226650
	if (!cr6.gt) goto loc_83226650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 976, ctx.r11.u16);
loc_83226650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4672
	ctx.r3.s64 = ctx.r11.s64 + -4672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322665C"))) PPC_WEAK_FUNC(sub_8322665C);
PPC_FUNC_IMPL(__imp__sub_8322665C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226660"))) PPC_WEAK_FUNC(sub_83226660);
PPC_FUNC_IMPL(__imp__sub_83226660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 984, ctx.r11.u16);
	// ble cr6,0x83226680
	if (!cr6.gt) goto loc_83226680;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 984, ctx.r11.u16);
loc_83226680:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4664
	ctx.r3.s64 = ctx.r11.s64 + -4664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322668C"))) PPC_WEAK_FUNC(sub_8322668C);
PPC_FUNC_IMPL(__imp__sub_8322668C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226690"))) PPC_WEAK_FUNC(sub_83226690);
PPC_FUNC_IMPL(__imp__sub_83226690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,904(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 904);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 992, ctx.r11.u16);
	// ble cr6,0x832266b0
	if (!cr6.gt) goto loc_832266B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 992, ctx.r11.u16);
loc_832266B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4656
	ctx.r3.s64 = ctx.r11.s64 + -4656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832266BC"))) PPC_WEAK_FUNC(sub_832266BC);
PPC_FUNC_IMPL(__imp__sub_832266BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832266C0"))) PPC_WEAK_FUNC(sub_832266C0);
PPC_FUNC_IMPL(__imp__sub_832266C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4648
	ctx.r3.s64 = ctx.r11.s64 + -4648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832266CC"))) PPC_WEAK_FUNC(sub_832266CC);
PPC_FUNC_IMPL(__imp__sub_832266CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832266D0"))) PPC_WEAK_FUNC(sub_832266D0);
PPC_FUNC_IMPL(__imp__sub_832266D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,1004(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1004);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17940, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832266EC"))) PPC_WEAK_FUNC(sub_832266EC);
PPC_FUNC_IMPL(__imp__sub_832266EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832266F0"))) PPC_WEAK_FUNC(sub_832266F0);
PPC_FUNC_IMPL(__imp__sub_832266F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17924
	ctx.r7.s64 = ctx.r8.s64 + 17924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83226718"))) PPC_WEAK_FUNC(sub_83226718);
PPC_FUNC_IMPL(__imp__sub_83226718) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,17944
	ctx.r3.s64 = ctx.r11.s64 + 17944;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322672C"))) PPC_WEAK_FUNC(sub_8322672C);
PPC_FUNC_IMPL(__imp__sub_8322672C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226730"))) PPC_WEAK_FUNC(sub_83226730);
PPC_FUNC_IMPL(__imp__sub_83226730) {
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
	// addi r31,r11,17928
	ctx.r31.s64 = ctx.r11.s64 + 17928;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83226758;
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

__attribute__((alias("__imp__sub_83226774"))) PPC_WEAK_FUNC(sub_83226774);
PPC_FUNC_IMPL(__imp__sub_83226774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226778"))) PPC_WEAK_FUNC(sub_83226778);
PPC_FUNC_IMPL(__imp__sub_83226778) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4640
	ctx.r3.s64 = ctx.r11.s64 + -4640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226784"))) PPC_WEAK_FUNC(sub_83226784);
PPC_FUNC_IMPL(__imp__sub_83226784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226788"))) PPC_WEAK_FUNC(sub_83226788);
PPC_FUNC_IMPL(__imp__sub_83226788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1056, ctx.r11.u16);
	// ble cr6,0x832267a8
	if (!cr6.gt) goto loc_832267A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1056, ctx.r11.u16);
loc_832267A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4632
	ctx.r3.s64 = ctx.r11.s64 + -4632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832267B4"))) PPC_WEAK_FUNC(sub_832267B4);
PPC_FUNC_IMPL(__imp__sub_832267B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832267B8"))) PPC_WEAK_FUNC(sub_832267B8);
PPC_FUNC_IMPL(__imp__sub_832267B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1064, ctx.r11.u16);
	// ble cr6,0x832267d8
	if (!cr6.gt) goto loc_832267D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1064, ctx.r11.u16);
loc_832267D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4624
	ctx.r3.s64 = ctx.r11.s64 + -4624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832267E4"))) PPC_WEAK_FUNC(sub_832267E4);
PPC_FUNC_IMPL(__imp__sub_832267E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832267E8"))) PPC_WEAK_FUNC(sub_832267E8);
PPC_FUNC_IMPL(__imp__sub_832267E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1072, ctx.r11.u16);
	// ble cr6,0x83226808
	if (!cr6.gt) goto loc_83226808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1072, ctx.r11.u16);
loc_83226808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4616
	ctx.r3.s64 = ctx.r11.s64 + -4616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226814"))) PPC_WEAK_FUNC(sub_83226814);
PPC_FUNC_IMPL(__imp__sub_83226814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226818"))) PPC_WEAK_FUNC(sub_83226818);
PPC_FUNC_IMPL(__imp__sub_83226818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1080, ctx.r11.u16);
	// ble cr6,0x83226838
	if (!cr6.gt) goto loc_83226838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1080, ctx.r11.u16);
loc_83226838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4608
	ctx.r3.s64 = ctx.r11.s64 + -4608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226844"))) PPC_WEAK_FUNC(sub_83226844);
PPC_FUNC_IMPL(__imp__sub_83226844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226848"))) PPC_WEAK_FUNC(sub_83226848);
PPC_FUNC_IMPL(__imp__sub_83226848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1088, ctx.r11.u16);
	// ble cr6,0x83226868
	if (!cr6.gt) goto loc_83226868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1088, ctx.r11.u16);
loc_83226868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4600
	ctx.r3.s64 = ctx.r11.s64 + -4600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226874"))) PPC_WEAK_FUNC(sub_83226874);
PPC_FUNC_IMPL(__imp__sub_83226874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226878"))) PPC_WEAK_FUNC(sub_83226878);
PPC_FUNC_IMPL(__imp__sub_83226878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1096, ctx.r11.u16);
	// ble cr6,0x83226898
	if (!cr6.gt) goto loc_83226898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1096, ctx.r11.u16);
loc_83226898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4592
	ctx.r3.s64 = ctx.r11.s64 + -4592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832268A4"))) PPC_WEAK_FUNC(sub_832268A4);
PPC_FUNC_IMPL(__imp__sub_832268A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832268A8"))) PPC_WEAK_FUNC(sub_832268A8);
PPC_FUNC_IMPL(__imp__sub_832268A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1104, ctx.r11.u16);
	// ble cr6,0x832268c8
	if (!cr6.gt) goto loc_832268C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1104, ctx.r11.u16);
loc_832268C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4584
	ctx.r3.s64 = ctx.r11.s64 + -4584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832268D4"))) PPC_WEAK_FUNC(sub_832268D4);
PPC_FUNC_IMPL(__imp__sub_832268D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832268D8"))) PPC_WEAK_FUNC(sub_832268D8);
PPC_FUNC_IMPL(__imp__sub_832268D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1112, ctx.r11.u16);
	// ble cr6,0x832268f8
	if (!cr6.gt) goto loc_832268F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1112, ctx.r11.u16);
loc_832268F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4576
	ctx.r3.s64 = ctx.r11.s64 + -4576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226904"))) PPC_WEAK_FUNC(sub_83226904);
PPC_FUNC_IMPL(__imp__sub_83226904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226908"))) PPC_WEAK_FUNC(sub_83226908);
PPC_FUNC_IMPL(__imp__sub_83226908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1120, ctx.r11.u16);
	// ble cr6,0x83226928
	if (!cr6.gt) goto loc_83226928;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1120, ctx.r11.u16);
loc_83226928:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4568
	ctx.r3.s64 = ctx.r11.s64 + -4568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226934"))) PPC_WEAK_FUNC(sub_83226934);
PPC_FUNC_IMPL(__imp__sub_83226934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226938"))) PPC_WEAK_FUNC(sub_83226938);
PPC_FUNC_IMPL(__imp__sub_83226938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1128, ctx.r11.u16);
	// ble cr6,0x83226958
	if (!cr6.gt) goto loc_83226958;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1128, ctx.r11.u16);
loc_83226958:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4560
	ctx.r3.s64 = ctx.r11.s64 + -4560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226964"))) PPC_WEAK_FUNC(sub_83226964);
PPC_FUNC_IMPL(__imp__sub_83226964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226968"))) PPC_WEAK_FUNC(sub_83226968);
PPC_FUNC_IMPL(__imp__sub_83226968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1048);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1136, ctx.r11.u16);
	// ble cr6,0x83226988
	if (!cr6.gt) goto loc_83226988;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1136, ctx.r11.u16);
loc_83226988:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4552
	ctx.r3.s64 = ctx.r11.s64 + -4552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226994"))) PPC_WEAK_FUNC(sub_83226994);
PPC_FUNC_IMPL(__imp__sub_83226994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226998"))) PPC_WEAK_FUNC(sub_83226998);
PPC_FUNC_IMPL(__imp__sub_83226998) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4544
	ctx.r3.s64 = ctx.r11.s64 + -4544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832269A4"))) PPC_WEAK_FUNC(sub_832269A4);
PPC_FUNC_IMPL(__imp__sub_832269A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832269A8"))) PPC_WEAK_FUNC(sub_832269A8);
PPC_FUNC_IMPL(__imp__sub_832269A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,1148(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1148);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17956, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832269C4"))) PPC_WEAK_FUNC(sub_832269C4);
PPC_FUNC_IMPL(__imp__sub_832269C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832269C8"))) PPC_WEAK_FUNC(sub_832269C8);
PPC_FUNC_IMPL(__imp__sub_832269C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17952
	ctx.r7.s64 = ctx.r8.s64 + 17952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832269F0"))) PPC_WEAK_FUNC(sub_832269F0);
PPC_FUNC_IMPL(__imp__sub_832269F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4536
	ctx.r3.s64 = ctx.r11.s64 + -4536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832269FC"))) PPC_WEAK_FUNC(sub_832269FC);
PPC_FUNC_IMPL(__imp__sub_832269FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226A00"))) PPC_WEAK_FUNC(sub_83226A00);
PPC_FUNC_IMPL(__imp__sub_83226A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1200, ctx.r11.u16);
	// ble cr6,0x83226a20
	if (!cr6.gt) goto loc_83226A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1200, ctx.r11.u16);
loc_83226A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4528
	ctx.r3.s64 = ctx.r11.s64 + -4528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226A2C"))) PPC_WEAK_FUNC(sub_83226A2C);
PPC_FUNC_IMPL(__imp__sub_83226A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226A30"))) PPC_WEAK_FUNC(sub_83226A30);
PPC_FUNC_IMPL(__imp__sub_83226A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1208, ctx.r11.u16);
	// ble cr6,0x83226a50
	if (!cr6.gt) goto loc_83226A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1208, ctx.r11.u16);
loc_83226A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4520
	ctx.r3.s64 = ctx.r11.s64 + -4520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226A5C"))) PPC_WEAK_FUNC(sub_83226A5C);
PPC_FUNC_IMPL(__imp__sub_83226A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226A60"))) PPC_WEAK_FUNC(sub_83226A60);
PPC_FUNC_IMPL(__imp__sub_83226A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1216, ctx.r11.u16);
	// ble cr6,0x83226a80
	if (!cr6.gt) goto loc_83226A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1216, ctx.r11.u16);
loc_83226A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4512
	ctx.r3.s64 = ctx.r11.s64 + -4512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226A8C"))) PPC_WEAK_FUNC(sub_83226A8C);
PPC_FUNC_IMPL(__imp__sub_83226A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226A90"))) PPC_WEAK_FUNC(sub_83226A90);
PPC_FUNC_IMPL(__imp__sub_83226A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1224, ctx.r11.u16);
	// ble cr6,0x83226ab0
	if (!cr6.gt) goto loc_83226AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1224, ctx.r11.u16);
loc_83226AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4504
	ctx.r3.s64 = ctx.r11.s64 + -4504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226ABC"))) PPC_WEAK_FUNC(sub_83226ABC);
PPC_FUNC_IMPL(__imp__sub_83226ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226AC0"))) PPC_WEAK_FUNC(sub_83226AC0);
PPC_FUNC_IMPL(__imp__sub_83226AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1232, ctx.r11.u16);
	// ble cr6,0x83226ae0
	if (!cr6.gt) goto loc_83226AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1232, ctx.r11.u16);
loc_83226AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4496
	ctx.r3.s64 = ctx.r11.s64 + -4496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226AEC"))) PPC_WEAK_FUNC(sub_83226AEC);
PPC_FUNC_IMPL(__imp__sub_83226AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226AF0"))) PPC_WEAK_FUNC(sub_83226AF0);
PPC_FUNC_IMPL(__imp__sub_83226AF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1240, ctx.r11.u16);
	// ble cr6,0x83226b10
	if (!cr6.gt) goto loc_83226B10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1240, ctx.r11.u16);
loc_83226B10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4488
	ctx.r3.s64 = ctx.r11.s64 + -4488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226B1C"))) PPC_WEAK_FUNC(sub_83226B1C);
PPC_FUNC_IMPL(__imp__sub_83226B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226B20"))) PPC_WEAK_FUNC(sub_83226B20);
PPC_FUNC_IMPL(__imp__sub_83226B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1248, ctx.r11.u16);
	// ble cr6,0x83226b40
	if (!cr6.gt) goto loc_83226B40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1248, ctx.r11.u16);
loc_83226B40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4480
	ctx.r3.s64 = ctx.r11.s64 + -4480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226B4C"))) PPC_WEAK_FUNC(sub_83226B4C);
PPC_FUNC_IMPL(__imp__sub_83226B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226B50"))) PPC_WEAK_FUNC(sub_83226B50);
PPC_FUNC_IMPL(__imp__sub_83226B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1256, ctx.r11.u16);
	// ble cr6,0x83226b70
	if (!cr6.gt) goto loc_83226B70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1256, ctx.r11.u16);
loc_83226B70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4472
	ctx.r3.s64 = ctx.r11.s64 + -4472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226B7C"))) PPC_WEAK_FUNC(sub_83226B7C);
PPC_FUNC_IMPL(__imp__sub_83226B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226B80"))) PPC_WEAK_FUNC(sub_83226B80);
PPC_FUNC_IMPL(__imp__sub_83226B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1264, ctx.r11.u16);
	// ble cr6,0x83226ba0
	if (!cr6.gt) goto loc_83226BA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1264, ctx.r11.u16);
loc_83226BA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4464
	ctx.r3.s64 = ctx.r11.s64 + -4464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226BAC"))) PPC_WEAK_FUNC(sub_83226BAC);
PPC_FUNC_IMPL(__imp__sub_83226BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226BB0"))) PPC_WEAK_FUNC(sub_83226BB0);
PPC_FUNC_IMPL(__imp__sub_83226BB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1272, ctx.r11.u16);
	// ble cr6,0x83226bd0
	if (!cr6.gt) goto loc_83226BD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1272, ctx.r11.u16);
loc_83226BD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4456
	ctx.r3.s64 = ctx.r11.s64 + -4456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226BDC"))) PPC_WEAK_FUNC(sub_83226BDC);
PPC_FUNC_IMPL(__imp__sub_83226BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226BE0"))) PPC_WEAK_FUNC(sub_83226BE0);
PPC_FUNC_IMPL(__imp__sub_83226BE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1280, ctx.r11.u16);
	// ble cr6,0x83226c00
	if (!cr6.gt) goto loc_83226C00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1280, ctx.r11.u16);
loc_83226C00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4448
	ctx.r3.s64 = ctx.r11.s64 + -4448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226C0C"))) PPC_WEAK_FUNC(sub_83226C0C);
PPC_FUNC_IMPL(__imp__sub_83226C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226C10"))) PPC_WEAK_FUNC(sub_83226C10);
PPC_FUNC_IMPL(__imp__sub_83226C10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4440
	ctx.r3.s64 = ctx.r11.s64 + -4440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226C1C"))) PPC_WEAK_FUNC(sub_83226C1C);
PPC_FUNC_IMPL(__imp__sub_83226C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226C20"))) PPC_WEAK_FUNC(sub_83226C20);
PPC_FUNC_IMPL(__imp__sub_83226C20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,1292(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1292);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17964, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83226C3C"))) PPC_WEAK_FUNC(sub_83226C3C);
PPC_FUNC_IMPL(__imp__sub_83226C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226C40"))) PPC_WEAK_FUNC(sub_83226C40);
PPC_FUNC_IMPL(__imp__sub_83226C40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17960
	ctx.r7.s64 = ctx.r8.s64 + 17960;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17960(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17960);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17960(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17960, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83226C68"))) PPC_WEAK_FUNC(sub_83226C68);
PPC_FUNC_IMPL(__imp__sub_83226C68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4432
	ctx.r3.s64 = ctx.r11.s64 + -4432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226C74"))) PPC_WEAK_FUNC(sub_83226C74);
PPC_FUNC_IMPL(__imp__sub_83226C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226C78"))) PPC_WEAK_FUNC(sub_83226C78);
PPC_FUNC_IMPL(__imp__sub_83226C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1344, ctx.r11.u16);
	// ble cr6,0x83226c98
	if (!cr6.gt) goto loc_83226C98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1344, ctx.r11.u16);
loc_83226C98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4424
	ctx.r3.s64 = ctx.r11.s64 + -4424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226CA4"))) PPC_WEAK_FUNC(sub_83226CA4);
PPC_FUNC_IMPL(__imp__sub_83226CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226CA8"))) PPC_WEAK_FUNC(sub_83226CA8);
PPC_FUNC_IMPL(__imp__sub_83226CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1352, ctx.r11.u16);
	// ble cr6,0x83226cc8
	if (!cr6.gt) goto loc_83226CC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1352, ctx.r11.u16);
loc_83226CC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4416
	ctx.r3.s64 = ctx.r11.s64 + -4416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226CD4"))) PPC_WEAK_FUNC(sub_83226CD4);
PPC_FUNC_IMPL(__imp__sub_83226CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226CD8"))) PPC_WEAK_FUNC(sub_83226CD8);
PPC_FUNC_IMPL(__imp__sub_83226CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1360, ctx.r11.u16);
	// ble cr6,0x83226cf8
	if (!cr6.gt) goto loc_83226CF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1360, ctx.r11.u16);
loc_83226CF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4408
	ctx.r3.s64 = ctx.r11.s64 + -4408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226D04"))) PPC_WEAK_FUNC(sub_83226D04);
PPC_FUNC_IMPL(__imp__sub_83226D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226D08"))) PPC_WEAK_FUNC(sub_83226D08);
PPC_FUNC_IMPL(__imp__sub_83226D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1368, ctx.r11.u16);
	// ble cr6,0x83226d28
	if (!cr6.gt) goto loc_83226D28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1368, ctx.r11.u16);
loc_83226D28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4400
	ctx.r3.s64 = ctx.r11.s64 + -4400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226D34"))) PPC_WEAK_FUNC(sub_83226D34);
PPC_FUNC_IMPL(__imp__sub_83226D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226D38"))) PPC_WEAK_FUNC(sub_83226D38);
PPC_FUNC_IMPL(__imp__sub_83226D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1376, ctx.r11.u16);
	// ble cr6,0x83226d58
	if (!cr6.gt) goto loc_83226D58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1376, ctx.r11.u16);
loc_83226D58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4392
	ctx.r3.s64 = ctx.r11.s64 + -4392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226D64"))) PPC_WEAK_FUNC(sub_83226D64);
PPC_FUNC_IMPL(__imp__sub_83226D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226D68"))) PPC_WEAK_FUNC(sub_83226D68);
PPC_FUNC_IMPL(__imp__sub_83226D68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1384, ctx.r11.u16);
	// ble cr6,0x83226d88
	if (!cr6.gt) goto loc_83226D88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1384, ctx.r11.u16);
loc_83226D88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4384
	ctx.r3.s64 = ctx.r11.s64 + -4384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226D94"))) PPC_WEAK_FUNC(sub_83226D94);
PPC_FUNC_IMPL(__imp__sub_83226D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226D98"))) PPC_WEAK_FUNC(sub_83226D98);
PPC_FUNC_IMPL(__imp__sub_83226D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1392, ctx.r11.u16);
	// ble cr6,0x83226db8
	if (!cr6.gt) goto loc_83226DB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1392, ctx.r11.u16);
loc_83226DB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4376
	ctx.r3.s64 = ctx.r11.s64 + -4376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226DC4"))) PPC_WEAK_FUNC(sub_83226DC4);
PPC_FUNC_IMPL(__imp__sub_83226DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226DC8"))) PPC_WEAK_FUNC(sub_83226DC8);
PPC_FUNC_IMPL(__imp__sub_83226DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1400, ctx.r11.u16);
	// ble cr6,0x83226de8
	if (!cr6.gt) goto loc_83226DE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1400, ctx.r11.u16);
loc_83226DE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4368
	ctx.r3.s64 = ctx.r11.s64 + -4368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226DF4"))) PPC_WEAK_FUNC(sub_83226DF4);
PPC_FUNC_IMPL(__imp__sub_83226DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226DF8"))) PPC_WEAK_FUNC(sub_83226DF8);
PPC_FUNC_IMPL(__imp__sub_83226DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1408, ctx.r11.u16);
	// ble cr6,0x83226e18
	if (!cr6.gt) goto loc_83226E18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1408, ctx.r11.u16);
loc_83226E18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4360
	ctx.r3.s64 = ctx.r11.s64 + -4360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226E24"))) PPC_WEAK_FUNC(sub_83226E24);
PPC_FUNC_IMPL(__imp__sub_83226E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226E28"))) PPC_WEAK_FUNC(sub_83226E28);
PPC_FUNC_IMPL(__imp__sub_83226E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1416, ctx.r11.u16);
	// ble cr6,0x83226e48
	if (!cr6.gt) goto loc_83226E48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1416, ctx.r11.u16);
loc_83226E48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4352
	ctx.r3.s64 = ctx.r11.s64 + -4352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226E54"))) PPC_WEAK_FUNC(sub_83226E54);
PPC_FUNC_IMPL(__imp__sub_83226E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226E58"))) PPC_WEAK_FUNC(sub_83226E58);
PPC_FUNC_IMPL(__imp__sub_83226E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1424, ctx.r11.u16);
	// ble cr6,0x83226e78
	if (!cr6.gt) goto loc_83226E78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1424, ctx.r11.u16);
loc_83226E78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4344
	ctx.r3.s64 = ctx.r11.s64 + -4344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226E84"))) PPC_WEAK_FUNC(sub_83226E84);
PPC_FUNC_IMPL(__imp__sub_83226E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226E88"))) PPC_WEAK_FUNC(sub_83226E88);
PPC_FUNC_IMPL(__imp__sub_83226E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4336
	ctx.r3.s64 = ctx.r11.s64 + -4336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226E94"))) PPC_WEAK_FUNC(sub_83226E94);
PPC_FUNC_IMPL(__imp__sub_83226E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226E98"))) PPC_WEAK_FUNC(sub_83226E98);
PPC_FUNC_IMPL(__imp__sub_83226E98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,1436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1436);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17972, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83226EB4"))) PPC_WEAK_FUNC(sub_83226EB4);
PPC_FUNC_IMPL(__imp__sub_83226EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226EB8"))) PPC_WEAK_FUNC(sub_83226EB8);
PPC_FUNC_IMPL(__imp__sub_83226EB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17968
	ctx.r7.s64 = ctx.r8.s64 + 17968;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17968(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17968);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17968(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17968, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83226EE0"))) PPC_WEAK_FUNC(sub_83226EE0);
PPC_FUNC_IMPL(__imp__sub_83226EE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4328
	ctx.r3.s64 = ctx.r11.s64 + -4328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226EEC"))) PPC_WEAK_FUNC(sub_83226EEC);
PPC_FUNC_IMPL(__imp__sub_83226EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226EF0"))) PPC_WEAK_FUNC(sub_83226EF0);
PPC_FUNC_IMPL(__imp__sub_83226EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1488, ctx.r11.u16);
	// ble cr6,0x83226f10
	if (!cr6.gt) goto loc_83226F10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1488, ctx.r11.u16);
loc_83226F10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4320
	ctx.r3.s64 = ctx.r11.s64 + -4320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226F1C"))) PPC_WEAK_FUNC(sub_83226F1C);
PPC_FUNC_IMPL(__imp__sub_83226F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226F20"))) PPC_WEAK_FUNC(sub_83226F20);
PPC_FUNC_IMPL(__imp__sub_83226F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1496, ctx.r11.u16);
	// ble cr6,0x83226f40
	if (!cr6.gt) goto loc_83226F40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1496, ctx.r11.u16);
loc_83226F40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4312
	ctx.r3.s64 = ctx.r11.s64 + -4312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226F4C"))) PPC_WEAK_FUNC(sub_83226F4C);
PPC_FUNC_IMPL(__imp__sub_83226F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226F50"))) PPC_WEAK_FUNC(sub_83226F50);
PPC_FUNC_IMPL(__imp__sub_83226F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1504, ctx.r11.u16);
	// ble cr6,0x83226f70
	if (!cr6.gt) goto loc_83226F70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1504, ctx.r11.u16);
loc_83226F70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4304
	ctx.r3.s64 = ctx.r11.s64 + -4304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226F7C"))) PPC_WEAK_FUNC(sub_83226F7C);
PPC_FUNC_IMPL(__imp__sub_83226F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226F80"))) PPC_WEAK_FUNC(sub_83226F80);
PPC_FUNC_IMPL(__imp__sub_83226F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1512, ctx.r11.u16);
	// ble cr6,0x83226fa0
	if (!cr6.gt) goto loc_83226FA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1512, ctx.r11.u16);
loc_83226FA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4296
	ctx.r3.s64 = ctx.r11.s64 + -4296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226FAC"))) PPC_WEAK_FUNC(sub_83226FAC);
PPC_FUNC_IMPL(__imp__sub_83226FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226FB0"))) PPC_WEAK_FUNC(sub_83226FB0);
PPC_FUNC_IMPL(__imp__sub_83226FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1520, ctx.r11.u16);
	// ble cr6,0x83226fd0
	if (!cr6.gt) goto loc_83226FD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1520, ctx.r11.u16);
loc_83226FD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4288
	ctx.r3.s64 = ctx.r11.s64 + -4288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83226FDC"))) PPC_WEAK_FUNC(sub_83226FDC);
PPC_FUNC_IMPL(__imp__sub_83226FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83226FE0"))) PPC_WEAK_FUNC(sub_83226FE0);
PPC_FUNC_IMPL(__imp__sub_83226FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1528, ctx.r11.u16);
	// ble cr6,0x83227000
	if (!cr6.gt) goto loc_83227000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1528, ctx.r11.u16);
loc_83227000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4280
	ctx.r3.s64 = ctx.r11.s64 + -4280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322700C"))) PPC_WEAK_FUNC(sub_8322700C);
PPC_FUNC_IMPL(__imp__sub_8322700C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227010"))) PPC_WEAK_FUNC(sub_83227010);
PPC_FUNC_IMPL(__imp__sub_83227010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1536, ctx.r11.u16);
	// ble cr6,0x83227030
	if (!cr6.gt) goto loc_83227030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1536, ctx.r11.u16);
loc_83227030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4272
	ctx.r3.s64 = ctx.r11.s64 + -4272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322703C"))) PPC_WEAK_FUNC(sub_8322703C);
PPC_FUNC_IMPL(__imp__sub_8322703C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227040"))) PPC_WEAK_FUNC(sub_83227040);
PPC_FUNC_IMPL(__imp__sub_83227040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1544, ctx.r11.u16);
	// ble cr6,0x83227060
	if (!cr6.gt) goto loc_83227060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1544, ctx.r11.u16);
loc_83227060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4264
	ctx.r3.s64 = ctx.r11.s64 + -4264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322706C"))) PPC_WEAK_FUNC(sub_8322706C);
PPC_FUNC_IMPL(__imp__sub_8322706C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227070"))) PPC_WEAK_FUNC(sub_83227070);
PPC_FUNC_IMPL(__imp__sub_83227070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1552, ctx.r11.u16);
	// ble cr6,0x83227090
	if (!cr6.gt) goto loc_83227090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1552, ctx.r11.u16);
loc_83227090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4256
	ctx.r3.s64 = ctx.r11.s64 + -4256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322709C"))) PPC_WEAK_FUNC(sub_8322709C);
PPC_FUNC_IMPL(__imp__sub_8322709C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832270A0"))) PPC_WEAK_FUNC(sub_832270A0);
PPC_FUNC_IMPL(__imp__sub_832270A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1560, ctx.r11.u16);
	// ble cr6,0x832270c0
	if (!cr6.gt) goto loc_832270C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1560, ctx.r11.u16);
loc_832270C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4248
	ctx.r3.s64 = ctx.r11.s64 + -4248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832270CC"))) PPC_WEAK_FUNC(sub_832270CC);
PPC_FUNC_IMPL(__imp__sub_832270CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832270D0"))) PPC_WEAK_FUNC(sub_832270D0);
PPC_FUNC_IMPL(__imp__sub_832270D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,1480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,1568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1568, ctx.r11.u16);
	// ble cr6,0x832270f0
	if (!cr6.gt) goto loc_832270F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1568, ctx.r11.u16);
loc_832270F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4240
	ctx.r3.s64 = ctx.r11.s64 + -4240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832270FC"))) PPC_WEAK_FUNC(sub_832270FC);
PPC_FUNC_IMPL(__imp__sub_832270FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227100"))) PPC_WEAK_FUNC(sub_83227100);
PPC_FUNC_IMPL(__imp__sub_83227100) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4232
	ctx.r3.s64 = ctx.r11.s64 + -4232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322710C"))) PPC_WEAK_FUNC(sub_8322710C);
PPC_FUNC_IMPL(__imp__sub_8322710C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227110"))) PPC_WEAK_FUNC(sub_83227110);
PPC_FUNC_IMPL(__imp__sub_83227110) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,1580(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1580);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17992, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322712C"))) PPC_WEAK_FUNC(sub_8322712C);
PPC_FUNC_IMPL(__imp__sub_8322712C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227130"))) PPC_WEAK_FUNC(sub_83227130);
PPC_FUNC_IMPL(__imp__sub_83227130) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17976
	ctx.r7.s64 = ctx.r8.s64 + 17976;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17976(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17976);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17976(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17976, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83227158"))) PPC_WEAK_FUNC(sub_83227158);
PPC_FUNC_IMPL(__imp__sub_83227158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,17996
	ctx.r3.s64 = ctx.r11.s64 + 17996;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322716C"))) PPC_WEAK_FUNC(sub_8322716C);
PPC_FUNC_IMPL(__imp__sub_8322716C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227170"))) PPC_WEAK_FUNC(sub_83227170);
PPC_FUNC_IMPL(__imp__sub_83227170) {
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
	// addi r31,r11,17980
	ctx.r31.s64 = ctx.r11.s64 + 17980;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83227198;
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

__attribute__((alias("__imp__sub_832271B4"))) PPC_WEAK_FUNC(sub_832271B4);
PPC_FUNC_IMPL(__imp__sub_832271B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832271B8"))) PPC_WEAK_FUNC(sub_832271B8);
PPC_FUNC_IMPL(__imp__sub_832271B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4224
	ctx.r3.s64 = ctx.r11.s64 + -4224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832271C4"))) PPC_WEAK_FUNC(sub_832271C4);
PPC_FUNC_IMPL(__imp__sub_832271C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832271C8"))) PPC_WEAK_FUNC(sub_832271C8);
PPC_FUNC_IMPL(__imp__sub_832271C8) {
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
	// sth r11,1632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1632, ctx.r11.u16);
	// ble cr6,0x832271e8
	if (!cr6.gt) goto loc_832271E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1632, ctx.r11.u16);
loc_832271E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4216
	ctx.r3.s64 = ctx.r11.s64 + -4216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832271F4"))) PPC_WEAK_FUNC(sub_832271F4);
PPC_FUNC_IMPL(__imp__sub_832271F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832271F8"))) PPC_WEAK_FUNC(sub_832271F8);
PPC_FUNC_IMPL(__imp__sub_832271F8) {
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
	// sth r11,1640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1640, ctx.r11.u16);
	// ble cr6,0x83227218
	if (!cr6.gt) goto loc_83227218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1640, ctx.r11.u16);
loc_83227218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4208
	ctx.r3.s64 = ctx.r11.s64 + -4208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227224"))) PPC_WEAK_FUNC(sub_83227224);
PPC_FUNC_IMPL(__imp__sub_83227224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227228"))) PPC_WEAK_FUNC(sub_83227228);
PPC_FUNC_IMPL(__imp__sub_83227228) {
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
	// sth r11,1648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1648, ctx.r11.u16);
	// ble cr6,0x83227248
	if (!cr6.gt) goto loc_83227248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1648, ctx.r11.u16);
loc_83227248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4200
	ctx.r3.s64 = ctx.r11.s64 + -4200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227254"))) PPC_WEAK_FUNC(sub_83227254);
PPC_FUNC_IMPL(__imp__sub_83227254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227258"))) PPC_WEAK_FUNC(sub_83227258);
PPC_FUNC_IMPL(__imp__sub_83227258) {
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
	// sth r11,1656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1656, ctx.r11.u16);
	// ble cr6,0x83227278
	if (!cr6.gt) goto loc_83227278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1656, ctx.r11.u16);
loc_83227278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4192
	ctx.r3.s64 = ctx.r11.s64 + -4192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227284"))) PPC_WEAK_FUNC(sub_83227284);
PPC_FUNC_IMPL(__imp__sub_83227284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227288"))) PPC_WEAK_FUNC(sub_83227288);
PPC_FUNC_IMPL(__imp__sub_83227288) {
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
	// sth r11,1664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1664, ctx.r11.u16);
	// ble cr6,0x832272a8
	if (!cr6.gt) goto loc_832272A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1664, ctx.r11.u16);
loc_832272A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4184
	ctx.r3.s64 = ctx.r11.s64 + -4184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832272B4"))) PPC_WEAK_FUNC(sub_832272B4);
PPC_FUNC_IMPL(__imp__sub_832272B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832272B8"))) PPC_WEAK_FUNC(sub_832272B8);
PPC_FUNC_IMPL(__imp__sub_832272B8) {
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
	// sth r11,1672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1672, ctx.r11.u16);
	// ble cr6,0x832272d8
	if (!cr6.gt) goto loc_832272D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1672, ctx.r11.u16);
loc_832272D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4176
	ctx.r3.s64 = ctx.r11.s64 + -4176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832272E4"))) PPC_WEAK_FUNC(sub_832272E4);
PPC_FUNC_IMPL(__imp__sub_832272E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832272E8"))) PPC_WEAK_FUNC(sub_832272E8);
PPC_FUNC_IMPL(__imp__sub_832272E8) {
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
	// sth r11,1680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1680, ctx.r11.u16);
	// ble cr6,0x83227308
	if (!cr6.gt) goto loc_83227308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1680, ctx.r11.u16);
loc_83227308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4168
	ctx.r3.s64 = ctx.r11.s64 + -4168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227314"))) PPC_WEAK_FUNC(sub_83227314);
PPC_FUNC_IMPL(__imp__sub_83227314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83227318"))) PPC_WEAK_FUNC(sub_83227318);
PPC_FUNC_IMPL(__imp__sub_83227318) {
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
	// sth r11,1688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1688, ctx.r11.u16);
	// ble cr6,0x83227338
	if (!cr6.gt) goto loc_83227338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,1688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 1688, ctx.r11.u16);
loc_83227338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-4160
	ctx.r3.s64 = ctx.r11.s64 + -4160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83227344"))) PPC_WEAK_FUNC(sub_83227344);
PPC_FUNC_IMPL(__imp__sub_83227344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

