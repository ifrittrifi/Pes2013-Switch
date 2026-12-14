#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8321BD20"))) PPC_WEAK_FUNC(sub_8321BD20);
PPC_FUNC_IMPL(__imp__sub_8321BD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8128, ctx.r11.u16);
	// ble cr6,0x8321bd40
	if (!cr6.gt) goto loc_8321BD40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8128, ctx.r11.u16);
loc_8321BD40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11200
	ctx.r3.s64 = ctx.r11.s64 + -11200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BD4C"))) PPC_WEAK_FUNC(sub_8321BD4C);
PPC_FUNC_IMPL(__imp__sub_8321BD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BD50"))) PPC_WEAK_FUNC(sub_8321BD50);
PPC_FUNC_IMPL(__imp__sub_8321BD50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8120, ctx.r11.u16);
	// ble cr6,0x8321bd70
	if (!cr6.gt) goto loc_8321BD70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8120, ctx.r11.u16);
loc_8321BD70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11192
	ctx.r3.s64 = ctx.r11.s64 + -11192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BD7C"))) PPC_WEAK_FUNC(sub_8321BD7C);
PPC_FUNC_IMPL(__imp__sub_8321BD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BD80"))) PPC_WEAK_FUNC(sub_8321BD80);
PPC_FUNC_IMPL(__imp__sub_8321BD80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8112, ctx.r11.u16);
	// ble cr6,0x8321bda0
	if (!cr6.gt) goto loc_8321BDA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8112, ctx.r11.u16);
loc_8321BDA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11184
	ctx.r3.s64 = ctx.r11.s64 + -11184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BDAC"))) PPC_WEAK_FUNC(sub_8321BDAC);
PPC_FUNC_IMPL(__imp__sub_8321BDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BDB0"))) PPC_WEAK_FUNC(sub_8321BDB0);
PPC_FUNC_IMPL(__imp__sub_8321BDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8104, ctx.r11.u16);
	// ble cr6,0x8321bdd0
	if (!cr6.gt) goto loc_8321BDD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8104, ctx.r11.u16);
loc_8321BDD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11176
	ctx.r3.s64 = ctx.r11.s64 + -11176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BDDC"))) PPC_WEAK_FUNC(sub_8321BDDC);
PPC_FUNC_IMPL(__imp__sub_8321BDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BDE0"))) PPC_WEAK_FUNC(sub_8321BDE0);
PPC_FUNC_IMPL(__imp__sub_8321BDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8096, ctx.r11.u16);
	// ble cr6,0x8321be00
	if (!cr6.gt) goto loc_8321BE00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8096, ctx.r11.u16);
loc_8321BE00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11168
	ctx.r3.s64 = ctx.r11.s64 + -11168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BE0C"))) PPC_WEAK_FUNC(sub_8321BE0C);
PPC_FUNC_IMPL(__imp__sub_8321BE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BE10"))) PPC_WEAK_FUNC(sub_8321BE10);
PPC_FUNC_IMPL(__imp__sub_8321BE10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8088, ctx.r11.u16);
	// ble cr6,0x8321be30
	if (!cr6.gt) goto loc_8321BE30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8088, ctx.r11.u16);
loc_8321BE30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11160
	ctx.r3.s64 = ctx.r11.s64 + -11160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BE3C"))) PPC_WEAK_FUNC(sub_8321BE3C);
PPC_FUNC_IMPL(__imp__sub_8321BE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BE40"))) PPC_WEAK_FUNC(sub_8321BE40);
PPC_FUNC_IMPL(__imp__sub_8321BE40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8080, ctx.r11.u16);
	// ble cr6,0x8321be60
	if (!cr6.gt) goto loc_8321BE60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8080, ctx.r11.u16);
loc_8321BE60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11152
	ctx.r3.s64 = ctx.r11.s64 + -11152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BE6C"))) PPC_WEAK_FUNC(sub_8321BE6C);
PPC_FUNC_IMPL(__imp__sub_8321BE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BE70"))) PPC_WEAK_FUNC(sub_8321BE70);
PPC_FUNC_IMPL(__imp__sub_8321BE70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8072, ctx.r11.u16);
	// ble cr6,0x8321be90
	if (!cr6.gt) goto loc_8321BE90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8072, ctx.r11.u16);
loc_8321BE90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11144
	ctx.r3.s64 = ctx.r11.s64 + -11144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BE9C"))) PPC_WEAK_FUNC(sub_8321BE9C);
PPC_FUNC_IMPL(__imp__sub_8321BE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BEA0"))) PPC_WEAK_FUNC(sub_8321BEA0);
PPC_FUNC_IMPL(__imp__sub_8321BEA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8152(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8152);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8064, ctx.r11.u16);
	// ble cr6,0x8321bec0
	if (!cr6.gt) goto loc_8321BEC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8064, ctx.r11.u16);
loc_8321BEC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11136
	ctx.r3.s64 = ctx.r11.s64 + -11136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BECC"))) PPC_WEAK_FUNC(sub_8321BECC);
PPC_FUNC_IMPL(__imp__sub_8321BECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BED0"))) PPC_WEAK_FUNC(sub_8321BED0);
PPC_FUNC_IMPL(__imp__sub_8321BED0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11128
	ctx.r3.s64 = ctx.r11.s64 + -11128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BEDC"))) PPC_WEAK_FUNC(sub_8321BEDC);
PPC_FUNC_IMPL(__imp__sub_8321BEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BEE0"))) PPC_WEAK_FUNC(sub_8321BEE0);
PPC_FUNC_IMPL(__imp__sub_8321BEE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-8052(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8052);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13996, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321BEFC"))) PPC_WEAK_FUNC(sub_8321BEFC);
PPC_FUNC_IMPL(__imp__sub_8321BEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BF00"))) PPC_WEAK_FUNC(sub_8321BF00);
PPC_FUNC_IMPL(__imp__sub_8321BF00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13992
	ctx.r7.s64 = ctx.r8.s64 + 13992;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13992(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13992);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13992(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13992, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321BF28"))) PPC_WEAK_FUNC(sub_8321BF28);
PPC_FUNC_IMPL(__imp__sub_8321BF28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11120
	ctx.r3.s64 = ctx.r11.s64 + -11120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BF34"))) PPC_WEAK_FUNC(sub_8321BF34);
PPC_FUNC_IMPL(__imp__sub_8321BF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BF38"))) PPC_WEAK_FUNC(sub_8321BF38);
PPC_FUNC_IMPL(__imp__sub_8321BF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8008, ctx.r11.u16);
	// ble cr6,0x8321bf58
	if (!cr6.gt) goto loc_8321BF58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8008, ctx.r11.u16);
loc_8321BF58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11112
	ctx.r3.s64 = ctx.r11.s64 + -11112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BF64"))) PPC_WEAK_FUNC(sub_8321BF64);
PPC_FUNC_IMPL(__imp__sub_8321BF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BF68"))) PPC_WEAK_FUNC(sub_8321BF68);
PPC_FUNC_IMPL(__imp__sub_8321BF68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8000, ctx.r11.u16);
	// ble cr6,0x8321bf88
	if (!cr6.gt) goto loc_8321BF88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8000, ctx.r11.u16);
loc_8321BF88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11104
	ctx.r3.s64 = ctx.r11.s64 + -11104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BF94"))) PPC_WEAK_FUNC(sub_8321BF94);
PPC_FUNC_IMPL(__imp__sub_8321BF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BF98"))) PPC_WEAK_FUNC(sub_8321BF98);
PPC_FUNC_IMPL(__imp__sub_8321BF98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7992, ctx.r11.u16);
	// ble cr6,0x8321bfb8
	if (!cr6.gt) goto loc_8321BFB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7992, ctx.r11.u16);
loc_8321BFB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11096
	ctx.r3.s64 = ctx.r11.s64 + -11096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BFC4"))) PPC_WEAK_FUNC(sub_8321BFC4);
PPC_FUNC_IMPL(__imp__sub_8321BFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BFC8"))) PPC_WEAK_FUNC(sub_8321BFC8);
PPC_FUNC_IMPL(__imp__sub_8321BFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7984, ctx.r11.u16);
	// ble cr6,0x8321bfe8
	if (!cr6.gt) goto loc_8321BFE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7984, ctx.r11.u16);
loc_8321BFE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11088
	ctx.r3.s64 = ctx.r11.s64 + -11088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321BFF4"))) PPC_WEAK_FUNC(sub_8321BFF4);
PPC_FUNC_IMPL(__imp__sub_8321BFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321BFF8"))) PPC_WEAK_FUNC(sub_8321BFF8);
PPC_FUNC_IMPL(__imp__sub_8321BFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7976, ctx.r11.u16);
	// ble cr6,0x8321c018
	if (!cr6.gt) goto loc_8321C018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7976, ctx.r11.u16);
loc_8321C018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11080
	ctx.r3.s64 = ctx.r11.s64 + -11080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C024"))) PPC_WEAK_FUNC(sub_8321C024);
PPC_FUNC_IMPL(__imp__sub_8321C024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C028"))) PPC_WEAK_FUNC(sub_8321C028);
PPC_FUNC_IMPL(__imp__sub_8321C028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7968, ctx.r11.u16);
	// ble cr6,0x8321c048
	if (!cr6.gt) goto loc_8321C048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7968, ctx.r11.u16);
loc_8321C048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11072
	ctx.r3.s64 = ctx.r11.s64 + -11072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C054"))) PPC_WEAK_FUNC(sub_8321C054);
PPC_FUNC_IMPL(__imp__sub_8321C054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C058"))) PPC_WEAK_FUNC(sub_8321C058);
PPC_FUNC_IMPL(__imp__sub_8321C058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7960, ctx.r11.u16);
	// ble cr6,0x8321c078
	if (!cr6.gt) goto loc_8321C078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7960, ctx.r11.u16);
loc_8321C078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11064
	ctx.r3.s64 = ctx.r11.s64 + -11064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C084"))) PPC_WEAK_FUNC(sub_8321C084);
PPC_FUNC_IMPL(__imp__sub_8321C084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C088"))) PPC_WEAK_FUNC(sub_8321C088);
PPC_FUNC_IMPL(__imp__sub_8321C088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7952, ctx.r11.u16);
	// ble cr6,0x8321c0a8
	if (!cr6.gt) goto loc_8321C0A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7952, ctx.r11.u16);
loc_8321C0A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11056
	ctx.r3.s64 = ctx.r11.s64 + -11056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C0B4"))) PPC_WEAK_FUNC(sub_8321C0B4);
PPC_FUNC_IMPL(__imp__sub_8321C0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C0B8"))) PPC_WEAK_FUNC(sub_8321C0B8);
PPC_FUNC_IMPL(__imp__sub_8321C0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7944, ctx.r11.u16);
	// ble cr6,0x8321c0d8
	if (!cr6.gt) goto loc_8321C0D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7944, ctx.r11.u16);
loc_8321C0D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11048
	ctx.r3.s64 = ctx.r11.s64 + -11048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C0E4"))) PPC_WEAK_FUNC(sub_8321C0E4);
PPC_FUNC_IMPL(__imp__sub_8321C0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C0E8"))) PPC_WEAK_FUNC(sub_8321C0E8);
PPC_FUNC_IMPL(__imp__sub_8321C0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7936, ctx.r11.u16);
	// ble cr6,0x8321c108
	if (!cr6.gt) goto loc_8321C108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7936, ctx.r11.u16);
loc_8321C108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11040
	ctx.r3.s64 = ctx.r11.s64 + -11040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C114"))) PPC_WEAK_FUNC(sub_8321C114);
PPC_FUNC_IMPL(__imp__sub_8321C114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C118"))) PPC_WEAK_FUNC(sub_8321C118);
PPC_FUNC_IMPL(__imp__sub_8321C118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-8016(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -8016);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-7928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7928, ctx.r11.u16);
	// ble cr6,0x8321c138
	if (!cr6.gt) goto loc_8321C138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7928, ctx.r11.u16);
loc_8321C138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11032
	ctx.r3.s64 = ctx.r11.s64 + -11032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C144"))) PPC_WEAK_FUNC(sub_8321C144);
PPC_FUNC_IMPL(__imp__sub_8321C144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C148"))) PPC_WEAK_FUNC(sub_8321C148);
PPC_FUNC_IMPL(__imp__sub_8321C148) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11024
	ctx.r3.s64 = ctx.r11.s64 + -11024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C154"))) PPC_WEAK_FUNC(sub_8321C154);
PPC_FUNC_IMPL(__imp__sub_8321C154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C158"))) PPC_WEAK_FUNC(sub_8321C158);
PPC_FUNC_IMPL(__imp__sub_8321C158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-7916(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -7916);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14016, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C174"))) PPC_WEAK_FUNC(sub_8321C174);
PPC_FUNC_IMPL(__imp__sub_8321C174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C178"))) PPC_WEAK_FUNC(sub_8321C178);
PPC_FUNC_IMPL(__imp__sub_8321C178) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14000
	ctx.r7.s64 = ctx.r8.s64 + 14000;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14000(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14000);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14000(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14000, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321C1A0"))) PPC_WEAK_FUNC(sub_8321C1A0);
PPC_FUNC_IMPL(__imp__sub_8321C1A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14020
	ctx.r3.s64 = ctx.r11.s64 + 14020;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C1B4"))) PPC_WEAK_FUNC(sub_8321C1B4);
PPC_FUNC_IMPL(__imp__sub_8321C1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C1B8"))) PPC_WEAK_FUNC(sub_8321C1B8);
PPC_FUNC_IMPL(__imp__sub_8321C1B8) {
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
	// addi r31,r11,14004
	ctx.r31.s64 = ctx.r11.s64 + 14004;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321C1E0;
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

__attribute__((alias("__imp__sub_8321C1FC"))) PPC_WEAK_FUNC(sub_8321C1FC);
PPC_FUNC_IMPL(__imp__sub_8321C1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C200"))) PPC_WEAK_FUNC(sub_8321C200);
PPC_FUNC_IMPL(__imp__sub_8321C200) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11016
	ctx.r3.s64 = ctx.r11.s64 + -11016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C20C"))) PPC_WEAK_FUNC(sub_8321C20C);
PPC_FUNC_IMPL(__imp__sub_8321C20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C210"))) PPC_WEAK_FUNC(sub_8321C210);
PPC_FUNC_IMPL(__imp__sub_8321C210) {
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
	// sth r11,-7872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7872, ctx.r11.u16);
	// ble cr6,0x8321c230
	if (!cr6.gt) goto loc_8321C230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7872, ctx.r11.u16);
loc_8321C230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11008
	ctx.r3.s64 = ctx.r11.s64 + -11008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C23C"))) PPC_WEAK_FUNC(sub_8321C23C);
PPC_FUNC_IMPL(__imp__sub_8321C23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C240"))) PPC_WEAK_FUNC(sub_8321C240);
PPC_FUNC_IMPL(__imp__sub_8321C240) {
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
	// sth r11,-7864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7864, ctx.r11.u16);
	// ble cr6,0x8321c260
	if (!cr6.gt) goto loc_8321C260;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7864, ctx.r11.u16);
loc_8321C260:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11000
	ctx.r3.s64 = ctx.r11.s64 + -11000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C26C"))) PPC_WEAK_FUNC(sub_8321C26C);
PPC_FUNC_IMPL(__imp__sub_8321C26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C270"))) PPC_WEAK_FUNC(sub_8321C270);
PPC_FUNC_IMPL(__imp__sub_8321C270) {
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
	// sth r11,-7856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7856, ctx.r11.u16);
	// ble cr6,0x8321c290
	if (!cr6.gt) goto loc_8321C290;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7856, ctx.r11.u16);
loc_8321C290:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10992
	ctx.r3.s64 = ctx.r11.s64 + -10992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C29C"))) PPC_WEAK_FUNC(sub_8321C29C);
PPC_FUNC_IMPL(__imp__sub_8321C29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C2A0"))) PPC_WEAK_FUNC(sub_8321C2A0);
PPC_FUNC_IMPL(__imp__sub_8321C2A0) {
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
	// sth r11,-7848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7848, ctx.r11.u16);
	// ble cr6,0x8321c2c0
	if (!cr6.gt) goto loc_8321C2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7848, ctx.r11.u16);
loc_8321C2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10984
	ctx.r3.s64 = ctx.r11.s64 + -10984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C2CC"))) PPC_WEAK_FUNC(sub_8321C2CC);
PPC_FUNC_IMPL(__imp__sub_8321C2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C2D0"))) PPC_WEAK_FUNC(sub_8321C2D0);
PPC_FUNC_IMPL(__imp__sub_8321C2D0) {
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
	// sth r11,-7840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7840, ctx.r11.u16);
	// ble cr6,0x8321c2f0
	if (!cr6.gt) goto loc_8321C2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7840, ctx.r11.u16);
loc_8321C2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10976
	ctx.r3.s64 = ctx.r11.s64 + -10976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C2FC"))) PPC_WEAK_FUNC(sub_8321C2FC);
PPC_FUNC_IMPL(__imp__sub_8321C2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C300"))) PPC_WEAK_FUNC(sub_8321C300);
PPC_FUNC_IMPL(__imp__sub_8321C300) {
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
	// sth r11,-7832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7832, ctx.r11.u16);
	// ble cr6,0x8321c320
	if (!cr6.gt) goto loc_8321C320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7832, ctx.r11.u16);
loc_8321C320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10968
	ctx.r3.s64 = ctx.r11.s64 + -10968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C32C"))) PPC_WEAK_FUNC(sub_8321C32C);
PPC_FUNC_IMPL(__imp__sub_8321C32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321C330"))) PPC_WEAK_FUNC(sub_8321C330);
PPC_FUNC_IMPL(__imp__sub_8321C330) {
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
	// sth r11,-7824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7824, ctx.r11.u16);
	// ble cr6,0x8321c350
	if (!cr6.gt) goto loc_8321C350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-7824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -7824, ctx.r11.u16);
loc_8321C350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-10960
	ctx.r3.s64 = ctx.r11.s64 + -10960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321C35C"))) PPC_WEAK_FUNC(sub_8321C35C);
PPC_FUNC_IMPL(__imp__sub_8321C35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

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

