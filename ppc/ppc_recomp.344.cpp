#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83224110"))) PPC_WEAK_FUNC(sub_83224110);
PPC_FUNC_IMPL(__imp__sub_83224110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1528, ctx.r11.u16);
	// ble cr6,0x83224130
	if (!cr6.gt) goto loc_83224130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1528, ctx.r11.u16);
loc_83224130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6152
	ctx.r3.s64 = ctx.r11.s64 + -6152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322413C"))) PPC_WEAK_FUNC(sub_8322413C);
PPC_FUNC_IMPL(__imp__sub_8322413C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224140"))) PPC_WEAK_FUNC(sub_83224140);
PPC_FUNC_IMPL(__imp__sub_83224140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1520, ctx.r11.u16);
	// ble cr6,0x83224160
	if (!cr6.gt) goto loc_83224160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1520, ctx.r11.u16);
loc_83224160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6144
	ctx.r3.s64 = ctx.r11.s64 + -6144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322416C"))) PPC_WEAK_FUNC(sub_8322416C);
PPC_FUNC_IMPL(__imp__sub_8322416C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224170"))) PPC_WEAK_FUNC(sub_83224170);
PPC_FUNC_IMPL(__imp__sub_83224170) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6136
	ctx.r3.s64 = ctx.r11.s64 + -6136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322417C"))) PPC_WEAK_FUNC(sub_8322417C);
PPC_FUNC_IMPL(__imp__sub_8322417C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224180"))) PPC_WEAK_FUNC(sub_83224180);
PPC_FUNC_IMPL(__imp__sub_83224180) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,15020
	ctx.r7.s64 = ctx.r8.s64 + 15020;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,15020(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 15020);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,15020(r8)
	PPC_STORE_U32(ctx.r8.u32 + 15020, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832241A8"))) PPC_WEAK_FUNC(sub_832241A8);
PPC_FUNC_IMPL(__imp__sub_832241A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,15060
	ctx.r3.s64 = ctx.r11.s64 + 15060;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832241BC"))) PPC_WEAK_FUNC(sub_832241BC);
PPC_FUNC_IMPL(__imp__sub_832241BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832241C0"))) PPC_WEAK_FUNC(sub_832241C0);
PPC_FUNC_IMPL(__imp__sub_832241C0) {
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
	// addi r31,r11,15024
	ctx.r31.s64 = ctx.r11.s64 + 15024;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832241E8;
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

__attribute__((alias("__imp__sub_83224204"))) PPC_WEAK_FUNC(sub_83224204);
PPC_FUNC_IMPL(__imp__sub_83224204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224208"))) PPC_WEAK_FUNC(sub_83224208);
PPC_FUNC_IMPL(__imp__sub_83224208) {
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
	// addi r3,r11,15036
	ctx.r3.s64 = ctx.r11.s64 + 15036;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83224228;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6128
	ctx.r3.s64 = ctx.r11.s64 + -6128;
	// bl 0x82a10528
	ctx.lr = 0x83224234;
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

__attribute__((alias("__imp__sub_83224244"))) PPC_WEAK_FUNC(sub_83224244);
PPC_FUNC_IMPL(__imp__sub_83224244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224248"))) PPC_WEAK_FUNC(sub_83224248);
PPC_FUNC_IMPL(__imp__sub_83224248) {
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
	// addi r3,r11,15068
	ctx.r3.s64 = ctx.r11.s64 + 15068;
	// bl 0x82fc8220
	ctx.lr = 0x83224260;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6112
	ctx.r3.s64 = ctx.r11.s64 + -6112;
	// bl 0x82a10528
	ctx.lr = 0x8322426C;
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

__attribute__((alias("__imp__sub_8322427C"))) PPC_WEAK_FUNC(sub_8322427C);
PPC_FUNC_IMPL(__imp__sub_8322427C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224280"))) PPC_WEAK_FUNC(sub_83224280);
PPC_FUNC_IMPL(__imp__sub_83224280) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-1484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1484);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,15108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15108, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322429C"))) PPC_WEAK_FUNC(sub_8322429C);
PPC_FUNC_IMPL(__imp__sub_8322429C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832242A0"))) PPC_WEAK_FUNC(sub_832242A0);
PPC_FUNC_IMPL(__imp__sub_832242A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6096
	ctx.r3.s64 = ctx.r11.s64 + -6096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832242AC"))) PPC_WEAK_FUNC(sub_832242AC);
PPC_FUNC_IMPL(__imp__sub_832242AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832242B0"))) PPC_WEAK_FUNC(sub_832242B0);
PPC_FUNC_IMPL(__imp__sub_832242B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1460, ctx.r11.u16);
	// ble cr6,0x832242d0
	if (!cr6.gt) goto loc_832242D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1460, ctx.r11.u16);
loc_832242D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6088
	ctx.r3.s64 = ctx.r11.s64 + -6088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832242DC"))) PPC_WEAK_FUNC(sub_832242DC);
PPC_FUNC_IMPL(__imp__sub_832242DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832242E0"))) PPC_WEAK_FUNC(sub_832242E0);
PPC_FUNC_IMPL(__imp__sub_832242E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1452, ctx.r11.u16);
	// ble cr6,0x83224300
	if (!cr6.gt) goto loc_83224300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1452, ctx.r11.u16);
loc_83224300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6080
	ctx.r3.s64 = ctx.r11.s64 + -6080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322430C"))) PPC_WEAK_FUNC(sub_8322430C);
PPC_FUNC_IMPL(__imp__sub_8322430C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224310"))) PPC_WEAK_FUNC(sub_83224310);
PPC_FUNC_IMPL(__imp__sub_83224310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1444, ctx.r11.u16);
	// ble cr6,0x83224330
	if (!cr6.gt) goto loc_83224330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1444, ctx.r11.u16);
loc_83224330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6072
	ctx.r3.s64 = ctx.r11.s64 + -6072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322433C"))) PPC_WEAK_FUNC(sub_8322433C);
PPC_FUNC_IMPL(__imp__sub_8322433C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224340"))) PPC_WEAK_FUNC(sub_83224340);
PPC_FUNC_IMPL(__imp__sub_83224340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1436, ctx.r11.u16);
	// ble cr6,0x83224360
	if (!cr6.gt) goto loc_83224360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1436, ctx.r11.u16);
loc_83224360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6064
	ctx.r3.s64 = ctx.r11.s64 + -6064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322436C"))) PPC_WEAK_FUNC(sub_8322436C);
PPC_FUNC_IMPL(__imp__sub_8322436C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224370"))) PPC_WEAK_FUNC(sub_83224370);
PPC_FUNC_IMPL(__imp__sub_83224370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1428, ctx.r11.u16);
	// ble cr6,0x83224390
	if (!cr6.gt) goto loc_83224390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1428(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1428, ctx.r11.u16);
loc_83224390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6056
	ctx.r3.s64 = ctx.r11.s64 + -6056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322439C"))) PPC_WEAK_FUNC(sub_8322439C);
PPC_FUNC_IMPL(__imp__sub_8322439C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832243A0"))) PPC_WEAK_FUNC(sub_832243A0);
PPC_FUNC_IMPL(__imp__sub_832243A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1420, ctx.r11.u16);
	// ble cr6,0x832243c0
	if (!cr6.gt) goto loc_832243C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1420(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1420, ctx.r11.u16);
loc_832243C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6048
	ctx.r3.s64 = ctx.r11.s64 + -6048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832243CC"))) PPC_WEAK_FUNC(sub_832243CC);
PPC_FUNC_IMPL(__imp__sub_832243CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832243D0"))) PPC_WEAK_FUNC(sub_832243D0);
PPC_FUNC_IMPL(__imp__sub_832243D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1412, ctx.r11.u16);
	// ble cr6,0x832243f0
	if (!cr6.gt) goto loc_832243F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1412(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1412, ctx.r11.u16);
loc_832243F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6040
	ctx.r3.s64 = ctx.r11.s64 + -6040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832243FC"))) PPC_WEAK_FUNC(sub_832243FC);
PPC_FUNC_IMPL(__imp__sub_832243FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224400"))) PPC_WEAK_FUNC(sub_83224400);
PPC_FUNC_IMPL(__imp__sub_83224400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1404(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1404, ctx.r11.u16);
	// ble cr6,0x83224420
	if (!cr6.gt) goto loc_83224420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1404(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1404, ctx.r11.u16);
loc_83224420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6032
	ctx.r3.s64 = ctx.r11.s64 + -6032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322442C"))) PPC_WEAK_FUNC(sub_8322442C);
PPC_FUNC_IMPL(__imp__sub_8322442C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224430"))) PPC_WEAK_FUNC(sub_83224430);
PPC_FUNC_IMPL(__imp__sub_83224430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1396, ctx.r11.u16);
	// ble cr6,0x83224450
	if (!cr6.gt) goto loc_83224450;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1396(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1396, ctx.r11.u16);
loc_83224450:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6024
	ctx.r3.s64 = ctx.r11.s64 + -6024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322445C"))) PPC_WEAK_FUNC(sub_8322445C);
PPC_FUNC_IMPL(__imp__sub_8322445C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224460"))) PPC_WEAK_FUNC(sub_83224460);
PPC_FUNC_IMPL(__imp__sub_83224460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1388, ctx.r11.u16);
	// ble cr6,0x83224480
	if (!cr6.gt) goto loc_83224480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1388(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1388, ctx.r11.u16);
loc_83224480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6016
	ctx.r3.s64 = ctx.r11.s64 + -6016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322448C"))) PPC_WEAK_FUNC(sub_8322448C);
PPC_FUNC_IMPL(__imp__sub_8322448C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224490"))) PPC_WEAK_FUNC(sub_83224490);
PPC_FUNC_IMPL(__imp__sub_83224490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1468(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1468);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1380, ctx.r11.u16);
	// ble cr6,0x832244b0
	if (!cr6.gt) goto loc_832244B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1380(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1380, ctx.r11.u16);
loc_832244B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6008
	ctx.r3.s64 = ctx.r11.s64 + -6008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832244BC"))) PPC_WEAK_FUNC(sub_832244BC);
PPC_FUNC_IMPL(__imp__sub_832244BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832244C0"))) PPC_WEAK_FUNC(sub_832244C0);
PPC_FUNC_IMPL(__imp__sub_832244C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6000
	ctx.r3.s64 = ctx.r11.s64 + -6000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832244CC"))) PPC_WEAK_FUNC(sub_832244CC);
PPC_FUNC_IMPL(__imp__sub_832244CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832244D0"))) PPC_WEAK_FUNC(sub_832244D0);
PPC_FUNC_IMPL(__imp__sub_832244D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,15092
	ctx.r7.s64 = ctx.r8.s64 + 15092;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,15092(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 15092);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,15092(r8)
	PPC_STORE_U32(ctx.r8.u32 + 15092, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832244F8"))) PPC_WEAK_FUNC(sub_832244F8);
PPC_FUNC_IMPL(__imp__sub_832244F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,15112
	ctx.r3.s64 = ctx.r11.s64 + 15112;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322450C"))) PPC_WEAK_FUNC(sub_8322450C);
PPC_FUNC_IMPL(__imp__sub_8322450C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224510"))) PPC_WEAK_FUNC(sub_83224510);
PPC_FUNC_IMPL(__imp__sub_83224510) {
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
	// addi r31,r11,15096
	ctx.r31.s64 = ctx.r11.s64 + 15096;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83224538;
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

__attribute__((alias("__imp__sub_83224554"))) PPC_WEAK_FUNC(sub_83224554);
PPC_FUNC_IMPL(__imp__sub_83224554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224558"))) PPC_WEAK_FUNC(sub_83224558);
PPC_FUNC_IMPL(__imp__sub_83224558) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5992
	ctx.r3.s64 = ctx.r11.s64 + -5992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224564"))) PPC_WEAK_FUNC(sub_83224564);
PPC_FUNC_IMPL(__imp__sub_83224564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224568"))) PPC_WEAK_FUNC(sub_83224568);
PPC_FUNC_IMPL(__imp__sub_83224568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1340, ctx.r11.u16);
	// ble cr6,0x83224588
	if (!cr6.gt) goto loc_83224588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1340, ctx.r11.u16);
loc_83224588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5984
	ctx.r3.s64 = ctx.r11.s64 + -5984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224594"))) PPC_WEAK_FUNC(sub_83224594);
PPC_FUNC_IMPL(__imp__sub_83224594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224598"))) PPC_WEAK_FUNC(sub_83224598);
PPC_FUNC_IMPL(__imp__sub_83224598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1332, ctx.r11.u16);
	// ble cr6,0x832245b8
	if (!cr6.gt) goto loc_832245B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1332, ctx.r11.u16);
loc_832245B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5976
	ctx.r3.s64 = ctx.r11.s64 + -5976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832245C4"))) PPC_WEAK_FUNC(sub_832245C4);
PPC_FUNC_IMPL(__imp__sub_832245C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832245C8"))) PPC_WEAK_FUNC(sub_832245C8);
PPC_FUNC_IMPL(__imp__sub_832245C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1324, ctx.r11.u16);
	// ble cr6,0x832245e8
	if (!cr6.gt) goto loc_832245E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1324, ctx.r11.u16);
loc_832245E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5968
	ctx.r3.s64 = ctx.r11.s64 + -5968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832245F4"))) PPC_WEAK_FUNC(sub_832245F4);
PPC_FUNC_IMPL(__imp__sub_832245F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832245F8"))) PPC_WEAK_FUNC(sub_832245F8);
PPC_FUNC_IMPL(__imp__sub_832245F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1316, ctx.r11.u16);
	// ble cr6,0x83224618
	if (!cr6.gt) goto loc_83224618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1316, ctx.r11.u16);
loc_83224618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5960
	ctx.r3.s64 = ctx.r11.s64 + -5960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224624"))) PPC_WEAK_FUNC(sub_83224624);
PPC_FUNC_IMPL(__imp__sub_83224624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224628"))) PPC_WEAK_FUNC(sub_83224628);
PPC_FUNC_IMPL(__imp__sub_83224628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1308, ctx.r11.u16);
	// ble cr6,0x83224648
	if (!cr6.gt) goto loc_83224648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1308, ctx.r11.u16);
loc_83224648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5952
	ctx.r3.s64 = ctx.r11.s64 + -5952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224654"))) PPC_WEAK_FUNC(sub_83224654);
PPC_FUNC_IMPL(__imp__sub_83224654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224658"))) PPC_WEAK_FUNC(sub_83224658);
PPC_FUNC_IMPL(__imp__sub_83224658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1300, ctx.r11.u16);
	// ble cr6,0x83224678
	if (!cr6.gt) goto loc_83224678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1300, ctx.r11.u16);
loc_83224678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5944
	ctx.r3.s64 = ctx.r11.s64 + -5944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224684"))) PPC_WEAK_FUNC(sub_83224684);
PPC_FUNC_IMPL(__imp__sub_83224684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224688"))) PPC_WEAK_FUNC(sub_83224688);
PPC_FUNC_IMPL(__imp__sub_83224688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1292, ctx.r11.u16);
	// ble cr6,0x832246a8
	if (!cr6.gt) goto loc_832246A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1292, ctx.r11.u16);
loc_832246A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5936
	ctx.r3.s64 = ctx.r11.s64 + -5936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832246B4"))) PPC_WEAK_FUNC(sub_832246B4);
PPC_FUNC_IMPL(__imp__sub_832246B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832246B8"))) PPC_WEAK_FUNC(sub_832246B8);
PPC_FUNC_IMPL(__imp__sub_832246B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1284, ctx.r11.u16);
	// ble cr6,0x832246d8
	if (!cr6.gt) goto loc_832246D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1284, ctx.r11.u16);
loc_832246D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5928
	ctx.r3.s64 = ctx.r11.s64 + -5928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832246E4"))) PPC_WEAK_FUNC(sub_832246E4);
PPC_FUNC_IMPL(__imp__sub_832246E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832246E8"))) PPC_WEAK_FUNC(sub_832246E8);
PPC_FUNC_IMPL(__imp__sub_832246E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1276, ctx.r11.u16);
	// ble cr6,0x83224708
	if (!cr6.gt) goto loc_83224708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1276, ctx.r11.u16);
loc_83224708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5920
	ctx.r3.s64 = ctx.r11.s64 + -5920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224714"))) PPC_WEAK_FUNC(sub_83224714);
PPC_FUNC_IMPL(__imp__sub_83224714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224718"))) PPC_WEAK_FUNC(sub_83224718);
PPC_FUNC_IMPL(__imp__sub_83224718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1268, ctx.r11.u16);
	// ble cr6,0x83224738
	if (!cr6.gt) goto loc_83224738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1268, ctx.r11.u16);
loc_83224738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5912
	ctx.r3.s64 = ctx.r11.s64 + -5912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224744"))) PPC_WEAK_FUNC(sub_83224744);
PPC_FUNC_IMPL(__imp__sub_83224744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224748"))) PPC_WEAK_FUNC(sub_83224748);
PPC_FUNC_IMPL(__imp__sub_83224748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1260, ctx.r11.u16);
	// ble cr6,0x83224768
	if (!cr6.gt) goto loc_83224768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1260, ctx.r11.u16);
loc_83224768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5904
	ctx.r3.s64 = ctx.r11.s64 + -5904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224774"))) PPC_WEAK_FUNC(sub_83224774);
PPC_FUNC_IMPL(__imp__sub_83224774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224778"))) PPC_WEAK_FUNC(sub_83224778);
PPC_FUNC_IMPL(__imp__sub_83224778) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5896
	ctx.r3.s64 = ctx.r11.s64 + -5896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224784"))) PPC_WEAK_FUNC(sub_83224784);
PPC_FUNC_IMPL(__imp__sub_83224784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224788"))) PPC_WEAK_FUNC(sub_83224788);
PPC_FUNC_IMPL(__imp__sub_83224788) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-1248(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1248);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,15136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15136, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832247A4"))) PPC_WEAK_FUNC(sub_832247A4);
PPC_FUNC_IMPL(__imp__sub_832247A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832247A8"))) PPC_WEAK_FUNC(sub_832247A8);
PPC_FUNC_IMPL(__imp__sub_832247A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,15120
	ctx.r7.s64 = ctx.r8.s64 + 15120;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,15120(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 15120);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,15120(r8)
	PPC_STORE_U32(ctx.r8.u32 + 15120, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832247D0"))) PPC_WEAK_FUNC(sub_832247D0);
PPC_FUNC_IMPL(__imp__sub_832247D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,15140
	ctx.r3.s64 = ctx.r11.s64 + 15140;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832247E4"))) PPC_WEAK_FUNC(sub_832247E4);
PPC_FUNC_IMPL(__imp__sub_832247E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832247E8"))) PPC_WEAK_FUNC(sub_832247E8);
PPC_FUNC_IMPL(__imp__sub_832247E8) {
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
	// addi r31,r11,15124
	ctx.r31.s64 = ctx.r11.s64 + 15124;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83224810;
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

__attribute__((alias("__imp__sub_8322482C"))) PPC_WEAK_FUNC(sub_8322482C);
PPC_FUNC_IMPL(__imp__sub_8322482C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224830"))) PPC_WEAK_FUNC(sub_83224830);
PPC_FUNC_IMPL(__imp__sub_83224830) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,15160
	ctx.r7.s64 = ctx.r8.s64 + 15160;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,15160(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 15160);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,15160(r8)
	PPC_STORE_U32(ctx.r8.u32 + 15160, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83224858"))) PPC_WEAK_FUNC(sub_83224858);
PPC_FUNC_IMPL(__imp__sub_83224858) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5888
	ctx.r3.s64 = ctx.r11.s64 + -5888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224864"))) PPC_WEAK_FUNC(sub_83224864);
PPC_FUNC_IMPL(__imp__sub_83224864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224868"))) PPC_WEAK_FUNC(sub_83224868);
PPC_FUNC_IMPL(__imp__sub_83224868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -584, ctx.r11.u16);
	// ble cr6,0x83224888
	if (!cr6.gt) goto loc_83224888;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -584, ctx.r11.u16);
loc_83224888:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5880
	ctx.r3.s64 = ctx.r11.s64 + -5880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224894"))) PPC_WEAK_FUNC(sub_83224894);
PPC_FUNC_IMPL(__imp__sub_83224894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224898"))) PPC_WEAK_FUNC(sub_83224898);
PPC_FUNC_IMPL(__imp__sub_83224898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -576, ctx.r11.u16);
	// ble cr6,0x832248b8
	if (!cr6.gt) goto loc_832248B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -576, ctx.r11.u16);
loc_832248B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5872
	ctx.r3.s64 = ctx.r11.s64 + -5872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832248C4"))) PPC_WEAK_FUNC(sub_832248C4);
PPC_FUNC_IMPL(__imp__sub_832248C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832248C8"))) PPC_WEAK_FUNC(sub_832248C8);
PPC_FUNC_IMPL(__imp__sub_832248C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -568, ctx.r11.u16);
	// ble cr6,0x832248e8
	if (!cr6.gt) goto loc_832248E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -568, ctx.r11.u16);
loc_832248E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5864
	ctx.r3.s64 = ctx.r11.s64 + -5864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832248F4"))) PPC_WEAK_FUNC(sub_832248F4);
PPC_FUNC_IMPL(__imp__sub_832248F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832248F8"))) PPC_WEAK_FUNC(sub_832248F8);
PPC_FUNC_IMPL(__imp__sub_832248F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -560, ctx.r11.u16);
	// ble cr6,0x83224918
	if (!cr6.gt) goto loc_83224918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -560, ctx.r11.u16);
loc_83224918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5856
	ctx.r3.s64 = ctx.r11.s64 + -5856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224924"))) PPC_WEAK_FUNC(sub_83224924);
PPC_FUNC_IMPL(__imp__sub_83224924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224928"))) PPC_WEAK_FUNC(sub_83224928);
PPC_FUNC_IMPL(__imp__sub_83224928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -552, ctx.r11.u16);
	// ble cr6,0x83224948
	if (!cr6.gt) goto loc_83224948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -552, ctx.r11.u16);
loc_83224948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5848
	ctx.r3.s64 = ctx.r11.s64 + -5848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224954"))) PPC_WEAK_FUNC(sub_83224954);
PPC_FUNC_IMPL(__imp__sub_83224954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224958"))) PPC_WEAK_FUNC(sub_83224958);
PPC_FUNC_IMPL(__imp__sub_83224958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -544, ctx.r11.u16);
	// ble cr6,0x83224978
	if (!cr6.gt) goto loc_83224978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -544, ctx.r11.u16);
loc_83224978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5840
	ctx.r3.s64 = ctx.r11.s64 + -5840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224984"))) PPC_WEAK_FUNC(sub_83224984);
PPC_FUNC_IMPL(__imp__sub_83224984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224988"))) PPC_WEAK_FUNC(sub_83224988);
PPC_FUNC_IMPL(__imp__sub_83224988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -536, ctx.r11.u16);
	// ble cr6,0x832249a8
	if (!cr6.gt) goto loc_832249A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -536, ctx.r11.u16);
loc_832249A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5832
	ctx.r3.s64 = ctx.r11.s64 + -5832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832249B4"))) PPC_WEAK_FUNC(sub_832249B4);
PPC_FUNC_IMPL(__imp__sub_832249B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832249B8"))) PPC_WEAK_FUNC(sub_832249B8);
PPC_FUNC_IMPL(__imp__sub_832249B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -528, ctx.r11.u16);
	// ble cr6,0x832249d8
	if (!cr6.gt) goto loc_832249D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -528, ctx.r11.u16);
loc_832249D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5824
	ctx.r3.s64 = ctx.r11.s64 + -5824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832249E4"))) PPC_WEAK_FUNC(sub_832249E4);
PPC_FUNC_IMPL(__imp__sub_832249E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832249E8"))) PPC_WEAK_FUNC(sub_832249E8);
PPC_FUNC_IMPL(__imp__sub_832249E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -520, ctx.r11.u16);
	// ble cr6,0x83224a08
	if (!cr6.gt) goto loc_83224A08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -520, ctx.r11.u16);
loc_83224A08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5816
	ctx.r3.s64 = ctx.r11.s64 + -5816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224A14"))) PPC_WEAK_FUNC(sub_83224A14);
PPC_FUNC_IMPL(__imp__sub_83224A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224A18"))) PPC_WEAK_FUNC(sub_83224A18);
PPC_FUNC_IMPL(__imp__sub_83224A18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -512, ctx.r11.u16);
	// ble cr6,0x83224a38
	if (!cr6.gt) goto loc_83224A38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -512, ctx.r11.u16);
loc_83224A38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5808
	ctx.r3.s64 = ctx.r11.s64 + -5808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224A44"))) PPC_WEAK_FUNC(sub_83224A44);
PPC_FUNC_IMPL(__imp__sub_83224A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224A48"))) PPC_WEAK_FUNC(sub_83224A48);
PPC_FUNC_IMPL(__imp__sub_83224A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -592);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -504, ctx.r11.u16);
	// ble cr6,0x83224a68
	if (!cr6.gt) goto loc_83224A68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -504, ctx.r11.u16);
loc_83224A68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5800
	ctx.r3.s64 = ctx.r11.s64 + -5800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224A74"))) PPC_WEAK_FUNC(sub_83224A74);
PPC_FUNC_IMPL(__imp__sub_83224A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224A78"))) PPC_WEAK_FUNC(sub_83224A78);
PPC_FUNC_IMPL(__imp__sub_83224A78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5792
	ctx.r3.s64 = ctx.r11.s64 + -5792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224A84"))) PPC_WEAK_FUNC(sub_83224A84);
PPC_FUNC_IMPL(__imp__sub_83224A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224A88"))) PPC_WEAK_FUNC(sub_83224A88);
PPC_FUNC_IMPL(__imp__sub_83224A88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-492(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -492);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17780, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83224AA4"))) PPC_WEAK_FUNC(sub_83224AA4);
PPC_FUNC_IMPL(__imp__sub_83224AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224AA8"))) PPC_WEAK_FUNC(sub_83224AA8);
PPC_FUNC_IMPL(__imp__sub_83224AA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17776
	ctx.r7.s64 = ctx.r8.s64 + 17776;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17776);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17776(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17776, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83224AD0"))) PPC_WEAK_FUNC(sub_83224AD0);
PPC_FUNC_IMPL(__imp__sub_83224AD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5784
	ctx.r3.s64 = ctx.r11.s64 + -5784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224ADC"))) PPC_WEAK_FUNC(sub_83224ADC);
PPC_FUNC_IMPL(__imp__sub_83224ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224AE0"))) PPC_WEAK_FUNC(sub_83224AE0);
PPC_FUNC_IMPL(__imp__sub_83224AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -448, ctx.r11.u16);
	// ble cr6,0x83224b00
	if (!cr6.gt) goto loc_83224B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -448, ctx.r11.u16);
loc_83224B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5776
	ctx.r3.s64 = ctx.r11.s64 + -5776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224B0C"))) PPC_WEAK_FUNC(sub_83224B0C);
PPC_FUNC_IMPL(__imp__sub_83224B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224B10"))) PPC_WEAK_FUNC(sub_83224B10);
PPC_FUNC_IMPL(__imp__sub_83224B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -440, ctx.r11.u16);
	// ble cr6,0x83224b30
	if (!cr6.gt) goto loc_83224B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -440, ctx.r11.u16);
loc_83224B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5768
	ctx.r3.s64 = ctx.r11.s64 + -5768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224B3C"))) PPC_WEAK_FUNC(sub_83224B3C);
PPC_FUNC_IMPL(__imp__sub_83224B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224B40"))) PPC_WEAK_FUNC(sub_83224B40);
PPC_FUNC_IMPL(__imp__sub_83224B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -432, ctx.r11.u16);
	// ble cr6,0x83224b60
	if (!cr6.gt) goto loc_83224B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -432, ctx.r11.u16);
loc_83224B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5760
	ctx.r3.s64 = ctx.r11.s64 + -5760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224B6C"))) PPC_WEAK_FUNC(sub_83224B6C);
PPC_FUNC_IMPL(__imp__sub_83224B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224B70"))) PPC_WEAK_FUNC(sub_83224B70);
PPC_FUNC_IMPL(__imp__sub_83224B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -424, ctx.r11.u16);
	// ble cr6,0x83224b90
	if (!cr6.gt) goto loc_83224B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -424, ctx.r11.u16);
loc_83224B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5752
	ctx.r3.s64 = ctx.r11.s64 + -5752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224B9C"))) PPC_WEAK_FUNC(sub_83224B9C);
PPC_FUNC_IMPL(__imp__sub_83224B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224BA0"))) PPC_WEAK_FUNC(sub_83224BA0);
PPC_FUNC_IMPL(__imp__sub_83224BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -416, ctx.r11.u16);
	// ble cr6,0x83224bc0
	if (!cr6.gt) goto loc_83224BC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -416, ctx.r11.u16);
loc_83224BC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5744
	ctx.r3.s64 = ctx.r11.s64 + -5744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224BCC"))) PPC_WEAK_FUNC(sub_83224BCC);
PPC_FUNC_IMPL(__imp__sub_83224BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224BD0"))) PPC_WEAK_FUNC(sub_83224BD0);
PPC_FUNC_IMPL(__imp__sub_83224BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -408, ctx.r11.u16);
	// ble cr6,0x83224bf0
	if (!cr6.gt) goto loc_83224BF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -408, ctx.r11.u16);
loc_83224BF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5736
	ctx.r3.s64 = ctx.r11.s64 + -5736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224BFC"))) PPC_WEAK_FUNC(sub_83224BFC);
PPC_FUNC_IMPL(__imp__sub_83224BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224C00"))) PPC_WEAK_FUNC(sub_83224C00);
PPC_FUNC_IMPL(__imp__sub_83224C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -400, ctx.r11.u16);
	// ble cr6,0x83224c20
	if (!cr6.gt) goto loc_83224C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -400, ctx.r11.u16);
loc_83224C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5728
	ctx.r3.s64 = ctx.r11.s64 + -5728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224C2C"))) PPC_WEAK_FUNC(sub_83224C2C);
PPC_FUNC_IMPL(__imp__sub_83224C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224C30"))) PPC_WEAK_FUNC(sub_83224C30);
PPC_FUNC_IMPL(__imp__sub_83224C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -392, ctx.r11.u16);
	// ble cr6,0x83224c50
	if (!cr6.gt) goto loc_83224C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -392, ctx.r11.u16);
loc_83224C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5720
	ctx.r3.s64 = ctx.r11.s64 + -5720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224C5C"))) PPC_WEAK_FUNC(sub_83224C5C);
PPC_FUNC_IMPL(__imp__sub_83224C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224C60"))) PPC_WEAK_FUNC(sub_83224C60);
PPC_FUNC_IMPL(__imp__sub_83224C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -384, ctx.r11.u16);
	// ble cr6,0x83224c80
	if (!cr6.gt) goto loc_83224C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -384, ctx.r11.u16);
loc_83224C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5712
	ctx.r3.s64 = ctx.r11.s64 + -5712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224C8C"))) PPC_WEAK_FUNC(sub_83224C8C);
PPC_FUNC_IMPL(__imp__sub_83224C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224C90"))) PPC_WEAK_FUNC(sub_83224C90);
PPC_FUNC_IMPL(__imp__sub_83224C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -376, ctx.r11.u16);
	// ble cr6,0x83224cb0
	if (!cr6.gt) goto loc_83224CB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -376, ctx.r11.u16);
loc_83224CB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5704
	ctx.r3.s64 = ctx.r11.s64 + -5704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224CBC"))) PPC_WEAK_FUNC(sub_83224CBC);
PPC_FUNC_IMPL(__imp__sub_83224CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224CC0"))) PPC_WEAK_FUNC(sub_83224CC0);
PPC_FUNC_IMPL(__imp__sub_83224CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -368, ctx.r11.u16);
	// ble cr6,0x83224ce0
	if (!cr6.gt) goto loc_83224CE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -368, ctx.r11.u16);
loc_83224CE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5696
	ctx.r3.s64 = ctx.r11.s64 + -5696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224CEC"))) PPC_WEAK_FUNC(sub_83224CEC);
PPC_FUNC_IMPL(__imp__sub_83224CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224CF0"))) PPC_WEAK_FUNC(sub_83224CF0);
PPC_FUNC_IMPL(__imp__sub_83224CF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5688
	ctx.r3.s64 = ctx.r11.s64 + -5688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224CFC"))) PPC_WEAK_FUNC(sub_83224CFC);
PPC_FUNC_IMPL(__imp__sub_83224CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224D00"))) PPC_WEAK_FUNC(sub_83224D00);
PPC_FUNC_IMPL(__imp__sub_83224D00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -356);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17788, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83224D1C"))) PPC_WEAK_FUNC(sub_83224D1C);
PPC_FUNC_IMPL(__imp__sub_83224D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224D20"))) PPC_WEAK_FUNC(sub_83224D20);
PPC_FUNC_IMPL(__imp__sub_83224D20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17784
	ctx.r7.s64 = ctx.r8.s64 + 17784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83224D48"))) PPC_WEAK_FUNC(sub_83224D48);
PPC_FUNC_IMPL(__imp__sub_83224D48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5680
	ctx.r3.s64 = ctx.r11.s64 + -5680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224D54"))) PPC_WEAK_FUNC(sub_83224D54);
PPC_FUNC_IMPL(__imp__sub_83224D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224D58"))) PPC_WEAK_FUNC(sub_83224D58);
PPC_FUNC_IMPL(__imp__sub_83224D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -312, ctx.r11.u16);
	// ble cr6,0x83224d78
	if (!cr6.gt) goto loc_83224D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -312, ctx.r11.u16);
loc_83224D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5672
	ctx.r3.s64 = ctx.r11.s64 + -5672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224D84"))) PPC_WEAK_FUNC(sub_83224D84);
PPC_FUNC_IMPL(__imp__sub_83224D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224D88"))) PPC_WEAK_FUNC(sub_83224D88);
PPC_FUNC_IMPL(__imp__sub_83224D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -304, ctx.r11.u16);
	// ble cr6,0x83224da8
	if (!cr6.gt) goto loc_83224DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -304, ctx.r11.u16);
loc_83224DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5664
	ctx.r3.s64 = ctx.r11.s64 + -5664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224DB4"))) PPC_WEAK_FUNC(sub_83224DB4);
PPC_FUNC_IMPL(__imp__sub_83224DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224DB8"))) PPC_WEAK_FUNC(sub_83224DB8);
PPC_FUNC_IMPL(__imp__sub_83224DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -296, ctx.r11.u16);
	// ble cr6,0x83224dd8
	if (!cr6.gt) goto loc_83224DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -296, ctx.r11.u16);
loc_83224DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5656
	ctx.r3.s64 = ctx.r11.s64 + -5656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224DE4"))) PPC_WEAK_FUNC(sub_83224DE4);
PPC_FUNC_IMPL(__imp__sub_83224DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224DE8"))) PPC_WEAK_FUNC(sub_83224DE8);
PPC_FUNC_IMPL(__imp__sub_83224DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -288, ctx.r11.u16);
	// ble cr6,0x83224e08
	if (!cr6.gt) goto loc_83224E08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -288, ctx.r11.u16);
loc_83224E08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5648
	ctx.r3.s64 = ctx.r11.s64 + -5648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224E14"))) PPC_WEAK_FUNC(sub_83224E14);
PPC_FUNC_IMPL(__imp__sub_83224E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224E18"))) PPC_WEAK_FUNC(sub_83224E18);
PPC_FUNC_IMPL(__imp__sub_83224E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -280, ctx.r11.u16);
	// ble cr6,0x83224e38
	if (!cr6.gt) goto loc_83224E38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -280, ctx.r11.u16);
loc_83224E38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5640
	ctx.r3.s64 = ctx.r11.s64 + -5640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224E44"))) PPC_WEAK_FUNC(sub_83224E44);
PPC_FUNC_IMPL(__imp__sub_83224E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224E48"))) PPC_WEAK_FUNC(sub_83224E48);
PPC_FUNC_IMPL(__imp__sub_83224E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -272, ctx.r11.u16);
	// ble cr6,0x83224e68
	if (!cr6.gt) goto loc_83224E68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -272, ctx.r11.u16);
loc_83224E68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5632
	ctx.r3.s64 = ctx.r11.s64 + -5632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224E74"))) PPC_WEAK_FUNC(sub_83224E74);
PPC_FUNC_IMPL(__imp__sub_83224E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224E78"))) PPC_WEAK_FUNC(sub_83224E78);
PPC_FUNC_IMPL(__imp__sub_83224E78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -264, ctx.r11.u16);
	// ble cr6,0x83224e98
	if (!cr6.gt) goto loc_83224E98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -264, ctx.r11.u16);
loc_83224E98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5624
	ctx.r3.s64 = ctx.r11.s64 + -5624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224EA4"))) PPC_WEAK_FUNC(sub_83224EA4);
PPC_FUNC_IMPL(__imp__sub_83224EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224EA8"))) PPC_WEAK_FUNC(sub_83224EA8);
PPC_FUNC_IMPL(__imp__sub_83224EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -256, ctx.r11.u16);
	// ble cr6,0x83224ec8
	if (!cr6.gt) goto loc_83224EC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -256, ctx.r11.u16);
loc_83224EC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5616
	ctx.r3.s64 = ctx.r11.s64 + -5616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224ED4"))) PPC_WEAK_FUNC(sub_83224ED4);
PPC_FUNC_IMPL(__imp__sub_83224ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224ED8"))) PPC_WEAK_FUNC(sub_83224ED8);
PPC_FUNC_IMPL(__imp__sub_83224ED8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -248, ctx.r11.u16);
	// ble cr6,0x83224ef8
	if (!cr6.gt) goto loc_83224EF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -248, ctx.r11.u16);
loc_83224EF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5608
	ctx.r3.s64 = ctx.r11.s64 + -5608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224F04"))) PPC_WEAK_FUNC(sub_83224F04);
PPC_FUNC_IMPL(__imp__sub_83224F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224F08"))) PPC_WEAK_FUNC(sub_83224F08);
PPC_FUNC_IMPL(__imp__sub_83224F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -240, ctx.r11.u16);
	// ble cr6,0x83224f28
	if (!cr6.gt) goto loc_83224F28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -240, ctx.r11.u16);
loc_83224F28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5600
	ctx.r3.s64 = ctx.r11.s64 + -5600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224F34"))) PPC_WEAK_FUNC(sub_83224F34);
PPC_FUNC_IMPL(__imp__sub_83224F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224F38"))) PPC_WEAK_FUNC(sub_83224F38);
PPC_FUNC_IMPL(__imp__sub_83224F38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -232, ctx.r11.u16);
	// ble cr6,0x83224f58
	if (!cr6.gt) goto loc_83224F58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -232, ctx.r11.u16);
loc_83224F58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5592
	ctx.r3.s64 = ctx.r11.s64 + -5592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224F64"))) PPC_WEAK_FUNC(sub_83224F64);
PPC_FUNC_IMPL(__imp__sub_83224F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224F68"))) PPC_WEAK_FUNC(sub_83224F68);
PPC_FUNC_IMPL(__imp__sub_83224F68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5584
	ctx.r3.s64 = ctx.r11.s64 + -5584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224F74"))) PPC_WEAK_FUNC(sub_83224F74);
PPC_FUNC_IMPL(__imp__sub_83224F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224F78"))) PPC_WEAK_FUNC(sub_83224F78);
PPC_FUNC_IMPL(__imp__sub_83224F78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-220(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -220);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17808, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83224F94"))) PPC_WEAK_FUNC(sub_83224F94);
PPC_FUNC_IMPL(__imp__sub_83224F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224F98"))) PPC_WEAK_FUNC(sub_83224F98);
PPC_FUNC_IMPL(__imp__sub_83224F98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17792
	ctx.r7.s64 = ctx.r8.s64 + 17792;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17792(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17792);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17792(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17792, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83224FC0"))) PPC_WEAK_FUNC(sub_83224FC0);
PPC_FUNC_IMPL(__imp__sub_83224FC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,17812
	ctx.r3.s64 = ctx.r11.s64 + 17812;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83224FD4"))) PPC_WEAK_FUNC(sub_83224FD4);
PPC_FUNC_IMPL(__imp__sub_83224FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224FD8"))) PPC_WEAK_FUNC(sub_83224FD8);
PPC_FUNC_IMPL(__imp__sub_83224FD8) {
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
	// addi r31,r11,17796
	ctx.r31.s64 = ctx.r11.s64 + 17796;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83225000;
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

__attribute__((alias("__imp__sub_8322501C"))) PPC_WEAK_FUNC(sub_8322501C);
PPC_FUNC_IMPL(__imp__sub_8322501C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225020"))) PPC_WEAK_FUNC(sub_83225020);
PPC_FUNC_IMPL(__imp__sub_83225020) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5576
	ctx.r3.s64 = ctx.r11.s64 + -5576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322502C"))) PPC_WEAK_FUNC(sub_8322502C);
PPC_FUNC_IMPL(__imp__sub_8322502C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225030"))) PPC_WEAK_FUNC(sub_83225030);
PPC_FUNC_IMPL(__imp__sub_83225030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -176, ctx.r11.u16);
	// ble cr6,0x83225050
	if (!cr6.gt) goto loc_83225050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -176, ctx.r11.u16);
loc_83225050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5568
	ctx.r3.s64 = ctx.r11.s64 + -5568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322505C"))) PPC_WEAK_FUNC(sub_8322505C);
PPC_FUNC_IMPL(__imp__sub_8322505C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225060"))) PPC_WEAK_FUNC(sub_83225060);
PPC_FUNC_IMPL(__imp__sub_83225060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -168, ctx.r11.u16);
	// ble cr6,0x83225080
	if (!cr6.gt) goto loc_83225080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -168, ctx.r11.u16);
loc_83225080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5560
	ctx.r3.s64 = ctx.r11.s64 + -5560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322508C"))) PPC_WEAK_FUNC(sub_8322508C);
PPC_FUNC_IMPL(__imp__sub_8322508C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225090"))) PPC_WEAK_FUNC(sub_83225090);
PPC_FUNC_IMPL(__imp__sub_83225090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -160, ctx.r11.u16);
	// ble cr6,0x832250b0
	if (!cr6.gt) goto loc_832250B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -160, ctx.r11.u16);
loc_832250B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5552
	ctx.r3.s64 = ctx.r11.s64 + -5552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832250BC"))) PPC_WEAK_FUNC(sub_832250BC);
PPC_FUNC_IMPL(__imp__sub_832250BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832250C0"))) PPC_WEAK_FUNC(sub_832250C0);
PPC_FUNC_IMPL(__imp__sub_832250C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -152, ctx.r11.u16);
	// ble cr6,0x832250e0
	if (!cr6.gt) goto loc_832250E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -152, ctx.r11.u16);
loc_832250E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5544
	ctx.r3.s64 = ctx.r11.s64 + -5544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832250EC"))) PPC_WEAK_FUNC(sub_832250EC);
PPC_FUNC_IMPL(__imp__sub_832250EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832250F0"))) PPC_WEAK_FUNC(sub_832250F0);
PPC_FUNC_IMPL(__imp__sub_832250F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -144, ctx.r11.u16);
	// ble cr6,0x83225110
	if (!cr6.gt) goto loc_83225110;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -144, ctx.r11.u16);
loc_83225110:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5536
	ctx.r3.s64 = ctx.r11.s64 + -5536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322511C"))) PPC_WEAK_FUNC(sub_8322511C);
PPC_FUNC_IMPL(__imp__sub_8322511C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225120"))) PPC_WEAK_FUNC(sub_83225120);
PPC_FUNC_IMPL(__imp__sub_83225120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -136, ctx.r11.u16);
	// ble cr6,0x83225140
	if (!cr6.gt) goto loc_83225140;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -136, ctx.r11.u16);
loc_83225140:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5528
	ctx.r3.s64 = ctx.r11.s64 + -5528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322514C"))) PPC_WEAK_FUNC(sub_8322514C);
PPC_FUNC_IMPL(__imp__sub_8322514C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225150"))) PPC_WEAK_FUNC(sub_83225150);
PPC_FUNC_IMPL(__imp__sub_83225150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -128, ctx.r11.u16);
	// ble cr6,0x83225170
	if (!cr6.gt) goto loc_83225170;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -128, ctx.r11.u16);
loc_83225170:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5520
	ctx.r3.s64 = ctx.r11.s64 + -5520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322517C"))) PPC_WEAK_FUNC(sub_8322517C);
PPC_FUNC_IMPL(__imp__sub_8322517C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225180"))) PPC_WEAK_FUNC(sub_83225180);
PPC_FUNC_IMPL(__imp__sub_83225180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -120, ctx.r11.u16);
	// ble cr6,0x832251a0
	if (!cr6.gt) goto loc_832251A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -120, ctx.r11.u16);
loc_832251A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5512
	ctx.r3.s64 = ctx.r11.s64 + -5512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832251AC"))) PPC_WEAK_FUNC(sub_832251AC);
PPC_FUNC_IMPL(__imp__sub_832251AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832251B0"))) PPC_WEAK_FUNC(sub_832251B0);
PPC_FUNC_IMPL(__imp__sub_832251B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -112, ctx.r11.u16);
	// ble cr6,0x832251d0
	if (!cr6.gt) goto loc_832251D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -112, ctx.r11.u16);
loc_832251D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5504
	ctx.r3.s64 = ctx.r11.s64 + -5504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832251DC"))) PPC_WEAK_FUNC(sub_832251DC);
PPC_FUNC_IMPL(__imp__sub_832251DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832251E0"))) PPC_WEAK_FUNC(sub_832251E0);
PPC_FUNC_IMPL(__imp__sub_832251E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -104, ctx.r11.u16);
	// ble cr6,0x83225200
	if (!cr6.gt) goto loc_83225200;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -104, ctx.r11.u16);
loc_83225200:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5496
	ctx.r3.s64 = ctx.r11.s64 + -5496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322520C"))) PPC_WEAK_FUNC(sub_8322520C);
PPC_FUNC_IMPL(__imp__sub_8322520C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225210"))) PPC_WEAK_FUNC(sub_83225210);
PPC_FUNC_IMPL(__imp__sub_83225210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-184(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -184);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-96(r10)
	PPC_STORE_U16(ctx.r10.u32 + -96, ctx.r11.u16);
	// ble cr6,0x83225230
	if (!cr6.gt) goto loc_83225230;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-96(r10)
	PPC_STORE_U16(ctx.r10.u32 + -96, ctx.r11.u16);
loc_83225230:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5488
	ctx.r3.s64 = ctx.r11.s64 + -5488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322523C"))) PPC_WEAK_FUNC(sub_8322523C);
PPC_FUNC_IMPL(__imp__sub_8322523C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225240"))) PPC_WEAK_FUNC(sub_83225240);
PPC_FUNC_IMPL(__imp__sub_83225240) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5480
	ctx.r3.s64 = ctx.r11.s64 + -5480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322524C"))) PPC_WEAK_FUNC(sub_8322524C);
PPC_FUNC_IMPL(__imp__sub_8322524C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225250"))) PPC_WEAK_FUNC(sub_83225250);
PPC_FUNC_IMPL(__imp__sub_83225250) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-84(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -84);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17824, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322526C"))) PPC_WEAK_FUNC(sub_8322526C);
PPC_FUNC_IMPL(__imp__sub_8322526C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225270"))) PPC_WEAK_FUNC(sub_83225270);
PPC_FUNC_IMPL(__imp__sub_83225270) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17820
	ctx.r7.s64 = ctx.r8.s64 + 17820;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17820(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17820);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17820(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17820, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83225298"))) PPC_WEAK_FUNC(sub_83225298);
PPC_FUNC_IMPL(__imp__sub_83225298) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5472
	ctx.r3.s64 = ctx.r11.s64 + -5472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832252A4"))) PPC_WEAK_FUNC(sub_832252A4);
PPC_FUNC_IMPL(__imp__sub_832252A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832252A8"))) PPC_WEAK_FUNC(sub_832252A8);
PPC_FUNC_IMPL(__imp__sub_832252A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-40(r10)
	PPC_STORE_U16(ctx.r10.u32 + -40, ctx.r11.u16);
	// ble cr6,0x832252c8
	if (!cr6.gt) goto loc_832252C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-40(r10)
	PPC_STORE_U16(ctx.r10.u32 + -40, ctx.r11.u16);
loc_832252C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5464
	ctx.r3.s64 = ctx.r11.s64 + -5464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832252D4"))) PPC_WEAK_FUNC(sub_832252D4);
PPC_FUNC_IMPL(__imp__sub_832252D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832252D8"))) PPC_WEAK_FUNC(sub_832252D8);
PPC_FUNC_IMPL(__imp__sub_832252D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-32(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32, ctx.r11.u16);
	// ble cr6,0x832252f8
	if (!cr6.gt) goto loc_832252F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-32(r10)
	PPC_STORE_U16(ctx.r10.u32 + -32, ctx.r11.u16);
loc_832252F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5456
	ctx.r3.s64 = ctx.r11.s64 + -5456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225304"))) PPC_WEAK_FUNC(sub_83225304);
PPC_FUNC_IMPL(__imp__sub_83225304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225308"))) PPC_WEAK_FUNC(sub_83225308);
PPC_FUNC_IMPL(__imp__sub_83225308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-24(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24, ctx.r11.u16);
	// ble cr6,0x83225328
	if (!cr6.gt) goto loc_83225328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-24(r10)
	PPC_STORE_U16(ctx.r10.u32 + -24, ctx.r11.u16);
loc_83225328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5448
	ctx.r3.s64 = ctx.r11.s64 + -5448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225334"))) PPC_WEAK_FUNC(sub_83225334);
PPC_FUNC_IMPL(__imp__sub_83225334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225338"))) PPC_WEAK_FUNC(sub_83225338);
PPC_FUNC_IMPL(__imp__sub_83225338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-16(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16, ctx.r11.u16);
	// ble cr6,0x83225358
	if (!cr6.gt) goto loc_83225358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-16(r10)
	PPC_STORE_U16(ctx.r10.u32 + -16, ctx.r11.u16);
loc_83225358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5440
	ctx.r3.s64 = ctx.r11.s64 + -5440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225364"))) PPC_WEAK_FUNC(sub_83225364);
PPC_FUNC_IMPL(__imp__sub_83225364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225368"))) PPC_WEAK_FUNC(sub_83225368);
PPC_FUNC_IMPL(__imp__sub_83225368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8, ctx.r11.u16);
	// ble cr6,0x83225388
	if (!cr6.gt) goto loc_83225388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8, ctx.r11.u16);
loc_83225388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5432
	ctx.r3.s64 = ctx.r11.s64 + -5432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225394"))) PPC_WEAK_FUNC(sub_83225394);
PPC_FUNC_IMPL(__imp__sub_83225394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225398"))) PPC_WEAK_FUNC(sub_83225398);
PPC_FUNC_IMPL(__imp__sub_83225398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r11.u16);
	// ble cr6,0x832253b8
	if (!cr6.gt) goto loc_832253B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r11.u16);
loc_832253B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5424
	ctx.r3.s64 = ctx.r11.s64 + -5424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832253C4"))) PPC_WEAK_FUNC(sub_832253C4);
PPC_FUNC_IMPL(__imp__sub_832253C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832253C8"))) PPC_WEAK_FUNC(sub_832253C8);
PPC_FUNC_IMPL(__imp__sub_832253C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,8(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8, ctx.r11.u16);
	// ble cr6,0x832253e8
	if (!cr6.gt) goto loc_832253E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,8(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8, ctx.r11.u16);
loc_832253E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5416
	ctx.r3.s64 = ctx.r11.s64 + -5416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832253F4"))) PPC_WEAK_FUNC(sub_832253F4);
PPC_FUNC_IMPL(__imp__sub_832253F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832253F8"))) PPC_WEAK_FUNC(sub_832253F8);
PPC_FUNC_IMPL(__imp__sub_832253F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,16(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16, ctx.r11.u16);
	// ble cr6,0x83225418
	if (!cr6.gt) goto loc_83225418;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,16(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16, ctx.r11.u16);
loc_83225418:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5408
	ctx.r3.s64 = ctx.r11.s64 + -5408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225424"))) PPC_WEAK_FUNC(sub_83225424);
PPC_FUNC_IMPL(__imp__sub_83225424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225428"))) PPC_WEAK_FUNC(sub_83225428);
PPC_FUNC_IMPL(__imp__sub_83225428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24, ctx.r11.u16);
	// ble cr6,0x83225448
	if (!cr6.gt) goto loc_83225448;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24, ctx.r11.u16);
loc_83225448:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5400
	ctx.r3.s64 = ctx.r11.s64 + -5400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225454"))) PPC_WEAK_FUNC(sub_83225454);
PPC_FUNC_IMPL(__imp__sub_83225454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225458"))) PPC_WEAK_FUNC(sub_83225458);
PPC_FUNC_IMPL(__imp__sub_83225458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32, ctx.r11.u16);
	// ble cr6,0x83225478
	if (!cr6.gt) goto loc_83225478;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32, ctx.r11.u16);
loc_83225478:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5392
	ctx.r3.s64 = ctx.r11.s64 + -5392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83225484"))) PPC_WEAK_FUNC(sub_83225484);
PPC_FUNC_IMPL(__imp__sub_83225484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225488"))) PPC_WEAK_FUNC(sub_83225488);
PPC_FUNC_IMPL(__imp__sub_83225488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-48(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -48);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,40(r10)
	PPC_STORE_U16(ctx.r10.u32 + 40, ctx.r11.u16);
	// ble cr6,0x832254a8
	if (!cr6.gt) goto loc_832254A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,40(r10)
	PPC_STORE_U16(ctx.r10.u32 + 40, ctx.r11.u16);
loc_832254A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5384
	ctx.r3.s64 = ctx.r11.s64 + -5384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832254B4"))) PPC_WEAK_FUNC(sub_832254B4);
PPC_FUNC_IMPL(__imp__sub_832254B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832254B8"))) PPC_WEAK_FUNC(sub_832254B8);
PPC_FUNC_IMPL(__imp__sub_832254B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5376
	ctx.r3.s64 = ctx.r11.s64 + -5376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832254C4"))) PPC_WEAK_FUNC(sub_832254C4);
PPC_FUNC_IMPL(__imp__sub_832254C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832254C8"))) PPC_WEAK_FUNC(sub_832254C8);
PPC_FUNC_IMPL(__imp__sub_832254C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 52);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,17832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 17832, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832254E4"))) PPC_WEAK_FUNC(sub_832254E4);
PPC_FUNC_IMPL(__imp__sub_832254E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832254E8"))) PPC_WEAK_FUNC(sub_832254E8);
PPC_FUNC_IMPL(__imp__sub_832254E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,17828
	ctx.r7.s64 = ctx.r8.s64 + 17828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,17828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 17828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,17828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 17828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83225510"))) PPC_WEAK_FUNC(sub_83225510);
PPC_FUNC_IMPL(__imp__sub_83225510) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5368
	ctx.r3.s64 = ctx.r11.s64 + -5368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322551C"))) PPC_WEAK_FUNC(sub_8322551C);
PPC_FUNC_IMPL(__imp__sub_8322551C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225520"))) PPC_WEAK_FUNC(sub_83225520);
PPC_FUNC_IMPL(__imp__sub_83225520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,96(r10)
	PPC_STORE_U16(ctx.r10.u32 + 96, ctx.r11.u16);
	// ble cr6,0x83225540
	if (!cr6.gt) goto loc_83225540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,96(r10)
	PPC_STORE_U16(ctx.r10.u32 + 96, ctx.r11.u16);
loc_83225540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5360
	ctx.r3.s64 = ctx.r11.s64 + -5360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322554C"))) PPC_WEAK_FUNC(sub_8322554C);
PPC_FUNC_IMPL(__imp__sub_8322554C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225550"))) PPC_WEAK_FUNC(sub_83225550);
PPC_FUNC_IMPL(__imp__sub_83225550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 104, ctx.r11.u16);
	// ble cr6,0x83225570
	if (!cr6.gt) goto loc_83225570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 104, ctx.r11.u16);
loc_83225570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5352
	ctx.r3.s64 = ctx.r11.s64 + -5352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322557C"))) PPC_WEAK_FUNC(sub_8322557C);
PPC_FUNC_IMPL(__imp__sub_8322557C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225580"))) PPC_WEAK_FUNC(sub_83225580);
PPC_FUNC_IMPL(__imp__sub_83225580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 112, ctx.r11.u16);
	// ble cr6,0x832255a0
	if (!cr6.gt) goto loc_832255A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 112, ctx.r11.u16);
loc_832255A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5344
	ctx.r3.s64 = ctx.r11.s64 + -5344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832255AC"))) PPC_WEAK_FUNC(sub_832255AC);
PPC_FUNC_IMPL(__imp__sub_832255AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832255B0"))) PPC_WEAK_FUNC(sub_832255B0);
PPC_FUNC_IMPL(__imp__sub_832255B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 120, ctx.r11.u16);
	// ble cr6,0x832255d0
	if (!cr6.gt) goto loc_832255D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 120, ctx.r11.u16);
loc_832255D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5336
	ctx.r3.s64 = ctx.r11.s64 + -5336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832255DC"))) PPC_WEAK_FUNC(sub_832255DC);
PPC_FUNC_IMPL(__imp__sub_832255DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832255E0"))) PPC_WEAK_FUNC(sub_832255E0);
PPC_FUNC_IMPL(__imp__sub_832255E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 128, ctx.r11.u16);
	// ble cr6,0x83225600
	if (!cr6.gt) goto loc_83225600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 128, ctx.r11.u16);
loc_83225600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5328
	ctx.r3.s64 = ctx.r11.s64 + -5328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322560C"))) PPC_WEAK_FUNC(sub_8322560C);
PPC_FUNC_IMPL(__imp__sub_8322560C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225610"))) PPC_WEAK_FUNC(sub_83225610);
PPC_FUNC_IMPL(__imp__sub_83225610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 136, ctx.r11.u16);
	// ble cr6,0x83225630
	if (!cr6.gt) goto loc_83225630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 136, ctx.r11.u16);
loc_83225630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5320
	ctx.r3.s64 = ctx.r11.s64 + -5320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322563C"))) PPC_WEAK_FUNC(sub_8322563C);
PPC_FUNC_IMPL(__imp__sub_8322563C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225640"))) PPC_WEAK_FUNC(sub_83225640);
PPC_FUNC_IMPL(__imp__sub_83225640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 144, ctx.r11.u16);
	// ble cr6,0x83225660
	if (!cr6.gt) goto loc_83225660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 144, ctx.r11.u16);
loc_83225660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5312
	ctx.r3.s64 = ctx.r11.s64 + -5312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322566C"))) PPC_WEAK_FUNC(sub_8322566C);
PPC_FUNC_IMPL(__imp__sub_8322566C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225670"))) PPC_WEAK_FUNC(sub_83225670);
PPC_FUNC_IMPL(__imp__sub_83225670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 152, ctx.r11.u16);
	// ble cr6,0x83225690
	if (!cr6.gt) goto loc_83225690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 152, ctx.r11.u16);
loc_83225690:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5304
	ctx.r3.s64 = ctx.r11.s64 + -5304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322569C"))) PPC_WEAK_FUNC(sub_8322569C);
PPC_FUNC_IMPL(__imp__sub_8322569C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832256A0"))) PPC_WEAK_FUNC(sub_832256A0);
PPC_FUNC_IMPL(__imp__sub_832256A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 160, ctx.r11.u16);
	// ble cr6,0x832256c0
	if (!cr6.gt) goto loc_832256C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 160, ctx.r11.u16);
loc_832256C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5296
	ctx.r3.s64 = ctx.r11.s64 + -5296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832256CC"))) PPC_WEAK_FUNC(sub_832256CC);
PPC_FUNC_IMPL(__imp__sub_832256CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832256D0"))) PPC_WEAK_FUNC(sub_832256D0);
PPC_FUNC_IMPL(__imp__sub_832256D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 168, ctx.r11.u16);
	// ble cr6,0x832256f0
	if (!cr6.gt) goto loc_832256F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 168, ctx.r11.u16);
loc_832256F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5288
	ctx.r3.s64 = ctx.r11.s64 + -5288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832256FC"))) PPC_WEAK_FUNC(sub_832256FC);
PPC_FUNC_IMPL(__imp__sub_832256FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225700"))) PPC_WEAK_FUNC(sub_83225700);
PPC_FUNC_IMPL(__imp__sub_83225700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 88);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 176, ctx.r11.u16);
	// ble cr6,0x83225720
	if (!cr6.gt) goto loc_83225720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 176, ctx.r11.u16);
loc_83225720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5280
	ctx.r3.s64 = ctx.r11.s64 + -5280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322572C"))) PPC_WEAK_FUNC(sub_8322572C);
PPC_FUNC_IMPL(__imp__sub_8322572C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83225730"))) PPC_WEAK_FUNC(sub_83225730);
PPC_FUNC_IMPL(__imp__sub_83225730) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-5272
	ctx.r3.s64 = ctx.r11.s64 + -5272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

