#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8322C4E0"))) PPC_WEAK_FUNC(sub_8322C4E0);
PPC_FUNC_IMPL(__imp__sub_8322C4E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7392, ctx.r11.u16);
	// ble cr6,0x8322c500
	if (!cr6.gt) goto loc_8322C500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7392, ctx.r11.u16);
loc_8322C500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-896
	ctx.r3.s64 = ctx.r11.s64 + -896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C50C"))) PPC_WEAK_FUNC(sub_8322C50C);
PPC_FUNC_IMPL(__imp__sub_8322C50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C510"))) PPC_WEAK_FUNC(sub_8322C510);
PPC_FUNC_IMPL(__imp__sub_8322C510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7400, ctx.r11.u16);
	// ble cr6,0x8322c530
	if (!cr6.gt) goto loc_8322C530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7400, ctx.r11.u16);
loc_8322C530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-888
	ctx.r3.s64 = ctx.r11.s64 + -888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C53C"))) PPC_WEAK_FUNC(sub_8322C53C);
PPC_FUNC_IMPL(__imp__sub_8322C53C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C540"))) PPC_WEAK_FUNC(sub_8322C540);
PPC_FUNC_IMPL(__imp__sub_8322C540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7408, ctx.r11.u16);
	// ble cr6,0x8322c560
	if (!cr6.gt) goto loc_8322C560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7408, ctx.r11.u16);
loc_8322C560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-880
	ctx.r3.s64 = ctx.r11.s64 + -880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C56C"))) PPC_WEAK_FUNC(sub_8322C56C);
PPC_FUNC_IMPL(__imp__sub_8322C56C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C570"))) PPC_WEAK_FUNC(sub_8322C570);
PPC_FUNC_IMPL(__imp__sub_8322C570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7416, ctx.r11.u16);
	// ble cr6,0x8322c590
	if (!cr6.gt) goto loc_8322C590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7416, ctx.r11.u16);
loc_8322C590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-872
	ctx.r3.s64 = ctx.r11.s64 + -872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C59C"))) PPC_WEAK_FUNC(sub_8322C59C);
PPC_FUNC_IMPL(__imp__sub_8322C59C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C5A0"))) PPC_WEAK_FUNC(sub_8322C5A0);
PPC_FUNC_IMPL(__imp__sub_8322C5A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7424, ctx.r11.u16);
	// ble cr6,0x8322c5c0
	if (!cr6.gt) goto loc_8322C5C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7424, ctx.r11.u16);
loc_8322C5C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-864
	ctx.r3.s64 = ctx.r11.s64 + -864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C5CC"))) PPC_WEAK_FUNC(sub_8322C5CC);
PPC_FUNC_IMPL(__imp__sub_8322C5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C5D0"))) PPC_WEAK_FUNC(sub_8322C5D0);
PPC_FUNC_IMPL(__imp__sub_8322C5D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7432, ctx.r11.u16);
	// ble cr6,0x8322c5f0
	if (!cr6.gt) goto loc_8322C5F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7432, ctx.r11.u16);
loc_8322C5F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-856
	ctx.r3.s64 = ctx.r11.s64 + -856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C5FC"))) PPC_WEAK_FUNC(sub_8322C5FC);
PPC_FUNC_IMPL(__imp__sub_8322C5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C600"))) PPC_WEAK_FUNC(sub_8322C600);
PPC_FUNC_IMPL(__imp__sub_8322C600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7440, ctx.r11.u16);
	// ble cr6,0x8322c620
	if (!cr6.gt) goto loc_8322C620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7440, ctx.r11.u16);
loc_8322C620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-848
	ctx.r3.s64 = ctx.r11.s64 + -848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C62C"))) PPC_WEAK_FUNC(sub_8322C62C);
PPC_FUNC_IMPL(__imp__sub_8322C62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C630"))) PPC_WEAK_FUNC(sub_8322C630);
PPC_FUNC_IMPL(__imp__sub_8322C630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,7360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,7448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7448, ctx.r11.u16);
	// ble cr6,0x8322c650
	if (!cr6.gt) goto loc_8322C650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,7448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 7448, ctx.r11.u16);
loc_8322C650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-840
	ctx.r3.s64 = ctx.r11.s64 + -840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C65C"))) PPC_WEAK_FUNC(sub_8322C65C);
PPC_FUNC_IMPL(__imp__sub_8322C65C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C660"))) PPC_WEAK_FUNC(sub_8322C660);
PPC_FUNC_IMPL(__imp__sub_8322C660) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-832
	ctx.r3.s64 = ctx.r11.s64 + -832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C66C"))) PPC_WEAK_FUNC(sub_8322C66C);
PPC_FUNC_IMPL(__imp__sub_8322C66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C670"))) PPC_WEAK_FUNC(sub_8322C670);
PPC_FUNC_IMPL(__imp__sub_8322C670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,7460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7460);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18576, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C68C"))) PPC_WEAK_FUNC(sub_8322C68C);
PPC_FUNC_IMPL(__imp__sub_8322C68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C690"))) PPC_WEAK_FUNC(sub_8322C690);
PPC_FUNC_IMPL(__imp__sub_8322C690) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18580
	ctx.r7.s64 = ctx.r8.s64 + 18580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18580(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C6B8"))) PPC_WEAK_FUNC(sub_8322C6B8);
PPC_FUNC_IMPL(__imp__sub_8322C6B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-824
	ctx.r3.s64 = ctx.r11.s64 + -824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C6C4"))) PPC_WEAK_FUNC(sub_8322C6C4);
PPC_FUNC_IMPL(__imp__sub_8322C6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C6C8"))) PPC_WEAK_FUNC(sub_8322C6C8);
PPC_FUNC_IMPL(__imp__sub_8322C6C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8544, ctx.r11.u16);
	// ble cr6,0x8322c6e8
	if (!cr6.gt) goto loc_8322C6E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8544, ctx.r11.u16);
loc_8322C6E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-816
	ctx.r3.s64 = ctx.r11.s64 + -816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C6F4"))) PPC_WEAK_FUNC(sub_8322C6F4);
PPC_FUNC_IMPL(__imp__sub_8322C6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C6F8"))) PPC_WEAK_FUNC(sub_8322C6F8);
PPC_FUNC_IMPL(__imp__sub_8322C6F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8552, ctx.r11.u16);
	// ble cr6,0x8322c718
	if (!cr6.gt) goto loc_8322C718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8552, ctx.r11.u16);
loc_8322C718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-808
	ctx.r3.s64 = ctx.r11.s64 + -808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C724"))) PPC_WEAK_FUNC(sub_8322C724);
PPC_FUNC_IMPL(__imp__sub_8322C724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C728"))) PPC_WEAK_FUNC(sub_8322C728);
PPC_FUNC_IMPL(__imp__sub_8322C728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8560, ctx.r11.u16);
	// ble cr6,0x8322c748
	if (!cr6.gt) goto loc_8322C748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8560, ctx.r11.u16);
loc_8322C748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-800
	ctx.r3.s64 = ctx.r11.s64 + -800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C754"))) PPC_WEAK_FUNC(sub_8322C754);
PPC_FUNC_IMPL(__imp__sub_8322C754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C758"))) PPC_WEAK_FUNC(sub_8322C758);
PPC_FUNC_IMPL(__imp__sub_8322C758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8568, ctx.r11.u16);
	// ble cr6,0x8322c778
	if (!cr6.gt) goto loc_8322C778;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8568, ctx.r11.u16);
loc_8322C778:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-792
	ctx.r3.s64 = ctx.r11.s64 + -792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C784"))) PPC_WEAK_FUNC(sub_8322C784);
PPC_FUNC_IMPL(__imp__sub_8322C784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C788"))) PPC_WEAK_FUNC(sub_8322C788);
PPC_FUNC_IMPL(__imp__sub_8322C788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8576, ctx.r11.u16);
	// ble cr6,0x8322c7a8
	if (!cr6.gt) goto loc_8322C7A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8576, ctx.r11.u16);
loc_8322C7A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-784
	ctx.r3.s64 = ctx.r11.s64 + -784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C7B4"))) PPC_WEAK_FUNC(sub_8322C7B4);
PPC_FUNC_IMPL(__imp__sub_8322C7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C7B8"))) PPC_WEAK_FUNC(sub_8322C7B8);
PPC_FUNC_IMPL(__imp__sub_8322C7B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8584, ctx.r11.u16);
	// ble cr6,0x8322c7d8
	if (!cr6.gt) goto loc_8322C7D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8584, ctx.r11.u16);
loc_8322C7D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-776
	ctx.r3.s64 = ctx.r11.s64 + -776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C7E4"))) PPC_WEAK_FUNC(sub_8322C7E4);
PPC_FUNC_IMPL(__imp__sub_8322C7E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C7E8"))) PPC_WEAK_FUNC(sub_8322C7E8);
PPC_FUNC_IMPL(__imp__sub_8322C7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8592, ctx.r11.u16);
	// ble cr6,0x8322c808
	if (!cr6.gt) goto loc_8322C808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8592, ctx.r11.u16);
loc_8322C808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-768
	ctx.r3.s64 = ctx.r11.s64 + -768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C814"))) PPC_WEAK_FUNC(sub_8322C814);
PPC_FUNC_IMPL(__imp__sub_8322C814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C818"))) PPC_WEAK_FUNC(sub_8322C818);
PPC_FUNC_IMPL(__imp__sub_8322C818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8600, ctx.r11.u16);
	// ble cr6,0x8322c838
	if (!cr6.gt) goto loc_8322C838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8600, ctx.r11.u16);
loc_8322C838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-760
	ctx.r3.s64 = ctx.r11.s64 + -760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C844"))) PPC_WEAK_FUNC(sub_8322C844);
PPC_FUNC_IMPL(__imp__sub_8322C844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C848"))) PPC_WEAK_FUNC(sub_8322C848);
PPC_FUNC_IMPL(__imp__sub_8322C848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8608, ctx.r11.u16);
	// ble cr6,0x8322c868
	if (!cr6.gt) goto loc_8322C868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8608, ctx.r11.u16);
loc_8322C868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-752
	ctx.r3.s64 = ctx.r11.s64 + -752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C874"))) PPC_WEAK_FUNC(sub_8322C874);
PPC_FUNC_IMPL(__imp__sub_8322C874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C878"))) PPC_WEAK_FUNC(sub_8322C878);
PPC_FUNC_IMPL(__imp__sub_8322C878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8616, ctx.r11.u16);
	// ble cr6,0x8322c898
	if (!cr6.gt) goto loc_8322C898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8616, ctx.r11.u16);
loc_8322C898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-744
	ctx.r3.s64 = ctx.r11.s64 + -744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C8A4"))) PPC_WEAK_FUNC(sub_8322C8A4);
PPC_FUNC_IMPL(__imp__sub_8322C8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C8A8"))) PPC_WEAK_FUNC(sub_8322C8A8);
PPC_FUNC_IMPL(__imp__sub_8322C8A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8624, ctx.r11.u16);
	// ble cr6,0x8322c8c8
	if (!cr6.gt) goto loc_8322C8C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8624, ctx.r11.u16);
loc_8322C8C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-736
	ctx.r3.s64 = ctx.r11.s64 + -736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C8D4"))) PPC_WEAK_FUNC(sub_8322C8D4);
PPC_FUNC_IMPL(__imp__sub_8322C8D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C8D8"))) PPC_WEAK_FUNC(sub_8322C8D8);
PPC_FUNC_IMPL(__imp__sub_8322C8D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-728
	ctx.r3.s64 = ctx.r11.s64 + -728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C8E4"))) PPC_WEAK_FUNC(sub_8322C8E4);
PPC_FUNC_IMPL(__imp__sub_8322C8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C8E8"))) PPC_WEAK_FUNC(sub_8322C8E8);
PPC_FUNC_IMPL(__imp__sub_8322C8E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,8636(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8636);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18584, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322C904"))) PPC_WEAK_FUNC(sub_8322C904);
PPC_FUNC_IMPL(__imp__sub_8322C904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C908"))) PPC_WEAK_FUNC(sub_8322C908);
PPC_FUNC_IMPL(__imp__sub_8322C908) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-720
	ctx.r3.s64 = ctx.r11.s64 + -720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C914"))) PPC_WEAK_FUNC(sub_8322C914);
PPC_FUNC_IMPL(__imp__sub_8322C914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C918"))) PPC_WEAK_FUNC(sub_8322C918);
PPC_FUNC_IMPL(__imp__sub_8322C918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8680, ctx.r11.u16);
	// ble cr6,0x8322c938
	if (!cr6.gt) goto loc_8322C938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8680, ctx.r11.u16);
loc_8322C938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-712
	ctx.r3.s64 = ctx.r11.s64 + -712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C944"))) PPC_WEAK_FUNC(sub_8322C944);
PPC_FUNC_IMPL(__imp__sub_8322C944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C948"))) PPC_WEAK_FUNC(sub_8322C948);
PPC_FUNC_IMPL(__imp__sub_8322C948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8688, ctx.r11.u16);
	// ble cr6,0x8322c968
	if (!cr6.gt) goto loc_8322C968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8688, ctx.r11.u16);
loc_8322C968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-704
	ctx.r3.s64 = ctx.r11.s64 + -704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C974"))) PPC_WEAK_FUNC(sub_8322C974);
PPC_FUNC_IMPL(__imp__sub_8322C974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C978"))) PPC_WEAK_FUNC(sub_8322C978);
PPC_FUNC_IMPL(__imp__sub_8322C978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8696, ctx.r11.u16);
	// ble cr6,0x8322c998
	if (!cr6.gt) goto loc_8322C998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8696, ctx.r11.u16);
loc_8322C998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-696
	ctx.r3.s64 = ctx.r11.s64 + -696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C9A4"))) PPC_WEAK_FUNC(sub_8322C9A4);
PPC_FUNC_IMPL(__imp__sub_8322C9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C9A8"))) PPC_WEAK_FUNC(sub_8322C9A8);
PPC_FUNC_IMPL(__imp__sub_8322C9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8704, ctx.r11.u16);
	// ble cr6,0x8322c9c8
	if (!cr6.gt) goto loc_8322C9C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8704, ctx.r11.u16);
loc_8322C9C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-688
	ctx.r3.s64 = ctx.r11.s64 + -688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322C9D4"))) PPC_WEAK_FUNC(sub_8322C9D4);
PPC_FUNC_IMPL(__imp__sub_8322C9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322C9D8"))) PPC_WEAK_FUNC(sub_8322C9D8);
PPC_FUNC_IMPL(__imp__sub_8322C9D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8712, ctx.r11.u16);
	// ble cr6,0x8322c9f8
	if (!cr6.gt) goto loc_8322C9F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8712, ctx.r11.u16);
loc_8322C9F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-680
	ctx.r3.s64 = ctx.r11.s64 + -680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CA04"))) PPC_WEAK_FUNC(sub_8322CA04);
PPC_FUNC_IMPL(__imp__sub_8322CA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CA08"))) PPC_WEAK_FUNC(sub_8322CA08);
PPC_FUNC_IMPL(__imp__sub_8322CA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8720, ctx.r11.u16);
	// ble cr6,0x8322ca28
	if (!cr6.gt) goto loc_8322CA28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8720, ctx.r11.u16);
loc_8322CA28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-672
	ctx.r3.s64 = ctx.r11.s64 + -672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CA34"))) PPC_WEAK_FUNC(sub_8322CA34);
PPC_FUNC_IMPL(__imp__sub_8322CA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CA38"))) PPC_WEAK_FUNC(sub_8322CA38);
PPC_FUNC_IMPL(__imp__sub_8322CA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8728, ctx.r11.u16);
	// ble cr6,0x8322ca58
	if (!cr6.gt) goto loc_8322CA58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8728, ctx.r11.u16);
loc_8322CA58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-664
	ctx.r3.s64 = ctx.r11.s64 + -664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CA64"))) PPC_WEAK_FUNC(sub_8322CA64);
PPC_FUNC_IMPL(__imp__sub_8322CA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CA68"))) PPC_WEAK_FUNC(sub_8322CA68);
PPC_FUNC_IMPL(__imp__sub_8322CA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8736, ctx.r11.u16);
	// ble cr6,0x8322ca88
	if (!cr6.gt) goto loc_8322CA88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8736, ctx.r11.u16);
loc_8322CA88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-656
	ctx.r3.s64 = ctx.r11.s64 + -656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CA94"))) PPC_WEAK_FUNC(sub_8322CA94);
PPC_FUNC_IMPL(__imp__sub_8322CA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CA98"))) PPC_WEAK_FUNC(sub_8322CA98);
PPC_FUNC_IMPL(__imp__sub_8322CA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8744, ctx.r11.u16);
	// ble cr6,0x8322cab8
	if (!cr6.gt) goto loc_8322CAB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8744, ctx.r11.u16);
loc_8322CAB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-648
	ctx.r3.s64 = ctx.r11.s64 + -648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CAC4"))) PPC_WEAK_FUNC(sub_8322CAC4);
PPC_FUNC_IMPL(__imp__sub_8322CAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CAC8"))) PPC_WEAK_FUNC(sub_8322CAC8);
PPC_FUNC_IMPL(__imp__sub_8322CAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8752, ctx.r11.u16);
	// ble cr6,0x8322cae8
	if (!cr6.gt) goto loc_8322CAE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8752, ctx.r11.u16);
loc_8322CAE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-640
	ctx.r3.s64 = ctx.r11.s64 + -640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CAF4"))) PPC_WEAK_FUNC(sub_8322CAF4);
PPC_FUNC_IMPL(__imp__sub_8322CAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CAF8"))) PPC_WEAK_FUNC(sub_8322CAF8);
PPC_FUNC_IMPL(__imp__sub_8322CAF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8672(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8672);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8760, ctx.r11.u16);
	// ble cr6,0x8322cb18
	if (!cr6.gt) goto loc_8322CB18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8760, ctx.r11.u16);
loc_8322CB18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-632
	ctx.r3.s64 = ctx.r11.s64 + -632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CB24"))) PPC_WEAK_FUNC(sub_8322CB24);
PPC_FUNC_IMPL(__imp__sub_8322CB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CB28"))) PPC_WEAK_FUNC(sub_8322CB28);
PPC_FUNC_IMPL(__imp__sub_8322CB28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-624
	ctx.r3.s64 = ctx.r11.s64 + -624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CB34"))) PPC_WEAK_FUNC(sub_8322CB34);
PPC_FUNC_IMPL(__imp__sub_8322CB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CB38"))) PPC_WEAK_FUNC(sub_8322CB38);
PPC_FUNC_IMPL(__imp__sub_8322CB38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,8772(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8772);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18760, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322CB54"))) PPC_WEAK_FUNC(sub_8322CB54);
PPC_FUNC_IMPL(__imp__sub_8322CB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CB58"))) PPC_WEAK_FUNC(sub_8322CB58);
PPC_FUNC_IMPL(__imp__sub_8322CB58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18744
	ctx.r7.s64 = ctx.r8.s64 + 18744;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18744(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18744);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18744(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18744, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322CB80"))) PPC_WEAK_FUNC(sub_8322CB80);
PPC_FUNC_IMPL(__imp__sub_8322CB80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18764
	ctx.r3.s64 = ctx.r11.s64 + 18764;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CB94"))) PPC_WEAK_FUNC(sub_8322CB94);
PPC_FUNC_IMPL(__imp__sub_8322CB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CB98"))) PPC_WEAK_FUNC(sub_8322CB98);
PPC_FUNC_IMPL(__imp__sub_8322CB98) {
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
	// addi r31,r11,18748
	ctx.r31.s64 = ctx.r11.s64 + 18748;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322CBC0;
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

__attribute__((alias("__imp__sub_8322CBDC"))) PPC_WEAK_FUNC(sub_8322CBDC);
PPC_FUNC_IMPL(__imp__sub_8322CBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CBE0"))) PPC_WEAK_FUNC(sub_8322CBE0);
PPC_FUNC_IMPL(__imp__sub_8322CBE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18772
	ctx.r7.s64 = ctx.r8.s64 + 18772;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18772(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18772);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18772(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18772, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322CC08"))) PPC_WEAK_FUNC(sub_8322CC08);
PPC_FUNC_IMPL(__imp__sub_8322CC08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-616
	ctx.r3.s64 = ctx.r11.s64 + -616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CC14"))) PPC_WEAK_FUNC(sub_8322CC14);
PPC_FUNC_IMPL(__imp__sub_8322CC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CC18"))) PPC_WEAK_FUNC(sub_8322CC18);
PPC_FUNC_IMPL(__imp__sub_8322CC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8820, ctx.r11.u16);
	// ble cr6,0x8322cc38
	if (!cr6.gt) goto loc_8322CC38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8820, ctx.r11.u16);
loc_8322CC38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-608
	ctx.r3.s64 = ctx.r11.s64 + -608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CC44"))) PPC_WEAK_FUNC(sub_8322CC44);
PPC_FUNC_IMPL(__imp__sub_8322CC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CC48"))) PPC_WEAK_FUNC(sub_8322CC48);
PPC_FUNC_IMPL(__imp__sub_8322CC48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8828, ctx.r11.u16);
	// ble cr6,0x8322cc68
	if (!cr6.gt) goto loc_8322CC68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8828, ctx.r11.u16);
loc_8322CC68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-600
	ctx.r3.s64 = ctx.r11.s64 + -600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CC74"))) PPC_WEAK_FUNC(sub_8322CC74);
PPC_FUNC_IMPL(__imp__sub_8322CC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CC78"))) PPC_WEAK_FUNC(sub_8322CC78);
PPC_FUNC_IMPL(__imp__sub_8322CC78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8836, ctx.r11.u16);
	// ble cr6,0x8322cc98
	if (!cr6.gt) goto loc_8322CC98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8836, ctx.r11.u16);
loc_8322CC98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-592
	ctx.r3.s64 = ctx.r11.s64 + -592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CCA4"))) PPC_WEAK_FUNC(sub_8322CCA4);
PPC_FUNC_IMPL(__imp__sub_8322CCA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CCA8"))) PPC_WEAK_FUNC(sub_8322CCA8);
PPC_FUNC_IMPL(__imp__sub_8322CCA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8844, ctx.r11.u16);
	// ble cr6,0x8322ccc8
	if (!cr6.gt) goto loc_8322CCC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8844, ctx.r11.u16);
loc_8322CCC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-584
	ctx.r3.s64 = ctx.r11.s64 + -584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CCD4"))) PPC_WEAK_FUNC(sub_8322CCD4);
PPC_FUNC_IMPL(__imp__sub_8322CCD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CCD8"))) PPC_WEAK_FUNC(sub_8322CCD8);
PPC_FUNC_IMPL(__imp__sub_8322CCD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8852, ctx.r11.u16);
	// ble cr6,0x8322ccf8
	if (!cr6.gt) goto loc_8322CCF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8852, ctx.r11.u16);
loc_8322CCF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-576
	ctx.r3.s64 = ctx.r11.s64 + -576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CD04"))) PPC_WEAK_FUNC(sub_8322CD04);
PPC_FUNC_IMPL(__imp__sub_8322CD04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CD08"))) PPC_WEAK_FUNC(sub_8322CD08);
PPC_FUNC_IMPL(__imp__sub_8322CD08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8860, ctx.r11.u16);
	// ble cr6,0x8322cd28
	if (!cr6.gt) goto loc_8322CD28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8860(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8860, ctx.r11.u16);
loc_8322CD28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-568
	ctx.r3.s64 = ctx.r11.s64 + -568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CD34"))) PPC_WEAK_FUNC(sub_8322CD34);
PPC_FUNC_IMPL(__imp__sub_8322CD34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CD38"))) PPC_WEAK_FUNC(sub_8322CD38);
PPC_FUNC_IMPL(__imp__sub_8322CD38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8868, ctx.r11.u16);
	// ble cr6,0x8322cd58
	if (!cr6.gt) goto loc_8322CD58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8868, ctx.r11.u16);
loc_8322CD58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-560
	ctx.r3.s64 = ctx.r11.s64 + -560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CD64"))) PPC_WEAK_FUNC(sub_8322CD64);
PPC_FUNC_IMPL(__imp__sub_8322CD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CD68"))) PPC_WEAK_FUNC(sub_8322CD68);
PPC_FUNC_IMPL(__imp__sub_8322CD68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8876, ctx.r11.u16);
	// ble cr6,0x8322cd88
	if (!cr6.gt) goto loc_8322CD88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8876(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8876, ctx.r11.u16);
loc_8322CD88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-552
	ctx.r3.s64 = ctx.r11.s64 + -552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CD94"))) PPC_WEAK_FUNC(sub_8322CD94);
PPC_FUNC_IMPL(__imp__sub_8322CD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CD98"))) PPC_WEAK_FUNC(sub_8322CD98);
PPC_FUNC_IMPL(__imp__sub_8322CD98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8884, ctx.r11.u16);
	// ble cr6,0x8322cdb8
	if (!cr6.gt) goto loc_8322CDB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8884(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8884, ctx.r11.u16);
loc_8322CDB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-544
	ctx.r3.s64 = ctx.r11.s64 + -544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CDC4"))) PPC_WEAK_FUNC(sub_8322CDC4);
PPC_FUNC_IMPL(__imp__sub_8322CDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CDC8"))) PPC_WEAK_FUNC(sub_8322CDC8);
PPC_FUNC_IMPL(__imp__sub_8322CDC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8892, ctx.r11.u16);
	// ble cr6,0x8322cde8
	if (!cr6.gt) goto loc_8322CDE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8892(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8892, ctx.r11.u16);
loc_8322CDE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-536
	ctx.r3.s64 = ctx.r11.s64 + -536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CDF4"))) PPC_WEAK_FUNC(sub_8322CDF4);
PPC_FUNC_IMPL(__imp__sub_8322CDF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CDF8"))) PPC_WEAK_FUNC(sub_8322CDF8);
PPC_FUNC_IMPL(__imp__sub_8322CDF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8812);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8900, ctx.r11.u16);
	// ble cr6,0x8322ce18
	if (!cr6.gt) goto loc_8322CE18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8900, ctx.r11.u16);
loc_8322CE18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-528
	ctx.r3.s64 = ctx.r11.s64 + -528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CE24"))) PPC_WEAK_FUNC(sub_8322CE24);
PPC_FUNC_IMPL(__imp__sub_8322CE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CE28"))) PPC_WEAK_FUNC(sub_8322CE28);
PPC_FUNC_IMPL(__imp__sub_8322CE28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-520
	ctx.r3.s64 = ctx.r11.s64 + -520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CE34"))) PPC_WEAK_FUNC(sub_8322CE34);
PPC_FUNC_IMPL(__imp__sub_8322CE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CE38"))) PPC_WEAK_FUNC(sub_8322CE38);
PPC_FUNC_IMPL(__imp__sub_8322CE38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,8912(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8912);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18788, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322CE54"))) PPC_WEAK_FUNC(sub_8322CE54);
PPC_FUNC_IMPL(__imp__sub_8322CE54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CE58"))) PPC_WEAK_FUNC(sub_8322CE58);
PPC_FUNC_IMPL(__imp__sub_8322CE58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18792
	ctx.r3.s64 = ctx.r11.s64 + 18792;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CE6C"))) PPC_WEAK_FUNC(sub_8322CE6C);
PPC_FUNC_IMPL(__imp__sub_8322CE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CE70"))) PPC_WEAK_FUNC(sub_8322CE70);
PPC_FUNC_IMPL(__imp__sub_8322CE70) {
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
	// addi r31,r11,18776
	ctx.r31.s64 = ctx.r11.s64 + 18776;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322CE98;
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

__attribute__((alias("__imp__sub_8322CEB4"))) PPC_WEAK_FUNC(sub_8322CEB4);
PPC_FUNC_IMPL(__imp__sub_8322CEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CEB8"))) PPC_WEAK_FUNC(sub_8322CEB8);
PPC_FUNC_IMPL(__imp__sub_8322CEB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-512
	ctx.r3.s64 = ctx.r11.s64 + -512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CEC4"))) PPC_WEAK_FUNC(sub_8322CEC4);
PPC_FUNC_IMPL(__imp__sub_8322CEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CEC8"))) PPC_WEAK_FUNC(sub_8322CEC8);
PPC_FUNC_IMPL(__imp__sub_8322CEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8956, ctx.r11.u16);
	// ble cr6,0x8322cee8
	if (!cr6.gt) goto loc_8322CEE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8956, ctx.r11.u16);
loc_8322CEE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-504
	ctx.r3.s64 = ctx.r11.s64 + -504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CEF4"))) PPC_WEAK_FUNC(sub_8322CEF4);
PPC_FUNC_IMPL(__imp__sub_8322CEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CEF8"))) PPC_WEAK_FUNC(sub_8322CEF8);
PPC_FUNC_IMPL(__imp__sub_8322CEF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8964, ctx.r11.u16);
	// ble cr6,0x8322cf18
	if (!cr6.gt) goto loc_8322CF18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8964, ctx.r11.u16);
loc_8322CF18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-496
	ctx.r3.s64 = ctx.r11.s64 + -496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CF24"))) PPC_WEAK_FUNC(sub_8322CF24);
PPC_FUNC_IMPL(__imp__sub_8322CF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CF28"))) PPC_WEAK_FUNC(sub_8322CF28);
PPC_FUNC_IMPL(__imp__sub_8322CF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8972, ctx.r11.u16);
	// ble cr6,0x8322cf48
	if (!cr6.gt) goto loc_8322CF48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8972, ctx.r11.u16);
loc_8322CF48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-488
	ctx.r3.s64 = ctx.r11.s64 + -488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CF54"))) PPC_WEAK_FUNC(sub_8322CF54);
PPC_FUNC_IMPL(__imp__sub_8322CF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CF58"))) PPC_WEAK_FUNC(sub_8322CF58);
PPC_FUNC_IMPL(__imp__sub_8322CF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8980, ctx.r11.u16);
	// ble cr6,0x8322cf78
	if (!cr6.gt) goto loc_8322CF78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8980, ctx.r11.u16);
loc_8322CF78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-480
	ctx.r3.s64 = ctx.r11.s64 + -480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CF84"))) PPC_WEAK_FUNC(sub_8322CF84);
PPC_FUNC_IMPL(__imp__sub_8322CF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CF88"))) PPC_WEAK_FUNC(sub_8322CF88);
PPC_FUNC_IMPL(__imp__sub_8322CF88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8988, ctx.r11.u16);
	// ble cr6,0x8322cfa8
	if (!cr6.gt) goto loc_8322CFA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8988, ctx.r11.u16);
loc_8322CFA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-472
	ctx.r3.s64 = ctx.r11.s64 + -472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CFB4"))) PPC_WEAK_FUNC(sub_8322CFB4);
PPC_FUNC_IMPL(__imp__sub_8322CFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CFB8"))) PPC_WEAK_FUNC(sub_8322CFB8);
PPC_FUNC_IMPL(__imp__sub_8322CFB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8996, ctx.r11.u16);
	// ble cr6,0x8322cfd8
	if (!cr6.gt) goto loc_8322CFD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8996, ctx.r11.u16);
loc_8322CFD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-464
	ctx.r3.s64 = ctx.r11.s64 + -464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322CFE4"))) PPC_WEAK_FUNC(sub_8322CFE4);
PPC_FUNC_IMPL(__imp__sub_8322CFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322CFE8"))) PPC_WEAK_FUNC(sub_8322CFE8);
PPC_FUNC_IMPL(__imp__sub_8322CFE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9004, ctx.r11.u16);
	// ble cr6,0x8322d008
	if (!cr6.gt) goto loc_8322D008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9004, ctx.r11.u16);
loc_8322D008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-456
	ctx.r3.s64 = ctx.r11.s64 + -456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D014"))) PPC_WEAK_FUNC(sub_8322D014);
PPC_FUNC_IMPL(__imp__sub_8322D014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D018"))) PPC_WEAK_FUNC(sub_8322D018);
PPC_FUNC_IMPL(__imp__sub_8322D018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9012, ctx.r11.u16);
	// ble cr6,0x8322d038
	if (!cr6.gt) goto loc_8322D038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9012, ctx.r11.u16);
loc_8322D038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-448
	ctx.r3.s64 = ctx.r11.s64 + -448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D044"))) PPC_WEAK_FUNC(sub_8322D044);
PPC_FUNC_IMPL(__imp__sub_8322D044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D048"))) PPC_WEAK_FUNC(sub_8322D048);
PPC_FUNC_IMPL(__imp__sub_8322D048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9020, ctx.r11.u16);
	// ble cr6,0x8322d068
	if (!cr6.gt) goto loc_8322D068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9020, ctx.r11.u16);
loc_8322D068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-440
	ctx.r3.s64 = ctx.r11.s64 + -440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D074"))) PPC_WEAK_FUNC(sub_8322D074);
PPC_FUNC_IMPL(__imp__sub_8322D074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D078"))) PPC_WEAK_FUNC(sub_8322D078);
PPC_FUNC_IMPL(__imp__sub_8322D078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9028(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9028, ctx.r11.u16);
	// ble cr6,0x8322d098
	if (!cr6.gt) goto loc_8322D098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9028(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9028, ctx.r11.u16);
loc_8322D098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-432
	ctx.r3.s64 = ctx.r11.s64 + -432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D0A4"))) PPC_WEAK_FUNC(sub_8322D0A4);
PPC_FUNC_IMPL(__imp__sub_8322D0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D0A8"))) PPC_WEAK_FUNC(sub_8322D0A8);
PPC_FUNC_IMPL(__imp__sub_8322D0A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,8948(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8948);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9036, ctx.r11.u16);
	// ble cr6,0x8322d0c8
	if (!cr6.gt) goto loc_8322D0C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9036, ctx.r11.u16);
loc_8322D0C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-424
	ctx.r3.s64 = ctx.r11.s64 + -424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D0D4"))) PPC_WEAK_FUNC(sub_8322D0D4);
PPC_FUNC_IMPL(__imp__sub_8322D0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D0D8"))) PPC_WEAK_FUNC(sub_8322D0D8);
PPC_FUNC_IMPL(__imp__sub_8322D0D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-416
	ctx.r3.s64 = ctx.r11.s64 + -416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D0E4"))) PPC_WEAK_FUNC(sub_8322D0E4);
PPC_FUNC_IMPL(__imp__sub_8322D0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D0E8"))) PPC_WEAK_FUNC(sub_8322D0E8);
PPC_FUNC_IMPL(__imp__sub_8322D0E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,9048(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9048);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18816, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322D104"))) PPC_WEAK_FUNC(sub_8322D104);
PPC_FUNC_IMPL(__imp__sub_8322D104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D108"))) PPC_WEAK_FUNC(sub_8322D108);
PPC_FUNC_IMPL(__imp__sub_8322D108) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18800
	ctx.r7.s64 = ctx.r8.s64 + 18800;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18800(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18800);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18800(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18800, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322D130"))) PPC_WEAK_FUNC(sub_8322D130);
PPC_FUNC_IMPL(__imp__sub_8322D130) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18820
	ctx.r3.s64 = ctx.r11.s64 + 18820;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D144"))) PPC_WEAK_FUNC(sub_8322D144);
PPC_FUNC_IMPL(__imp__sub_8322D144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D148"))) PPC_WEAK_FUNC(sub_8322D148);
PPC_FUNC_IMPL(__imp__sub_8322D148) {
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
	// addi r31,r11,18804
	ctx.r31.s64 = ctx.r11.s64 + 18804;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322D170;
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

__attribute__((alias("__imp__sub_8322D18C"))) PPC_WEAK_FUNC(sub_8322D18C);
PPC_FUNC_IMPL(__imp__sub_8322D18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D190"))) PPC_WEAK_FUNC(sub_8322D190);
PPC_FUNC_IMPL(__imp__sub_8322D190) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18828
	ctx.r7.s64 = ctx.r8.s64 + 18828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322D1B8"))) PPC_WEAK_FUNC(sub_8322D1B8);
PPC_FUNC_IMPL(__imp__sub_8322D1B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-408
	ctx.r3.s64 = ctx.r11.s64 + -408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D1C4"))) PPC_WEAK_FUNC(sub_8322D1C4);
PPC_FUNC_IMPL(__imp__sub_8322D1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D1C8"))) PPC_WEAK_FUNC(sub_8322D1C8);
PPC_FUNC_IMPL(__imp__sub_8322D1C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9092, ctx.r11.u16);
	// ble cr6,0x8322d1e8
	if (!cr6.gt) goto loc_8322D1E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9092, ctx.r11.u16);
loc_8322D1E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-400
	ctx.r3.s64 = ctx.r11.s64 + -400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D1F4"))) PPC_WEAK_FUNC(sub_8322D1F4);
PPC_FUNC_IMPL(__imp__sub_8322D1F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D1F8"))) PPC_WEAK_FUNC(sub_8322D1F8);
PPC_FUNC_IMPL(__imp__sub_8322D1F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9100, ctx.r11.u16);
	// ble cr6,0x8322d218
	if (!cr6.gt) goto loc_8322D218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9100, ctx.r11.u16);
loc_8322D218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-392
	ctx.r3.s64 = ctx.r11.s64 + -392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D224"))) PPC_WEAK_FUNC(sub_8322D224);
PPC_FUNC_IMPL(__imp__sub_8322D224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D228"))) PPC_WEAK_FUNC(sub_8322D228);
PPC_FUNC_IMPL(__imp__sub_8322D228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9108, ctx.r11.u16);
	// ble cr6,0x8322d248
	if (!cr6.gt) goto loc_8322D248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9108, ctx.r11.u16);
loc_8322D248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-384
	ctx.r3.s64 = ctx.r11.s64 + -384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D254"))) PPC_WEAK_FUNC(sub_8322D254);
PPC_FUNC_IMPL(__imp__sub_8322D254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D258"))) PPC_WEAK_FUNC(sub_8322D258);
PPC_FUNC_IMPL(__imp__sub_8322D258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9116, ctx.r11.u16);
	// ble cr6,0x8322d278
	if (!cr6.gt) goto loc_8322D278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9116, ctx.r11.u16);
loc_8322D278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-376
	ctx.r3.s64 = ctx.r11.s64 + -376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D284"))) PPC_WEAK_FUNC(sub_8322D284);
PPC_FUNC_IMPL(__imp__sub_8322D284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D288"))) PPC_WEAK_FUNC(sub_8322D288);
PPC_FUNC_IMPL(__imp__sub_8322D288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9124, ctx.r11.u16);
	// ble cr6,0x8322d2a8
	if (!cr6.gt) goto loc_8322D2A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9124, ctx.r11.u16);
loc_8322D2A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-368
	ctx.r3.s64 = ctx.r11.s64 + -368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D2B4"))) PPC_WEAK_FUNC(sub_8322D2B4);
PPC_FUNC_IMPL(__imp__sub_8322D2B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D2B8"))) PPC_WEAK_FUNC(sub_8322D2B8);
PPC_FUNC_IMPL(__imp__sub_8322D2B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9132, ctx.r11.u16);
	// ble cr6,0x8322d2d8
	if (!cr6.gt) goto loc_8322D2D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9132, ctx.r11.u16);
loc_8322D2D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-360
	ctx.r3.s64 = ctx.r11.s64 + -360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D2E4"))) PPC_WEAK_FUNC(sub_8322D2E4);
PPC_FUNC_IMPL(__imp__sub_8322D2E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D2E8"))) PPC_WEAK_FUNC(sub_8322D2E8);
PPC_FUNC_IMPL(__imp__sub_8322D2E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9140, ctx.r11.u16);
	// ble cr6,0x8322d308
	if (!cr6.gt) goto loc_8322D308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9140, ctx.r11.u16);
loc_8322D308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-352
	ctx.r3.s64 = ctx.r11.s64 + -352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D314"))) PPC_WEAK_FUNC(sub_8322D314);
PPC_FUNC_IMPL(__imp__sub_8322D314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D318"))) PPC_WEAK_FUNC(sub_8322D318);
PPC_FUNC_IMPL(__imp__sub_8322D318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9148, ctx.r11.u16);
	// ble cr6,0x8322d338
	if (!cr6.gt) goto loc_8322D338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9148, ctx.r11.u16);
loc_8322D338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-344
	ctx.r3.s64 = ctx.r11.s64 + -344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D344"))) PPC_WEAK_FUNC(sub_8322D344);
PPC_FUNC_IMPL(__imp__sub_8322D344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D348"))) PPC_WEAK_FUNC(sub_8322D348);
PPC_FUNC_IMPL(__imp__sub_8322D348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9156, ctx.r11.u16);
	// ble cr6,0x8322d368
	if (!cr6.gt) goto loc_8322D368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9156, ctx.r11.u16);
loc_8322D368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-336
	ctx.r3.s64 = ctx.r11.s64 + -336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D374"))) PPC_WEAK_FUNC(sub_8322D374);
PPC_FUNC_IMPL(__imp__sub_8322D374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D378"))) PPC_WEAK_FUNC(sub_8322D378);
PPC_FUNC_IMPL(__imp__sub_8322D378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9164, ctx.r11.u16);
	// ble cr6,0x8322d398
	if (!cr6.gt) goto loc_8322D398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9164(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9164, ctx.r11.u16);
loc_8322D398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-328
	ctx.r3.s64 = ctx.r11.s64 + -328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D3A4"))) PPC_WEAK_FUNC(sub_8322D3A4);
PPC_FUNC_IMPL(__imp__sub_8322D3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D3A8"))) PPC_WEAK_FUNC(sub_8322D3A8);
PPC_FUNC_IMPL(__imp__sub_8322D3A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9084(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9084);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9172, ctx.r11.u16);
	// ble cr6,0x8322d3c8
	if (!cr6.gt) goto loc_8322D3C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9172, ctx.r11.u16);
loc_8322D3C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-320
	ctx.r3.s64 = ctx.r11.s64 + -320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D3D4"))) PPC_WEAK_FUNC(sub_8322D3D4);
PPC_FUNC_IMPL(__imp__sub_8322D3D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D3D8"))) PPC_WEAK_FUNC(sub_8322D3D8);
PPC_FUNC_IMPL(__imp__sub_8322D3D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-312
	ctx.r3.s64 = ctx.r11.s64 + -312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D3E4"))) PPC_WEAK_FUNC(sub_8322D3E4);
PPC_FUNC_IMPL(__imp__sub_8322D3E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D3E8"))) PPC_WEAK_FUNC(sub_8322D3E8);
PPC_FUNC_IMPL(__imp__sub_8322D3E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,9184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9184);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18844, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322D404"))) PPC_WEAK_FUNC(sub_8322D404);
PPC_FUNC_IMPL(__imp__sub_8322D404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D408"))) PPC_WEAK_FUNC(sub_8322D408);
PPC_FUNC_IMPL(__imp__sub_8322D408) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18848
	ctx.r3.s64 = ctx.r11.s64 + 18848;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D41C"))) PPC_WEAK_FUNC(sub_8322D41C);
PPC_FUNC_IMPL(__imp__sub_8322D41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D420"))) PPC_WEAK_FUNC(sub_8322D420);
PPC_FUNC_IMPL(__imp__sub_8322D420) {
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
	// addi r31,r11,18832
	ctx.r31.s64 = ctx.r11.s64 + 18832;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322D448;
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

__attribute__((alias("__imp__sub_8322D464"))) PPC_WEAK_FUNC(sub_8322D464);
PPC_FUNC_IMPL(__imp__sub_8322D464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D468"))) PPC_WEAK_FUNC(sub_8322D468);
PPC_FUNC_IMPL(__imp__sub_8322D468) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18856
	ctx.r7.s64 = ctx.r8.s64 + 18856;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18856(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18856);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18856(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18856, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322D490"))) PPC_WEAK_FUNC(sub_8322D490);
PPC_FUNC_IMPL(__imp__sub_8322D490) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-304
	ctx.r3.s64 = ctx.r11.s64 + -304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D49C"))) PPC_WEAK_FUNC(sub_8322D49C);
PPC_FUNC_IMPL(__imp__sub_8322D49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D4A0"))) PPC_WEAK_FUNC(sub_8322D4A0);
PPC_FUNC_IMPL(__imp__sub_8322D4A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9228, ctx.r11.u16);
	// ble cr6,0x8322d4c0
	if (!cr6.gt) goto loc_8322D4C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9228, ctx.r11.u16);
loc_8322D4C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-296
	ctx.r3.s64 = ctx.r11.s64 + -296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D4CC"))) PPC_WEAK_FUNC(sub_8322D4CC);
PPC_FUNC_IMPL(__imp__sub_8322D4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D4D0"))) PPC_WEAK_FUNC(sub_8322D4D0);
PPC_FUNC_IMPL(__imp__sub_8322D4D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9236, ctx.r11.u16);
	// ble cr6,0x8322d4f0
	if (!cr6.gt) goto loc_8322D4F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9236, ctx.r11.u16);
loc_8322D4F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-288
	ctx.r3.s64 = ctx.r11.s64 + -288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D4FC"))) PPC_WEAK_FUNC(sub_8322D4FC);
PPC_FUNC_IMPL(__imp__sub_8322D4FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D500"))) PPC_WEAK_FUNC(sub_8322D500);
PPC_FUNC_IMPL(__imp__sub_8322D500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9244, ctx.r11.u16);
	// ble cr6,0x8322d520
	if (!cr6.gt) goto loc_8322D520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9244, ctx.r11.u16);
loc_8322D520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-280
	ctx.r3.s64 = ctx.r11.s64 + -280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D52C"))) PPC_WEAK_FUNC(sub_8322D52C);
PPC_FUNC_IMPL(__imp__sub_8322D52C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D530"))) PPC_WEAK_FUNC(sub_8322D530);
PPC_FUNC_IMPL(__imp__sub_8322D530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9252, ctx.r11.u16);
	// ble cr6,0x8322d550
	if (!cr6.gt) goto loc_8322D550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9252, ctx.r11.u16);
loc_8322D550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-272
	ctx.r3.s64 = ctx.r11.s64 + -272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D55C"))) PPC_WEAK_FUNC(sub_8322D55C);
PPC_FUNC_IMPL(__imp__sub_8322D55C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D560"))) PPC_WEAK_FUNC(sub_8322D560);
PPC_FUNC_IMPL(__imp__sub_8322D560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9260, ctx.r11.u16);
	// ble cr6,0x8322d580
	if (!cr6.gt) goto loc_8322D580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9260, ctx.r11.u16);
loc_8322D580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-264
	ctx.r3.s64 = ctx.r11.s64 + -264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D58C"))) PPC_WEAK_FUNC(sub_8322D58C);
PPC_FUNC_IMPL(__imp__sub_8322D58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D590"))) PPC_WEAK_FUNC(sub_8322D590);
PPC_FUNC_IMPL(__imp__sub_8322D590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9268, ctx.r11.u16);
	// ble cr6,0x8322d5b0
	if (!cr6.gt) goto loc_8322D5B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9268, ctx.r11.u16);
loc_8322D5B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-256
	ctx.r3.s64 = ctx.r11.s64 + -256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D5BC"))) PPC_WEAK_FUNC(sub_8322D5BC);
PPC_FUNC_IMPL(__imp__sub_8322D5BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D5C0"))) PPC_WEAK_FUNC(sub_8322D5C0);
PPC_FUNC_IMPL(__imp__sub_8322D5C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9276, ctx.r11.u16);
	// ble cr6,0x8322d5e0
	if (!cr6.gt) goto loc_8322D5E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9276, ctx.r11.u16);
loc_8322D5E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-248
	ctx.r3.s64 = ctx.r11.s64 + -248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D5EC"))) PPC_WEAK_FUNC(sub_8322D5EC);
PPC_FUNC_IMPL(__imp__sub_8322D5EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D5F0"))) PPC_WEAK_FUNC(sub_8322D5F0);
PPC_FUNC_IMPL(__imp__sub_8322D5F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9284, ctx.r11.u16);
	// ble cr6,0x8322d610
	if (!cr6.gt) goto loc_8322D610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9284, ctx.r11.u16);
loc_8322D610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-240
	ctx.r3.s64 = ctx.r11.s64 + -240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D61C"))) PPC_WEAK_FUNC(sub_8322D61C);
PPC_FUNC_IMPL(__imp__sub_8322D61C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D620"))) PPC_WEAK_FUNC(sub_8322D620);
PPC_FUNC_IMPL(__imp__sub_8322D620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9292, ctx.r11.u16);
	// ble cr6,0x8322d640
	if (!cr6.gt) goto loc_8322D640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9292, ctx.r11.u16);
loc_8322D640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-232
	ctx.r3.s64 = ctx.r11.s64 + -232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D64C"))) PPC_WEAK_FUNC(sub_8322D64C);
PPC_FUNC_IMPL(__imp__sub_8322D64C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D650"))) PPC_WEAK_FUNC(sub_8322D650);
PPC_FUNC_IMPL(__imp__sub_8322D650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9300, ctx.r11.u16);
	// ble cr6,0x8322d670
	if (!cr6.gt) goto loc_8322D670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9300, ctx.r11.u16);
loc_8322D670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-224
	ctx.r3.s64 = ctx.r11.s64 + -224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D67C"))) PPC_WEAK_FUNC(sub_8322D67C);
PPC_FUNC_IMPL(__imp__sub_8322D67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D680"))) PPC_WEAK_FUNC(sub_8322D680);
PPC_FUNC_IMPL(__imp__sub_8322D680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9220);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9308, ctx.r11.u16);
	// ble cr6,0x8322d6a0
	if (!cr6.gt) goto loc_8322D6A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9308(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9308, ctx.r11.u16);
loc_8322D6A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-216
	ctx.r3.s64 = ctx.r11.s64 + -216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D6AC"))) PPC_WEAK_FUNC(sub_8322D6AC);
PPC_FUNC_IMPL(__imp__sub_8322D6AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D6B0"))) PPC_WEAK_FUNC(sub_8322D6B0);
PPC_FUNC_IMPL(__imp__sub_8322D6B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-208
	ctx.r3.s64 = ctx.r11.s64 + -208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D6BC"))) PPC_WEAK_FUNC(sub_8322D6BC);
PPC_FUNC_IMPL(__imp__sub_8322D6BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D6C0"))) PPC_WEAK_FUNC(sub_8322D6C0);
PPC_FUNC_IMPL(__imp__sub_8322D6C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,9320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9320);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18872, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322D6DC"))) PPC_WEAK_FUNC(sub_8322D6DC);
PPC_FUNC_IMPL(__imp__sub_8322D6DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D6E0"))) PPC_WEAK_FUNC(sub_8322D6E0);
PPC_FUNC_IMPL(__imp__sub_8322D6E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18876
	ctx.r3.s64 = ctx.r11.s64 + 18876;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D6F4"))) PPC_WEAK_FUNC(sub_8322D6F4);
PPC_FUNC_IMPL(__imp__sub_8322D6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D6F8"))) PPC_WEAK_FUNC(sub_8322D6F8);
PPC_FUNC_IMPL(__imp__sub_8322D6F8) {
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
	// addi r31,r11,18860
	ctx.r31.s64 = ctx.r11.s64 + 18860;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322D720;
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

__attribute__((alias("__imp__sub_8322D73C"))) PPC_WEAK_FUNC(sub_8322D73C);
PPC_FUNC_IMPL(__imp__sub_8322D73C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D740"))) PPC_WEAK_FUNC(sub_8322D740);
PPC_FUNC_IMPL(__imp__sub_8322D740) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-200
	ctx.r3.s64 = ctx.r11.s64 + -200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D74C"))) PPC_WEAK_FUNC(sub_8322D74C);
PPC_FUNC_IMPL(__imp__sub_8322D74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D750"))) PPC_WEAK_FUNC(sub_8322D750);
PPC_FUNC_IMPL(__imp__sub_8322D750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9364, ctx.r11.u16);
	// ble cr6,0x8322d770
	if (!cr6.gt) goto loc_8322D770;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9364, ctx.r11.u16);
loc_8322D770:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-192
	ctx.r3.s64 = ctx.r11.s64 + -192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D77C"))) PPC_WEAK_FUNC(sub_8322D77C);
PPC_FUNC_IMPL(__imp__sub_8322D77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D780"))) PPC_WEAK_FUNC(sub_8322D780);
PPC_FUNC_IMPL(__imp__sub_8322D780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9372, ctx.r11.u16);
	// ble cr6,0x8322d7a0
	if (!cr6.gt) goto loc_8322D7A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9372, ctx.r11.u16);
loc_8322D7A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-184
	ctx.r3.s64 = ctx.r11.s64 + -184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D7AC"))) PPC_WEAK_FUNC(sub_8322D7AC);
PPC_FUNC_IMPL(__imp__sub_8322D7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D7B0"))) PPC_WEAK_FUNC(sub_8322D7B0);
PPC_FUNC_IMPL(__imp__sub_8322D7B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9380, ctx.r11.u16);
	// ble cr6,0x8322d7d0
	if (!cr6.gt) goto loc_8322D7D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9380, ctx.r11.u16);
loc_8322D7D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-176
	ctx.r3.s64 = ctx.r11.s64 + -176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D7DC"))) PPC_WEAK_FUNC(sub_8322D7DC);
PPC_FUNC_IMPL(__imp__sub_8322D7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D7E0"))) PPC_WEAK_FUNC(sub_8322D7E0);
PPC_FUNC_IMPL(__imp__sub_8322D7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9388, ctx.r11.u16);
	// ble cr6,0x8322d800
	if (!cr6.gt) goto loc_8322D800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9388, ctx.r11.u16);
loc_8322D800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-168
	ctx.r3.s64 = ctx.r11.s64 + -168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D80C"))) PPC_WEAK_FUNC(sub_8322D80C);
PPC_FUNC_IMPL(__imp__sub_8322D80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D810"))) PPC_WEAK_FUNC(sub_8322D810);
PPC_FUNC_IMPL(__imp__sub_8322D810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9396, ctx.r11.u16);
	// ble cr6,0x8322d830
	if (!cr6.gt) goto loc_8322D830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9396, ctx.r11.u16);
loc_8322D830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-160
	ctx.r3.s64 = ctx.r11.s64 + -160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D83C"))) PPC_WEAK_FUNC(sub_8322D83C);
PPC_FUNC_IMPL(__imp__sub_8322D83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D840"))) PPC_WEAK_FUNC(sub_8322D840);
PPC_FUNC_IMPL(__imp__sub_8322D840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9404, ctx.r11.u16);
	// ble cr6,0x8322d860
	if (!cr6.gt) goto loc_8322D860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9404, ctx.r11.u16);
loc_8322D860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-152
	ctx.r3.s64 = ctx.r11.s64 + -152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D86C"))) PPC_WEAK_FUNC(sub_8322D86C);
PPC_FUNC_IMPL(__imp__sub_8322D86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D870"))) PPC_WEAK_FUNC(sub_8322D870);
PPC_FUNC_IMPL(__imp__sub_8322D870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9412, ctx.r11.u16);
	// ble cr6,0x8322d890
	if (!cr6.gt) goto loc_8322D890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9412, ctx.r11.u16);
loc_8322D890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-144
	ctx.r3.s64 = ctx.r11.s64 + -144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D89C"))) PPC_WEAK_FUNC(sub_8322D89C);
PPC_FUNC_IMPL(__imp__sub_8322D89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D8A0"))) PPC_WEAK_FUNC(sub_8322D8A0);
PPC_FUNC_IMPL(__imp__sub_8322D8A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9420, ctx.r11.u16);
	// ble cr6,0x8322d8c0
	if (!cr6.gt) goto loc_8322D8C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9420, ctx.r11.u16);
loc_8322D8C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-136
	ctx.r3.s64 = ctx.r11.s64 + -136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D8CC"))) PPC_WEAK_FUNC(sub_8322D8CC);
PPC_FUNC_IMPL(__imp__sub_8322D8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D8D0"))) PPC_WEAK_FUNC(sub_8322D8D0);
PPC_FUNC_IMPL(__imp__sub_8322D8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9428, ctx.r11.u16);
	// ble cr6,0x8322d8f0
	if (!cr6.gt) goto loc_8322D8F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9428, ctx.r11.u16);
loc_8322D8F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-128
	ctx.r3.s64 = ctx.r11.s64 + -128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D8FC"))) PPC_WEAK_FUNC(sub_8322D8FC);
PPC_FUNC_IMPL(__imp__sub_8322D8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D900"))) PPC_WEAK_FUNC(sub_8322D900);
PPC_FUNC_IMPL(__imp__sub_8322D900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9436(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9436, ctx.r11.u16);
	// ble cr6,0x8322d920
	if (!cr6.gt) goto loc_8322D920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9436(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9436, ctx.r11.u16);
loc_8322D920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-120
	ctx.r3.s64 = ctx.r11.s64 + -120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D92C"))) PPC_WEAK_FUNC(sub_8322D92C);
PPC_FUNC_IMPL(__imp__sub_8322D92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D930"))) PPC_WEAK_FUNC(sub_8322D930);
PPC_FUNC_IMPL(__imp__sub_8322D930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9356);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9444, ctx.r11.u16);
	// ble cr6,0x8322d950
	if (!cr6.gt) goto loc_8322D950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9444, ctx.r11.u16);
loc_8322D950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-112
	ctx.r3.s64 = ctx.r11.s64 + -112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D95C"))) PPC_WEAK_FUNC(sub_8322D95C);
PPC_FUNC_IMPL(__imp__sub_8322D95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D960"))) PPC_WEAK_FUNC(sub_8322D960);
PPC_FUNC_IMPL(__imp__sub_8322D960) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-104
	ctx.r3.s64 = ctx.r11.s64 + -104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D96C"))) PPC_WEAK_FUNC(sub_8322D96C);
PPC_FUNC_IMPL(__imp__sub_8322D96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D970"))) PPC_WEAK_FUNC(sub_8322D970);
PPC_FUNC_IMPL(__imp__sub_8322D970) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,9456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9456);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18900(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18900, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322D98C"))) PPC_WEAK_FUNC(sub_8322D98C);
PPC_FUNC_IMPL(__imp__sub_8322D98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D990"))) PPC_WEAK_FUNC(sub_8322D990);
PPC_FUNC_IMPL(__imp__sub_8322D990) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18884
	ctx.r7.s64 = ctx.r8.s64 + 18884;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18884(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18884);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18884(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18884, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322D9B8"))) PPC_WEAK_FUNC(sub_8322D9B8);
PPC_FUNC_IMPL(__imp__sub_8322D9B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18904
	ctx.r3.s64 = ctx.r11.s64 + 18904;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322D9CC"))) PPC_WEAK_FUNC(sub_8322D9CC);
PPC_FUNC_IMPL(__imp__sub_8322D9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322D9D0"))) PPC_WEAK_FUNC(sub_8322D9D0);
PPC_FUNC_IMPL(__imp__sub_8322D9D0) {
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
	// addi r31,r11,18888
	ctx.r31.s64 = ctx.r11.s64 + 18888;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322D9F8;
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

__attribute__((alias("__imp__sub_8322DA14"))) PPC_WEAK_FUNC(sub_8322DA14);
PPC_FUNC_IMPL(__imp__sub_8322DA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DA18"))) PPC_WEAK_FUNC(sub_8322DA18);
PPC_FUNC_IMPL(__imp__sub_8322DA18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18912
	ctx.r7.s64 = ctx.r8.s64 + 18912;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18912(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18912);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18912(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18912, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322DA40"))) PPC_WEAK_FUNC(sub_8322DA40);
PPC_FUNC_IMPL(__imp__sub_8322DA40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-96
	ctx.r3.s64 = ctx.r11.s64 + -96;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DA4C"))) PPC_WEAK_FUNC(sub_8322DA4C);
PPC_FUNC_IMPL(__imp__sub_8322DA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DA50"))) PPC_WEAK_FUNC(sub_8322DA50);
PPC_FUNC_IMPL(__imp__sub_8322DA50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9492(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9492);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9500, ctx.r11.u16);
	// ble cr6,0x8322da70
	if (!cr6.gt) goto loc_8322DA70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9500, ctx.r11.u16);
loc_8322DA70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-88
	ctx.r3.s64 = ctx.r11.s64 + -88;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DA7C"))) PPC_WEAK_FUNC(sub_8322DA7C);
PPC_FUNC_IMPL(__imp__sub_8322DA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DA80"))) PPC_WEAK_FUNC(sub_8322DA80);
PPC_FUNC_IMPL(__imp__sub_8322DA80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9492(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9492);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9508, ctx.r11.u16);
	// ble cr6,0x8322daa0
	if (!cr6.gt) goto loc_8322DAA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9508, ctx.r11.u16);
loc_8322DAA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-80
	ctx.r3.s64 = ctx.r11.s64 + -80;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DAAC"))) PPC_WEAK_FUNC(sub_8322DAAC);
PPC_FUNC_IMPL(__imp__sub_8322DAAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DAB0"))) PPC_WEAK_FUNC(sub_8322DAB0);
PPC_FUNC_IMPL(__imp__sub_8322DAB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9492(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9492);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9516, ctx.r11.u16);
	// ble cr6,0x8322dad0
	if (!cr6.gt) goto loc_8322DAD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9516, ctx.r11.u16);
loc_8322DAD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-72
	ctx.r3.s64 = ctx.r11.s64 + -72;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DADC"))) PPC_WEAK_FUNC(sub_8322DADC);
PPC_FUNC_IMPL(__imp__sub_8322DADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

