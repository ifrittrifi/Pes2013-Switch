#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8321FF20"))) PPC_WEAK_FUNC(sub_8321FF20);
PPC_FUNC_IMPL(__imp__sub_8321FF20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4816, ctx.r11.u16);
	// ble cr6,0x8321ff40
	if (!cr6.gt) goto loc_8321FF40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4816, ctx.r11.u16);
loc_8321FF40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8656
	ctx.r3.s64 = ctx.r11.s64 + -8656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FF4C"))) PPC_WEAK_FUNC(sub_8321FF4C);
PPC_FUNC_IMPL(__imp__sub_8321FF4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FF50"))) PPC_WEAK_FUNC(sub_8321FF50);
PPC_FUNC_IMPL(__imp__sub_8321FF50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4808, ctx.r11.u16);
	// ble cr6,0x8321ff70
	if (!cr6.gt) goto loc_8321FF70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4808, ctx.r11.u16);
loc_8321FF70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8648
	ctx.r3.s64 = ctx.r11.s64 + -8648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FF7C"))) PPC_WEAK_FUNC(sub_8321FF7C);
PPC_FUNC_IMPL(__imp__sub_8321FF7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FF80"))) PPC_WEAK_FUNC(sub_8321FF80);
PPC_FUNC_IMPL(__imp__sub_8321FF80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4888(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4888);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4800, ctx.r11.u16);
	// ble cr6,0x8321ffa0
	if (!cr6.gt) goto loc_8321FFA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4800, ctx.r11.u16);
loc_8321FFA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8640
	ctx.r3.s64 = ctx.r11.s64 + -8640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FFAC"))) PPC_WEAK_FUNC(sub_8321FFAC);
PPC_FUNC_IMPL(__imp__sub_8321FFAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FFB0"))) PPC_WEAK_FUNC(sub_8321FFB0);
PPC_FUNC_IMPL(__imp__sub_8321FFB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8632
	ctx.r3.s64 = ctx.r11.s64 + -8632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321FFBC"))) PPC_WEAK_FUNC(sub_8321FFBC);
PPC_FUNC_IMPL(__imp__sub_8321FFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FFC0"))) PPC_WEAK_FUNC(sub_8321FFC0);
PPC_FUNC_IMPL(__imp__sub_8321FFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4788);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14500, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321FFDC"))) PPC_WEAK_FUNC(sub_8321FFDC);
PPC_FUNC_IMPL(__imp__sub_8321FFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321FFE0"))) PPC_WEAK_FUNC(sub_8321FFE0);
PPC_FUNC_IMPL(__imp__sub_8321FFE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14484
	ctx.r7.s64 = ctx.r8.s64 + 14484;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14484(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14484);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14484(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14484, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83220008"))) PPC_WEAK_FUNC(sub_83220008);
PPC_FUNC_IMPL(__imp__sub_83220008) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14504
	ctx.r3.s64 = ctx.r11.s64 + 14504;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322001C"))) PPC_WEAK_FUNC(sub_8322001C);
PPC_FUNC_IMPL(__imp__sub_8322001C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220020"))) PPC_WEAK_FUNC(sub_83220020);
PPC_FUNC_IMPL(__imp__sub_83220020) {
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
	// addi r31,r11,14488
	ctx.r31.s64 = ctx.r11.s64 + 14488;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83220048;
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

__attribute__((alias("__imp__sub_83220064"))) PPC_WEAK_FUNC(sub_83220064);
PPC_FUNC_IMPL(__imp__sub_83220064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220068"))) PPC_WEAK_FUNC(sub_83220068);
PPC_FUNC_IMPL(__imp__sub_83220068) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8624
	ctx.r3.s64 = ctx.r11.s64 + -8624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220074"))) PPC_WEAK_FUNC(sub_83220074);
PPC_FUNC_IMPL(__imp__sub_83220074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220078"))) PPC_WEAK_FUNC(sub_83220078);
PPC_FUNC_IMPL(__imp__sub_83220078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4744, ctx.r11.u16);
	// ble cr6,0x83220098
	if (!cr6.gt) goto loc_83220098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4744, ctx.r11.u16);
loc_83220098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8616
	ctx.r3.s64 = ctx.r11.s64 + -8616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832200A4"))) PPC_WEAK_FUNC(sub_832200A4);
PPC_FUNC_IMPL(__imp__sub_832200A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832200A8"))) PPC_WEAK_FUNC(sub_832200A8);
PPC_FUNC_IMPL(__imp__sub_832200A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4736, ctx.r11.u16);
	// ble cr6,0x832200c8
	if (!cr6.gt) goto loc_832200C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4736, ctx.r11.u16);
loc_832200C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8608
	ctx.r3.s64 = ctx.r11.s64 + -8608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832200D4"))) PPC_WEAK_FUNC(sub_832200D4);
PPC_FUNC_IMPL(__imp__sub_832200D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832200D8"))) PPC_WEAK_FUNC(sub_832200D8);
PPC_FUNC_IMPL(__imp__sub_832200D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4728, ctx.r11.u16);
	// ble cr6,0x832200f8
	if (!cr6.gt) goto loc_832200F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4728, ctx.r11.u16);
loc_832200F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8600
	ctx.r3.s64 = ctx.r11.s64 + -8600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220104"))) PPC_WEAK_FUNC(sub_83220104);
PPC_FUNC_IMPL(__imp__sub_83220104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220108"))) PPC_WEAK_FUNC(sub_83220108);
PPC_FUNC_IMPL(__imp__sub_83220108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4720, ctx.r11.u16);
	// ble cr6,0x83220128
	if (!cr6.gt) goto loc_83220128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4720, ctx.r11.u16);
loc_83220128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8592
	ctx.r3.s64 = ctx.r11.s64 + -8592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220134"))) PPC_WEAK_FUNC(sub_83220134);
PPC_FUNC_IMPL(__imp__sub_83220134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220138"))) PPC_WEAK_FUNC(sub_83220138);
PPC_FUNC_IMPL(__imp__sub_83220138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4712, ctx.r11.u16);
	// ble cr6,0x83220158
	if (!cr6.gt) goto loc_83220158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4712, ctx.r11.u16);
loc_83220158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8584
	ctx.r3.s64 = ctx.r11.s64 + -8584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220164"))) PPC_WEAK_FUNC(sub_83220164);
PPC_FUNC_IMPL(__imp__sub_83220164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220168"))) PPC_WEAK_FUNC(sub_83220168);
PPC_FUNC_IMPL(__imp__sub_83220168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4704, ctx.r11.u16);
	// ble cr6,0x83220188
	if (!cr6.gt) goto loc_83220188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4704, ctx.r11.u16);
loc_83220188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8576
	ctx.r3.s64 = ctx.r11.s64 + -8576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220194"))) PPC_WEAK_FUNC(sub_83220194);
PPC_FUNC_IMPL(__imp__sub_83220194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220198"))) PPC_WEAK_FUNC(sub_83220198);
PPC_FUNC_IMPL(__imp__sub_83220198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4696, ctx.r11.u16);
	// ble cr6,0x832201b8
	if (!cr6.gt) goto loc_832201B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4696, ctx.r11.u16);
loc_832201B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8568
	ctx.r3.s64 = ctx.r11.s64 + -8568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832201C4"))) PPC_WEAK_FUNC(sub_832201C4);
PPC_FUNC_IMPL(__imp__sub_832201C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832201C8"))) PPC_WEAK_FUNC(sub_832201C8);
PPC_FUNC_IMPL(__imp__sub_832201C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4688, ctx.r11.u16);
	// ble cr6,0x832201e8
	if (!cr6.gt) goto loc_832201E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4688, ctx.r11.u16);
loc_832201E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8560
	ctx.r3.s64 = ctx.r11.s64 + -8560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832201F4"))) PPC_WEAK_FUNC(sub_832201F4);
PPC_FUNC_IMPL(__imp__sub_832201F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832201F8"))) PPC_WEAK_FUNC(sub_832201F8);
PPC_FUNC_IMPL(__imp__sub_832201F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4680, ctx.r11.u16);
	// ble cr6,0x83220218
	if (!cr6.gt) goto loc_83220218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4680, ctx.r11.u16);
loc_83220218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8552
	ctx.r3.s64 = ctx.r11.s64 + -8552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220224"))) PPC_WEAK_FUNC(sub_83220224);
PPC_FUNC_IMPL(__imp__sub_83220224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220228"))) PPC_WEAK_FUNC(sub_83220228);
PPC_FUNC_IMPL(__imp__sub_83220228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4672, ctx.r11.u16);
	// ble cr6,0x83220248
	if (!cr6.gt) goto loc_83220248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4672, ctx.r11.u16);
loc_83220248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8544
	ctx.r3.s64 = ctx.r11.s64 + -8544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220254"))) PPC_WEAK_FUNC(sub_83220254);
PPC_FUNC_IMPL(__imp__sub_83220254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220258"))) PPC_WEAK_FUNC(sub_83220258);
PPC_FUNC_IMPL(__imp__sub_83220258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4752(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4752);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4664, ctx.r11.u16);
	// ble cr6,0x83220278
	if (!cr6.gt) goto loc_83220278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4664, ctx.r11.u16);
loc_83220278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8536
	ctx.r3.s64 = ctx.r11.s64 + -8536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220284"))) PPC_WEAK_FUNC(sub_83220284);
PPC_FUNC_IMPL(__imp__sub_83220284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220288"))) PPC_WEAK_FUNC(sub_83220288);
PPC_FUNC_IMPL(__imp__sub_83220288) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8528
	ctx.r3.s64 = ctx.r11.s64 + -8528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220294"))) PPC_WEAK_FUNC(sub_83220294);
PPC_FUNC_IMPL(__imp__sub_83220294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220298"))) PPC_WEAK_FUNC(sub_83220298);
PPC_FUNC_IMPL(__imp__sub_83220298) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4652);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14528, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832202B4"))) PPC_WEAK_FUNC(sub_832202B4);
PPC_FUNC_IMPL(__imp__sub_832202B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832202B8"))) PPC_WEAK_FUNC(sub_832202B8);
PPC_FUNC_IMPL(__imp__sub_832202B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14512
	ctx.r7.s64 = ctx.r8.s64 + 14512;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14512(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14512);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14512(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14512, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832202E0"))) PPC_WEAK_FUNC(sub_832202E0);
PPC_FUNC_IMPL(__imp__sub_832202E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14532
	ctx.r3.s64 = ctx.r11.s64 + 14532;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832202F4"))) PPC_WEAK_FUNC(sub_832202F4);
PPC_FUNC_IMPL(__imp__sub_832202F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832202F8"))) PPC_WEAK_FUNC(sub_832202F8);
PPC_FUNC_IMPL(__imp__sub_832202F8) {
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
	// addi r31,r11,14516
	ctx.r31.s64 = ctx.r11.s64 + 14516;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83220320;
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

__attribute__((alias("__imp__sub_8322033C"))) PPC_WEAK_FUNC(sub_8322033C);
PPC_FUNC_IMPL(__imp__sub_8322033C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220340"))) PPC_WEAK_FUNC(sub_83220340);
PPC_FUNC_IMPL(__imp__sub_83220340) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8520
	ctx.r3.s64 = ctx.r11.s64 + -8520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322034C"))) PPC_WEAK_FUNC(sub_8322034C);
PPC_FUNC_IMPL(__imp__sub_8322034C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220350"))) PPC_WEAK_FUNC(sub_83220350);
PPC_FUNC_IMPL(__imp__sub_83220350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4608, ctx.r11.u16);
	// ble cr6,0x83220370
	if (!cr6.gt) goto loc_83220370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4608, ctx.r11.u16);
loc_83220370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8512
	ctx.r3.s64 = ctx.r11.s64 + -8512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322037C"))) PPC_WEAK_FUNC(sub_8322037C);
PPC_FUNC_IMPL(__imp__sub_8322037C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220380"))) PPC_WEAK_FUNC(sub_83220380);
PPC_FUNC_IMPL(__imp__sub_83220380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4600, ctx.r11.u16);
	// ble cr6,0x832203a0
	if (!cr6.gt) goto loc_832203A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4600, ctx.r11.u16);
loc_832203A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8504
	ctx.r3.s64 = ctx.r11.s64 + -8504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832203AC"))) PPC_WEAK_FUNC(sub_832203AC);
PPC_FUNC_IMPL(__imp__sub_832203AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832203B0"))) PPC_WEAK_FUNC(sub_832203B0);
PPC_FUNC_IMPL(__imp__sub_832203B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4592, ctx.r11.u16);
	// ble cr6,0x832203d0
	if (!cr6.gt) goto loc_832203D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4592, ctx.r11.u16);
loc_832203D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8496
	ctx.r3.s64 = ctx.r11.s64 + -8496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832203DC"))) PPC_WEAK_FUNC(sub_832203DC);
PPC_FUNC_IMPL(__imp__sub_832203DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832203E0"))) PPC_WEAK_FUNC(sub_832203E0);
PPC_FUNC_IMPL(__imp__sub_832203E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4584, ctx.r11.u16);
	// ble cr6,0x83220400
	if (!cr6.gt) goto loc_83220400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4584, ctx.r11.u16);
loc_83220400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8488
	ctx.r3.s64 = ctx.r11.s64 + -8488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322040C"))) PPC_WEAK_FUNC(sub_8322040C);
PPC_FUNC_IMPL(__imp__sub_8322040C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220410"))) PPC_WEAK_FUNC(sub_83220410);
PPC_FUNC_IMPL(__imp__sub_83220410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4576, ctx.r11.u16);
	// ble cr6,0x83220430
	if (!cr6.gt) goto loc_83220430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4576, ctx.r11.u16);
loc_83220430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8480
	ctx.r3.s64 = ctx.r11.s64 + -8480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322043C"))) PPC_WEAK_FUNC(sub_8322043C);
PPC_FUNC_IMPL(__imp__sub_8322043C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220440"))) PPC_WEAK_FUNC(sub_83220440);
PPC_FUNC_IMPL(__imp__sub_83220440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4568, ctx.r11.u16);
	// ble cr6,0x83220460
	if (!cr6.gt) goto loc_83220460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4568, ctx.r11.u16);
loc_83220460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8472
	ctx.r3.s64 = ctx.r11.s64 + -8472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322046C"))) PPC_WEAK_FUNC(sub_8322046C);
PPC_FUNC_IMPL(__imp__sub_8322046C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220470"))) PPC_WEAK_FUNC(sub_83220470);
PPC_FUNC_IMPL(__imp__sub_83220470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4560, ctx.r11.u16);
	// ble cr6,0x83220490
	if (!cr6.gt) goto loc_83220490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4560, ctx.r11.u16);
loc_83220490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8464
	ctx.r3.s64 = ctx.r11.s64 + -8464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322049C"))) PPC_WEAK_FUNC(sub_8322049C);
PPC_FUNC_IMPL(__imp__sub_8322049C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832204A0"))) PPC_WEAK_FUNC(sub_832204A0);
PPC_FUNC_IMPL(__imp__sub_832204A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4552, ctx.r11.u16);
	// ble cr6,0x832204c0
	if (!cr6.gt) goto loc_832204C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4552, ctx.r11.u16);
loc_832204C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8456
	ctx.r3.s64 = ctx.r11.s64 + -8456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832204CC"))) PPC_WEAK_FUNC(sub_832204CC);
PPC_FUNC_IMPL(__imp__sub_832204CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832204D0"))) PPC_WEAK_FUNC(sub_832204D0);
PPC_FUNC_IMPL(__imp__sub_832204D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4544, ctx.r11.u16);
	// ble cr6,0x832204f0
	if (!cr6.gt) goto loc_832204F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4544, ctx.r11.u16);
loc_832204F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8448
	ctx.r3.s64 = ctx.r11.s64 + -8448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832204FC"))) PPC_WEAK_FUNC(sub_832204FC);
PPC_FUNC_IMPL(__imp__sub_832204FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220500"))) PPC_WEAK_FUNC(sub_83220500);
PPC_FUNC_IMPL(__imp__sub_83220500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4536, ctx.r11.u16);
	// ble cr6,0x83220520
	if (!cr6.gt) goto loc_83220520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4536, ctx.r11.u16);
loc_83220520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8440
	ctx.r3.s64 = ctx.r11.s64 + -8440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322052C"))) PPC_WEAK_FUNC(sub_8322052C);
PPC_FUNC_IMPL(__imp__sub_8322052C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220530"))) PPC_WEAK_FUNC(sub_83220530);
PPC_FUNC_IMPL(__imp__sub_83220530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4616);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4528, ctx.r11.u16);
	// ble cr6,0x83220550
	if (!cr6.gt) goto loc_83220550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4528, ctx.r11.u16);
loc_83220550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8432
	ctx.r3.s64 = ctx.r11.s64 + -8432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322055C"))) PPC_WEAK_FUNC(sub_8322055C);
PPC_FUNC_IMPL(__imp__sub_8322055C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220560"))) PPC_WEAK_FUNC(sub_83220560);
PPC_FUNC_IMPL(__imp__sub_83220560) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8424
	ctx.r3.s64 = ctx.r11.s64 + -8424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322056C"))) PPC_WEAK_FUNC(sub_8322056C);
PPC_FUNC_IMPL(__imp__sub_8322056C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220570"))) PPC_WEAK_FUNC(sub_83220570);
PPC_FUNC_IMPL(__imp__sub_83220570) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4516);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14556, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322058C"))) PPC_WEAK_FUNC(sub_8322058C);
PPC_FUNC_IMPL(__imp__sub_8322058C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220590"))) PPC_WEAK_FUNC(sub_83220590);
PPC_FUNC_IMPL(__imp__sub_83220590) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14540
	ctx.r7.s64 = ctx.r8.s64 + 14540;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14540(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14540);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14540(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14540, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832205B8"))) PPC_WEAK_FUNC(sub_832205B8);
PPC_FUNC_IMPL(__imp__sub_832205B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14560
	ctx.r3.s64 = ctx.r11.s64 + 14560;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832205CC"))) PPC_WEAK_FUNC(sub_832205CC);
PPC_FUNC_IMPL(__imp__sub_832205CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832205D0"))) PPC_WEAK_FUNC(sub_832205D0);
PPC_FUNC_IMPL(__imp__sub_832205D0) {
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
	// addi r31,r11,14544
	ctx.r31.s64 = ctx.r11.s64 + 14544;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832205F8;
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

__attribute__((alias("__imp__sub_83220614"))) PPC_WEAK_FUNC(sub_83220614);
PPC_FUNC_IMPL(__imp__sub_83220614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220618"))) PPC_WEAK_FUNC(sub_83220618);
PPC_FUNC_IMPL(__imp__sub_83220618) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8416
	ctx.r3.s64 = ctx.r11.s64 + -8416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220624"))) PPC_WEAK_FUNC(sub_83220624);
PPC_FUNC_IMPL(__imp__sub_83220624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220628"))) PPC_WEAK_FUNC(sub_83220628);
PPC_FUNC_IMPL(__imp__sub_83220628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4472, ctx.r11.u16);
	// ble cr6,0x83220648
	if (!cr6.gt) goto loc_83220648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4472, ctx.r11.u16);
loc_83220648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8408
	ctx.r3.s64 = ctx.r11.s64 + -8408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220654"))) PPC_WEAK_FUNC(sub_83220654);
PPC_FUNC_IMPL(__imp__sub_83220654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220658"))) PPC_WEAK_FUNC(sub_83220658);
PPC_FUNC_IMPL(__imp__sub_83220658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4464, ctx.r11.u16);
	// ble cr6,0x83220678
	if (!cr6.gt) goto loc_83220678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4464, ctx.r11.u16);
loc_83220678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8400
	ctx.r3.s64 = ctx.r11.s64 + -8400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220684"))) PPC_WEAK_FUNC(sub_83220684);
PPC_FUNC_IMPL(__imp__sub_83220684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220688"))) PPC_WEAK_FUNC(sub_83220688);
PPC_FUNC_IMPL(__imp__sub_83220688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4456, ctx.r11.u16);
	// ble cr6,0x832206a8
	if (!cr6.gt) goto loc_832206A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4456, ctx.r11.u16);
loc_832206A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8392
	ctx.r3.s64 = ctx.r11.s64 + -8392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832206B4"))) PPC_WEAK_FUNC(sub_832206B4);
PPC_FUNC_IMPL(__imp__sub_832206B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832206B8"))) PPC_WEAK_FUNC(sub_832206B8);
PPC_FUNC_IMPL(__imp__sub_832206B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4448, ctx.r11.u16);
	// ble cr6,0x832206d8
	if (!cr6.gt) goto loc_832206D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4448, ctx.r11.u16);
loc_832206D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8384
	ctx.r3.s64 = ctx.r11.s64 + -8384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832206E4"))) PPC_WEAK_FUNC(sub_832206E4);
PPC_FUNC_IMPL(__imp__sub_832206E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832206E8"))) PPC_WEAK_FUNC(sub_832206E8);
PPC_FUNC_IMPL(__imp__sub_832206E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4440, ctx.r11.u16);
	// ble cr6,0x83220708
	if (!cr6.gt) goto loc_83220708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4440, ctx.r11.u16);
loc_83220708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8376
	ctx.r3.s64 = ctx.r11.s64 + -8376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220714"))) PPC_WEAK_FUNC(sub_83220714);
PPC_FUNC_IMPL(__imp__sub_83220714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220718"))) PPC_WEAK_FUNC(sub_83220718);
PPC_FUNC_IMPL(__imp__sub_83220718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4432, ctx.r11.u16);
	// ble cr6,0x83220738
	if (!cr6.gt) goto loc_83220738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4432, ctx.r11.u16);
loc_83220738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8368
	ctx.r3.s64 = ctx.r11.s64 + -8368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220744"))) PPC_WEAK_FUNC(sub_83220744);
PPC_FUNC_IMPL(__imp__sub_83220744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220748"))) PPC_WEAK_FUNC(sub_83220748);
PPC_FUNC_IMPL(__imp__sub_83220748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4424, ctx.r11.u16);
	// ble cr6,0x83220768
	if (!cr6.gt) goto loc_83220768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4424, ctx.r11.u16);
loc_83220768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8360
	ctx.r3.s64 = ctx.r11.s64 + -8360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220774"))) PPC_WEAK_FUNC(sub_83220774);
PPC_FUNC_IMPL(__imp__sub_83220774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220778"))) PPC_WEAK_FUNC(sub_83220778);
PPC_FUNC_IMPL(__imp__sub_83220778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4416, ctx.r11.u16);
	// ble cr6,0x83220798
	if (!cr6.gt) goto loc_83220798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4416, ctx.r11.u16);
loc_83220798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8352
	ctx.r3.s64 = ctx.r11.s64 + -8352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832207A4"))) PPC_WEAK_FUNC(sub_832207A4);
PPC_FUNC_IMPL(__imp__sub_832207A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832207A8"))) PPC_WEAK_FUNC(sub_832207A8);
PPC_FUNC_IMPL(__imp__sub_832207A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4408, ctx.r11.u16);
	// ble cr6,0x832207c8
	if (!cr6.gt) goto loc_832207C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4408, ctx.r11.u16);
loc_832207C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8344
	ctx.r3.s64 = ctx.r11.s64 + -8344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832207D4"))) PPC_WEAK_FUNC(sub_832207D4);
PPC_FUNC_IMPL(__imp__sub_832207D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832207D8"))) PPC_WEAK_FUNC(sub_832207D8);
PPC_FUNC_IMPL(__imp__sub_832207D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4400, ctx.r11.u16);
	// ble cr6,0x832207f8
	if (!cr6.gt) goto loc_832207F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4400, ctx.r11.u16);
loc_832207F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8336
	ctx.r3.s64 = ctx.r11.s64 + -8336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220804"))) PPC_WEAK_FUNC(sub_83220804);
PPC_FUNC_IMPL(__imp__sub_83220804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220808"))) PPC_WEAK_FUNC(sub_83220808);
PPC_FUNC_IMPL(__imp__sub_83220808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4480);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4392, ctx.r11.u16);
	// ble cr6,0x83220828
	if (!cr6.gt) goto loc_83220828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4392, ctx.r11.u16);
loc_83220828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8328
	ctx.r3.s64 = ctx.r11.s64 + -8328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220834"))) PPC_WEAK_FUNC(sub_83220834);
PPC_FUNC_IMPL(__imp__sub_83220834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220838"))) PPC_WEAK_FUNC(sub_83220838);
PPC_FUNC_IMPL(__imp__sub_83220838) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8320
	ctx.r3.s64 = ctx.r11.s64 + -8320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220844"))) PPC_WEAK_FUNC(sub_83220844);
PPC_FUNC_IMPL(__imp__sub_83220844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220848"))) PPC_WEAK_FUNC(sub_83220848);
PPC_FUNC_IMPL(__imp__sub_83220848) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4380);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14584, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83220864"))) PPC_WEAK_FUNC(sub_83220864);
PPC_FUNC_IMPL(__imp__sub_83220864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220868"))) PPC_WEAK_FUNC(sub_83220868);
PPC_FUNC_IMPL(__imp__sub_83220868) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14568
	ctx.r7.s64 = ctx.r8.s64 + 14568;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14568(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14568);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14568(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14568, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83220890"))) PPC_WEAK_FUNC(sub_83220890);
PPC_FUNC_IMPL(__imp__sub_83220890) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14588
	ctx.r3.s64 = ctx.r11.s64 + 14588;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832208A4"))) PPC_WEAK_FUNC(sub_832208A4);
PPC_FUNC_IMPL(__imp__sub_832208A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832208A8"))) PPC_WEAK_FUNC(sub_832208A8);
PPC_FUNC_IMPL(__imp__sub_832208A8) {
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
	// addi r31,r11,14572
	ctx.r31.s64 = ctx.r11.s64 + 14572;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832208D0;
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

__attribute__((alias("__imp__sub_832208EC"))) PPC_WEAK_FUNC(sub_832208EC);
PPC_FUNC_IMPL(__imp__sub_832208EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832208F0"))) PPC_WEAK_FUNC(sub_832208F0);
PPC_FUNC_IMPL(__imp__sub_832208F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8312
	ctx.r3.s64 = ctx.r11.s64 + -8312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832208FC"))) PPC_WEAK_FUNC(sub_832208FC);
PPC_FUNC_IMPL(__imp__sub_832208FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220900"))) PPC_WEAK_FUNC(sub_83220900);
PPC_FUNC_IMPL(__imp__sub_83220900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4336, ctx.r11.u16);
	// ble cr6,0x83220920
	if (!cr6.gt) goto loc_83220920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4336, ctx.r11.u16);
loc_83220920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8304
	ctx.r3.s64 = ctx.r11.s64 + -8304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322092C"))) PPC_WEAK_FUNC(sub_8322092C);
PPC_FUNC_IMPL(__imp__sub_8322092C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220930"))) PPC_WEAK_FUNC(sub_83220930);
PPC_FUNC_IMPL(__imp__sub_83220930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4328, ctx.r11.u16);
	// ble cr6,0x83220950
	if (!cr6.gt) goto loc_83220950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4328, ctx.r11.u16);
loc_83220950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8296
	ctx.r3.s64 = ctx.r11.s64 + -8296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322095C"))) PPC_WEAK_FUNC(sub_8322095C);
PPC_FUNC_IMPL(__imp__sub_8322095C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220960"))) PPC_WEAK_FUNC(sub_83220960);
PPC_FUNC_IMPL(__imp__sub_83220960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4320, ctx.r11.u16);
	// ble cr6,0x83220980
	if (!cr6.gt) goto loc_83220980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4320, ctx.r11.u16);
loc_83220980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8288
	ctx.r3.s64 = ctx.r11.s64 + -8288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322098C"))) PPC_WEAK_FUNC(sub_8322098C);
PPC_FUNC_IMPL(__imp__sub_8322098C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220990"))) PPC_WEAK_FUNC(sub_83220990);
PPC_FUNC_IMPL(__imp__sub_83220990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4312, ctx.r11.u16);
	// ble cr6,0x832209b0
	if (!cr6.gt) goto loc_832209B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4312, ctx.r11.u16);
loc_832209B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8280
	ctx.r3.s64 = ctx.r11.s64 + -8280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832209BC"))) PPC_WEAK_FUNC(sub_832209BC);
PPC_FUNC_IMPL(__imp__sub_832209BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832209C0"))) PPC_WEAK_FUNC(sub_832209C0);
PPC_FUNC_IMPL(__imp__sub_832209C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4304, ctx.r11.u16);
	// ble cr6,0x832209e0
	if (!cr6.gt) goto loc_832209E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4304, ctx.r11.u16);
loc_832209E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8272
	ctx.r3.s64 = ctx.r11.s64 + -8272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832209EC"))) PPC_WEAK_FUNC(sub_832209EC);
PPC_FUNC_IMPL(__imp__sub_832209EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832209F0"))) PPC_WEAK_FUNC(sub_832209F0);
PPC_FUNC_IMPL(__imp__sub_832209F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4296, ctx.r11.u16);
	// ble cr6,0x83220a10
	if (!cr6.gt) goto loc_83220A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4296, ctx.r11.u16);
loc_83220A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8264
	ctx.r3.s64 = ctx.r11.s64 + -8264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220A1C"))) PPC_WEAK_FUNC(sub_83220A1C);
PPC_FUNC_IMPL(__imp__sub_83220A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220A20"))) PPC_WEAK_FUNC(sub_83220A20);
PPC_FUNC_IMPL(__imp__sub_83220A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4288, ctx.r11.u16);
	// ble cr6,0x83220a40
	if (!cr6.gt) goto loc_83220A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4288, ctx.r11.u16);
loc_83220A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8256
	ctx.r3.s64 = ctx.r11.s64 + -8256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220A4C"))) PPC_WEAK_FUNC(sub_83220A4C);
PPC_FUNC_IMPL(__imp__sub_83220A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220A50"))) PPC_WEAK_FUNC(sub_83220A50);
PPC_FUNC_IMPL(__imp__sub_83220A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4280, ctx.r11.u16);
	// ble cr6,0x83220a70
	if (!cr6.gt) goto loc_83220A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4280, ctx.r11.u16);
loc_83220A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8248
	ctx.r3.s64 = ctx.r11.s64 + -8248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220A7C"))) PPC_WEAK_FUNC(sub_83220A7C);
PPC_FUNC_IMPL(__imp__sub_83220A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220A80"))) PPC_WEAK_FUNC(sub_83220A80);
PPC_FUNC_IMPL(__imp__sub_83220A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4272, ctx.r11.u16);
	// ble cr6,0x83220aa0
	if (!cr6.gt) goto loc_83220AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4272, ctx.r11.u16);
loc_83220AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8240
	ctx.r3.s64 = ctx.r11.s64 + -8240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220AAC"))) PPC_WEAK_FUNC(sub_83220AAC);
PPC_FUNC_IMPL(__imp__sub_83220AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220AB0"))) PPC_WEAK_FUNC(sub_83220AB0);
PPC_FUNC_IMPL(__imp__sub_83220AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4264, ctx.r11.u16);
	// ble cr6,0x83220ad0
	if (!cr6.gt) goto loc_83220AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4264, ctx.r11.u16);
loc_83220AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8232
	ctx.r3.s64 = ctx.r11.s64 + -8232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220ADC"))) PPC_WEAK_FUNC(sub_83220ADC);
PPC_FUNC_IMPL(__imp__sub_83220ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220AE0"))) PPC_WEAK_FUNC(sub_83220AE0);
PPC_FUNC_IMPL(__imp__sub_83220AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4344(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4344);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4256, ctx.r11.u16);
	// ble cr6,0x83220b00
	if (!cr6.gt) goto loc_83220B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4256, ctx.r11.u16);
loc_83220B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8224
	ctx.r3.s64 = ctx.r11.s64 + -8224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220B0C"))) PPC_WEAK_FUNC(sub_83220B0C);
PPC_FUNC_IMPL(__imp__sub_83220B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220B10"))) PPC_WEAK_FUNC(sub_83220B10);
PPC_FUNC_IMPL(__imp__sub_83220B10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8216
	ctx.r3.s64 = ctx.r11.s64 + -8216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220B1C"))) PPC_WEAK_FUNC(sub_83220B1C);
PPC_FUNC_IMPL(__imp__sub_83220B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220B20"))) PPC_WEAK_FUNC(sub_83220B20);
PPC_FUNC_IMPL(__imp__sub_83220B20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4244(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4244);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14612(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14612, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83220B3C"))) PPC_WEAK_FUNC(sub_83220B3C);
PPC_FUNC_IMPL(__imp__sub_83220B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220B40"))) PPC_WEAK_FUNC(sub_83220B40);
PPC_FUNC_IMPL(__imp__sub_83220B40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14596
	ctx.r7.s64 = ctx.r8.s64 + 14596;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14596(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14596);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14596(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14596, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83220B68"))) PPC_WEAK_FUNC(sub_83220B68);
PPC_FUNC_IMPL(__imp__sub_83220B68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14616
	ctx.r3.s64 = ctx.r11.s64 + 14616;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220B7C"))) PPC_WEAK_FUNC(sub_83220B7C);
PPC_FUNC_IMPL(__imp__sub_83220B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220B80"))) PPC_WEAK_FUNC(sub_83220B80);
PPC_FUNC_IMPL(__imp__sub_83220B80) {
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
	// addi r31,r11,14600
	ctx.r31.s64 = ctx.r11.s64 + 14600;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83220BA8;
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

__attribute__((alias("__imp__sub_83220BC4"))) PPC_WEAK_FUNC(sub_83220BC4);
PPC_FUNC_IMPL(__imp__sub_83220BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220BC8"))) PPC_WEAK_FUNC(sub_83220BC8);
PPC_FUNC_IMPL(__imp__sub_83220BC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14624
	ctx.r7.s64 = ctx.r8.s64 + 14624;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14624(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14624);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14624(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14624, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83220BF0"))) PPC_WEAK_FUNC(sub_83220BF0);
PPC_FUNC_IMPL(__imp__sub_83220BF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8208
	ctx.r3.s64 = ctx.r11.s64 + -8208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220BFC"))) PPC_WEAK_FUNC(sub_83220BFC);
PPC_FUNC_IMPL(__imp__sub_83220BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220C00"))) PPC_WEAK_FUNC(sub_83220C00);
PPC_FUNC_IMPL(__imp__sub_83220C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4200, ctx.r11.u16);
	// ble cr6,0x83220c20
	if (!cr6.gt) goto loc_83220C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4200, ctx.r11.u16);
loc_83220C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8200
	ctx.r3.s64 = ctx.r11.s64 + -8200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220C2C"))) PPC_WEAK_FUNC(sub_83220C2C);
PPC_FUNC_IMPL(__imp__sub_83220C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220C30"))) PPC_WEAK_FUNC(sub_83220C30);
PPC_FUNC_IMPL(__imp__sub_83220C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4192, ctx.r11.u16);
	// ble cr6,0x83220c50
	if (!cr6.gt) goto loc_83220C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4192, ctx.r11.u16);
loc_83220C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8192
	ctx.r3.s64 = ctx.r11.s64 + -8192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220C5C"))) PPC_WEAK_FUNC(sub_83220C5C);
PPC_FUNC_IMPL(__imp__sub_83220C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220C60"))) PPC_WEAK_FUNC(sub_83220C60);
PPC_FUNC_IMPL(__imp__sub_83220C60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4184, ctx.r11.u16);
	// ble cr6,0x83220c80
	if (!cr6.gt) goto loc_83220C80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4184, ctx.r11.u16);
loc_83220C80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8184
	ctx.r3.s64 = ctx.r11.s64 + -8184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220C8C"))) PPC_WEAK_FUNC(sub_83220C8C);
PPC_FUNC_IMPL(__imp__sub_83220C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220C90"))) PPC_WEAK_FUNC(sub_83220C90);
PPC_FUNC_IMPL(__imp__sub_83220C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4176, ctx.r11.u16);
	// ble cr6,0x83220cb0
	if (!cr6.gt) goto loc_83220CB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4176, ctx.r11.u16);
loc_83220CB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8176
	ctx.r3.s64 = ctx.r11.s64 + -8176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220CBC"))) PPC_WEAK_FUNC(sub_83220CBC);
PPC_FUNC_IMPL(__imp__sub_83220CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220CC0"))) PPC_WEAK_FUNC(sub_83220CC0);
PPC_FUNC_IMPL(__imp__sub_83220CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4168, ctx.r11.u16);
	// ble cr6,0x83220ce0
	if (!cr6.gt) goto loc_83220CE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4168, ctx.r11.u16);
loc_83220CE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8168
	ctx.r3.s64 = ctx.r11.s64 + -8168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220CEC"))) PPC_WEAK_FUNC(sub_83220CEC);
PPC_FUNC_IMPL(__imp__sub_83220CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220CF0"))) PPC_WEAK_FUNC(sub_83220CF0);
PPC_FUNC_IMPL(__imp__sub_83220CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4160, ctx.r11.u16);
	// ble cr6,0x83220d10
	if (!cr6.gt) goto loc_83220D10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4160, ctx.r11.u16);
loc_83220D10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8160
	ctx.r3.s64 = ctx.r11.s64 + -8160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220D1C"))) PPC_WEAK_FUNC(sub_83220D1C);
PPC_FUNC_IMPL(__imp__sub_83220D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220D20"))) PPC_WEAK_FUNC(sub_83220D20);
PPC_FUNC_IMPL(__imp__sub_83220D20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4152, ctx.r11.u16);
	// ble cr6,0x83220d40
	if (!cr6.gt) goto loc_83220D40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4152, ctx.r11.u16);
loc_83220D40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8152
	ctx.r3.s64 = ctx.r11.s64 + -8152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220D4C"))) PPC_WEAK_FUNC(sub_83220D4C);
PPC_FUNC_IMPL(__imp__sub_83220D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220D50"))) PPC_WEAK_FUNC(sub_83220D50);
PPC_FUNC_IMPL(__imp__sub_83220D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4144, ctx.r11.u16);
	// ble cr6,0x83220d70
	if (!cr6.gt) goto loc_83220D70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4144, ctx.r11.u16);
loc_83220D70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8144
	ctx.r3.s64 = ctx.r11.s64 + -8144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220D7C"))) PPC_WEAK_FUNC(sub_83220D7C);
PPC_FUNC_IMPL(__imp__sub_83220D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220D80"))) PPC_WEAK_FUNC(sub_83220D80);
PPC_FUNC_IMPL(__imp__sub_83220D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4136, ctx.r11.u16);
	// ble cr6,0x83220da0
	if (!cr6.gt) goto loc_83220DA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4136, ctx.r11.u16);
loc_83220DA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8136
	ctx.r3.s64 = ctx.r11.s64 + -8136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220DAC"))) PPC_WEAK_FUNC(sub_83220DAC);
PPC_FUNC_IMPL(__imp__sub_83220DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220DB0"))) PPC_WEAK_FUNC(sub_83220DB0);
PPC_FUNC_IMPL(__imp__sub_83220DB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4128, ctx.r11.u16);
	// ble cr6,0x83220dd0
	if (!cr6.gt) goto loc_83220DD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4128, ctx.r11.u16);
loc_83220DD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8128
	ctx.r3.s64 = ctx.r11.s64 + -8128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220DDC"))) PPC_WEAK_FUNC(sub_83220DDC);
PPC_FUNC_IMPL(__imp__sub_83220DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220DE0"))) PPC_WEAK_FUNC(sub_83220DE0);
PPC_FUNC_IMPL(__imp__sub_83220DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4208);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4120, ctx.r11.u16);
	// ble cr6,0x83220e00
	if (!cr6.gt) goto loc_83220E00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4120, ctx.r11.u16);
loc_83220E00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8120
	ctx.r3.s64 = ctx.r11.s64 + -8120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220E0C"))) PPC_WEAK_FUNC(sub_83220E0C);
PPC_FUNC_IMPL(__imp__sub_83220E0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220E10"))) PPC_WEAK_FUNC(sub_83220E10);
PPC_FUNC_IMPL(__imp__sub_83220E10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8112
	ctx.r3.s64 = ctx.r11.s64 + -8112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220E1C"))) PPC_WEAK_FUNC(sub_83220E1C);
PPC_FUNC_IMPL(__imp__sub_83220E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220E20"))) PPC_WEAK_FUNC(sub_83220E20);
PPC_FUNC_IMPL(__imp__sub_83220E20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-4108(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4108);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14640, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83220E3C"))) PPC_WEAK_FUNC(sub_83220E3C);
PPC_FUNC_IMPL(__imp__sub_83220E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220E40"))) PPC_WEAK_FUNC(sub_83220E40);
PPC_FUNC_IMPL(__imp__sub_83220E40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14644
	ctx.r3.s64 = ctx.r11.s64 + 14644;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220E54"))) PPC_WEAK_FUNC(sub_83220E54);
PPC_FUNC_IMPL(__imp__sub_83220E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220E58"))) PPC_WEAK_FUNC(sub_83220E58);
PPC_FUNC_IMPL(__imp__sub_83220E58) {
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
	// addi r31,r11,14628
	ctx.r31.s64 = ctx.r11.s64 + 14628;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83220E80;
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

__attribute__((alias("__imp__sub_83220E9C"))) PPC_WEAK_FUNC(sub_83220E9C);
PPC_FUNC_IMPL(__imp__sub_83220E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220EA0"))) PPC_WEAK_FUNC(sub_83220EA0);
PPC_FUNC_IMPL(__imp__sub_83220EA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8104
	ctx.r3.s64 = ctx.r11.s64 + -8104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220EAC"))) PPC_WEAK_FUNC(sub_83220EAC);
PPC_FUNC_IMPL(__imp__sub_83220EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220EB0"))) PPC_WEAK_FUNC(sub_83220EB0);
PPC_FUNC_IMPL(__imp__sub_83220EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4064, ctx.r11.u16);
	// ble cr6,0x83220ed0
	if (!cr6.gt) goto loc_83220ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4064, ctx.r11.u16);
loc_83220ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8096
	ctx.r3.s64 = ctx.r11.s64 + -8096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220EDC"))) PPC_WEAK_FUNC(sub_83220EDC);
PPC_FUNC_IMPL(__imp__sub_83220EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220EE0"))) PPC_WEAK_FUNC(sub_83220EE0);
PPC_FUNC_IMPL(__imp__sub_83220EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4056, ctx.r11.u16);
	// ble cr6,0x83220f00
	if (!cr6.gt) goto loc_83220F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4056, ctx.r11.u16);
loc_83220F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8088
	ctx.r3.s64 = ctx.r11.s64 + -8088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220F0C"))) PPC_WEAK_FUNC(sub_83220F0C);
PPC_FUNC_IMPL(__imp__sub_83220F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220F10"))) PPC_WEAK_FUNC(sub_83220F10);
PPC_FUNC_IMPL(__imp__sub_83220F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4048, ctx.r11.u16);
	// ble cr6,0x83220f30
	if (!cr6.gt) goto loc_83220F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4048, ctx.r11.u16);
loc_83220F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8080
	ctx.r3.s64 = ctx.r11.s64 + -8080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220F3C"))) PPC_WEAK_FUNC(sub_83220F3C);
PPC_FUNC_IMPL(__imp__sub_83220F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220F40"))) PPC_WEAK_FUNC(sub_83220F40);
PPC_FUNC_IMPL(__imp__sub_83220F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4040, ctx.r11.u16);
	// ble cr6,0x83220f60
	if (!cr6.gt) goto loc_83220F60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4040, ctx.r11.u16);
loc_83220F60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8072
	ctx.r3.s64 = ctx.r11.s64 + -8072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220F6C"))) PPC_WEAK_FUNC(sub_83220F6C);
PPC_FUNC_IMPL(__imp__sub_83220F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220F70"))) PPC_WEAK_FUNC(sub_83220F70);
PPC_FUNC_IMPL(__imp__sub_83220F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4032, ctx.r11.u16);
	// ble cr6,0x83220f90
	if (!cr6.gt) goto loc_83220F90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4032, ctx.r11.u16);
loc_83220F90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8064
	ctx.r3.s64 = ctx.r11.s64 + -8064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220F9C"))) PPC_WEAK_FUNC(sub_83220F9C);
PPC_FUNC_IMPL(__imp__sub_83220F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220FA0"))) PPC_WEAK_FUNC(sub_83220FA0);
PPC_FUNC_IMPL(__imp__sub_83220FA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4024, ctx.r11.u16);
	// ble cr6,0x83220fc0
	if (!cr6.gt) goto loc_83220FC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4024, ctx.r11.u16);
loc_83220FC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8056
	ctx.r3.s64 = ctx.r11.s64 + -8056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220FCC"))) PPC_WEAK_FUNC(sub_83220FCC);
PPC_FUNC_IMPL(__imp__sub_83220FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83220FD0"))) PPC_WEAK_FUNC(sub_83220FD0);
PPC_FUNC_IMPL(__imp__sub_83220FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4016, ctx.r11.u16);
	// ble cr6,0x83220ff0
	if (!cr6.gt) goto loc_83220FF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4016, ctx.r11.u16);
loc_83220FF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8048
	ctx.r3.s64 = ctx.r11.s64 + -8048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83220FFC"))) PPC_WEAK_FUNC(sub_83220FFC);
PPC_FUNC_IMPL(__imp__sub_83220FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221000"))) PPC_WEAK_FUNC(sub_83221000);
PPC_FUNC_IMPL(__imp__sub_83221000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4008, ctx.r11.u16);
	// ble cr6,0x83221020
	if (!cr6.gt) goto loc_83221020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4008, ctx.r11.u16);
loc_83221020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8040
	ctx.r3.s64 = ctx.r11.s64 + -8040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322102C"))) PPC_WEAK_FUNC(sub_8322102C);
PPC_FUNC_IMPL(__imp__sub_8322102C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221030"))) PPC_WEAK_FUNC(sub_83221030);
PPC_FUNC_IMPL(__imp__sub_83221030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-4000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4000, ctx.r11.u16);
	// ble cr6,0x83221050
	if (!cr6.gt) goto loc_83221050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-4000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -4000, ctx.r11.u16);
loc_83221050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8032
	ctx.r3.s64 = ctx.r11.s64 + -8032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322105C"))) PPC_WEAK_FUNC(sub_8322105C);
PPC_FUNC_IMPL(__imp__sub_8322105C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221060"))) PPC_WEAK_FUNC(sub_83221060);
PPC_FUNC_IMPL(__imp__sub_83221060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3992, ctx.r11.u16);
	// ble cr6,0x83221080
	if (!cr6.gt) goto loc_83221080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3992, ctx.r11.u16);
loc_83221080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8024
	ctx.r3.s64 = ctx.r11.s64 + -8024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322108C"))) PPC_WEAK_FUNC(sub_8322108C);
PPC_FUNC_IMPL(__imp__sub_8322108C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221090"))) PPC_WEAK_FUNC(sub_83221090);
PPC_FUNC_IMPL(__imp__sub_83221090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-4072(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -4072);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3984, ctx.r11.u16);
	// ble cr6,0x832210b0
	if (!cr6.gt) goto loc_832210B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3984, ctx.r11.u16);
loc_832210B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8016
	ctx.r3.s64 = ctx.r11.s64 + -8016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832210BC"))) PPC_WEAK_FUNC(sub_832210BC);
PPC_FUNC_IMPL(__imp__sub_832210BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832210C0"))) PPC_WEAK_FUNC(sub_832210C0);
PPC_FUNC_IMPL(__imp__sub_832210C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8008
	ctx.r3.s64 = ctx.r11.s64 + -8008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832210CC"))) PPC_WEAK_FUNC(sub_832210CC);
PPC_FUNC_IMPL(__imp__sub_832210CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832210D0"))) PPC_WEAK_FUNC(sub_832210D0);
PPC_FUNC_IMPL(__imp__sub_832210D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-3972(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3972);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14668, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832210EC"))) PPC_WEAK_FUNC(sub_832210EC);
PPC_FUNC_IMPL(__imp__sub_832210EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832210F0"))) PPC_WEAK_FUNC(sub_832210F0);
PPC_FUNC_IMPL(__imp__sub_832210F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14652
	ctx.r7.s64 = ctx.r8.s64 + 14652;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14652(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14652);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14652(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14652, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83221118"))) PPC_WEAK_FUNC(sub_83221118);
PPC_FUNC_IMPL(__imp__sub_83221118) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14672
	ctx.r3.s64 = ctx.r11.s64 + 14672;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322112C"))) PPC_WEAK_FUNC(sub_8322112C);
PPC_FUNC_IMPL(__imp__sub_8322112C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221130"))) PPC_WEAK_FUNC(sub_83221130);
PPC_FUNC_IMPL(__imp__sub_83221130) {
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
	// addi r31,r11,14656
	ctx.r31.s64 = ctx.r11.s64 + 14656;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83221158;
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

__attribute__((alias("__imp__sub_83221174"))) PPC_WEAK_FUNC(sub_83221174);
PPC_FUNC_IMPL(__imp__sub_83221174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221178"))) PPC_WEAK_FUNC(sub_83221178);
PPC_FUNC_IMPL(__imp__sub_83221178) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-8000
	ctx.r3.s64 = ctx.r11.s64 + -8000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221184"))) PPC_WEAK_FUNC(sub_83221184);
PPC_FUNC_IMPL(__imp__sub_83221184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221188"))) PPC_WEAK_FUNC(sub_83221188);
PPC_FUNC_IMPL(__imp__sub_83221188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3928, ctx.r11.u16);
	// ble cr6,0x832211a8
	if (!cr6.gt) goto loc_832211A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3928, ctx.r11.u16);
loc_832211A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7992
	ctx.r3.s64 = ctx.r11.s64 + -7992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832211B4"))) PPC_WEAK_FUNC(sub_832211B4);
PPC_FUNC_IMPL(__imp__sub_832211B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832211B8"))) PPC_WEAK_FUNC(sub_832211B8);
PPC_FUNC_IMPL(__imp__sub_832211B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3920, ctx.r11.u16);
	// ble cr6,0x832211d8
	if (!cr6.gt) goto loc_832211D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3920, ctx.r11.u16);
loc_832211D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7984
	ctx.r3.s64 = ctx.r11.s64 + -7984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832211E4"))) PPC_WEAK_FUNC(sub_832211E4);
PPC_FUNC_IMPL(__imp__sub_832211E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832211E8"))) PPC_WEAK_FUNC(sub_832211E8);
PPC_FUNC_IMPL(__imp__sub_832211E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3912, ctx.r11.u16);
	// ble cr6,0x83221208
	if (!cr6.gt) goto loc_83221208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3912, ctx.r11.u16);
loc_83221208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7976
	ctx.r3.s64 = ctx.r11.s64 + -7976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221214"))) PPC_WEAK_FUNC(sub_83221214);
PPC_FUNC_IMPL(__imp__sub_83221214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221218"))) PPC_WEAK_FUNC(sub_83221218);
PPC_FUNC_IMPL(__imp__sub_83221218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3904, ctx.r11.u16);
	// ble cr6,0x83221238
	if (!cr6.gt) goto loc_83221238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3904, ctx.r11.u16);
loc_83221238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7968
	ctx.r3.s64 = ctx.r11.s64 + -7968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221244"))) PPC_WEAK_FUNC(sub_83221244);
PPC_FUNC_IMPL(__imp__sub_83221244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221248"))) PPC_WEAK_FUNC(sub_83221248);
PPC_FUNC_IMPL(__imp__sub_83221248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3896, ctx.r11.u16);
	// ble cr6,0x83221268
	if (!cr6.gt) goto loc_83221268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3896, ctx.r11.u16);
loc_83221268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7960
	ctx.r3.s64 = ctx.r11.s64 + -7960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221274"))) PPC_WEAK_FUNC(sub_83221274);
PPC_FUNC_IMPL(__imp__sub_83221274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221278"))) PPC_WEAK_FUNC(sub_83221278);
PPC_FUNC_IMPL(__imp__sub_83221278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3888, ctx.r11.u16);
	// ble cr6,0x83221298
	if (!cr6.gt) goto loc_83221298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3888, ctx.r11.u16);
loc_83221298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7952
	ctx.r3.s64 = ctx.r11.s64 + -7952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832212A4"))) PPC_WEAK_FUNC(sub_832212A4);
PPC_FUNC_IMPL(__imp__sub_832212A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832212A8"))) PPC_WEAK_FUNC(sub_832212A8);
PPC_FUNC_IMPL(__imp__sub_832212A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3880, ctx.r11.u16);
	// ble cr6,0x832212c8
	if (!cr6.gt) goto loc_832212C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3880, ctx.r11.u16);
loc_832212C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7944
	ctx.r3.s64 = ctx.r11.s64 + -7944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832212D4"))) PPC_WEAK_FUNC(sub_832212D4);
PPC_FUNC_IMPL(__imp__sub_832212D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832212D8"))) PPC_WEAK_FUNC(sub_832212D8);
PPC_FUNC_IMPL(__imp__sub_832212D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3872, ctx.r11.u16);
	// ble cr6,0x832212f8
	if (!cr6.gt) goto loc_832212F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3872, ctx.r11.u16);
loc_832212F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7936
	ctx.r3.s64 = ctx.r11.s64 + -7936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221304"))) PPC_WEAK_FUNC(sub_83221304);
PPC_FUNC_IMPL(__imp__sub_83221304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221308"))) PPC_WEAK_FUNC(sub_83221308);
PPC_FUNC_IMPL(__imp__sub_83221308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3864, ctx.r11.u16);
	// ble cr6,0x83221328
	if (!cr6.gt) goto loc_83221328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3864, ctx.r11.u16);
loc_83221328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7928
	ctx.r3.s64 = ctx.r11.s64 + -7928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221334"))) PPC_WEAK_FUNC(sub_83221334);
PPC_FUNC_IMPL(__imp__sub_83221334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221338"))) PPC_WEAK_FUNC(sub_83221338);
PPC_FUNC_IMPL(__imp__sub_83221338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3856, ctx.r11.u16);
	// ble cr6,0x83221358
	if (!cr6.gt) goto loc_83221358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3856, ctx.r11.u16);
loc_83221358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7920
	ctx.r3.s64 = ctx.r11.s64 + -7920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221364"))) PPC_WEAK_FUNC(sub_83221364);
PPC_FUNC_IMPL(__imp__sub_83221364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221368"))) PPC_WEAK_FUNC(sub_83221368);
PPC_FUNC_IMPL(__imp__sub_83221368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3936(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3936);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3848, ctx.r11.u16);
	// ble cr6,0x83221388
	if (!cr6.gt) goto loc_83221388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3848, ctx.r11.u16);
loc_83221388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7912
	ctx.r3.s64 = ctx.r11.s64 + -7912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221394"))) PPC_WEAK_FUNC(sub_83221394);
PPC_FUNC_IMPL(__imp__sub_83221394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221398"))) PPC_WEAK_FUNC(sub_83221398);
PPC_FUNC_IMPL(__imp__sub_83221398) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7904
	ctx.r3.s64 = ctx.r11.s64 + -7904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832213A4"))) PPC_WEAK_FUNC(sub_832213A4);
PPC_FUNC_IMPL(__imp__sub_832213A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832213A8"))) PPC_WEAK_FUNC(sub_832213A8);
PPC_FUNC_IMPL(__imp__sub_832213A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-3836(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3836);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14696, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832213C4"))) PPC_WEAK_FUNC(sub_832213C4);
PPC_FUNC_IMPL(__imp__sub_832213C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832213C8"))) PPC_WEAK_FUNC(sub_832213C8);
PPC_FUNC_IMPL(__imp__sub_832213C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14680
	ctx.r7.s64 = ctx.r8.s64 + 14680;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14680(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14680);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14680(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14680, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832213F0"))) PPC_WEAK_FUNC(sub_832213F0);
PPC_FUNC_IMPL(__imp__sub_832213F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14700
	ctx.r3.s64 = ctx.r11.s64 + 14700;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83221404"))) PPC_WEAK_FUNC(sub_83221404);
PPC_FUNC_IMPL(__imp__sub_83221404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221408"))) PPC_WEAK_FUNC(sub_83221408);
PPC_FUNC_IMPL(__imp__sub_83221408) {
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
	// addi r31,r11,14684
	ctx.r31.s64 = ctx.r11.s64 + 14684;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83221430;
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

__attribute__((alias("__imp__sub_8322144C"))) PPC_WEAK_FUNC(sub_8322144C);
PPC_FUNC_IMPL(__imp__sub_8322144C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221450"))) PPC_WEAK_FUNC(sub_83221450);
PPC_FUNC_IMPL(__imp__sub_83221450) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7896
	ctx.r3.s64 = ctx.r11.s64 + -7896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322145C"))) PPC_WEAK_FUNC(sub_8322145C);
PPC_FUNC_IMPL(__imp__sub_8322145C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221460"))) PPC_WEAK_FUNC(sub_83221460);
PPC_FUNC_IMPL(__imp__sub_83221460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3792, ctx.r11.u16);
	// ble cr6,0x83221480
	if (!cr6.gt) goto loc_83221480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3792, ctx.r11.u16);
loc_83221480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7888
	ctx.r3.s64 = ctx.r11.s64 + -7888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322148C"))) PPC_WEAK_FUNC(sub_8322148C);
PPC_FUNC_IMPL(__imp__sub_8322148C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83221490"))) PPC_WEAK_FUNC(sub_83221490);
PPC_FUNC_IMPL(__imp__sub_83221490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3784, ctx.r11.u16);
	// ble cr6,0x832214b0
	if (!cr6.gt) goto loc_832214B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3784, ctx.r11.u16);
loc_832214B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7880
	ctx.r3.s64 = ctx.r11.s64 + -7880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832214BC"))) PPC_WEAK_FUNC(sub_832214BC);
PPC_FUNC_IMPL(__imp__sub_832214BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832214C0"))) PPC_WEAK_FUNC(sub_832214C0);
PPC_FUNC_IMPL(__imp__sub_832214C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3776, ctx.r11.u16);
	// ble cr6,0x832214e0
	if (!cr6.gt) goto loc_832214E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3776, ctx.r11.u16);
loc_832214E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7872
	ctx.r3.s64 = ctx.r11.s64 + -7872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832214EC"))) PPC_WEAK_FUNC(sub_832214EC);
PPC_FUNC_IMPL(__imp__sub_832214EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832214F0"))) PPC_WEAK_FUNC(sub_832214F0);
PPC_FUNC_IMPL(__imp__sub_832214F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-3800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -3800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-3768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3768, ctx.r11.u16);
	// ble cr6,0x83221510
	if (!cr6.gt) goto loc_83221510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-3768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3768, ctx.r11.u16);
loc_83221510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-7864
	ctx.r3.s64 = ctx.r11.s64 + -7864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322151C"))) PPC_WEAK_FUNC(sub_8322151C);
PPC_FUNC_IMPL(__imp__sub_8322151C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

