#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8320A014"))) PPC_WEAK_FUNC(sub_8320A014);
PPC_FUNC_IMPL(__imp__sub_8320A014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A018"))) PPC_WEAK_FUNC(sub_8320A018);
PPC_FUNC_IMPL(__imp__sub_8320A018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22632, ctx.r11.u16);
	// ble cr6,0x8320a038
	if (!cr6.gt) goto loc_8320A038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22632, ctx.r11.u16);
loc_8320A038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21936
	ctx.r3.s64 = ctx.r11.s64 + -21936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A044"))) PPC_WEAK_FUNC(sub_8320A044);
PPC_FUNC_IMPL(__imp__sub_8320A044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A048"))) PPC_WEAK_FUNC(sub_8320A048);
PPC_FUNC_IMPL(__imp__sub_8320A048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22624, ctx.r11.u16);
	// ble cr6,0x8320a068
	if (!cr6.gt) goto loc_8320A068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22624, ctx.r11.u16);
loc_8320A068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21928
	ctx.r3.s64 = ctx.r11.s64 + -21928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A074"))) PPC_WEAK_FUNC(sub_8320A074);
PPC_FUNC_IMPL(__imp__sub_8320A074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A078"))) PPC_WEAK_FUNC(sub_8320A078);
PPC_FUNC_IMPL(__imp__sub_8320A078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22704(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22704);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22616, ctx.r11.u16);
	// ble cr6,0x8320a098
	if (!cr6.gt) goto loc_8320A098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22616, ctx.r11.u16);
loc_8320A098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21920
	ctx.r3.s64 = ctx.r11.s64 + -21920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A0A4"))) PPC_WEAK_FUNC(sub_8320A0A4);
PPC_FUNC_IMPL(__imp__sub_8320A0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A0A8"))) PPC_WEAK_FUNC(sub_8320A0A8);
PPC_FUNC_IMPL(__imp__sub_8320A0A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21912
	ctx.r3.s64 = ctx.r11.s64 + -21912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A0B4"))) PPC_WEAK_FUNC(sub_8320A0B4);
PPC_FUNC_IMPL(__imp__sub_8320A0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A0B8"))) PPC_WEAK_FUNC(sub_8320A0B8);
PPC_FUNC_IMPL(__imp__sub_8320A0B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22604(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22604);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10056, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A0D4"))) PPC_WEAK_FUNC(sub_8320A0D4);
PPC_FUNC_IMPL(__imp__sub_8320A0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A0D8"))) PPC_WEAK_FUNC(sub_8320A0D8);
PPC_FUNC_IMPL(__imp__sub_8320A0D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10052
	ctx.r7.s64 = ctx.r8.s64 + 10052;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10052(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10052);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10052(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10052, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A100"))) PPC_WEAK_FUNC(sub_8320A100);
PPC_FUNC_IMPL(__imp__sub_8320A100) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21904
	ctx.r3.s64 = ctx.r11.s64 + -21904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A10C"))) PPC_WEAK_FUNC(sub_8320A10C);
PPC_FUNC_IMPL(__imp__sub_8320A10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A110"))) PPC_WEAK_FUNC(sub_8320A110);
PPC_FUNC_IMPL(__imp__sub_8320A110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22560, ctx.r11.u16);
	// ble cr6,0x8320a130
	if (!cr6.gt) goto loc_8320A130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22560, ctx.r11.u16);
loc_8320A130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21896
	ctx.r3.s64 = ctx.r11.s64 + -21896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A13C"))) PPC_WEAK_FUNC(sub_8320A13C);
PPC_FUNC_IMPL(__imp__sub_8320A13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A140"))) PPC_WEAK_FUNC(sub_8320A140);
PPC_FUNC_IMPL(__imp__sub_8320A140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22552, ctx.r11.u16);
	// ble cr6,0x8320a160
	if (!cr6.gt) goto loc_8320A160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22552, ctx.r11.u16);
loc_8320A160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21888
	ctx.r3.s64 = ctx.r11.s64 + -21888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A16C"))) PPC_WEAK_FUNC(sub_8320A16C);
PPC_FUNC_IMPL(__imp__sub_8320A16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A170"))) PPC_WEAK_FUNC(sub_8320A170);
PPC_FUNC_IMPL(__imp__sub_8320A170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22544, ctx.r11.u16);
	// ble cr6,0x8320a190
	if (!cr6.gt) goto loc_8320A190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22544, ctx.r11.u16);
loc_8320A190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21880
	ctx.r3.s64 = ctx.r11.s64 + -21880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A19C"))) PPC_WEAK_FUNC(sub_8320A19C);
PPC_FUNC_IMPL(__imp__sub_8320A19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A1A0"))) PPC_WEAK_FUNC(sub_8320A1A0);
PPC_FUNC_IMPL(__imp__sub_8320A1A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22536, ctx.r11.u16);
	// ble cr6,0x8320a1c0
	if (!cr6.gt) goto loc_8320A1C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22536, ctx.r11.u16);
loc_8320A1C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21872
	ctx.r3.s64 = ctx.r11.s64 + -21872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A1CC"))) PPC_WEAK_FUNC(sub_8320A1CC);
PPC_FUNC_IMPL(__imp__sub_8320A1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A1D0"))) PPC_WEAK_FUNC(sub_8320A1D0);
PPC_FUNC_IMPL(__imp__sub_8320A1D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22528, ctx.r11.u16);
	// ble cr6,0x8320a1f0
	if (!cr6.gt) goto loc_8320A1F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22528, ctx.r11.u16);
loc_8320A1F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21864
	ctx.r3.s64 = ctx.r11.s64 + -21864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A1FC"))) PPC_WEAK_FUNC(sub_8320A1FC);
PPC_FUNC_IMPL(__imp__sub_8320A1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A200"))) PPC_WEAK_FUNC(sub_8320A200);
PPC_FUNC_IMPL(__imp__sub_8320A200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22520, ctx.r11.u16);
	// ble cr6,0x8320a220
	if (!cr6.gt) goto loc_8320A220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22520, ctx.r11.u16);
loc_8320A220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21856
	ctx.r3.s64 = ctx.r11.s64 + -21856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A22C"))) PPC_WEAK_FUNC(sub_8320A22C);
PPC_FUNC_IMPL(__imp__sub_8320A22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A230"))) PPC_WEAK_FUNC(sub_8320A230);
PPC_FUNC_IMPL(__imp__sub_8320A230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22512, ctx.r11.u16);
	// ble cr6,0x8320a250
	if (!cr6.gt) goto loc_8320A250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22512, ctx.r11.u16);
loc_8320A250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21848
	ctx.r3.s64 = ctx.r11.s64 + -21848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A25C"))) PPC_WEAK_FUNC(sub_8320A25C);
PPC_FUNC_IMPL(__imp__sub_8320A25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A260"))) PPC_WEAK_FUNC(sub_8320A260);
PPC_FUNC_IMPL(__imp__sub_8320A260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22504, ctx.r11.u16);
	// ble cr6,0x8320a280
	if (!cr6.gt) goto loc_8320A280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22504, ctx.r11.u16);
loc_8320A280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21840
	ctx.r3.s64 = ctx.r11.s64 + -21840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A28C"))) PPC_WEAK_FUNC(sub_8320A28C);
PPC_FUNC_IMPL(__imp__sub_8320A28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A290"))) PPC_WEAK_FUNC(sub_8320A290);
PPC_FUNC_IMPL(__imp__sub_8320A290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22496, ctx.r11.u16);
	// ble cr6,0x8320a2b0
	if (!cr6.gt) goto loc_8320A2B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22496, ctx.r11.u16);
loc_8320A2B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21832
	ctx.r3.s64 = ctx.r11.s64 + -21832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A2BC"))) PPC_WEAK_FUNC(sub_8320A2BC);
PPC_FUNC_IMPL(__imp__sub_8320A2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A2C0"))) PPC_WEAK_FUNC(sub_8320A2C0);
PPC_FUNC_IMPL(__imp__sub_8320A2C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22488, ctx.r11.u16);
	// ble cr6,0x8320a2e0
	if (!cr6.gt) goto loc_8320A2E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22488, ctx.r11.u16);
loc_8320A2E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21824
	ctx.r3.s64 = ctx.r11.s64 + -21824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A2EC"))) PPC_WEAK_FUNC(sub_8320A2EC);
PPC_FUNC_IMPL(__imp__sub_8320A2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A2F0"))) PPC_WEAK_FUNC(sub_8320A2F0);
PPC_FUNC_IMPL(__imp__sub_8320A2F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22568(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22568);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22480, ctx.r11.u16);
	// ble cr6,0x8320a310
	if (!cr6.gt) goto loc_8320A310;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22480, ctx.r11.u16);
loc_8320A310:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21816
	ctx.r3.s64 = ctx.r11.s64 + -21816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A31C"))) PPC_WEAK_FUNC(sub_8320A31C);
PPC_FUNC_IMPL(__imp__sub_8320A31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A320"))) PPC_WEAK_FUNC(sub_8320A320);
PPC_FUNC_IMPL(__imp__sub_8320A320) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21808
	ctx.r3.s64 = ctx.r11.s64 + -21808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A32C"))) PPC_WEAK_FUNC(sub_8320A32C);
PPC_FUNC_IMPL(__imp__sub_8320A32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A330"))) PPC_WEAK_FUNC(sub_8320A330);
PPC_FUNC_IMPL(__imp__sub_8320A330) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22468);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10064, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A34C"))) PPC_WEAK_FUNC(sub_8320A34C);
PPC_FUNC_IMPL(__imp__sub_8320A34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A350"))) PPC_WEAK_FUNC(sub_8320A350);
PPC_FUNC_IMPL(__imp__sub_8320A350) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10060
	ctx.r7.s64 = ctx.r8.s64 + 10060;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10060(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10060);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10060(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10060, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A378"))) PPC_WEAK_FUNC(sub_8320A378);
PPC_FUNC_IMPL(__imp__sub_8320A378) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21800
	ctx.r3.s64 = ctx.r11.s64 + -21800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A384"))) PPC_WEAK_FUNC(sub_8320A384);
PPC_FUNC_IMPL(__imp__sub_8320A384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A388"))) PPC_WEAK_FUNC(sub_8320A388);
PPC_FUNC_IMPL(__imp__sub_8320A388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22424, ctx.r11.u16);
	// ble cr6,0x8320a3a8
	if (!cr6.gt) goto loc_8320A3A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22424, ctx.r11.u16);
loc_8320A3A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21792
	ctx.r3.s64 = ctx.r11.s64 + -21792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A3B4"))) PPC_WEAK_FUNC(sub_8320A3B4);
PPC_FUNC_IMPL(__imp__sub_8320A3B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A3B8"))) PPC_WEAK_FUNC(sub_8320A3B8);
PPC_FUNC_IMPL(__imp__sub_8320A3B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22416, ctx.r11.u16);
	// ble cr6,0x8320a3d8
	if (!cr6.gt) goto loc_8320A3D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22416, ctx.r11.u16);
loc_8320A3D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21784
	ctx.r3.s64 = ctx.r11.s64 + -21784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A3E4"))) PPC_WEAK_FUNC(sub_8320A3E4);
PPC_FUNC_IMPL(__imp__sub_8320A3E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A3E8"))) PPC_WEAK_FUNC(sub_8320A3E8);
PPC_FUNC_IMPL(__imp__sub_8320A3E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22408, ctx.r11.u16);
	// ble cr6,0x8320a408
	if (!cr6.gt) goto loc_8320A408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22408, ctx.r11.u16);
loc_8320A408:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21776
	ctx.r3.s64 = ctx.r11.s64 + -21776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A414"))) PPC_WEAK_FUNC(sub_8320A414);
PPC_FUNC_IMPL(__imp__sub_8320A414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A418"))) PPC_WEAK_FUNC(sub_8320A418);
PPC_FUNC_IMPL(__imp__sub_8320A418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22400, ctx.r11.u16);
	// ble cr6,0x8320a438
	if (!cr6.gt) goto loc_8320A438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22400, ctx.r11.u16);
loc_8320A438:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21768
	ctx.r3.s64 = ctx.r11.s64 + -21768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A444"))) PPC_WEAK_FUNC(sub_8320A444);
PPC_FUNC_IMPL(__imp__sub_8320A444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A448"))) PPC_WEAK_FUNC(sub_8320A448);
PPC_FUNC_IMPL(__imp__sub_8320A448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22392, ctx.r11.u16);
	// ble cr6,0x8320a468
	if (!cr6.gt) goto loc_8320A468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22392, ctx.r11.u16);
loc_8320A468:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21760
	ctx.r3.s64 = ctx.r11.s64 + -21760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A474"))) PPC_WEAK_FUNC(sub_8320A474);
PPC_FUNC_IMPL(__imp__sub_8320A474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A478"))) PPC_WEAK_FUNC(sub_8320A478);
PPC_FUNC_IMPL(__imp__sub_8320A478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22384, ctx.r11.u16);
	// ble cr6,0x8320a498
	if (!cr6.gt) goto loc_8320A498;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22384, ctx.r11.u16);
loc_8320A498:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21752
	ctx.r3.s64 = ctx.r11.s64 + -21752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A4A4"))) PPC_WEAK_FUNC(sub_8320A4A4);
PPC_FUNC_IMPL(__imp__sub_8320A4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A4A8"))) PPC_WEAK_FUNC(sub_8320A4A8);
PPC_FUNC_IMPL(__imp__sub_8320A4A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22376, ctx.r11.u16);
	// ble cr6,0x8320a4c8
	if (!cr6.gt) goto loc_8320A4C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22376, ctx.r11.u16);
loc_8320A4C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21744
	ctx.r3.s64 = ctx.r11.s64 + -21744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A4D4"))) PPC_WEAK_FUNC(sub_8320A4D4);
PPC_FUNC_IMPL(__imp__sub_8320A4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A4D8"))) PPC_WEAK_FUNC(sub_8320A4D8);
PPC_FUNC_IMPL(__imp__sub_8320A4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22368, ctx.r11.u16);
	// ble cr6,0x8320a4f8
	if (!cr6.gt) goto loc_8320A4F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22368, ctx.r11.u16);
loc_8320A4F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21736
	ctx.r3.s64 = ctx.r11.s64 + -21736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A504"))) PPC_WEAK_FUNC(sub_8320A504);
PPC_FUNC_IMPL(__imp__sub_8320A504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A508"))) PPC_WEAK_FUNC(sub_8320A508);
PPC_FUNC_IMPL(__imp__sub_8320A508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22360, ctx.r11.u16);
	// ble cr6,0x8320a528
	if (!cr6.gt) goto loc_8320A528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22360, ctx.r11.u16);
loc_8320A528:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21728
	ctx.r3.s64 = ctx.r11.s64 + -21728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A534"))) PPC_WEAK_FUNC(sub_8320A534);
PPC_FUNC_IMPL(__imp__sub_8320A534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A538"))) PPC_WEAK_FUNC(sub_8320A538);
PPC_FUNC_IMPL(__imp__sub_8320A538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22352, ctx.r11.u16);
	// ble cr6,0x8320a558
	if (!cr6.gt) goto loc_8320A558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22352, ctx.r11.u16);
loc_8320A558:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21720
	ctx.r3.s64 = ctx.r11.s64 + -21720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A564"))) PPC_WEAK_FUNC(sub_8320A564);
PPC_FUNC_IMPL(__imp__sub_8320A564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A568"))) PPC_WEAK_FUNC(sub_8320A568);
PPC_FUNC_IMPL(__imp__sub_8320A568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22432(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22432);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22344, ctx.r11.u16);
	// ble cr6,0x8320a588
	if (!cr6.gt) goto loc_8320A588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22344, ctx.r11.u16);
loc_8320A588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21712
	ctx.r3.s64 = ctx.r11.s64 + -21712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A594"))) PPC_WEAK_FUNC(sub_8320A594);
PPC_FUNC_IMPL(__imp__sub_8320A594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A598"))) PPC_WEAK_FUNC(sub_8320A598);
PPC_FUNC_IMPL(__imp__sub_8320A598) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21704
	ctx.r3.s64 = ctx.r11.s64 + -21704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A5A4"))) PPC_WEAK_FUNC(sub_8320A5A4);
PPC_FUNC_IMPL(__imp__sub_8320A5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A5A8"))) PPC_WEAK_FUNC(sub_8320A5A8);
PPC_FUNC_IMPL(__imp__sub_8320A5A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22332(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22332);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10084, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A5C4"))) PPC_WEAK_FUNC(sub_8320A5C4);
PPC_FUNC_IMPL(__imp__sub_8320A5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A5C8"))) PPC_WEAK_FUNC(sub_8320A5C8);
PPC_FUNC_IMPL(__imp__sub_8320A5C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10068
	ctx.r7.s64 = ctx.r8.s64 + 10068;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10068(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10068);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10068(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10068, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A5F0"))) PPC_WEAK_FUNC(sub_8320A5F0);
PPC_FUNC_IMPL(__imp__sub_8320A5F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10088
	ctx.r3.s64 = ctx.r11.s64 + 10088;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A604"))) PPC_WEAK_FUNC(sub_8320A604);
PPC_FUNC_IMPL(__imp__sub_8320A604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A608"))) PPC_WEAK_FUNC(sub_8320A608);
PPC_FUNC_IMPL(__imp__sub_8320A608) {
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
	// addi r31,r11,10072
	ctx.r31.s64 = ctx.r11.s64 + 10072;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320A630;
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

__attribute__((alias("__imp__sub_8320A64C"))) PPC_WEAK_FUNC(sub_8320A64C);
PPC_FUNC_IMPL(__imp__sub_8320A64C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A650"))) PPC_WEAK_FUNC(sub_8320A650);
PPC_FUNC_IMPL(__imp__sub_8320A650) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21696
	ctx.r3.s64 = ctx.r11.s64 + -21696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A65C"))) PPC_WEAK_FUNC(sub_8320A65C);
PPC_FUNC_IMPL(__imp__sub_8320A65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A660"))) PPC_WEAK_FUNC(sub_8320A660);
PPC_FUNC_IMPL(__imp__sub_8320A660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22288, ctx.r11.u16);
	// ble cr6,0x8320a680
	if (!cr6.gt) goto loc_8320A680;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22288, ctx.r11.u16);
loc_8320A680:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21688
	ctx.r3.s64 = ctx.r11.s64 + -21688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A68C"))) PPC_WEAK_FUNC(sub_8320A68C);
PPC_FUNC_IMPL(__imp__sub_8320A68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A690"))) PPC_WEAK_FUNC(sub_8320A690);
PPC_FUNC_IMPL(__imp__sub_8320A690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22280, ctx.r11.u16);
	// ble cr6,0x8320a6b0
	if (!cr6.gt) goto loc_8320A6B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22280, ctx.r11.u16);
loc_8320A6B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21680
	ctx.r3.s64 = ctx.r11.s64 + -21680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A6BC"))) PPC_WEAK_FUNC(sub_8320A6BC);
PPC_FUNC_IMPL(__imp__sub_8320A6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A6C0"))) PPC_WEAK_FUNC(sub_8320A6C0);
PPC_FUNC_IMPL(__imp__sub_8320A6C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22272, ctx.r11.u16);
	// ble cr6,0x8320a6e0
	if (!cr6.gt) goto loc_8320A6E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22272, ctx.r11.u16);
loc_8320A6E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21672
	ctx.r3.s64 = ctx.r11.s64 + -21672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A6EC"))) PPC_WEAK_FUNC(sub_8320A6EC);
PPC_FUNC_IMPL(__imp__sub_8320A6EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A6F0"))) PPC_WEAK_FUNC(sub_8320A6F0);
PPC_FUNC_IMPL(__imp__sub_8320A6F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22264, ctx.r11.u16);
	// ble cr6,0x8320a710
	if (!cr6.gt) goto loc_8320A710;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22264, ctx.r11.u16);
loc_8320A710:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21664
	ctx.r3.s64 = ctx.r11.s64 + -21664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A71C"))) PPC_WEAK_FUNC(sub_8320A71C);
PPC_FUNC_IMPL(__imp__sub_8320A71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A720"))) PPC_WEAK_FUNC(sub_8320A720);
PPC_FUNC_IMPL(__imp__sub_8320A720) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22256, ctx.r11.u16);
	// ble cr6,0x8320a740
	if (!cr6.gt) goto loc_8320A740;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22256, ctx.r11.u16);
loc_8320A740:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21656
	ctx.r3.s64 = ctx.r11.s64 + -21656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A74C"))) PPC_WEAK_FUNC(sub_8320A74C);
PPC_FUNC_IMPL(__imp__sub_8320A74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A750"))) PPC_WEAK_FUNC(sub_8320A750);
PPC_FUNC_IMPL(__imp__sub_8320A750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22248, ctx.r11.u16);
	// ble cr6,0x8320a770
	if (!cr6.gt) goto loc_8320A770;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22248, ctx.r11.u16);
loc_8320A770:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21648
	ctx.r3.s64 = ctx.r11.s64 + -21648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A77C"))) PPC_WEAK_FUNC(sub_8320A77C);
PPC_FUNC_IMPL(__imp__sub_8320A77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A780"))) PPC_WEAK_FUNC(sub_8320A780);
PPC_FUNC_IMPL(__imp__sub_8320A780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22240, ctx.r11.u16);
	// ble cr6,0x8320a7a0
	if (!cr6.gt) goto loc_8320A7A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22240, ctx.r11.u16);
loc_8320A7A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21640
	ctx.r3.s64 = ctx.r11.s64 + -21640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A7AC"))) PPC_WEAK_FUNC(sub_8320A7AC);
PPC_FUNC_IMPL(__imp__sub_8320A7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A7B0"))) PPC_WEAK_FUNC(sub_8320A7B0);
PPC_FUNC_IMPL(__imp__sub_8320A7B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22232, ctx.r11.u16);
	// ble cr6,0x8320a7d0
	if (!cr6.gt) goto loc_8320A7D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22232, ctx.r11.u16);
loc_8320A7D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21632
	ctx.r3.s64 = ctx.r11.s64 + -21632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A7DC"))) PPC_WEAK_FUNC(sub_8320A7DC);
PPC_FUNC_IMPL(__imp__sub_8320A7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A7E0"))) PPC_WEAK_FUNC(sub_8320A7E0);
PPC_FUNC_IMPL(__imp__sub_8320A7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22224, ctx.r11.u16);
	// ble cr6,0x8320a800
	if (!cr6.gt) goto loc_8320A800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22224, ctx.r11.u16);
loc_8320A800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21624
	ctx.r3.s64 = ctx.r11.s64 + -21624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A80C"))) PPC_WEAK_FUNC(sub_8320A80C);
PPC_FUNC_IMPL(__imp__sub_8320A80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A810"))) PPC_WEAK_FUNC(sub_8320A810);
PPC_FUNC_IMPL(__imp__sub_8320A810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22216, ctx.r11.u16);
	// ble cr6,0x8320a830
	if (!cr6.gt) goto loc_8320A830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22216, ctx.r11.u16);
loc_8320A830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21616
	ctx.r3.s64 = ctx.r11.s64 + -21616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A83C"))) PPC_WEAK_FUNC(sub_8320A83C);
PPC_FUNC_IMPL(__imp__sub_8320A83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A840"))) PPC_WEAK_FUNC(sub_8320A840);
PPC_FUNC_IMPL(__imp__sub_8320A840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22296);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22208, ctx.r11.u16);
	// ble cr6,0x8320a860
	if (!cr6.gt) goto loc_8320A860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22208, ctx.r11.u16);
loc_8320A860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21608
	ctx.r3.s64 = ctx.r11.s64 + -21608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A86C"))) PPC_WEAK_FUNC(sub_8320A86C);
PPC_FUNC_IMPL(__imp__sub_8320A86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A870"))) PPC_WEAK_FUNC(sub_8320A870);
PPC_FUNC_IMPL(__imp__sub_8320A870) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21600
	ctx.r3.s64 = ctx.r11.s64 + -21600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A87C"))) PPC_WEAK_FUNC(sub_8320A87C);
PPC_FUNC_IMPL(__imp__sub_8320A87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A880"))) PPC_WEAK_FUNC(sub_8320A880);
PPC_FUNC_IMPL(__imp__sub_8320A880) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22196(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22196);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10100, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A89C"))) PPC_WEAK_FUNC(sub_8320A89C);
PPC_FUNC_IMPL(__imp__sub_8320A89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A8A0"))) PPC_WEAK_FUNC(sub_8320A8A0);
PPC_FUNC_IMPL(__imp__sub_8320A8A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10096
	ctx.r7.s64 = ctx.r8.s64 + 10096;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10096(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10096);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10096(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10096, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320A8C8"))) PPC_WEAK_FUNC(sub_8320A8C8);
PPC_FUNC_IMPL(__imp__sub_8320A8C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21592
	ctx.r3.s64 = ctx.r11.s64 + -21592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A8D4"))) PPC_WEAK_FUNC(sub_8320A8D4);
PPC_FUNC_IMPL(__imp__sub_8320A8D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A8D8"))) PPC_WEAK_FUNC(sub_8320A8D8);
PPC_FUNC_IMPL(__imp__sub_8320A8D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22152, ctx.r11.u16);
	// ble cr6,0x8320a8f8
	if (!cr6.gt) goto loc_8320A8F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22152, ctx.r11.u16);
loc_8320A8F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21584
	ctx.r3.s64 = ctx.r11.s64 + -21584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A904"))) PPC_WEAK_FUNC(sub_8320A904);
PPC_FUNC_IMPL(__imp__sub_8320A904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A908"))) PPC_WEAK_FUNC(sub_8320A908);
PPC_FUNC_IMPL(__imp__sub_8320A908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22144, ctx.r11.u16);
	// ble cr6,0x8320a928
	if (!cr6.gt) goto loc_8320A928;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22144, ctx.r11.u16);
loc_8320A928:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21576
	ctx.r3.s64 = ctx.r11.s64 + -21576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A934"))) PPC_WEAK_FUNC(sub_8320A934);
PPC_FUNC_IMPL(__imp__sub_8320A934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A938"))) PPC_WEAK_FUNC(sub_8320A938);
PPC_FUNC_IMPL(__imp__sub_8320A938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22136, ctx.r11.u16);
	// ble cr6,0x8320a958
	if (!cr6.gt) goto loc_8320A958;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22136, ctx.r11.u16);
loc_8320A958:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21568
	ctx.r3.s64 = ctx.r11.s64 + -21568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A964"))) PPC_WEAK_FUNC(sub_8320A964);
PPC_FUNC_IMPL(__imp__sub_8320A964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A968"))) PPC_WEAK_FUNC(sub_8320A968);
PPC_FUNC_IMPL(__imp__sub_8320A968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22128, ctx.r11.u16);
	// ble cr6,0x8320a988
	if (!cr6.gt) goto loc_8320A988;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22128, ctx.r11.u16);
loc_8320A988:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21560
	ctx.r3.s64 = ctx.r11.s64 + -21560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A994"))) PPC_WEAK_FUNC(sub_8320A994);
PPC_FUNC_IMPL(__imp__sub_8320A994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A998"))) PPC_WEAK_FUNC(sub_8320A998);
PPC_FUNC_IMPL(__imp__sub_8320A998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22120, ctx.r11.u16);
	// ble cr6,0x8320a9b8
	if (!cr6.gt) goto loc_8320A9B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22120, ctx.r11.u16);
loc_8320A9B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21552
	ctx.r3.s64 = ctx.r11.s64 + -21552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A9C4"))) PPC_WEAK_FUNC(sub_8320A9C4);
PPC_FUNC_IMPL(__imp__sub_8320A9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A9C8"))) PPC_WEAK_FUNC(sub_8320A9C8);
PPC_FUNC_IMPL(__imp__sub_8320A9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22112, ctx.r11.u16);
	// ble cr6,0x8320a9e8
	if (!cr6.gt) goto loc_8320A9E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22112, ctx.r11.u16);
loc_8320A9E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21544
	ctx.r3.s64 = ctx.r11.s64 + -21544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320A9F4"))) PPC_WEAK_FUNC(sub_8320A9F4);
PPC_FUNC_IMPL(__imp__sub_8320A9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320A9F8"))) PPC_WEAK_FUNC(sub_8320A9F8);
PPC_FUNC_IMPL(__imp__sub_8320A9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22104, ctx.r11.u16);
	// ble cr6,0x8320aa18
	if (!cr6.gt) goto loc_8320AA18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22104, ctx.r11.u16);
loc_8320AA18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21536
	ctx.r3.s64 = ctx.r11.s64 + -21536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AA24"))) PPC_WEAK_FUNC(sub_8320AA24);
PPC_FUNC_IMPL(__imp__sub_8320AA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AA28"))) PPC_WEAK_FUNC(sub_8320AA28);
PPC_FUNC_IMPL(__imp__sub_8320AA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22096, ctx.r11.u16);
	// ble cr6,0x8320aa48
	if (!cr6.gt) goto loc_8320AA48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22096, ctx.r11.u16);
loc_8320AA48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21528
	ctx.r3.s64 = ctx.r11.s64 + -21528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AA54"))) PPC_WEAK_FUNC(sub_8320AA54);
PPC_FUNC_IMPL(__imp__sub_8320AA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AA58"))) PPC_WEAK_FUNC(sub_8320AA58);
PPC_FUNC_IMPL(__imp__sub_8320AA58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22088, ctx.r11.u16);
	// ble cr6,0x8320aa78
	if (!cr6.gt) goto loc_8320AA78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22088, ctx.r11.u16);
loc_8320AA78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21520
	ctx.r3.s64 = ctx.r11.s64 + -21520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AA84"))) PPC_WEAK_FUNC(sub_8320AA84);
PPC_FUNC_IMPL(__imp__sub_8320AA84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AA88"))) PPC_WEAK_FUNC(sub_8320AA88);
PPC_FUNC_IMPL(__imp__sub_8320AA88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22080, ctx.r11.u16);
	// ble cr6,0x8320aaa8
	if (!cr6.gt) goto loc_8320AAA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22080, ctx.r11.u16);
loc_8320AAA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21512
	ctx.r3.s64 = ctx.r11.s64 + -21512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AAB4"))) PPC_WEAK_FUNC(sub_8320AAB4);
PPC_FUNC_IMPL(__imp__sub_8320AAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AAB8"))) PPC_WEAK_FUNC(sub_8320AAB8);
PPC_FUNC_IMPL(__imp__sub_8320AAB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22072, ctx.r11.u16);
	// ble cr6,0x8320aad8
	if (!cr6.gt) goto loc_8320AAD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22072, ctx.r11.u16);
loc_8320AAD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21504
	ctx.r3.s64 = ctx.r11.s64 + -21504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AAE4"))) PPC_WEAK_FUNC(sub_8320AAE4);
PPC_FUNC_IMPL(__imp__sub_8320AAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AAE8"))) PPC_WEAK_FUNC(sub_8320AAE8);
PPC_FUNC_IMPL(__imp__sub_8320AAE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21496
	ctx.r3.s64 = ctx.r11.s64 + -21496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AAF4"))) PPC_WEAK_FUNC(sub_8320AAF4);
PPC_FUNC_IMPL(__imp__sub_8320AAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AAF8"))) PPC_WEAK_FUNC(sub_8320AAF8);
PPC_FUNC_IMPL(__imp__sub_8320AAF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-22060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22060);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10120, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320AB14"))) PPC_WEAK_FUNC(sub_8320AB14);
PPC_FUNC_IMPL(__imp__sub_8320AB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AB18"))) PPC_WEAK_FUNC(sub_8320AB18);
PPC_FUNC_IMPL(__imp__sub_8320AB18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10104
	ctx.r7.s64 = ctx.r8.s64 + 10104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320AB40"))) PPC_WEAK_FUNC(sub_8320AB40);
PPC_FUNC_IMPL(__imp__sub_8320AB40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10124
	ctx.r3.s64 = ctx.r11.s64 + 10124;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AB54"))) PPC_WEAK_FUNC(sub_8320AB54);
PPC_FUNC_IMPL(__imp__sub_8320AB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AB58"))) PPC_WEAK_FUNC(sub_8320AB58);
PPC_FUNC_IMPL(__imp__sub_8320AB58) {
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
	// addi r31,r11,10108
	ctx.r31.s64 = ctx.r11.s64 + 10108;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320AB80;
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

__attribute__((alias("__imp__sub_8320AB9C"))) PPC_WEAK_FUNC(sub_8320AB9C);
PPC_FUNC_IMPL(__imp__sub_8320AB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ABA0"))) PPC_WEAK_FUNC(sub_8320ABA0);
PPC_FUNC_IMPL(__imp__sub_8320ABA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21488
	ctx.r3.s64 = ctx.r11.s64 + -21488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ABAC"))) PPC_WEAK_FUNC(sub_8320ABAC);
PPC_FUNC_IMPL(__imp__sub_8320ABAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ABB0"))) PPC_WEAK_FUNC(sub_8320ABB0);
PPC_FUNC_IMPL(__imp__sub_8320ABB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22016, ctx.r11.u16);
	// ble cr6,0x8320abd0
	if (!cr6.gt) goto loc_8320ABD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22016, ctx.r11.u16);
loc_8320ABD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21480
	ctx.r3.s64 = ctx.r11.s64 + -21480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ABDC"))) PPC_WEAK_FUNC(sub_8320ABDC);
PPC_FUNC_IMPL(__imp__sub_8320ABDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ABE0"))) PPC_WEAK_FUNC(sub_8320ABE0);
PPC_FUNC_IMPL(__imp__sub_8320ABE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22008, ctx.r11.u16);
	// ble cr6,0x8320ac00
	if (!cr6.gt) goto loc_8320AC00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22008, ctx.r11.u16);
loc_8320AC00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21472
	ctx.r3.s64 = ctx.r11.s64 + -21472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AC0C"))) PPC_WEAK_FUNC(sub_8320AC0C);
PPC_FUNC_IMPL(__imp__sub_8320AC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AC10"))) PPC_WEAK_FUNC(sub_8320AC10);
PPC_FUNC_IMPL(__imp__sub_8320AC10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-22000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22000, ctx.r11.u16);
	// ble cr6,0x8320ac30
	if (!cr6.gt) goto loc_8320AC30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-22000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -22000, ctx.r11.u16);
loc_8320AC30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21464
	ctx.r3.s64 = ctx.r11.s64 + -21464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AC3C"))) PPC_WEAK_FUNC(sub_8320AC3C);
PPC_FUNC_IMPL(__imp__sub_8320AC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AC40"))) PPC_WEAK_FUNC(sub_8320AC40);
PPC_FUNC_IMPL(__imp__sub_8320AC40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21992, ctx.r11.u16);
	// ble cr6,0x8320ac60
	if (!cr6.gt) goto loc_8320AC60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21992, ctx.r11.u16);
loc_8320AC60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21456
	ctx.r3.s64 = ctx.r11.s64 + -21456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AC6C"))) PPC_WEAK_FUNC(sub_8320AC6C);
PPC_FUNC_IMPL(__imp__sub_8320AC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AC70"))) PPC_WEAK_FUNC(sub_8320AC70);
PPC_FUNC_IMPL(__imp__sub_8320AC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21984, ctx.r11.u16);
	// ble cr6,0x8320ac90
	if (!cr6.gt) goto loc_8320AC90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21984, ctx.r11.u16);
loc_8320AC90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21448
	ctx.r3.s64 = ctx.r11.s64 + -21448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AC9C"))) PPC_WEAK_FUNC(sub_8320AC9C);
PPC_FUNC_IMPL(__imp__sub_8320AC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ACA0"))) PPC_WEAK_FUNC(sub_8320ACA0);
PPC_FUNC_IMPL(__imp__sub_8320ACA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21976, ctx.r11.u16);
	// ble cr6,0x8320acc0
	if (!cr6.gt) goto loc_8320ACC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21976, ctx.r11.u16);
loc_8320ACC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21440
	ctx.r3.s64 = ctx.r11.s64 + -21440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ACCC"))) PPC_WEAK_FUNC(sub_8320ACCC);
PPC_FUNC_IMPL(__imp__sub_8320ACCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ACD0"))) PPC_WEAK_FUNC(sub_8320ACD0);
PPC_FUNC_IMPL(__imp__sub_8320ACD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21968, ctx.r11.u16);
	// ble cr6,0x8320acf0
	if (!cr6.gt) goto loc_8320ACF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21968, ctx.r11.u16);
loc_8320ACF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21432
	ctx.r3.s64 = ctx.r11.s64 + -21432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ACFC"))) PPC_WEAK_FUNC(sub_8320ACFC);
PPC_FUNC_IMPL(__imp__sub_8320ACFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AD00"))) PPC_WEAK_FUNC(sub_8320AD00);
PPC_FUNC_IMPL(__imp__sub_8320AD00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21960, ctx.r11.u16);
	// ble cr6,0x8320ad20
	if (!cr6.gt) goto loc_8320AD20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21960, ctx.r11.u16);
loc_8320AD20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21424
	ctx.r3.s64 = ctx.r11.s64 + -21424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AD2C"))) PPC_WEAK_FUNC(sub_8320AD2C);
PPC_FUNC_IMPL(__imp__sub_8320AD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AD30"))) PPC_WEAK_FUNC(sub_8320AD30);
PPC_FUNC_IMPL(__imp__sub_8320AD30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21952, ctx.r11.u16);
	// ble cr6,0x8320ad50
	if (!cr6.gt) goto loc_8320AD50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21952, ctx.r11.u16);
loc_8320AD50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21416
	ctx.r3.s64 = ctx.r11.s64 + -21416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AD5C"))) PPC_WEAK_FUNC(sub_8320AD5C);
PPC_FUNC_IMPL(__imp__sub_8320AD5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AD60"))) PPC_WEAK_FUNC(sub_8320AD60);
PPC_FUNC_IMPL(__imp__sub_8320AD60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21944, ctx.r11.u16);
	// ble cr6,0x8320ad80
	if (!cr6.gt) goto loc_8320AD80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21944, ctx.r11.u16);
loc_8320AD80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21408
	ctx.r3.s64 = ctx.r11.s64 + -21408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AD8C"))) PPC_WEAK_FUNC(sub_8320AD8C);
PPC_FUNC_IMPL(__imp__sub_8320AD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AD90"))) PPC_WEAK_FUNC(sub_8320AD90);
PPC_FUNC_IMPL(__imp__sub_8320AD90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-22024(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -22024);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21936, ctx.r11.u16);
	// ble cr6,0x8320adb0
	if (!cr6.gt) goto loc_8320ADB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21936, ctx.r11.u16);
loc_8320ADB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21400
	ctx.r3.s64 = ctx.r11.s64 + -21400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ADBC"))) PPC_WEAK_FUNC(sub_8320ADBC);
PPC_FUNC_IMPL(__imp__sub_8320ADBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ADC0"))) PPC_WEAK_FUNC(sub_8320ADC0);
PPC_FUNC_IMPL(__imp__sub_8320ADC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21392
	ctx.r3.s64 = ctx.r11.s64 + -21392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320ADCC"))) PPC_WEAK_FUNC(sub_8320ADCC);
PPC_FUNC_IMPL(__imp__sub_8320ADCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ADD0"))) PPC_WEAK_FUNC(sub_8320ADD0);
PPC_FUNC_IMPL(__imp__sub_8320ADD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-21924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21924);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10148, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320ADEC"))) PPC_WEAK_FUNC(sub_8320ADEC);
PPC_FUNC_IMPL(__imp__sub_8320ADEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320ADF0"))) PPC_WEAK_FUNC(sub_8320ADF0);
PPC_FUNC_IMPL(__imp__sub_8320ADF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10132
	ctx.r7.s64 = ctx.r8.s64 + 10132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320AE18"))) PPC_WEAK_FUNC(sub_8320AE18);
PPC_FUNC_IMPL(__imp__sub_8320AE18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10152
	ctx.r3.s64 = ctx.r11.s64 + 10152;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AE2C"))) PPC_WEAK_FUNC(sub_8320AE2C);
PPC_FUNC_IMPL(__imp__sub_8320AE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AE30"))) PPC_WEAK_FUNC(sub_8320AE30);
PPC_FUNC_IMPL(__imp__sub_8320AE30) {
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
	// addi r31,r11,10136
	ctx.r31.s64 = ctx.r11.s64 + 10136;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320AE58;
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

__attribute__((alias("__imp__sub_8320AE74"))) PPC_WEAK_FUNC(sub_8320AE74);
PPC_FUNC_IMPL(__imp__sub_8320AE74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AE78"))) PPC_WEAK_FUNC(sub_8320AE78);
PPC_FUNC_IMPL(__imp__sub_8320AE78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21384
	ctx.r3.s64 = ctx.r11.s64 + -21384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AE84"))) PPC_WEAK_FUNC(sub_8320AE84);
PPC_FUNC_IMPL(__imp__sub_8320AE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AE88"))) PPC_WEAK_FUNC(sub_8320AE88);
PPC_FUNC_IMPL(__imp__sub_8320AE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21880, ctx.r11.u16);
	// ble cr6,0x8320aea8
	if (!cr6.gt) goto loc_8320AEA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21880, ctx.r11.u16);
loc_8320AEA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21376
	ctx.r3.s64 = ctx.r11.s64 + -21376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AEB4"))) PPC_WEAK_FUNC(sub_8320AEB4);
PPC_FUNC_IMPL(__imp__sub_8320AEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AEB8"))) PPC_WEAK_FUNC(sub_8320AEB8);
PPC_FUNC_IMPL(__imp__sub_8320AEB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21872, ctx.r11.u16);
	// ble cr6,0x8320aed8
	if (!cr6.gt) goto loc_8320AED8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21872, ctx.r11.u16);
loc_8320AED8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21368
	ctx.r3.s64 = ctx.r11.s64 + -21368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AEE4"))) PPC_WEAK_FUNC(sub_8320AEE4);
PPC_FUNC_IMPL(__imp__sub_8320AEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AEE8"))) PPC_WEAK_FUNC(sub_8320AEE8);
PPC_FUNC_IMPL(__imp__sub_8320AEE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21864, ctx.r11.u16);
	// ble cr6,0x8320af08
	if (!cr6.gt) goto loc_8320AF08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21864, ctx.r11.u16);
loc_8320AF08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21360
	ctx.r3.s64 = ctx.r11.s64 + -21360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AF14"))) PPC_WEAK_FUNC(sub_8320AF14);
PPC_FUNC_IMPL(__imp__sub_8320AF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AF18"))) PPC_WEAK_FUNC(sub_8320AF18);
PPC_FUNC_IMPL(__imp__sub_8320AF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21856, ctx.r11.u16);
	// ble cr6,0x8320af38
	if (!cr6.gt) goto loc_8320AF38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21856, ctx.r11.u16);
loc_8320AF38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21352
	ctx.r3.s64 = ctx.r11.s64 + -21352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AF44"))) PPC_WEAK_FUNC(sub_8320AF44);
PPC_FUNC_IMPL(__imp__sub_8320AF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AF48"))) PPC_WEAK_FUNC(sub_8320AF48);
PPC_FUNC_IMPL(__imp__sub_8320AF48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21848, ctx.r11.u16);
	// ble cr6,0x8320af68
	if (!cr6.gt) goto loc_8320AF68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21848, ctx.r11.u16);
loc_8320AF68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21344
	ctx.r3.s64 = ctx.r11.s64 + -21344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AF74"))) PPC_WEAK_FUNC(sub_8320AF74);
PPC_FUNC_IMPL(__imp__sub_8320AF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AF78"))) PPC_WEAK_FUNC(sub_8320AF78);
PPC_FUNC_IMPL(__imp__sub_8320AF78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21840, ctx.r11.u16);
	// ble cr6,0x8320af98
	if (!cr6.gt) goto loc_8320AF98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21840, ctx.r11.u16);
loc_8320AF98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21336
	ctx.r3.s64 = ctx.r11.s64 + -21336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AFA4"))) PPC_WEAK_FUNC(sub_8320AFA4);
PPC_FUNC_IMPL(__imp__sub_8320AFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AFA8"))) PPC_WEAK_FUNC(sub_8320AFA8);
PPC_FUNC_IMPL(__imp__sub_8320AFA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21832, ctx.r11.u16);
	// ble cr6,0x8320afc8
	if (!cr6.gt) goto loc_8320AFC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21832, ctx.r11.u16);
loc_8320AFC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21328
	ctx.r3.s64 = ctx.r11.s64 + -21328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320AFD4"))) PPC_WEAK_FUNC(sub_8320AFD4);
PPC_FUNC_IMPL(__imp__sub_8320AFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320AFD8"))) PPC_WEAK_FUNC(sub_8320AFD8);
PPC_FUNC_IMPL(__imp__sub_8320AFD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21824, ctx.r11.u16);
	// ble cr6,0x8320aff8
	if (!cr6.gt) goto loc_8320AFF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21824, ctx.r11.u16);
loc_8320AFF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21320
	ctx.r3.s64 = ctx.r11.s64 + -21320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B004"))) PPC_WEAK_FUNC(sub_8320B004);
PPC_FUNC_IMPL(__imp__sub_8320B004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B008"))) PPC_WEAK_FUNC(sub_8320B008);
PPC_FUNC_IMPL(__imp__sub_8320B008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21816, ctx.r11.u16);
	// ble cr6,0x8320b028
	if (!cr6.gt) goto loc_8320B028;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21816, ctx.r11.u16);
loc_8320B028:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21312
	ctx.r3.s64 = ctx.r11.s64 + -21312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B034"))) PPC_WEAK_FUNC(sub_8320B034);
PPC_FUNC_IMPL(__imp__sub_8320B034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B038"))) PPC_WEAK_FUNC(sub_8320B038);
PPC_FUNC_IMPL(__imp__sub_8320B038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21808, ctx.r11.u16);
	// ble cr6,0x8320b058
	if (!cr6.gt) goto loc_8320B058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21808, ctx.r11.u16);
loc_8320B058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21304
	ctx.r3.s64 = ctx.r11.s64 + -21304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B064"))) PPC_WEAK_FUNC(sub_8320B064);
PPC_FUNC_IMPL(__imp__sub_8320B064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B068"))) PPC_WEAK_FUNC(sub_8320B068);
PPC_FUNC_IMPL(__imp__sub_8320B068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21800, ctx.r11.u16);
	// ble cr6,0x8320b088
	if (!cr6.gt) goto loc_8320B088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21800, ctx.r11.u16);
loc_8320B088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21296
	ctx.r3.s64 = ctx.r11.s64 + -21296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B094"))) PPC_WEAK_FUNC(sub_8320B094);
PPC_FUNC_IMPL(__imp__sub_8320B094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B098"))) PPC_WEAK_FUNC(sub_8320B098);
PPC_FUNC_IMPL(__imp__sub_8320B098) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21288
	ctx.r3.s64 = ctx.r11.s64 + -21288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B0A4"))) PPC_WEAK_FUNC(sub_8320B0A4);
PPC_FUNC_IMPL(__imp__sub_8320B0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B0A8"))) PPC_WEAK_FUNC(sub_8320B0A8);
PPC_FUNC_IMPL(__imp__sub_8320B0A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-21788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21788);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10176, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320B0C4"))) PPC_WEAK_FUNC(sub_8320B0C4);
PPC_FUNC_IMPL(__imp__sub_8320B0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B0C8"))) PPC_WEAK_FUNC(sub_8320B0C8);
PPC_FUNC_IMPL(__imp__sub_8320B0C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10160
	ctx.r7.s64 = ctx.r8.s64 + 10160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320B0F0"))) PPC_WEAK_FUNC(sub_8320B0F0);
PPC_FUNC_IMPL(__imp__sub_8320B0F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10180
	ctx.r3.s64 = ctx.r11.s64 + 10180;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B104"))) PPC_WEAK_FUNC(sub_8320B104);
PPC_FUNC_IMPL(__imp__sub_8320B104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B108"))) PPC_WEAK_FUNC(sub_8320B108);
PPC_FUNC_IMPL(__imp__sub_8320B108) {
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
	// addi r31,r11,10164
	ctx.r31.s64 = ctx.r11.s64 + 10164;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320B130;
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

__attribute__((alias("__imp__sub_8320B14C"))) PPC_WEAK_FUNC(sub_8320B14C);
PPC_FUNC_IMPL(__imp__sub_8320B14C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B150"))) PPC_WEAK_FUNC(sub_8320B150);
PPC_FUNC_IMPL(__imp__sub_8320B150) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21280
	ctx.r3.s64 = ctx.r11.s64 + -21280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B15C"))) PPC_WEAK_FUNC(sub_8320B15C);
PPC_FUNC_IMPL(__imp__sub_8320B15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B160"))) PPC_WEAK_FUNC(sub_8320B160);
PPC_FUNC_IMPL(__imp__sub_8320B160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21744, ctx.r11.u16);
	// ble cr6,0x8320b180
	if (!cr6.gt) goto loc_8320B180;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21744, ctx.r11.u16);
loc_8320B180:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21272
	ctx.r3.s64 = ctx.r11.s64 + -21272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B18C"))) PPC_WEAK_FUNC(sub_8320B18C);
PPC_FUNC_IMPL(__imp__sub_8320B18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B190"))) PPC_WEAK_FUNC(sub_8320B190);
PPC_FUNC_IMPL(__imp__sub_8320B190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21736, ctx.r11.u16);
	// ble cr6,0x8320b1b0
	if (!cr6.gt) goto loc_8320B1B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21736, ctx.r11.u16);
loc_8320B1B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21264
	ctx.r3.s64 = ctx.r11.s64 + -21264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B1BC"))) PPC_WEAK_FUNC(sub_8320B1BC);
PPC_FUNC_IMPL(__imp__sub_8320B1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B1C0"))) PPC_WEAK_FUNC(sub_8320B1C0);
PPC_FUNC_IMPL(__imp__sub_8320B1C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21728, ctx.r11.u16);
	// ble cr6,0x8320b1e0
	if (!cr6.gt) goto loc_8320B1E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21728, ctx.r11.u16);
loc_8320B1E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21256
	ctx.r3.s64 = ctx.r11.s64 + -21256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B1EC"))) PPC_WEAK_FUNC(sub_8320B1EC);
PPC_FUNC_IMPL(__imp__sub_8320B1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B1F0"))) PPC_WEAK_FUNC(sub_8320B1F0);
PPC_FUNC_IMPL(__imp__sub_8320B1F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21720, ctx.r11.u16);
	// ble cr6,0x8320b210
	if (!cr6.gt) goto loc_8320B210;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21720, ctx.r11.u16);
loc_8320B210:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21248
	ctx.r3.s64 = ctx.r11.s64 + -21248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B21C"))) PPC_WEAK_FUNC(sub_8320B21C);
PPC_FUNC_IMPL(__imp__sub_8320B21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B220"))) PPC_WEAK_FUNC(sub_8320B220);
PPC_FUNC_IMPL(__imp__sub_8320B220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21712, ctx.r11.u16);
	// ble cr6,0x8320b240
	if (!cr6.gt) goto loc_8320B240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21712, ctx.r11.u16);
loc_8320B240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21240
	ctx.r3.s64 = ctx.r11.s64 + -21240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B24C"))) PPC_WEAK_FUNC(sub_8320B24C);
PPC_FUNC_IMPL(__imp__sub_8320B24C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B250"))) PPC_WEAK_FUNC(sub_8320B250);
PPC_FUNC_IMPL(__imp__sub_8320B250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21704, ctx.r11.u16);
	// ble cr6,0x8320b270
	if (!cr6.gt) goto loc_8320B270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21704, ctx.r11.u16);
loc_8320B270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21232
	ctx.r3.s64 = ctx.r11.s64 + -21232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B27C"))) PPC_WEAK_FUNC(sub_8320B27C);
PPC_FUNC_IMPL(__imp__sub_8320B27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B280"))) PPC_WEAK_FUNC(sub_8320B280);
PPC_FUNC_IMPL(__imp__sub_8320B280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21696, ctx.r11.u16);
	// ble cr6,0x8320b2a0
	if (!cr6.gt) goto loc_8320B2A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21696, ctx.r11.u16);
loc_8320B2A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21224
	ctx.r3.s64 = ctx.r11.s64 + -21224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B2AC"))) PPC_WEAK_FUNC(sub_8320B2AC);
PPC_FUNC_IMPL(__imp__sub_8320B2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B2B0"))) PPC_WEAK_FUNC(sub_8320B2B0);
PPC_FUNC_IMPL(__imp__sub_8320B2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21688, ctx.r11.u16);
	// ble cr6,0x8320b2d0
	if (!cr6.gt) goto loc_8320B2D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21688, ctx.r11.u16);
loc_8320B2D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21216
	ctx.r3.s64 = ctx.r11.s64 + -21216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B2DC"))) PPC_WEAK_FUNC(sub_8320B2DC);
PPC_FUNC_IMPL(__imp__sub_8320B2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B2E0"))) PPC_WEAK_FUNC(sub_8320B2E0);
PPC_FUNC_IMPL(__imp__sub_8320B2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21680, ctx.r11.u16);
	// ble cr6,0x8320b300
	if (!cr6.gt) goto loc_8320B300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21680, ctx.r11.u16);
loc_8320B300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21208
	ctx.r3.s64 = ctx.r11.s64 + -21208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B30C"))) PPC_WEAK_FUNC(sub_8320B30C);
PPC_FUNC_IMPL(__imp__sub_8320B30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B310"))) PPC_WEAK_FUNC(sub_8320B310);
PPC_FUNC_IMPL(__imp__sub_8320B310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21672, ctx.r11.u16);
	// ble cr6,0x8320b330
	if (!cr6.gt) goto loc_8320B330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21672, ctx.r11.u16);
loc_8320B330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21200
	ctx.r3.s64 = ctx.r11.s64 + -21200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B33C"))) PPC_WEAK_FUNC(sub_8320B33C);
PPC_FUNC_IMPL(__imp__sub_8320B33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B340"))) PPC_WEAK_FUNC(sub_8320B340);
PPC_FUNC_IMPL(__imp__sub_8320B340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21664, ctx.r11.u16);
	// ble cr6,0x8320b360
	if (!cr6.gt) goto loc_8320B360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21664, ctx.r11.u16);
loc_8320B360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21192
	ctx.r3.s64 = ctx.r11.s64 + -21192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B36C"))) PPC_WEAK_FUNC(sub_8320B36C);
PPC_FUNC_IMPL(__imp__sub_8320B36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B370"))) PPC_WEAK_FUNC(sub_8320B370);
PPC_FUNC_IMPL(__imp__sub_8320B370) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21184
	ctx.r3.s64 = ctx.r11.s64 + -21184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B37C"))) PPC_WEAK_FUNC(sub_8320B37C);
PPC_FUNC_IMPL(__imp__sub_8320B37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B380"))) PPC_WEAK_FUNC(sub_8320B380);
PPC_FUNC_IMPL(__imp__sub_8320B380) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-21652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21652);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10204(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10204, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320B39C"))) PPC_WEAK_FUNC(sub_8320B39C);
PPC_FUNC_IMPL(__imp__sub_8320B39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B3A0"))) PPC_WEAK_FUNC(sub_8320B3A0);
PPC_FUNC_IMPL(__imp__sub_8320B3A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10188
	ctx.r7.s64 = ctx.r8.s64 + 10188;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10188(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10188);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10188, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320B3C8"))) PPC_WEAK_FUNC(sub_8320B3C8);
PPC_FUNC_IMPL(__imp__sub_8320B3C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10208
	ctx.r3.s64 = ctx.r11.s64 + 10208;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B3DC"))) PPC_WEAK_FUNC(sub_8320B3DC);
PPC_FUNC_IMPL(__imp__sub_8320B3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B3E0"))) PPC_WEAK_FUNC(sub_8320B3E0);
PPC_FUNC_IMPL(__imp__sub_8320B3E0) {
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
	// addi r31,r11,10192
	ctx.r31.s64 = ctx.r11.s64 + 10192;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320B408;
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

__attribute__((alias("__imp__sub_8320B424"))) PPC_WEAK_FUNC(sub_8320B424);
PPC_FUNC_IMPL(__imp__sub_8320B424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B428"))) PPC_WEAK_FUNC(sub_8320B428);
PPC_FUNC_IMPL(__imp__sub_8320B428) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10216
	ctx.r7.s64 = ctx.r8.s64 + 10216;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10216(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10216);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10216(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10216, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320B450"))) PPC_WEAK_FUNC(sub_8320B450);
PPC_FUNC_IMPL(__imp__sub_8320B450) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21176
	ctx.r3.s64 = ctx.r11.s64 + -21176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B45C"))) PPC_WEAK_FUNC(sub_8320B45C);
PPC_FUNC_IMPL(__imp__sub_8320B45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B460"))) PPC_WEAK_FUNC(sub_8320B460);
PPC_FUNC_IMPL(__imp__sub_8320B460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21600, ctx.r11.u16);
	// ble cr6,0x8320b480
	if (!cr6.gt) goto loc_8320B480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21600, ctx.r11.u16);
loc_8320B480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21168
	ctx.r3.s64 = ctx.r11.s64 + -21168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B48C"))) PPC_WEAK_FUNC(sub_8320B48C);
PPC_FUNC_IMPL(__imp__sub_8320B48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B490"))) PPC_WEAK_FUNC(sub_8320B490);
PPC_FUNC_IMPL(__imp__sub_8320B490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21592, ctx.r11.u16);
	// ble cr6,0x8320b4b0
	if (!cr6.gt) goto loc_8320B4B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21592, ctx.r11.u16);
loc_8320B4B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21160
	ctx.r3.s64 = ctx.r11.s64 + -21160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B4BC"))) PPC_WEAK_FUNC(sub_8320B4BC);
PPC_FUNC_IMPL(__imp__sub_8320B4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B4C0"))) PPC_WEAK_FUNC(sub_8320B4C0);
PPC_FUNC_IMPL(__imp__sub_8320B4C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21584, ctx.r11.u16);
	// ble cr6,0x8320b4e0
	if (!cr6.gt) goto loc_8320B4E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21584, ctx.r11.u16);
loc_8320B4E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21152
	ctx.r3.s64 = ctx.r11.s64 + -21152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B4EC"))) PPC_WEAK_FUNC(sub_8320B4EC);
PPC_FUNC_IMPL(__imp__sub_8320B4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B4F0"))) PPC_WEAK_FUNC(sub_8320B4F0);
PPC_FUNC_IMPL(__imp__sub_8320B4F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21576, ctx.r11.u16);
	// ble cr6,0x8320b510
	if (!cr6.gt) goto loc_8320B510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21576, ctx.r11.u16);
loc_8320B510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21144
	ctx.r3.s64 = ctx.r11.s64 + -21144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B51C"))) PPC_WEAK_FUNC(sub_8320B51C);
PPC_FUNC_IMPL(__imp__sub_8320B51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B520"))) PPC_WEAK_FUNC(sub_8320B520);
PPC_FUNC_IMPL(__imp__sub_8320B520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21568, ctx.r11.u16);
	// ble cr6,0x8320b540
	if (!cr6.gt) goto loc_8320B540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21568, ctx.r11.u16);
loc_8320B540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21136
	ctx.r3.s64 = ctx.r11.s64 + -21136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B54C"))) PPC_WEAK_FUNC(sub_8320B54C);
PPC_FUNC_IMPL(__imp__sub_8320B54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B550"))) PPC_WEAK_FUNC(sub_8320B550);
PPC_FUNC_IMPL(__imp__sub_8320B550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21560, ctx.r11.u16);
	// ble cr6,0x8320b570
	if (!cr6.gt) goto loc_8320B570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21560, ctx.r11.u16);
loc_8320B570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21128
	ctx.r3.s64 = ctx.r11.s64 + -21128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B57C"))) PPC_WEAK_FUNC(sub_8320B57C);
PPC_FUNC_IMPL(__imp__sub_8320B57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B580"))) PPC_WEAK_FUNC(sub_8320B580);
PPC_FUNC_IMPL(__imp__sub_8320B580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21552, ctx.r11.u16);
	// ble cr6,0x8320b5a0
	if (!cr6.gt) goto loc_8320B5A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21552, ctx.r11.u16);
loc_8320B5A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21120
	ctx.r3.s64 = ctx.r11.s64 + -21120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B5AC"))) PPC_WEAK_FUNC(sub_8320B5AC);
PPC_FUNC_IMPL(__imp__sub_8320B5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B5B0"))) PPC_WEAK_FUNC(sub_8320B5B0);
PPC_FUNC_IMPL(__imp__sub_8320B5B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21544, ctx.r11.u16);
	// ble cr6,0x8320b5d0
	if (!cr6.gt) goto loc_8320B5D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21544, ctx.r11.u16);
loc_8320B5D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21112
	ctx.r3.s64 = ctx.r11.s64 + -21112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B5DC"))) PPC_WEAK_FUNC(sub_8320B5DC);
PPC_FUNC_IMPL(__imp__sub_8320B5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B5E0"))) PPC_WEAK_FUNC(sub_8320B5E0);
PPC_FUNC_IMPL(__imp__sub_8320B5E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21536, ctx.r11.u16);
	// ble cr6,0x8320b600
	if (!cr6.gt) goto loc_8320B600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21536, ctx.r11.u16);
loc_8320B600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21104
	ctx.r3.s64 = ctx.r11.s64 + -21104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B60C"))) PPC_WEAK_FUNC(sub_8320B60C);
PPC_FUNC_IMPL(__imp__sub_8320B60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

