#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8322DAE0"))) PPC_WEAK_FUNC(sub_8322DAE0);
PPC_FUNC_IMPL(__imp__sub_8322DAE0) {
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
	// sth r11,9524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9524, ctx.r11.u16);
	// ble cr6,0x8322db00
	if (!cr6.gt) goto loc_8322DB00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9524, ctx.r11.u16);
loc_8322DB00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-64
	ctx.r3.s64 = ctx.r11.s64 + -64;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DB0C"))) PPC_WEAK_FUNC(sub_8322DB0C);
PPC_FUNC_IMPL(__imp__sub_8322DB0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DB10"))) PPC_WEAK_FUNC(sub_8322DB10);
PPC_FUNC_IMPL(__imp__sub_8322DB10) {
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
	// sth r11,9532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9532, ctx.r11.u16);
	// ble cr6,0x8322db30
	if (!cr6.gt) goto loc_8322DB30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9532, ctx.r11.u16);
loc_8322DB30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-56
	ctx.r3.s64 = ctx.r11.s64 + -56;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DB3C"))) PPC_WEAK_FUNC(sub_8322DB3C);
PPC_FUNC_IMPL(__imp__sub_8322DB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DB40"))) PPC_WEAK_FUNC(sub_8322DB40);
PPC_FUNC_IMPL(__imp__sub_8322DB40) {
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
	// sth r11,9540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9540, ctx.r11.u16);
	// ble cr6,0x8322db60
	if (!cr6.gt) goto loc_8322DB60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9540, ctx.r11.u16);
loc_8322DB60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-48
	ctx.r3.s64 = ctx.r11.s64 + -48;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DB6C"))) PPC_WEAK_FUNC(sub_8322DB6C);
PPC_FUNC_IMPL(__imp__sub_8322DB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DB70"))) PPC_WEAK_FUNC(sub_8322DB70);
PPC_FUNC_IMPL(__imp__sub_8322DB70) {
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
	// sth r11,9548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9548, ctx.r11.u16);
	// ble cr6,0x8322db90
	if (!cr6.gt) goto loc_8322DB90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9548, ctx.r11.u16);
loc_8322DB90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-40
	ctx.r3.s64 = ctx.r11.s64 + -40;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DB9C"))) PPC_WEAK_FUNC(sub_8322DB9C);
PPC_FUNC_IMPL(__imp__sub_8322DB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DBA0"))) PPC_WEAK_FUNC(sub_8322DBA0);
PPC_FUNC_IMPL(__imp__sub_8322DBA0) {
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
	// sth r11,9556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9556, ctx.r11.u16);
	// ble cr6,0x8322dbc0
	if (!cr6.gt) goto loc_8322DBC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9556, ctx.r11.u16);
loc_8322DBC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-32
	ctx.r3.s64 = ctx.r11.s64 + -32;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DBCC"))) PPC_WEAK_FUNC(sub_8322DBCC);
PPC_FUNC_IMPL(__imp__sub_8322DBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DBD0"))) PPC_WEAK_FUNC(sub_8322DBD0);
PPC_FUNC_IMPL(__imp__sub_8322DBD0) {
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
	// sth r11,9564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9564, ctx.r11.u16);
	// ble cr6,0x8322dbf0
	if (!cr6.gt) goto loc_8322DBF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9564, ctx.r11.u16);
loc_8322DBF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24
	ctx.r3.s64 = ctx.r11.s64 + -24;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DBFC"))) PPC_WEAK_FUNC(sub_8322DBFC);
PPC_FUNC_IMPL(__imp__sub_8322DBFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DC00"))) PPC_WEAK_FUNC(sub_8322DC00);
PPC_FUNC_IMPL(__imp__sub_8322DC00) {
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
	// sth r11,9572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9572, ctx.r11.u16);
	// ble cr6,0x8322dc20
	if (!cr6.gt) goto loc_8322DC20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9572, ctx.r11.u16);
loc_8322DC20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16
	ctx.r3.s64 = ctx.r11.s64 + -16;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DC2C"))) PPC_WEAK_FUNC(sub_8322DC2C);
PPC_FUNC_IMPL(__imp__sub_8322DC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DC30"))) PPC_WEAK_FUNC(sub_8322DC30);
PPC_FUNC_IMPL(__imp__sub_8322DC30) {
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
	// sth r11,9580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9580, ctx.r11.u16);
	// ble cr6,0x8322dc50
	if (!cr6.gt) goto loc_8322DC50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9580, ctx.r11.u16);
loc_8322DC50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8
	ctx.r3.s64 = ctx.r11.s64 + -8;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DC5C"))) PPC_WEAK_FUNC(sub_8322DC5C);
PPC_FUNC_IMPL(__imp__sub_8322DC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DC60"))) PPC_WEAK_FUNC(sub_8322DC60);
PPC_FUNC_IMPL(__imp__sub_8322DC60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,0
	ctx.r3.s64 = ctx.r11.s64 + 0;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DC6C"))) PPC_WEAK_FUNC(sub_8322DC6C);
PPC_FUNC_IMPL(__imp__sub_8322DC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DC70"))) PPC_WEAK_FUNC(sub_8322DC70);
PPC_FUNC_IMPL(__imp__sub_8322DC70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,9592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9592);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18928, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322DC8C"))) PPC_WEAK_FUNC(sub_8322DC8C);
PPC_FUNC_IMPL(__imp__sub_8322DC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DC90"))) PPC_WEAK_FUNC(sub_8322DC90);
PPC_FUNC_IMPL(__imp__sub_8322DC90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18932
	ctx.r3.s64 = ctx.r11.s64 + 18932;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DCA4"))) PPC_WEAK_FUNC(sub_8322DCA4);
PPC_FUNC_IMPL(__imp__sub_8322DCA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DCA8"))) PPC_WEAK_FUNC(sub_8322DCA8);
PPC_FUNC_IMPL(__imp__sub_8322DCA8) {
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
	// addi r31,r11,18916
	ctx.r31.s64 = ctx.r11.s64 + 18916;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322DCD0;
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

__attribute__((alias("__imp__sub_8322DCEC"))) PPC_WEAK_FUNC(sub_8322DCEC);
PPC_FUNC_IMPL(__imp__sub_8322DCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DCF0"))) PPC_WEAK_FUNC(sub_8322DCF0);
PPC_FUNC_IMPL(__imp__sub_8322DCF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18940
	ctx.r7.s64 = ctx.r8.s64 + 18940;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18940(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18940);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18940(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18940, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322DD18"))) PPC_WEAK_FUNC(sub_8322DD18);
PPC_FUNC_IMPL(__imp__sub_8322DD18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DD24"))) PPC_WEAK_FUNC(sub_8322DD24);
PPC_FUNC_IMPL(__imp__sub_8322DD24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DD28"))) PPC_WEAK_FUNC(sub_8322DD28);
PPC_FUNC_IMPL(__imp__sub_8322DD28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9636, ctx.r11.u16);
	// ble cr6,0x8322dd48
	if (!cr6.gt) goto loc_8322DD48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9636, ctx.r11.u16);
loc_8322DD48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DD54"))) PPC_WEAK_FUNC(sub_8322DD54);
PPC_FUNC_IMPL(__imp__sub_8322DD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DD58"))) PPC_WEAK_FUNC(sub_8322DD58);
PPC_FUNC_IMPL(__imp__sub_8322DD58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9644, ctx.r11.u16);
	// ble cr6,0x8322dd78
	if (!cr6.gt) goto loc_8322DD78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9644, ctx.r11.u16);
loc_8322DD78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 + 24;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DD84"))) PPC_WEAK_FUNC(sub_8322DD84);
PPC_FUNC_IMPL(__imp__sub_8322DD84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DD88"))) PPC_WEAK_FUNC(sub_8322DD88);
PPC_FUNC_IMPL(__imp__sub_8322DD88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9652, ctx.r11.u16);
	// ble cr6,0x8322dda8
	if (!cr6.gt) goto loc_8322DDA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9652, ctx.r11.u16);
loc_8322DDA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DDB4"))) PPC_WEAK_FUNC(sub_8322DDB4);
PPC_FUNC_IMPL(__imp__sub_8322DDB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DDB8"))) PPC_WEAK_FUNC(sub_8322DDB8);
PPC_FUNC_IMPL(__imp__sub_8322DDB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9660, ctx.r11.u16);
	// ble cr6,0x8322ddd8
	if (!cr6.gt) goto loc_8322DDD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9660, ctx.r11.u16);
loc_8322DDD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,40
	ctx.r3.s64 = ctx.r11.s64 + 40;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DDE4"))) PPC_WEAK_FUNC(sub_8322DDE4);
PPC_FUNC_IMPL(__imp__sub_8322DDE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DDE8"))) PPC_WEAK_FUNC(sub_8322DDE8);
PPC_FUNC_IMPL(__imp__sub_8322DDE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9668, ctx.r11.u16);
	// ble cr6,0x8322de08
	if (!cr6.gt) goto loc_8322DE08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9668, ctx.r11.u16);
loc_8322DE08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,48
	ctx.r3.s64 = ctx.r11.s64 + 48;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DE14"))) PPC_WEAK_FUNC(sub_8322DE14);
PPC_FUNC_IMPL(__imp__sub_8322DE14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DE18"))) PPC_WEAK_FUNC(sub_8322DE18);
PPC_FUNC_IMPL(__imp__sub_8322DE18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9676, ctx.r11.u16);
	// ble cr6,0x8322de38
	if (!cr6.gt) goto loc_8322DE38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9676, ctx.r11.u16);
loc_8322DE38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,56
	ctx.r3.s64 = ctx.r11.s64 + 56;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DE44"))) PPC_WEAK_FUNC(sub_8322DE44);
PPC_FUNC_IMPL(__imp__sub_8322DE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DE48"))) PPC_WEAK_FUNC(sub_8322DE48);
PPC_FUNC_IMPL(__imp__sub_8322DE48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9684, ctx.r11.u16);
	// ble cr6,0x8322de68
	if (!cr6.gt) goto loc_8322DE68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9684, ctx.r11.u16);
loc_8322DE68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DE74"))) PPC_WEAK_FUNC(sub_8322DE74);
PPC_FUNC_IMPL(__imp__sub_8322DE74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DE78"))) PPC_WEAK_FUNC(sub_8322DE78);
PPC_FUNC_IMPL(__imp__sub_8322DE78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9692, ctx.r11.u16);
	// ble cr6,0x8322de98
	if (!cr6.gt) goto loc_8322DE98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9692, ctx.r11.u16);
loc_8322DE98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,72
	ctx.r3.s64 = ctx.r11.s64 + 72;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DEA4"))) PPC_WEAK_FUNC(sub_8322DEA4);
PPC_FUNC_IMPL(__imp__sub_8322DEA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DEA8"))) PPC_WEAK_FUNC(sub_8322DEA8);
PPC_FUNC_IMPL(__imp__sub_8322DEA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9700, ctx.r11.u16);
	// ble cr6,0x8322dec8
	if (!cr6.gt) goto loc_8322DEC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9700, ctx.r11.u16);
loc_8322DEC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DED4"))) PPC_WEAK_FUNC(sub_8322DED4);
PPC_FUNC_IMPL(__imp__sub_8322DED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DED8"))) PPC_WEAK_FUNC(sub_8322DED8);
PPC_FUNC_IMPL(__imp__sub_8322DED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9708, ctx.r11.u16);
	// ble cr6,0x8322def8
	if (!cr6.gt) goto loc_8322DEF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9708, ctx.r11.u16);
loc_8322DEF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,88
	ctx.r3.s64 = ctx.r11.s64 + 88;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DF04"))) PPC_WEAK_FUNC(sub_8322DF04);
PPC_FUNC_IMPL(__imp__sub_8322DF04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DF08"))) PPC_WEAK_FUNC(sub_8322DF08);
PPC_FUNC_IMPL(__imp__sub_8322DF08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,9628(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9628);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,9716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9716, ctx.r11.u16);
	// ble cr6,0x8322df28
	if (!cr6.gt) goto loc_8322DF28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9716(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9716, ctx.r11.u16);
loc_8322DF28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,96
	ctx.r3.s64 = ctx.r11.s64 + 96;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DF34"))) PPC_WEAK_FUNC(sub_8322DF34);
PPC_FUNC_IMPL(__imp__sub_8322DF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DF38"))) PPC_WEAK_FUNC(sub_8322DF38);
PPC_FUNC_IMPL(__imp__sub_8322DF38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DF44"))) PPC_WEAK_FUNC(sub_8322DF44);
PPC_FUNC_IMPL(__imp__sub_8322DF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DF48"))) PPC_WEAK_FUNC(sub_8322DF48);
PPC_FUNC_IMPL(__imp__sub_8322DF48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,9728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 9728);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18956, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322DF64"))) PPC_WEAK_FUNC(sub_8322DF64);
PPC_FUNC_IMPL(__imp__sub_8322DF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DF68"))) PPC_WEAK_FUNC(sub_8322DF68);
PPC_FUNC_IMPL(__imp__sub_8322DF68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18960
	ctx.r3.s64 = ctx.r11.s64 + 18960;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DF7C"))) PPC_WEAK_FUNC(sub_8322DF7C);
PPC_FUNC_IMPL(__imp__sub_8322DF7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DF80"))) PPC_WEAK_FUNC(sub_8322DF80);
PPC_FUNC_IMPL(__imp__sub_8322DF80) {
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
	// addi r31,r11,18944
	ctx.r31.s64 = ctx.r11.s64 + 18944;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322DFA8;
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

__attribute__((alias("__imp__sub_8322DFC4"))) PPC_WEAK_FUNC(sub_8322DFC4);
PPC_FUNC_IMPL(__imp__sub_8322DFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DFC8"))) PPC_WEAK_FUNC(sub_8322DFC8);
PPC_FUNC_IMPL(__imp__sub_8322DFC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,112
	ctx.r3.s64 = ctx.r11.s64 + 112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322DFD4"))) PPC_WEAK_FUNC(sub_8322DFD4);
PPC_FUNC_IMPL(__imp__sub_8322DFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322DFD8"))) PPC_WEAK_FUNC(sub_8322DFD8);
PPC_FUNC_IMPL(__imp__sub_8322DFD8) {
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
	// sth r11,9772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9772, ctx.r11.u16);
	// ble cr6,0x8322dff8
	if (!cr6.gt) goto loc_8322DFF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9772, ctx.r11.u16);
loc_8322DFF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,120
	ctx.r3.s64 = ctx.r11.s64 + 120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E004"))) PPC_WEAK_FUNC(sub_8322E004);
PPC_FUNC_IMPL(__imp__sub_8322E004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E008"))) PPC_WEAK_FUNC(sub_8322E008);
PPC_FUNC_IMPL(__imp__sub_8322E008) {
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
	// sth r11,9780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9780, ctx.r11.u16);
	// ble cr6,0x8322e028
	if (!cr6.gt) goto loc_8322E028;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9780, ctx.r11.u16);
loc_8322E028:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E034"))) PPC_WEAK_FUNC(sub_8322E034);
PPC_FUNC_IMPL(__imp__sub_8322E034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E038"))) PPC_WEAK_FUNC(sub_8322E038);
PPC_FUNC_IMPL(__imp__sub_8322E038) {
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
	// sth r11,9788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9788, ctx.r11.u16);
	// ble cr6,0x8322e058
	if (!cr6.gt) goto loc_8322E058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9788, ctx.r11.u16);
loc_8322E058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,136
	ctx.r3.s64 = ctx.r11.s64 + 136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E064"))) PPC_WEAK_FUNC(sub_8322E064);
PPC_FUNC_IMPL(__imp__sub_8322E064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E068"))) PPC_WEAK_FUNC(sub_8322E068);
PPC_FUNC_IMPL(__imp__sub_8322E068) {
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
	// sth r11,9796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9796, ctx.r11.u16);
	// ble cr6,0x8322e088
	if (!cr6.gt) goto loc_8322E088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9796, ctx.r11.u16);
loc_8322E088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E094"))) PPC_WEAK_FUNC(sub_8322E094);
PPC_FUNC_IMPL(__imp__sub_8322E094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E098"))) PPC_WEAK_FUNC(sub_8322E098);
PPC_FUNC_IMPL(__imp__sub_8322E098) {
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
	// sth r11,9804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9804, ctx.r11.u16);
	// ble cr6,0x8322e0b8
	if (!cr6.gt) goto loc_8322E0B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9804, ctx.r11.u16);
loc_8322E0B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,152
	ctx.r3.s64 = ctx.r11.s64 + 152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E0C4"))) PPC_WEAK_FUNC(sub_8322E0C4);
PPC_FUNC_IMPL(__imp__sub_8322E0C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E0C8"))) PPC_WEAK_FUNC(sub_8322E0C8);
PPC_FUNC_IMPL(__imp__sub_8322E0C8) {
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
	// sth r11,9812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9812, ctx.r11.u16);
	// ble cr6,0x8322e0e8
	if (!cr6.gt) goto loc_8322E0E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9812, ctx.r11.u16);
loc_8322E0E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,160
	ctx.r3.s64 = ctx.r11.s64 + 160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322E0F4"))) PPC_WEAK_FUNC(sub_8322E0F4);
PPC_FUNC_IMPL(__imp__sub_8322E0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322E0F8"))) PPC_WEAK_FUNC(sub_8322E0F8);
PPC_FUNC_IMPL(__imp__sub_8322E0F8) {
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
	// sth r11,9820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9820, ctx.r11.u16);
	// ble cr6,0x8322e118
	if (!cr6.gt) goto loc_8322E118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,9820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9820, ctx.r11.u16);
loc_8322E118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,168
	ctx.r3.s64 = ctx.r11.s64 + 168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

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

