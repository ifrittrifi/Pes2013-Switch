#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83202B8C"))) PPC_WEAK_FUNC(sub_83202B8C);
PPC_FUNC_IMPL(__imp__sub_83202B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202B90"))) PPC_WEAK_FUNC(sub_83202B90);
PPC_FUNC_IMPL(__imp__sub_83202B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28584, ctx.r11.u16);
	// ble cr6,0x83202bb0
	if (!cr6.gt) goto loc_83202BB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28584, ctx.r11.u16);
loc_83202BB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26480
	ctx.r3.s64 = ctx.r11.s64 + -26480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202BBC"))) PPC_WEAK_FUNC(sub_83202BBC);
PPC_FUNC_IMPL(__imp__sub_83202BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202BC0"))) PPC_WEAK_FUNC(sub_83202BC0);
PPC_FUNC_IMPL(__imp__sub_83202BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28576, ctx.r11.u16);
	// ble cr6,0x83202be0
	if (!cr6.gt) goto loc_83202BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28576, ctx.r11.u16);
loc_83202BE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26472
	ctx.r3.s64 = ctx.r11.s64 + -26472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202BEC"))) PPC_WEAK_FUNC(sub_83202BEC);
PPC_FUNC_IMPL(__imp__sub_83202BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202BF0"))) PPC_WEAK_FUNC(sub_83202BF0);
PPC_FUNC_IMPL(__imp__sub_83202BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28568, ctx.r11.u16);
	// ble cr6,0x83202c10
	if (!cr6.gt) goto loc_83202C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28568, ctx.r11.u16);
loc_83202C10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26464
	ctx.r3.s64 = ctx.r11.s64 + -26464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202C1C"))) PPC_WEAK_FUNC(sub_83202C1C);
PPC_FUNC_IMPL(__imp__sub_83202C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202C20"))) PPC_WEAK_FUNC(sub_83202C20);
PPC_FUNC_IMPL(__imp__sub_83202C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28560, ctx.r11.u16);
	// ble cr6,0x83202c40
	if (!cr6.gt) goto loc_83202C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28560, ctx.r11.u16);
loc_83202C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26456
	ctx.r3.s64 = ctx.r11.s64 + -26456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202C4C"))) PPC_WEAK_FUNC(sub_83202C4C);
PPC_FUNC_IMPL(__imp__sub_83202C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202C50"))) PPC_WEAK_FUNC(sub_83202C50);
PPC_FUNC_IMPL(__imp__sub_83202C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28552, ctx.r11.u16);
	// ble cr6,0x83202c70
	if (!cr6.gt) goto loc_83202C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28552, ctx.r11.u16);
loc_83202C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26448
	ctx.r3.s64 = ctx.r11.s64 + -26448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202C7C"))) PPC_WEAK_FUNC(sub_83202C7C);
PPC_FUNC_IMPL(__imp__sub_83202C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202C80"))) PPC_WEAK_FUNC(sub_83202C80);
PPC_FUNC_IMPL(__imp__sub_83202C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28544, ctx.r11.u16);
	// ble cr6,0x83202ca0
	if (!cr6.gt) goto loc_83202CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28544, ctx.r11.u16);
loc_83202CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26440
	ctx.r3.s64 = ctx.r11.s64 + -26440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202CAC"))) PPC_WEAK_FUNC(sub_83202CAC);
PPC_FUNC_IMPL(__imp__sub_83202CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202CB0"))) PPC_WEAK_FUNC(sub_83202CB0);
PPC_FUNC_IMPL(__imp__sub_83202CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28536, ctx.r11.u16);
	// ble cr6,0x83202cd0
	if (!cr6.gt) goto loc_83202CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28536, ctx.r11.u16);
loc_83202CD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26432
	ctx.r3.s64 = ctx.r11.s64 + -26432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202CDC"))) PPC_WEAK_FUNC(sub_83202CDC);
PPC_FUNC_IMPL(__imp__sub_83202CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202CE0"))) PPC_WEAK_FUNC(sub_83202CE0);
PPC_FUNC_IMPL(__imp__sub_83202CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28528, ctx.r11.u16);
	// ble cr6,0x83202d00
	if (!cr6.gt) goto loc_83202D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28528, ctx.r11.u16);
loc_83202D00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26424
	ctx.r3.s64 = ctx.r11.s64 + -26424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202D0C"))) PPC_WEAK_FUNC(sub_83202D0C);
PPC_FUNC_IMPL(__imp__sub_83202D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202D10"))) PPC_WEAK_FUNC(sub_83202D10);
PPC_FUNC_IMPL(__imp__sub_83202D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28520, ctx.r11.u16);
	// ble cr6,0x83202d30
	if (!cr6.gt) goto loc_83202D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28520, ctx.r11.u16);
loc_83202D30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26416
	ctx.r3.s64 = ctx.r11.s64 + -26416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202D3C"))) PPC_WEAK_FUNC(sub_83202D3C);
PPC_FUNC_IMPL(__imp__sub_83202D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202D40"))) PPC_WEAK_FUNC(sub_83202D40);
PPC_FUNC_IMPL(__imp__sub_83202D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28512, ctx.r11.u16);
	// ble cr6,0x83202d60
	if (!cr6.gt) goto loc_83202D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28512, ctx.r11.u16);
loc_83202D60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26408
	ctx.r3.s64 = ctx.r11.s64 + -26408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202D6C"))) PPC_WEAK_FUNC(sub_83202D6C);
PPC_FUNC_IMPL(__imp__sub_83202D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202D70"))) PPC_WEAK_FUNC(sub_83202D70);
PPC_FUNC_IMPL(__imp__sub_83202D70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26400
	ctx.r3.s64 = ctx.r11.s64 + -26400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202D7C"))) PPC_WEAK_FUNC(sub_83202D7C);
PPC_FUNC_IMPL(__imp__sub_83202D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202D80"))) PPC_WEAK_FUNC(sub_83202D80);
PPC_FUNC_IMPL(__imp__sub_83202D80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// addi r10,r10,-28480
	ctx.r10.s64 = ctx.r10.s64 + -28480;
	// addi r9,r9,8912
	ctx.r9.s64 = ctx.r9.s64 + 8912;
	// ld r11,-28616(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + -28616);
	// lis r7,-31963
	ctx.r7.s64 = -2094727168;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// addi r3,r7,-26392
	ctx.r3.s64 = ctx.r7.s64 + -26392;
	// std r11,16(r10)
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.r11.u64);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202DB8"))) PPC_WEAK_FUNC(sub_83202DB8);
PPC_FUNC_IMPL(__imp__sub_83202DB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26384
	ctx.r3.s64 = ctx.r11.s64 + -26384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202DC4"))) PPC_WEAK_FUNC(sub_83202DC4);
PPC_FUNC_IMPL(__imp__sub_83202DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202DC8"))) PPC_WEAK_FUNC(sub_83202DC8);
PPC_FUNC_IMPL(__imp__sub_83202DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28448, ctx.r11.u16);
	// ble cr6,0x83202de8
	if (!cr6.gt) goto loc_83202DE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28448, ctx.r11.u16);
loc_83202DE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26376
	ctx.r3.s64 = ctx.r11.s64 + -26376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202DF4"))) PPC_WEAK_FUNC(sub_83202DF4);
PPC_FUNC_IMPL(__imp__sub_83202DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202DF8"))) PPC_WEAK_FUNC(sub_83202DF8);
PPC_FUNC_IMPL(__imp__sub_83202DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28440, ctx.r11.u16);
	// ble cr6,0x83202e18
	if (!cr6.gt) goto loc_83202E18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28440, ctx.r11.u16);
loc_83202E18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26368
	ctx.r3.s64 = ctx.r11.s64 + -26368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202E24"))) PPC_WEAK_FUNC(sub_83202E24);
PPC_FUNC_IMPL(__imp__sub_83202E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202E28"))) PPC_WEAK_FUNC(sub_83202E28);
PPC_FUNC_IMPL(__imp__sub_83202E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28432, ctx.r11.u16);
	// ble cr6,0x83202e48
	if (!cr6.gt) goto loc_83202E48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28432, ctx.r11.u16);
loc_83202E48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26360
	ctx.r3.s64 = ctx.r11.s64 + -26360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202E54"))) PPC_WEAK_FUNC(sub_83202E54);
PPC_FUNC_IMPL(__imp__sub_83202E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202E58"))) PPC_WEAK_FUNC(sub_83202E58);
PPC_FUNC_IMPL(__imp__sub_83202E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28424, ctx.r11.u16);
	// ble cr6,0x83202e78
	if (!cr6.gt) goto loc_83202E78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28424, ctx.r11.u16);
loc_83202E78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26352
	ctx.r3.s64 = ctx.r11.s64 + -26352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202E84"))) PPC_WEAK_FUNC(sub_83202E84);
PPC_FUNC_IMPL(__imp__sub_83202E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202E88"))) PPC_WEAK_FUNC(sub_83202E88);
PPC_FUNC_IMPL(__imp__sub_83202E88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28416, ctx.r11.u16);
	// ble cr6,0x83202ea8
	if (!cr6.gt) goto loc_83202EA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28416, ctx.r11.u16);
loc_83202EA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26344
	ctx.r3.s64 = ctx.r11.s64 + -26344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202EB4"))) PPC_WEAK_FUNC(sub_83202EB4);
PPC_FUNC_IMPL(__imp__sub_83202EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202EB8"))) PPC_WEAK_FUNC(sub_83202EB8);
PPC_FUNC_IMPL(__imp__sub_83202EB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28408, ctx.r11.u16);
	// ble cr6,0x83202ed8
	if (!cr6.gt) goto loc_83202ED8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28408, ctx.r11.u16);
loc_83202ED8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26336
	ctx.r3.s64 = ctx.r11.s64 + -26336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202EE4"))) PPC_WEAK_FUNC(sub_83202EE4);
PPC_FUNC_IMPL(__imp__sub_83202EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202EE8"))) PPC_WEAK_FUNC(sub_83202EE8);
PPC_FUNC_IMPL(__imp__sub_83202EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28400, ctx.r11.u16);
	// ble cr6,0x83202f08
	if (!cr6.gt) goto loc_83202F08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28400, ctx.r11.u16);
loc_83202F08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26328
	ctx.r3.s64 = ctx.r11.s64 + -26328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202F14"))) PPC_WEAK_FUNC(sub_83202F14);
PPC_FUNC_IMPL(__imp__sub_83202F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202F18"))) PPC_WEAK_FUNC(sub_83202F18);
PPC_FUNC_IMPL(__imp__sub_83202F18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28392, ctx.r11.u16);
	// ble cr6,0x83202f38
	if (!cr6.gt) goto loc_83202F38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28392, ctx.r11.u16);
loc_83202F38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26320
	ctx.r3.s64 = ctx.r11.s64 + -26320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202F44"))) PPC_WEAK_FUNC(sub_83202F44);
PPC_FUNC_IMPL(__imp__sub_83202F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202F48"))) PPC_WEAK_FUNC(sub_83202F48);
PPC_FUNC_IMPL(__imp__sub_83202F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28384, ctx.r11.u16);
	// ble cr6,0x83202f68
	if (!cr6.gt) goto loc_83202F68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28384, ctx.r11.u16);
loc_83202F68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26312
	ctx.r3.s64 = ctx.r11.s64 + -26312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202F74"))) PPC_WEAK_FUNC(sub_83202F74);
PPC_FUNC_IMPL(__imp__sub_83202F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202F78"))) PPC_WEAK_FUNC(sub_83202F78);
PPC_FUNC_IMPL(__imp__sub_83202F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28376, ctx.r11.u16);
	// ble cr6,0x83202f98
	if (!cr6.gt) goto loc_83202F98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28376, ctx.r11.u16);
loc_83202F98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26304
	ctx.r3.s64 = ctx.r11.s64 + -26304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202FA4"))) PPC_WEAK_FUNC(sub_83202FA4);
PPC_FUNC_IMPL(__imp__sub_83202FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202FA8"))) PPC_WEAK_FUNC(sub_83202FA8);
PPC_FUNC_IMPL(__imp__sub_83202FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28368, ctx.r11.u16);
	// ble cr6,0x83202fc8
	if (!cr6.gt) goto loc_83202FC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28368, ctx.r11.u16);
loc_83202FC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26296
	ctx.r3.s64 = ctx.r11.s64 + -26296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202FD4"))) PPC_WEAK_FUNC(sub_83202FD4);
PPC_FUNC_IMPL(__imp__sub_83202FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202FD8"))) PPC_WEAK_FUNC(sub_83202FD8);
PPC_FUNC_IMPL(__imp__sub_83202FD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26288
	ctx.r3.s64 = ctx.r11.s64 + -26288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202FE4"))) PPC_WEAK_FUNC(sub_83202FE4);
PPC_FUNC_IMPL(__imp__sub_83202FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202FE8"))) PPC_WEAK_FUNC(sub_83202FE8);
PPC_FUNC_IMPL(__imp__sub_83202FE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-28356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28356);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,8952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8952, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203004"))) PPC_WEAK_FUNC(sub_83203004);
PPC_FUNC_IMPL(__imp__sub_83203004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203008"))) PPC_WEAK_FUNC(sub_83203008);
PPC_FUNC_IMPL(__imp__sub_83203008) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8936
	ctx.r7.s64 = ctx.r8.s64 + 8936;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8936(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8936);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8936(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8936, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203030"))) PPC_WEAK_FUNC(sub_83203030);
PPC_FUNC_IMPL(__imp__sub_83203030) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,8956
	ctx.r3.s64 = ctx.r11.s64 + 8956;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203044"))) PPC_WEAK_FUNC(sub_83203044);
PPC_FUNC_IMPL(__imp__sub_83203044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203048"))) PPC_WEAK_FUNC(sub_83203048);
PPC_FUNC_IMPL(__imp__sub_83203048) {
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
	// addi r31,r11,8940
	ctx.r31.s64 = ctx.r11.s64 + 8940;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83203070;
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

__attribute__((alias("__imp__sub_8320308C"))) PPC_WEAK_FUNC(sub_8320308C);
PPC_FUNC_IMPL(__imp__sub_8320308C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203090"))) PPC_WEAK_FUNC(sub_83203090);
PPC_FUNC_IMPL(__imp__sub_83203090) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8964
	ctx.r7.s64 = ctx.r8.s64 + 8964;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8964(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8964);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8964(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8964, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832030B8"))) PPC_WEAK_FUNC(sub_832030B8);
PPC_FUNC_IMPL(__imp__sub_832030B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26280
	ctx.r3.s64 = ctx.r11.s64 + -26280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832030C4"))) PPC_WEAK_FUNC(sub_832030C4);
PPC_FUNC_IMPL(__imp__sub_832030C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832030C8"))) PPC_WEAK_FUNC(sub_832030C8);
PPC_FUNC_IMPL(__imp__sub_832030C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28312, ctx.r11.u16);
	// ble cr6,0x832030e8
	if (!cr6.gt) goto loc_832030E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28312, ctx.r11.u16);
loc_832030E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26272
	ctx.r3.s64 = ctx.r11.s64 + -26272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832030F4"))) PPC_WEAK_FUNC(sub_832030F4);
PPC_FUNC_IMPL(__imp__sub_832030F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832030F8"))) PPC_WEAK_FUNC(sub_832030F8);
PPC_FUNC_IMPL(__imp__sub_832030F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28304, ctx.r11.u16);
	// ble cr6,0x83203118
	if (!cr6.gt) goto loc_83203118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28304, ctx.r11.u16);
loc_83203118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26264
	ctx.r3.s64 = ctx.r11.s64 + -26264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203124"))) PPC_WEAK_FUNC(sub_83203124);
PPC_FUNC_IMPL(__imp__sub_83203124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203128"))) PPC_WEAK_FUNC(sub_83203128);
PPC_FUNC_IMPL(__imp__sub_83203128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28296, ctx.r11.u16);
	// ble cr6,0x83203148
	if (!cr6.gt) goto loc_83203148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28296, ctx.r11.u16);
loc_83203148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26256
	ctx.r3.s64 = ctx.r11.s64 + -26256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203154"))) PPC_WEAK_FUNC(sub_83203154);
PPC_FUNC_IMPL(__imp__sub_83203154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203158"))) PPC_WEAK_FUNC(sub_83203158);
PPC_FUNC_IMPL(__imp__sub_83203158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28288, ctx.r11.u16);
	// ble cr6,0x83203178
	if (!cr6.gt) goto loc_83203178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28288, ctx.r11.u16);
loc_83203178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26248
	ctx.r3.s64 = ctx.r11.s64 + -26248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203184"))) PPC_WEAK_FUNC(sub_83203184);
PPC_FUNC_IMPL(__imp__sub_83203184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203188"))) PPC_WEAK_FUNC(sub_83203188);
PPC_FUNC_IMPL(__imp__sub_83203188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28280, ctx.r11.u16);
	// ble cr6,0x832031a8
	if (!cr6.gt) goto loc_832031A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28280, ctx.r11.u16);
loc_832031A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26240
	ctx.r3.s64 = ctx.r11.s64 + -26240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832031B4"))) PPC_WEAK_FUNC(sub_832031B4);
PPC_FUNC_IMPL(__imp__sub_832031B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832031B8"))) PPC_WEAK_FUNC(sub_832031B8);
PPC_FUNC_IMPL(__imp__sub_832031B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28272, ctx.r11.u16);
	// ble cr6,0x832031d8
	if (!cr6.gt) goto loc_832031D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28272, ctx.r11.u16);
loc_832031D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26232
	ctx.r3.s64 = ctx.r11.s64 + -26232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832031E4"))) PPC_WEAK_FUNC(sub_832031E4);
PPC_FUNC_IMPL(__imp__sub_832031E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832031E8"))) PPC_WEAK_FUNC(sub_832031E8);
PPC_FUNC_IMPL(__imp__sub_832031E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28264, ctx.r11.u16);
	// ble cr6,0x83203208
	if (!cr6.gt) goto loc_83203208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28264, ctx.r11.u16);
loc_83203208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26224
	ctx.r3.s64 = ctx.r11.s64 + -26224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203214"))) PPC_WEAK_FUNC(sub_83203214);
PPC_FUNC_IMPL(__imp__sub_83203214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203218"))) PPC_WEAK_FUNC(sub_83203218);
PPC_FUNC_IMPL(__imp__sub_83203218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28256, ctx.r11.u16);
	// ble cr6,0x83203238
	if (!cr6.gt) goto loc_83203238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28256, ctx.r11.u16);
loc_83203238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26216
	ctx.r3.s64 = ctx.r11.s64 + -26216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203244"))) PPC_WEAK_FUNC(sub_83203244);
PPC_FUNC_IMPL(__imp__sub_83203244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203248"))) PPC_WEAK_FUNC(sub_83203248);
PPC_FUNC_IMPL(__imp__sub_83203248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28248, ctx.r11.u16);
	// ble cr6,0x83203268
	if (!cr6.gt) goto loc_83203268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28248, ctx.r11.u16);
loc_83203268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26208
	ctx.r3.s64 = ctx.r11.s64 + -26208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203274"))) PPC_WEAK_FUNC(sub_83203274);
PPC_FUNC_IMPL(__imp__sub_83203274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203278"))) PPC_WEAK_FUNC(sub_83203278);
PPC_FUNC_IMPL(__imp__sub_83203278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28240, ctx.r11.u16);
	// ble cr6,0x83203298
	if (!cr6.gt) goto loc_83203298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28240, ctx.r11.u16);
loc_83203298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26200
	ctx.r3.s64 = ctx.r11.s64 + -26200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832032A4"))) PPC_WEAK_FUNC(sub_832032A4);
PPC_FUNC_IMPL(__imp__sub_832032A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832032A8"))) PPC_WEAK_FUNC(sub_832032A8);
PPC_FUNC_IMPL(__imp__sub_832032A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28232, ctx.r11.u16);
	// ble cr6,0x832032c8
	if (!cr6.gt) goto loc_832032C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28232, ctx.r11.u16);
loc_832032C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26192
	ctx.r3.s64 = ctx.r11.s64 + -26192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832032D4"))) PPC_WEAK_FUNC(sub_832032D4);
PPC_FUNC_IMPL(__imp__sub_832032D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832032D8"))) PPC_WEAK_FUNC(sub_832032D8);
PPC_FUNC_IMPL(__imp__sub_832032D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26184
	ctx.r3.s64 = ctx.r11.s64 + -26184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832032E4"))) PPC_WEAK_FUNC(sub_832032E4);
PPC_FUNC_IMPL(__imp__sub_832032E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832032E8"))) PPC_WEAK_FUNC(sub_832032E8);
PPC_FUNC_IMPL(__imp__sub_832032E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-28220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28220);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,8968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8968, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203304"))) PPC_WEAK_FUNC(sub_83203304);
PPC_FUNC_IMPL(__imp__sub_83203304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203308"))) PPC_WEAK_FUNC(sub_83203308);
PPC_FUNC_IMPL(__imp__sub_83203308) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26176
	ctx.r3.s64 = ctx.r11.s64 + -26176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203314"))) PPC_WEAK_FUNC(sub_83203314);
PPC_FUNC_IMPL(__imp__sub_83203314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203318"))) PPC_WEAK_FUNC(sub_83203318);
PPC_FUNC_IMPL(__imp__sub_83203318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28152, ctx.r11.u16);
	// ble cr6,0x83203338
	if (!cr6.gt) goto loc_83203338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28152, ctx.r11.u16);
loc_83203338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26168
	ctx.r3.s64 = ctx.r11.s64 + -26168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203344"))) PPC_WEAK_FUNC(sub_83203344);
PPC_FUNC_IMPL(__imp__sub_83203344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203348"))) PPC_WEAK_FUNC(sub_83203348);
PPC_FUNC_IMPL(__imp__sub_83203348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28144, ctx.r11.u16);
	// ble cr6,0x83203368
	if (!cr6.gt) goto loc_83203368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28144, ctx.r11.u16);
loc_83203368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26160
	ctx.r3.s64 = ctx.r11.s64 + -26160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203374"))) PPC_WEAK_FUNC(sub_83203374);
PPC_FUNC_IMPL(__imp__sub_83203374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203378"))) PPC_WEAK_FUNC(sub_83203378);
PPC_FUNC_IMPL(__imp__sub_83203378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28136, ctx.r11.u16);
	// ble cr6,0x83203398
	if (!cr6.gt) goto loc_83203398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28136, ctx.r11.u16);
loc_83203398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26152
	ctx.r3.s64 = ctx.r11.s64 + -26152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832033A4"))) PPC_WEAK_FUNC(sub_832033A4);
PPC_FUNC_IMPL(__imp__sub_832033A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832033A8"))) PPC_WEAK_FUNC(sub_832033A8);
PPC_FUNC_IMPL(__imp__sub_832033A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28128, ctx.r11.u16);
	// ble cr6,0x832033c8
	if (!cr6.gt) goto loc_832033C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28128, ctx.r11.u16);
loc_832033C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26144
	ctx.r3.s64 = ctx.r11.s64 + -26144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832033D4"))) PPC_WEAK_FUNC(sub_832033D4);
PPC_FUNC_IMPL(__imp__sub_832033D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832033D8"))) PPC_WEAK_FUNC(sub_832033D8);
PPC_FUNC_IMPL(__imp__sub_832033D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28120, ctx.r11.u16);
	// ble cr6,0x832033f8
	if (!cr6.gt) goto loc_832033F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28120, ctx.r11.u16);
loc_832033F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26136
	ctx.r3.s64 = ctx.r11.s64 + -26136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203404"))) PPC_WEAK_FUNC(sub_83203404);
PPC_FUNC_IMPL(__imp__sub_83203404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203408"))) PPC_WEAK_FUNC(sub_83203408);
PPC_FUNC_IMPL(__imp__sub_83203408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28112, ctx.r11.u16);
	// ble cr6,0x83203428
	if (!cr6.gt) goto loc_83203428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28112, ctx.r11.u16);
loc_83203428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26128
	ctx.r3.s64 = ctx.r11.s64 + -26128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203434"))) PPC_WEAK_FUNC(sub_83203434);
PPC_FUNC_IMPL(__imp__sub_83203434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203438"))) PPC_WEAK_FUNC(sub_83203438);
PPC_FUNC_IMPL(__imp__sub_83203438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28104, ctx.r11.u16);
	// ble cr6,0x83203458
	if (!cr6.gt) goto loc_83203458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28104, ctx.r11.u16);
loc_83203458:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26120
	ctx.r3.s64 = ctx.r11.s64 + -26120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203464"))) PPC_WEAK_FUNC(sub_83203464);
PPC_FUNC_IMPL(__imp__sub_83203464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203468"))) PPC_WEAK_FUNC(sub_83203468);
PPC_FUNC_IMPL(__imp__sub_83203468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28096, ctx.r11.u16);
	// ble cr6,0x83203488
	if (!cr6.gt) goto loc_83203488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28096, ctx.r11.u16);
loc_83203488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26112
	ctx.r3.s64 = ctx.r11.s64 + -26112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203494"))) PPC_WEAK_FUNC(sub_83203494);
PPC_FUNC_IMPL(__imp__sub_83203494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203498"))) PPC_WEAK_FUNC(sub_83203498);
PPC_FUNC_IMPL(__imp__sub_83203498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28088, ctx.r11.u16);
	// ble cr6,0x832034b8
	if (!cr6.gt) goto loc_832034B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28088, ctx.r11.u16);
loc_832034B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26104
	ctx.r3.s64 = ctx.r11.s64 + -26104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832034C4"))) PPC_WEAK_FUNC(sub_832034C4);
PPC_FUNC_IMPL(__imp__sub_832034C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832034C8"))) PPC_WEAK_FUNC(sub_832034C8);
PPC_FUNC_IMPL(__imp__sub_832034C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28080, ctx.r11.u16);
	// ble cr6,0x832034e8
	if (!cr6.gt) goto loc_832034E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28080, ctx.r11.u16);
loc_832034E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26096
	ctx.r3.s64 = ctx.r11.s64 + -26096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832034F4"))) PPC_WEAK_FUNC(sub_832034F4);
PPC_FUNC_IMPL(__imp__sub_832034F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832034F8"))) PPC_WEAK_FUNC(sub_832034F8);
PPC_FUNC_IMPL(__imp__sub_832034F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28160);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28072, ctx.r11.u16);
	// ble cr6,0x83203518
	if (!cr6.gt) goto loc_83203518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28072, ctx.r11.u16);
loc_83203518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26088
	ctx.r3.s64 = ctx.r11.s64 + -26088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203524"))) PPC_WEAK_FUNC(sub_83203524);
PPC_FUNC_IMPL(__imp__sub_83203524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203528"))) PPC_WEAK_FUNC(sub_83203528);
PPC_FUNC_IMPL(__imp__sub_83203528) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26080
	ctx.r3.s64 = ctx.r11.s64 + -26080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203534"))) PPC_WEAK_FUNC(sub_83203534);
PPC_FUNC_IMPL(__imp__sub_83203534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203538"))) PPC_WEAK_FUNC(sub_83203538);
PPC_FUNC_IMPL(__imp__sub_83203538) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-28060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28060);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,8988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8988, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203554"))) PPC_WEAK_FUNC(sub_83203554);
PPC_FUNC_IMPL(__imp__sub_83203554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203558"))) PPC_WEAK_FUNC(sub_83203558);
PPC_FUNC_IMPL(__imp__sub_83203558) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8972
	ctx.r7.s64 = ctx.r8.s64 + 8972;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8972(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8972);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8972(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8972, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203580"))) PPC_WEAK_FUNC(sub_83203580);
PPC_FUNC_IMPL(__imp__sub_83203580) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,8992
	ctx.r3.s64 = ctx.r11.s64 + 8992;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203594"))) PPC_WEAK_FUNC(sub_83203594);
PPC_FUNC_IMPL(__imp__sub_83203594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203598"))) PPC_WEAK_FUNC(sub_83203598);
PPC_FUNC_IMPL(__imp__sub_83203598) {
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
	// addi r31,r11,8976
	ctx.r31.s64 = ctx.r11.s64 + 8976;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832035C0;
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

__attribute__((alias("__imp__sub_832035DC"))) PPC_WEAK_FUNC(sub_832035DC);
PPC_FUNC_IMPL(__imp__sub_832035DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832035E0"))) PPC_WEAK_FUNC(sub_832035E0);
PPC_FUNC_IMPL(__imp__sub_832035E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26072
	ctx.r3.s64 = ctx.r11.s64 + -26072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832035EC"))) PPC_WEAK_FUNC(sub_832035EC);
PPC_FUNC_IMPL(__imp__sub_832035EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832035F0"))) PPC_WEAK_FUNC(sub_832035F0);
PPC_FUNC_IMPL(__imp__sub_832035F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28008, ctx.r11.u16);
	// ble cr6,0x83203610
	if (!cr6.gt) goto loc_83203610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28008, ctx.r11.u16);
loc_83203610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26064
	ctx.r3.s64 = ctx.r11.s64 + -26064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320361C"))) PPC_WEAK_FUNC(sub_8320361C);
PPC_FUNC_IMPL(__imp__sub_8320361C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203620"))) PPC_WEAK_FUNC(sub_83203620);
PPC_FUNC_IMPL(__imp__sub_83203620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28000, ctx.r11.u16);
	// ble cr6,0x83203640
	if (!cr6.gt) goto loc_83203640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28000, ctx.r11.u16);
loc_83203640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26056
	ctx.r3.s64 = ctx.r11.s64 + -26056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320364C"))) PPC_WEAK_FUNC(sub_8320364C);
PPC_FUNC_IMPL(__imp__sub_8320364C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203650"))) PPC_WEAK_FUNC(sub_83203650);
PPC_FUNC_IMPL(__imp__sub_83203650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27992, ctx.r11.u16);
	// ble cr6,0x83203670
	if (!cr6.gt) goto loc_83203670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27992, ctx.r11.u16);
loc_83203670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26048
	ctx.r3.s64 = ctx.r11.s64 + -26048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320367C"))) PPC_WEAK_FUNC(sub_8320367C);
PPC_FUNC_IMPL(__imp__sub_8320367C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203680"))) PPC_WEAK_FUNC(sub_83203680);
PPC_FUNC_IMPL(__imp__sub_83203680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27984, ctx.r11.u16);
	// ble cr6,0x832036a0
	if (!cr6.gt) goto loc_832036A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27984, ctx.r11.u16);
loc_832036A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26040
	ctx.r3.s64 = ctx.r11.s64 + -26040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832036AC"))) PPC_WEAK_FUNC(sub_832036AC);
PPC_FUNC_IMPL(__imp__sub_832036AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832036B0"))) PPC_WEAK_FUNC(sub_832036B0);
PPC_FUNC_IMPL(__imp__sub_832036B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27976, ctx.r11.u16);
	// ble cr6,0x832036d0
	if (!cr6.gt) goto loc_832036D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27976, ctx.r11.u16);
loc_832036D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26032
	ctx.r3.s64 = ctx.r11.s64 + -26032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832036DC"))) PPC_WEAK_FUNC(sub_832036DC);
PPC_FUNC_IMPL(__imp__sub_832036DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832036E0"))) PPC_WEAK_FUNC(sub_832036E0);
PPC_FUNC_IMPL(__imp__sub_832036E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27968, ctx.r11.u16);
	// ble cr6,0x83203700
	if (!cr6.gt) goto loc_83203700;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27968, ctx.r11.u16);
loc_83203700:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26024
	ctx.r3.s64 = ctx.r11.s64 + -26024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320370C"))) PPC_WEAK_FUNC(sub_8320370C);
PPC_FUNC_IMPL(__imp__sub_8320370C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203710"))) PPC_WEAK_FUNC(sub_83203710);
PPC_FUNC_IMPL(__imp__sub_83203710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27960, ctx.r11.u16);
	// ble cr6,0x83203730
	if (!cr6.gt) goto loc_83203730;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27960, ctx.r11.u16);
loc_83203730:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26016
	ctx.r3.s64 = ctx.r11.s64 + -26016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320373C"))) PPC_WEAK_FUNC(sub_8320373C);
PPC_FUNC_IMPL(__imp__sub_8320373C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203740"))) PPC_WEAK_FUNC(sub_83203740);
PPC_FUNC_IMPL(__imp__sub_83203740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27952, ctx.r11.u16);
	// ble cr6,0x83203760
	if (!cr6.gt) goto loc_83203760;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27952, ctx.r11.u16);
loc_83203760:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26008
	ctx.r3.s64 = ctx.r11.s64 + -26008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320376C"))) PPC_WEAK_FUNC(sub_8320376C);
PPC_FUNC_IMPL(__imp__sub_8320376C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203770"))) PPC_WEAK_FUNC(sub_83203770);
PPC_FUNC_IMPL(__imp__sub_83203770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27944, ctx.r11.u16);
	// ble cr6,0x83203790
	if (!cr6.gt) goto loc_83203790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27944, ctx.r11.u16);
loc_83203790:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26000
	ctx.r3.s64 = ctx.r11.s64 + -26000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320379C"))) PPC_WEAK_FUNC(sub_8320379C);
PPC_FUNC_IMPL(__imp__sub_8320379C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832037A0"))) PPC_WEAK_FUNC(sub_832037A0);
PPC_FUNC_IMPL(__imp__sub_832037A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27936, ctx.r11.u16);
	// ble cr6,0x832037c0
	if (!cr6.gt) goto loc_832037C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27936, ctx.r11.u16);
loc_832037C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25992
	ctx.r3.s64 = ctx.r11.s64 + -25992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832037CC"))) PPC_WEAK_FUNC(sub_832037CC);
PPC_FUNC_IMPL(__imp__sub_832037CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832037D0"))) PPC_WEAK_FUNC(sub_832037D0);
PPC_FUNC_IMPL(__imp__sub_832037D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27928, ctx.r11.u16);
	// ble cr6,0x832037f0
	if (!cr6.gt) goto loc_832037F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27928, ctx.r11.u16);
loc_832037F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25984
	ctx.r3.s64 = ctx.r11.s64 + -25984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832037FC"))) PPC_WEAK_FUNC(sub_832037FC);
PPC_FUNC_IMPL(__imp__sub_832037FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203800"))) PPC_WEAK_FUNC(sub_83203800);
PPC_FUNC_IMPL(__imp__sub_83203800) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25976
	ctx.r3.s64 = ctx.r11.s64 + -25976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320380C"))) PPC_WEAK_FUNC(sub_8320380C);
PPC_FUNC_IMPL(__imp__sub_8320380C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203810"))) PPC_WEAK_FUNC(sub_83203810);
PPC_FUNC_IMPL(__imp__sub_83203810) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-27916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27916);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9016, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320382C"))) PPC_WEAK_FUNC(sub_8320382C);
PPC_FUNC_IMPL(__imp__sub_8320382C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203830"))) PPC_WEAK_FUNC(sub_83203830);
PPC_FUNC_IMPL(__imp__sub_83203830) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9000
	ctx.r7.s64 = ctx.r8.s64 + 9000;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9000(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9000);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9000(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9000, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203858"))) PPC_WEAK_FUNC(sub_83203858);
PPC_FUNC_IMPL(__imp__sub_83203858) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9020
	ctx.r3.s64 = ctx.r11.s64 + 9020;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320386C"))) PPC_WEAK_FUNC(sub_8320386C);
PPC_FUNC_IMPL(__imp__sub_8320386C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203870"))) PPC_WEAK_FUNC(sub_83203870);
PPC_FUNC_IMPL(__imp__sub_83203870) {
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
	// addi r31,r11,9004
	ctx.r31.s64 = ctx.r11.s64 + 9004;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83203898;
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

__attribute__((alias("__imp__sub_832038B4"))) PPC_WEAK_FUNC(sub_832038B4);
PPC_FUNC_IMPL(__imp__sub_832038B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832038B8"))) PPC_WEAK_FUNC(sub_832038B8);
PPC_FUNC_IMPL(__imp__sub_832038B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25968
	ctx.r3.s64 = ctx.r11.s64 + -25968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832038C4"))) PPC_WEAK_FUNC(sub_832038C4);
PPC_FUNC_IMPL(__imp__sub_832038C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832038C8"))) PPC_WEAK_FUNC(sub_832038C8);
PPC_FUNC_IMPL(__imp__sub_832038C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27872, ctx.r11.u16);
	// ble cr6,0x832038e8
	if (!cr6.gt) goto loc_832038E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27872, ctx.r11.u16);
loc_832038E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25960
	ctx.r3.s64 = ctx.r11.s64 + -25960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832038F4"))) PPC_WEAK_FUNC(sub_832038F4);
PPC_FUNC_IMPL(__imp__sub_832038F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832038F8"))) PPC_WEAK_FUNC(sub_832038F8);
PPC_FUNC_IMPL(__imp__sub_832038F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27864, ctx.r11.u16);
	// ble cr6,0x83203918
	if (!cr6.gt) goto loc_83203918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27864, ctx.r11.u16);
loc_83203918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25952
	ctx.r3.s64 = ctx.r11.s64 + -25952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203924"))) PPC_WEAK_FUNC(sub_83203924);
PPC_FUNC_IMPL(__imp__sub_83203924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203928"))) PPC_WEAK_FUNC(sub_83203928);
PPC_FUNC_IMPL(__imp__sub_83203928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27856, ctx.r11.u16);
	// ble cr6,0x83203948
	if (!cr6.gt) goto loc_83203948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27856, ctx.r11.u16);
loc_83203948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25944
	ctx.r3.s64 = ctx.r11.s64 + -25944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203954"))) PPC_WEAK_FUNC(sub_83203954);
PPC_FUNC_IMPL(__imp__sub_83203954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203958"))) PPC_WEAK_FUNC(sub_83203958);
PPC_FUNC_IMPL(__imp__sub_83203958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27848, ctx.r11.u16);
	// ble cr6,0x83203978
	if (!cr6.gt) goto loc_83203978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27848, ctx.r11.u16);
loc_83203978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25936
	ctx.r3.s64 = ctx.r11.s64 + -25936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203984"))) PPC_WEAK_FUNC(sub_83203984);
PPC_FUNC_IMPL(__imp__sub_83203984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203988"))) PPC_WEAK_FUNC(sub_83203988);
PPC_FUNC_IMPL(__imp__sub_83203988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27840, ctx.r11.u16);
	// ble cr6,0x832039a8
	if (!cr6.gt) goto loc_832039A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27840, ctx.r11.u16);
loc_832039A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25928
	ctx.r3.s64 = ctx.r11.s64 + -25928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832039B4"))) PPC_WEAK_FUNC(sub_832039B4);
PPC_FUNC_IMPL(__imp__sub_832039B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832039B8"))) PPC_WEAK_FUNC(sub_832039B8);
PPC_FUNC_IMPL(__imp__sub_832039B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27832, ctx.r11.u16);
	// ble cr6,0x832039d8
	if (!cr6.gt) goto loc_832039D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27832, ctx.r11.u16);
loc_832039D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25920
	ctx.r3.s64 = ctx.r11.s64 + -25920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832039E4"))) PPC_WEAK_FUNC(sub_832039E4);
PPC_FUNC_IMPL(__imp__sub_832039E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832039E8"))) PPC_WEAK_FUNC(sub_832039E8);
PPC_FUNC_IMPL(__imp__sub_832039E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27824, ctx.r11.u16);
	// ble cr6,0x83203a08
	if (!cr6.gt) goto loc_83203A08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27824, ctx.r11.u16);
loc_83203A08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25912
	ctx.r3.s64 = ctx.r11.s64 + -25912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203A14"))) PPC_WEAK_FUNC(sub_83203A14);
PPC_FUNC_IMPL(__imp__sub_83203A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203A18"))) PPC_WEAK_FUNC(sub_83203A18);
PPC_FUNC_IMPL(__imp__sub_83203A18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27816, ctx.r11.u16);
	// ble cr6,0x83203a38
	if (!cr6.gt) goto loc_83203A38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27816, ctx.r11.u16);
loc_83203A38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25904
	ctx.r3.s64 = ctx.r11.s64 + -25904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203A44"))) PPC_WEAK_FUNC(sub_83203A44);
PPC_FUNC_IMPL(__imp__sub_83203A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203A48"))) PPC_WEAK_FUNC(sub_83203A48);
PPC_FUNC_IMPL(__imp__sub_83203A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27808, ctx.r11.u16);
	// ble cr6,0x83203a68
	if (!cr6.gt) goto loc_83203A68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27808, ctx.r11.u16);
loc_83203A68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25896
	ctx.r3.s64 = ctx.r11.s64 + -25896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203A74"))) PPC_WEAK_FUNC(sub_83203A74);
PPC_FUNC_IMPL(__imp__sub_83203A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203A78"))) PPC_WEAK_FUNC(sub_83203A78);
PPC_FUNC_IMPL(__imp__sub_83203A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27800, ctx.r11.u16);
	// ble cr6,0x83203a98
	if (!cr6.gt) goto loc_83203A98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27800, ctx.r11.u16);
loc_83203A98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25888
	ctx.r3.s64 = ctx.r11.s64 + -25888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203AA4"))) PPC_WEAK_FUNC(sub_83203AA4);
PPC_FUNC_IMPL(__imp__sub_83203AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203AA8"))) PPC_WEAK_FUNC(sub_83203AA8);
PPC_FUNC_IMPL(__imp__sub_83203AA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27880);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27792, ctx.r11.u16);
	// ble cr6,0x83203ac8
	if (!cr6.gt) goto loc_83203AC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27792, ctx.r11.u16);
loc_83203AC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25880
	ctx.r3.s64 = ctx.r11.s64 + -25880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203AD4"))) PPC_WEAK_FUNC(sub_83203AD4);
PPC_FUNC_IMPL(__imp__sub_83203AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203AD8"))) PPC_WEAK_FUNC(sub_83203AD8);
PPC_FUNC_IMPL(__imp__sub_83203AD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25872
	ctx.r3.s64 = ctx.r11.s64 + -25872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203AE4"))) PPC_WEAK_FUNC(sub_83203AE4);
PPC_FUNC_IMPL(__imp__sub_83203AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203AE8"))) PPC_WEAK_FUNC(sub_83203AE8);
PPC_FUNC_IMPL(__imp__sub_83203AE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-27780(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27780);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9044, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203B04"))) PPC_WEAK_FUNC(sub_83203B04);
PPC_FUNC_IMPL(__imp__sub_83203B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203B08"))) PPC_WEAK_FUNC(sub_83203B08);
PPC_FUNC_IMPL(__imp__sub_83203B08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9028
	ctx.r7.s64 = ctx.r8.s64 + 9028;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9028(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9028);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9028(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9028, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203B30"))) PPC_WEAK_FUNC(sub_83203B30);
PPC_FUNC_IMPL(__imp__sub_83203B30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9048
	ctx.r3.s64 = ctx.r11.s64 + 9048;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203B44"))) PPC_WEAK_FUNC(sub_83203B44);
PPC_FUNC_IMPL(__imp__sub_83203B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203B48"))) PPC_WEAK_FUNC(sub_83203B48);
PPC_FUNC_IMPL(__imp__sub_83203B48) {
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
	// addi r31,r11,9032
	ctx.r31.s64 = ctx.r11.s64 + 9032;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83203B70;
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

__attribute__((alias("__imp__sub_83203B8C"))) PPC_WEAK_FUNC(sub_83203B8C);
PPC_FUNC_IMPL(__imp__sub_83203B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203B90"))) PPC_WEAK_FUNC(sub_83203B90);
PPC_FUNC_IMPL(__imp__sub_83203B90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25864
	ctx.r3.s64 = ctx.r11.s64 + -25864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203B9C"))) PPC_WEAK_FUNC(sub_83203B9C);
PPC_FUNC_IMPL(__imp__sub_83203B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203BA0"))) PPC_WEAK_FUNC(sub_83203BA0);
PPC_FUNC_IMPL(__imp__sub_83203BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27736, ctx.r11.u16);
	// ble cr6,0x83203bc0
	if (!cr6.gt) goto loc_83203BC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27736, ctx.r11.u16);
loc_83203BC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25856
	ctx.r3.s64 = ctx.r11.s64 + -25856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203BCC"))) PPC_WEAK_FUNC(sub_83203BCC);
PPC_FUNC_IMPL(__imp__sub_83203BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203BD0"))) PPC_WEAK_FUNC(sub_83203BD0);
PPC_FUNC_IMPL(__imp__sub_83203BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27728, ctx.r11.u16);
	// ble cr6,0x83203bf0
	if (!cr6.gt) goto loc_83203BF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27728, ctx.r11.u16);
loc_83203BF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25848
	ctx.r3.s64 = ctx.r11.s64 + -25848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203BFC"))) PPC_WEAK_FUNC(sub_83203BFC);
PPC_FUNC_IMPL(__imp__sub_83203BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203C00"))) PPC_WEAK_FUNC(sub_83203C00);
PPC_FUNC_IMPL(__imp__sub_83203C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27720, ctx.r11.u16);
	// ble cr6,0x83203c20
	if (!cr6.gt) goto loc_83203C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27720, ctx.r11.u16);
loc_83203C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25840
	ctx.r3.s64 = ctx.r11.s64 + -25840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203C2C"))) PPC_WEAK_FUNC(sub_83203C2C);
PPC_FUNC_IMPL(__imp__sub_83203C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203C30"))) PPC_WEAK_FUNC(sub_83203C30);
PPC_FUNC_IMPL(__imp__sub_83203C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27712, ctx.r11.u16);
	// ble cr6,0x83203c50
	if (!cr6.gt) goto loc_83203C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27712, ctx.r11.u16);
loc_83203C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25832
	ctx.r3.s64 = ctx.r11.s64 + -25832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203C5C"))) PPC_WEAK_FUNC(sub_83203C5C);
PPC_FUNC_IMPL(__imp__sub_83203C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203C60"))) PPC_WEAK_FUNC(sub_83203C60);
PPC_FUNC_IMPL(__imp__sub_83203C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27704, ctx.r11.u16);
	// ble cr6,0x83203c80
	if (!cr6.gt) goto loc_83203C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27704, ctx.r11.u16);
loc_83203C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25824
	ctx.r3.s64 = ctx.r11.s64 + -25824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203C8C"))) PPC_WEAK_FUNC(sub_83203C8C);
PPC_FUNC_IMPL(__imp__sub_83203C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203C90"))) PPC_WEAK_FUNC(sub_83203C90);
PPC_FUNC_IMPL(__imp__sub_83203C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27696, ctx.r11.u16);
	// ble cr6,0x83203cb0
	if (!cr6.gt) goto loc_83203CB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27696, ctx.r11.u16);
loc_83203CB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25816
	ctx.r3.s64 = ctx.r11.s64 + -25816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203CBC"))) PPC_WEAK_FUNC(sub_83203CBC);
PPC_FUNC_IMPL(__imp__sub_83203CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203CC0"))) PPC_WEAK_FUNC(sub_83203CC0);
PPC_FUNC_IMPL(__imp__sub_83203CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27688, ctx.r11.u16);
	// ble cr6,0x83203ce0
	if (!cr6.gt) goto loc_83203CE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27688, ctx.r11.u16);
loc_83203CE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25808
	ctx.r3.s64 = ctx.r11.s64 + -25808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203CEC"))) PPC_WEAK_FUNC(sub_83203CEC);
PPC_FUNC_IMPL(__imp__sub_83203CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203CF0"))) PPC_WEAK_FUNC(sub_83203CF0);
PPC_FUNC_IMPL(__imp__sub_83203CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27680, ctx.r11.u16);
	// ble cr6,0x83203d10
	if (!cr6.gt) goto loc_83203D10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27680, ctx.r11.u16);
loc_83203D10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25800
	ctx.r3.s64 = ctx.r11.s64 + -25800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203D1C"))) PPC_WEAK_FUNC(sub_83203D1C);
PPC_FUNC_IMPL(__imp__sub_83203D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203D20"))) PPC_WEAK_FUNC(sub_83203D20);
PPC_FUNC_IMPL(__imp__sub_83203D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27672, ctx.r11.u16);
	// ble cr6,0x83203d40
	if (!cr6.gt) goto loc_83203D40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27672, ctx.r11.u16);
loc_83203D40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25792
	ctx.r3.s64 = ctx.r11.s64 + -25792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203D4C"))) PPC_WEAK_FUNC(sub_83203D4C);
PPC_FUNC_IMPL(__imp__sub_83203D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203D50"))) PPC_WEAK_FUNC(sub_83203D50);
PPC_FUNC_IMPL(__imp__sub_83203D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27664, ctx.r11.u16);
	// ble cr6,0x83203d70
	if (!cr6.gt) goto loc_83203D70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27664, ctx.r11.u16);
loc_83203D70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25784
	ctx.r3.s64 = ctx.r11.s64 + -25784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203D7C"))) PPC_WEAK_FUNC(sub_83203D7C);
PPC_FUNC_IMPL(__imp__sub_83203D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203D80"))) PPC_WEAK_FUNC(sub_83203D80);
PPC_FUNC_IMPL(__imp__sub_83203D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27744(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27744);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27656, ctx.r11.u16);
	// ble cr6,0x83203da0
	if (!cr6.gt) goto loc_83203DA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27656, ctx.r11.u16);
loc_83203DA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25776
	ctx.r3.s64 = ctx.r11.s64 + -25776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203DAC"))) PPC_WEAK_FUNC(sub_83203DAC);
PPC_FUNC_IMPL(__imp__sub_83203DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203DB0"))) PPC_WEAK_FUNC(sub_83203DB0);
PPC_FUNC_IMPL(__imp__sub_83203DB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25768
	ctx.r3.s64 = ctx.r11.s64 + -25768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203DBC"))) PPC_WEAK_FUNC(sub_83203DBC);
PPC_FUNC_IMPL(__imp__sub_83203DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203DC0"))) PPC_WEAK_FUNC(sub_83203DC0);
PPC_FUNC_IMPL(__imp__sub_83203DC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-27644(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27644);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9072, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203DDC"))) PPC_WEAK_FUNC(sub_83203DDC);
PPC_FUNC_IMPL(__imp__sub_83203DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203DE0"))) PPC_WEAK_FUNC(sub_83203DE0);
PPC_FUNC_IMPL(__imp__sub_83203DE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9056
	ctx.r7.s64 = ctx.r8.s64 + 9056;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9056(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9056);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9056(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9056, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203E08"))) PPC_WEAK_FUNC(sub_83203E08);
PPC_FUNC_IMPL(__imp__sub_83203E08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9076
	ctx.r3.s64 = ctx.r11.s64 + 9076;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203E1C"))) PPC_WEAK_FUNC(sub_83203E1C);
PPC_FUNC_IMPL(__imp__sub_83203E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203E20"))) PPC_WEAK_FUNC(sub_83203E20);
PPC_FUNC_IMPL(__imp__sub_83203E20) {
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
	// addi r31,r11,9060
	ctx.r31.s64 = ctx.r11.s64 + 9060;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83203E48;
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

__attribute__((alias("__imp__sub_83203E64"))) PPC_WEAK_FUNC(sub_83203E64);
PPC_FUNC_IMPL(__imp__sub_83203E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203E68"))) PPC_WEAK_FUNC(sub_83203E68);
PPC_FUNC_IMPL(__imp__sub_83203E68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25760
	ctx.r3.s64 = ctx.r11.s64 + -25760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203E74"))) PPC_WEAK_FUNC(sub_83203E74);
PPC_FUNC_IMPL(__imp__sub_83203E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203E78"))) PPC_WEAK_FUNC(sub_83203E78);
PPC_FUNC_IMPL(__imp__sub_83203E78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27600, ctx.r11.u16);
	// ble cr6,0x83203e98
	if (!cr6.gt) goto loc_83203E98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27600, ctx.r11.u16);
loc_83203E98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25752
	ctx.r3.s64 = ctx.r11.s64 + -25752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203EA4"))) PPC_WEAK_FUNC(sub_83203EA4);
PPC_FUNC_IMPL(__imp__sub_83203EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203EA8"))) PPC_WEAK_FUNC(sub_83203EA8);
PPC_FUNC_IMPL(__imp__sub_83203EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27592, ctx.r11.u16);
	// ble cr6,0x83203ec8
	if (!cr6.gt) goto loc_83203EC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27592, ctx.r11.u16);
loc_83203EC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25744
	ctx.r3.s64 = ctx.r11.s64 + -25744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203ED4"))) PPC_WEAK_FUNC(sub_83203ED4);
PPC_FUNC_IMPL(__imp__sub_83203ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203ED8"))) PPC_WEAK_FUNC(sub_83203ED8);
PPC_FUNC_IMPL(__imp__sub_83203ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27584, ctx.r11.u16);
	// ble cr6,0x83203ef8
	if (!cr6.gt) goto loc_83203EF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27584, ctx.r11.u16);
loc_83203EF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25736
	ctx.r3.s64 = ctx.r11.s64 + -25736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203F04"))) PPC_WEAK_FUNC(sub_83203F04);
PPC_FUNC_IMPL(__imp__sub_83203F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203F08"))) PPC_WEAK_FUNC(sub_83203F08);
PPC_FUNC_IMPL(__imp__sub_83203F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27576, ctx.r11.u16);
	// ble cr6,0x83203f28
	if (!cr6.gt) goto loc_83203F28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27576, ctx.r11.u16);
loc_83203F28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25728
	ctx.r3.s64 = ctx.r11.s64 + -25728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203F34"))) PPC_WEAK_FUNC(sub_83203F34);
PPC_FUNC_IMPL(__imp__sub_83203F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203F38"))) PPC_WEAK_FUNC(sub_83203F38);
PPC_FUNC_IMPL(__imp__sub_83203F38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27568, ctx.r11.u16);
	// ble cr6,0x83203f58
	if (!cr6.gt) goto loc_83203F58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27568, ctx.r11.u16);
loc_83203F58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25720
	ctx.r3.s64 = ctx.r11.s64 + -25720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203F64"))) PPC_WEAK_FUNC(sub_83203F64);
PPC_FUNC_IMPL(__imp__sub_83203F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203F68"))) PPC_WEAK_FUNC(sub_83203F68);
PPC_FUNC_IMPL(__imp__sub_83203F68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27560, ctx.r11.u16);
	// ble cr6,0x83203f88
	if (!cr6.gt) goto loc_83203F88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27560, ctx.r11.u16);
loc_83203F88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25712
	ctx.r3.s64 = ctx.r11.s64 + -25712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203F94"))) PPC_WEAK_FUNC(sub_83203F94);
PPC_FUNC_IMPL(__imp__sub_83203F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203F98"))) PPC_WEAK_FUNC(sub_83203F98);
PPC_FUNC_IMPL(__imp__sub_83203F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27552, ctx.r11.u16);
	// ble cr6,0x83203fb8
	if (!cr6.gt) goto loc_83203FB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27552, ctx.r11.u16);
loc_83203FB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25704
	ctx.r3.s64 = ctx.r11.s64 + -25704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203FC4"))) PPC_WEAK_FUNC(sub_83203FC4);
PPC_FUNC_IMPL(__imp__sub_83203FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203FC8"))) PPC_WEAK_FUNC(sub_83203FC8);
PPC_FUNC_IMPL(__imp__sub_83203FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27544, ctx.r11.u16);
	// ble cr6,0x83203fe8
	if (!cr6.gt) goto loc_83203FE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27544, ctx.r11.u16);
loc_83203FE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25696
	ctx.r3.s64 = ctx.r11.s64 + -25696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203FF4"))) PPC_WEAK_FUNC(sub_83203FF4);
PPC_FUNC_IMPL(__imp__sub_83203FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203FF8"))) PPC_WEAK_FUNC(sub_83203FF8);
PPC_FUNC_IMPL(__imp__sub_83203FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27536, ctx.r11.u16);
	// ble cr6,0x83204018
	if (!cr6.gt) goto loc_83204018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27536, ctx.r11.u16);
loc_83204018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25688
	ctx.r3.s64 = ctx.r11.s64 + -25688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204024"))) PPC_WEAK_FUNC(sub_83204024);
PPC_FUNC_IMPL(__imp__sub_83204024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204028"))) PPC_WEAK_FUNC(sub_83204028);
PPC_FUNC_IMPL(__imp__sub_83204028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27528, ctx.r11.u16);
	// ble cr6,0x83204048
	if (!cr6.gt) goto loc_83204048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27528, ctx.r11.u16);
loc_83204048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25680
	ctx.r3.s64 = ctx.r11.s64 + -25680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204054"))) PPC_WEAK_FUNC(sub_83204054);
PPC_FUNC_IMPL(__imp__sub_83204054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204058"))) PPC_WEAK_FUNC(sub_83204058);
PPC_FUNC_IMPL(__imp__sub_83204058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27520, ctx.r11.u16);
	// ble cr6,0x83204078
	if (!cr6.gt) goto loc_83204078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27520, ctx.r11.u16);
loc_83204078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25672
	ctx.r3.s64 = ctx.r11.s64 + -25672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204084"))) PPC_WEAK_FUNC(sub_83204084);
PPC_FUNC_IMPL(__imp__sub_83204084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204088"))) PPC_WEAK_FUNC(sub_83204088);
PPC_FUNC_IMPL(__imp__sub_83204088) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25664
	ctx.r3.s64 = ctx.r11.s64 + -25664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83204094"))) PPC_WEAK_FUNC(sub_83204094);
PPC_FUNC_IMPL(__imp__sub_83204094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204098"))) PPC_WEAK_FUNC(sub_83204098);
PPC_FUNC_IMPL(__imp__sub_83204098) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-27508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27508);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9100, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832040B4"))) PPC_WEAK_FUNC(sub_832040B4);
PPC_FUNC_IMPL(__imp__sub_832040B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832040B8"))) PPC_WEAK_FUNC(sub_832040B8);
PPC_FUNC_IMPL(__imp__sub_832040B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9084
	ctx.r7.s64 = ctx.r8.s64 + 9084;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9084(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9084);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9084(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9084, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832040E0"))) PPC_WEAK_FUNC(sub_832040E0);
PPC_FUNC_IMPL(__imp__sub_832040E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9104
	ctx.r3.s64 = ctx.r11.s64 + 9104;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832040F4"))) PPC_WEAK_FUNC(sub_832040F4);
PPC_FUNC_IMPL(__imp__sub_832040F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832040F8"))) PPC_WEAK_FUNC(sub_832040F8);
PPC_FUNC_IMPL(__imp__sub_832040F8) {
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
	// addi r31,r11,9088
	ctx.r31.s64 = ctx.r11.s64 + 9088;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83204120;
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

__attribute__((alias("__imp__sub_8320413C"))) PPC_WEAK_FUNC(sub_8320413C);
PPC_FUNC_IMPL(__imp__sub_8320413C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204140"))) PPC_WEAK_FUNC(sub_83204140);
PPC_FUNC_IMPL(__imp__sub_83204140) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25656
	ctx.r3.s64 = ctx.r11.s64 + -25656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320414C"))) PPC_WEAK_FUNC(sub_8320414C);
PPC_FUNC_IMPL(__imp__sub_8320414C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204150"))) PPC_WEAK_FUNC(sub_83204150);
PPC_FUNC_IMPL(__imp__sub_83204150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27464, ctx.r11.u16);
	// ble cr6,0x83204170
	if (!cr6.gt) goto loc_83204170;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27464, ctx.r11.u16);
loc_83204170:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25648
	ctx.r3.s64 = ctx.r11.s64 + -25648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320417C"))) PPC_WEAK_FUNC(sub_8320417C);
PPC_FUNC_IMPL(__imp__sub_8320417C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83204180"))) PPC_WEAK_FUNC(sub_83204180);
PPC_FUNC_IMPL(__imp__sub_83204180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-27472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -27472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-27456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27456, ctx.r11.u16);
	// ble cr6,0x832041a0
	if (!cr6.gt) goto loc_832041A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-27456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -27456, ctx.r11.u16);
loc_832041A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-25640
	ctx.r3.s64 = ctx.r11.s64 + -25640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

