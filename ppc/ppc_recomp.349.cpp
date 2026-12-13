#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83229F24"))) PPC_WEAK_FUNC(sub_83229F24);
PPC_FUNC_IMPL(__imp__sub_83229F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229F28"))) PPC_WEAK_FUNC(sub_83229F28);
PPC_FUNC_IMPL(__imp__sub_83229F28) {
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
	// addi r31,r11,18320
	ctx.r31.s64 = ctx.r11.s64 + 18320;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83229F50;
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

__attribute__((alias("__imp__sub_83229F6C"))) PPC_WEAK_FUNC(sub_83229F6C);
PPC_FUNC_IMPL(__imp__sub_83229F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229F70"))) PPC_WEAK_FUNC(sub_83229F70);
PPC_FUNC_IMPL(__imp__sub_83229F70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2456
	ctx.r3.s64 = ctx.r11.s64 + -2456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229F7C"))) PPC_WEAK_FUNC(sub_83229F7C);
PPC_FUNC_IMPL(__imp__sub_83229F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229F80"))) PPC_WEAK_FUNC(sub_83229F80);
PPC_FUNC_IMPL(__imp__sub_83229F80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3952, ctx.r11.u16);
	// ble cr6,0x83229fa0
	if (!cr6.gt) goto loc_83229FA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3952, ctx.r11.u16);
loc_83229FA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2448
	ctx.r3.s64 = ctx.r11.s64 + -2448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229FAC"))) PPC_WEAK_FUNC(sub_83229FAC);
PPC_FUNC_IMPL(__imp__sub_83229FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229FB0"))) PPC_WEAK_FUNC(sub_83229FB0);
PPC_FUNC_IMPL(__imp__sub_83229FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3960, ctx.r11.u16);
	// ble cr6,0x83229fd0
	if (!cr6.gt) goto loc_83229FD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3960, ctx.r11.u16);
loc_83229FD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2440
	ctx.r3.s64 = ctx.r11.s64 + -2440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83229FDC"))) PPC_WEAK_FUNC(sub_83229FDC);
PPC_FUNC_IMPL(__imp__sub_83229FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83229FE0"))) PPC_WEAK_FUNC(sub_83229FE0);
PPC_FUNC_IMPL(__imp__sub_83229FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3968, ctx.r11.u16);
	// ble cr6,0x8322a000
	if (!cr6.gt) goto loc_8322A000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3968, ctx.r11.u16);
loc_8322A000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2432
	ctx.r3.s64 = ctx.r11.s64 + -2432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A00C"))) PPC_WEAK_FUNC(sub_8322A00C);
PPC_FUNC_IMPL(__imp__sub_8322A00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A010"))) PPC_WEAK_FUNC(sub_8322A010);
PPC_FUNC_IMPL(__imp__sub_8322A010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3976, ctx.r11.u16);
	// ble cr6,0x8322a030
	if (!cr6.gt) goto loc_8322A030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3976, ctx.r11.u16);
loc_8322A030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2424
	ctx.r3.s64 = ctx.r11.s64 + -2424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A03C"))) PPC_WEAK_FUNC(sub_8322A03C);
PPC_FUNC_IMPL(__imp__sub_8322A03C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A040"))) PPC_WEAK_FUNC(sub_8322A040);
PPC_FUNC_IMPL(__imp__sub_8322A040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3984, ctx.r11.u16);
	// ble cr6,0x8322a060
	if (!cr6.gt) goto loc_8322A060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3984, ctx.r11.u16);
loc_8322A060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2416
	ctx.r3.s64 = ctx.r11.s64 + -2416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A06C"))) PPC_WEAK_FUNC(sub_8322A06C);
PPC_FUNC_IMPL(__imp__sub_8322A06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A070"))) PPC_WEAK_FUNC(sub_8322A070);
PPC_FUNC_IMPL(__imp__sub_8322A070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,3992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3992, ctx.r11.u16);
	// ble cr6,0x8322a090
	if (!cr6.gt) goto loc_8322A090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,3992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 3992, ctx.r11.u16);
loc_8322A090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2408
	ctx.r3.s64 = ctx.r11.s64 + -2408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A09C"))) PPC_WEAK_FUNC(sub_8322A09C);
PPC_FUNC_IMPL(__imp__sub_8322A09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A0A0"))) PPC_WEAK_FUNC(sub_8322A0A0);
PPC_FUNC_IMPL(__imp__sub_8322A0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4000, ctx.r11.u16);
	// ble cr6,0x8322a0c0
	if (!cr6.gt) goto loc_8322A0C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4000, ctx.r11.u16);
loc_8322A0C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2400
	ctx.r3.s64 = ctx.r11.s64 + -2400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A0CC"))) PPC_WEAK_FUNC(sub_8322A0CC);
PPC_FUNC_IMPL(__imp__sub_8322A0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A0D0"))) PPC_WEAK_FUNC(sub_8322A0D0);
PPC_FUNC_IMPL(__imp__sub_8322A0D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4008, ctx.r11.u16);
	// ble cr6,0x8322a0f0
	if (!cr6.gt) goto loc_8322A0F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4008, ctx.r11.u16);
loc_8322A0F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2392
	ctx.r3.s64 = ctx.r11.s64 + -2392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A0FC"))) PPC_WEAK_FUNC(sub_8322A0FC);
PPC_FUNC_IMPL(__imp__sub_8322A0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A100"))) PPC_WEAK_FUNC(sub_8322A100);
PPC_FUNC_IMPL(__imp__sub_8322A100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4016, ctx.r11.u16);
	// ble cr6,0x8322a120
	if (!cr6.gt) goto loc_8322A120;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4016, ctx.r11.u16);
loc_8322A120:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2384
	ctx.r3.s64 = ctx.r11.s64 + -2384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A12C"))) PPC_WEAK_FUNC(sub_8322A12C);
PPC_FUNC_IMPL(__imp__sub_8322A12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A130"))) PPC_WEAK_FUNC(sub_8322A130);
PPC_FUNC_IMPL(__imp__sub_8322A130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4024, ctx.r11.u16);
	// ble cr6,0x8322a150
	if (!cr6.gt) goto loc_8322A150;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4024, ctx.r11.u16);
loc_8322A150:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2376
	ctx.r3.s64 = ctx.r11.s64 + -2376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A15C"))) PPC_WEAK_FUNC(sub_8322A15C);
PPC_FUNC_IMPL(__imp__sub_8322A15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A160"))) PPC_WEAK_FUNC(sub_8322A160);
PPC_FUNC_IMPL(__imp__sub_8322A160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,3944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 3944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4032, ctx.r11.u16);
	// ble cr6,0x8322a180
	if (!cr6.gt) goto loc_8322A180;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4032, ctx.r11.u16);
loc_8322A180:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2368
	ctx.r3.s64 = ctx.r11.s64 + -2368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A18C"))) PPC_WEAK_FUNC(sub_8322A18C);
PPC_FUNC_IMPL(__imp__sub_8322A18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A190"))) PPC_WEAK_FUNC(sub_8322A190);
PPC_FUNC_IMPL(__imp__sub_8322A190) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2360
	ctx.r3.s64 = ctx.r11.s64 + -2360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A19C"))) PPC_WEAK_FUNC(sub_8322A19C);
PPC_FUNC_IMPL(__imp__sub_8322A19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A1A0"))) PPC_WEAK_FUNC(sub_8322A1A0);
PPC_FUNC_IMPL(__imp__sub_8322A1A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,4044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4044);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18360, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322A1BC"))) PPC_WEAK_FUNC(sub_8322A1BC);
PPC_FUNC_IMPL(__imp__sub_8322A1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A1C0"))) PPC_WEAK_FUNC(sub_8322A1C0);
PPC_FUNC_IMPL(__imp__sub_8322A1C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18344
	ctx.r7.s64 = ctx.r8.s64 + 18344;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18344);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18344(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18344, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322A1E8"))) PPC_WEAK_FUNC(sub_8322A1E8);
PPC_FUNC_IMPL(__imp__sub_8322A1E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18364
	ctx.r3.s64 = ctx.r11.s64 + 18364;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A1FC"))) PPC_WEAK_FUNC(sub_8322A1FC);
PPC_FUNC_IMPL(__imp__sub_8322A1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A200"))) PPC_WEAK_FUNC(sub_8322A200);
PPC_FUNC_IMPL(__imp__sub_8322A200) {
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
	// addi r31,r11,18348
	ctx.r31.s64 = ctx.r11.s64 + 18348;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322A228;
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

__attribute__((alias("__imp__sub_8322A244"))) PPC_WEAK_FUNC(sub_8322A244);
PPC_FUNC_IMPL(__imp__sub_8322A244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A248"))) PPC_WEAK_FUNC(sub_8322A248);
PPC_FUNC_IMPL(__imp__sub_8322A248) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2352
	ctx.r3.s64 = ctx.r11.s64 + -2352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A254"))) PPC_WEAK_FUNC(sub_8322A254);
PPC_FUNC_IMPL(__imp__sub_8322A254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A258"))) PPC_WEAK_FUNC(sub_8322A258);
PPC_FUNC_IMPL(__imp__sub_8322A258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4088, ctx.r11.u16);
	// ble cr6,0x8322a278
	if (!cr6.gt) goto loc_8322A278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4088, ctx.r11.u16);
loc_8322A278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2344
	ctx.r3.s64 = ctx.r11.s64 + -2344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A284"))) PPC_WEAK_FUNC(sub_8322A284);
PPC_FUNC_IMPL(__imp__sub_8322A284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A288"))) PPC_WEAK_FUNC(sub_8322A288);
PPC_FUNC_IMPL(__imp__sub_8322A288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4096, ctx.r11.u16);
	// ble cr6,0x8322a2a8
	if (!cr6.gt) goto loc_8322A2A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4096, ctx.r11.u16);
loc_8322A2A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2336
	ctx.r3.s64 = ctx.r11.s64 + -2336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A2B4"))) PPC_WEAK_FUNC(sub_8322A2B4);
PPC_FUNC_IMPL(__imp__sub_8322A2B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A2B8"))) PPC_WEAK_FUNC(sub_8322A2B8);
PPC_FUNC_IMPL(__imp__sub_8322A2B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4104, ctx.r11.u16);
	// ble cr6,0x8322a2d8
	if (!cr6.gt) goto loc_8322A2D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4104, ctx.r11.u16);
loc_8322A2D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2328
	ctx.r3.s64 = ctx.r11.s64 + -2328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A2E4"))) PPC_WEAK_FUNC(sub_8322A2E4);
PPC_FUNC_IMPL(__imp__sub_8322A2E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A2E8"))) PPC_WEAK_FUNC(sub_8322A2E8);
PPC_FUNC_IMPL(__imp__sub_8322A2E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4112, ctx.r11.u16);
	// ble cr6,0x8322a308
	if (!cr6.gt) goto loc_8322A308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4112, ctx.r11.u16);
loc_8322A308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2320
	ctx.r3.s64 = ctx.r11.s64 + -2320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A314"))) PPC_WEAK_FUNC(sub_8322A314);
PPC_FUNC_IMPL(__imp__sub_8322A314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A318"))) PPC_WEAK_FUNC(sub_8322A318);
PPC_FUNC_IMPL(__imp__sub_8322A318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4120, ctx.r11.u16);
	// ble cr6,0x8322a338
	if (!cr6.gt) goto loc_8322A338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4120, ctx.r11.u16);
loc_8322A338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2312
	ctx.r3.s64 = ctx.r11.s64 + -2312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A344"))) PPC_WEAK_FUNC(sub_8322A344);
PPC_FUNC_IMPL(__imp__sub_8322A344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A348"))) PPC_WEAK_FUNC(sub_8322A348);
PPC_FUNC_IMPL(__imp__sub_8322A348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4128, ctx.r11.u16);
	// ble cr6,0x8322a368
	if (!cr6.gt) goto loc_8322A368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4128, ctx.r11.u16);
loc_8322A368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2304
	ctx.r3.s64 = ctx.r11.s64 + -2304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A374"))) PPC_WEAK_FUNC(sub_8322A374);
PPC_FUNC_IMPL(__imp__sub_8322A374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A378"))) PPC_WEAK_FUNC(sub_8322A378);
PPC_FUNC_IMPL(__imp__sub_8322A378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4136, ctx.r11.u16);
	// ble cr6,0x8322a398
	if (!cr6.gt) goto loc_8322A398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4136, ctx.r11.u16);
loc_8322A398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2296
	ctx.r3.s64 = ctx.r11.s64 + -2296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A3A4"))) PPC_WEAK_FUNC(sub_8322A3A4);
PPC_FUNC_IMPL(__imp__sub_8322A3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A3A8"))) PPC_WEAK_FUNC(sub_8322A3A8);
PPC_FUNC_IMPL(__imp__sub_8322A3A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4144, ctx.r11.u16);
	// ble cr6,0x8322a3c8
	if (!cr6.gt) goto loc_8322A3C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4144, ctx.r11.u16);
loc_8322A3C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2288
	ctx.r3.s64 = ctx.r11.s64 + -2288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A3D4"))) PPC_WEAK_FUNC(sub_8322A3D4);
PPC_FUNC_IMPL(__imp__sub_8322A3D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A3D8"))) PPC_WEAK_FUNC(sub_8322A3D8);
PPC_FUNC_IMPL(__imp__sub_8322A3D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4152, ctx.r11.u16);
	// ble cr6,0x8322a3f8
	if (!cr6.gt) goto loc_8322A3F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4152, ctx.r11.u16);
loc_8322A3F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2280
	ctx.r3.s64 = ctx.r11.s64 + -2280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A404"))) PPC_WEAK_FUNC(sub_8322A404);
PPC_FUNC_IMPL(__imp__sub_8322A404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A408"))) PPC_WEAK_FUNC(sub_8322A408);
PPC_FUNC_IMPL(__imp__sub_8322A408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4160, ctx.r11.u16);
	// ble cr6,0x8322a428
	if (!cr6.gt) goto loc_8322A428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4160, ctx.r11.u16);
loc_8322A428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2272
	ctx.r3.s64 = ctx.r11.s64 + -2272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A434"))) PPC_WEAK_FUNC(sub_8322A434);
PPC_FUNC_IMPL(__imp__sub_8322A434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A438"))) PPC_WEAK_FUNC(sub_8322A438);
PPC_FUNC_IMPL(__imp__sub_8322A438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4080(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4080);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4168, ctx.r11.u16);
	// ble cr6,0x8322a458
	if (!cr6.gt) goto loc_8322A458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4168, ctx.r11.u16);
loc_8322A458:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2264
	ctx.r3.s64 = ctx.r11.s64 + -2264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A464"))) PPC_WEAK_FUNC(sub_8322A464);
PPC_FUNC_IMPL(__imp__sub_8322A464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A468"))) PPC_WEAK_FUNC(sub_8322A468);
PPC_FUNC_IMPL(__imp__sub_8322A468) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2256
	ctx.r3.s64 = ctx.r11.s64 + -2256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A474"))) PPC_WEAK_FUNC(sub_8322A474);
PPC_FUNC_IMPL(__imp__sub_8322A474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A478"))) PPC_WEAK_FUNC(sub_8322A478);
PPC_FUNC_IMPL(__imp__sub_8322A478) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,4180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4180);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18388, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322A494"))) PPC_WEAK_FUNC(sub_8322A494);
PPC_FUNC_IMPL(__imp__sub_8322A494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A498"))) PPC_WEAK_FUNC(sub_8322A498);
PPC_FUNC_IMPL(__imp__sub_8322A498) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18372
	ctx.r7.s64 = ctx.r8.s64 + 18372;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18372(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18372);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18372(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18372, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322A4C0"))) PPC_WEAK_FUNC(sub_8322A4C0);
PPC_FUNC_IMPL(__imp__sub_8322A4C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18392
	ctx.r3.s64 = ctx.r11.s64 + 18392;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A4D4"))) PPC_WEAK_FUNC(sub_8322A4D4);
PPC_FUNC_IMPL(__imp__sub_8322A4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A4D8"))) PPC_WEAK_FUNC(sub_8322A4D8);
PPC_FUNC_IMPL(__imp__sub_8322A4D8) {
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
	// addi r31,r11,18376
	ctx.r31.s64 = ctx.r11.s64 + 18376;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322A500;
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

__attribute__((alias("__imp__sub_8322A51C"))) PPC_WEAK_FUNC(sub_8322A51C);
PPC_FUNC_IMPL(__imp__sub_8322A51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A520"))) PPC_WEAK_FUNC(sub_8322A520);
PPC_FUNC_IMPL(__imp__sub_8322A520) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2248
	ctx.r3.s64 = ctx.r11.s64 + -2248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A52C"))) PPC_WEAK_FUNC(sub_8322A52C);
PPC_FUNC_IMPL(__imp__sub_8322A52C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A530"))) PPC_WEAK_FUNC(sub_8322A530);
PPC_FUNC_IMPL(__imp__sub_8322A530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4224, ctx.r11.u16);
	// ble cr6,0x8322a550
	if (!cr6.gt) goto loc_8322A550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4224, ctx.r11.u16);
loc_8322A550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2240
	ctx.r3.s64 = ctx.r11.s64 + -2240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A55C"))) PPC_WEAK_FUNC(sub_8322A55C);
PPC_FUNC_IMPL(__imp__sub_8322A55C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A560"))) PPC_WEAK_FUNC(sub_8322A560);
PPC_FUNC_IMPL(__imp__sub_8322A560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4232, ctx.r11.u16);
	// ble cr6,0x8322a580
	if (!cr6.gt) goto loc_8322A580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4232, ctx.r11.u16);
loc_8322A580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2232
	ctx.r3.s64 = ctx.r11.s64 + -2232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A58C"))) PPC_WEAK_FUNC(sub_8322A58C);
PPC_FUNC_IMPL(__imp__sub_8322A58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A590"))) PPC_WEAK_FUNC(sub_8322A590);
PPC_FUNC_IMPL(__imp__sub_8322A590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4240, ctx.r11.u16);
	// ble cr6,0x8322a5b0
	if (!cr6.gt) goto loc_8322A5B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4240, ctx.r11.u16);
loc_8322A5B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2224
	ctx.r3.s64 = ctx.r11.s64 + -2224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A5BC"))) PPC_WEAK_FUNC(sub_8322A5BC);
PPC_FUNC_IMPL(__imp__sub_8322A5BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A5C0"))) PPC_WEAK_FUNC(sub_8322A5C0);
PPC_FUNC_IMPL(__imp__sub_8322A5C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4248, ctx.r11.u16);
	// ble cr6,0x8322a5e0
	if (!cr6.gt) goto loc_8322A5E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4248, ctx.r11.u16);
loc_8322A5E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2216
	ctx.r3.s64 = ctx.r11.s64 + -2216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A5EC"))) PPC_WEAK_FUNC(sub_8322A5EC);
PPC_FUNC_IMPL(__imp__sub_8322A5EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A5F0"))) PPC_WEAK_FUNC(sub_8322A5F0);
PPC_FUNC_IMPL(__imp__sub_8322A5F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4256, ctx.r11.u16);
	// ble cr6,0x8322a610
	if (!cr6.gt) goto loc_8322A610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4256, ctx.r11.u16);
loc_8322A610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2208
	ctx.r3.s64 = ctx.r11.s64 + -2208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A61C"))) PPC_WEAK_FUNC(sub_8322A61C);
PPC_FUNC_IMPL(__imp__sub_8322A61C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A620"))) PPC_WEAK_FUNC(sub_8322A620);
PPC_FUNC_IMPL(__imp__sub_8322A620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4264, ctx.r11.u16);
	// ble cr6,0x8322a640
	if (!cr6.gt) goto loc_8322A640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4264, ctx.r11.u16);
loc_8322A640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2200
	ctx.r3.s64 = ctx.r11.s64 + -2200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A64C"))) PPC_WEAK_FUNC(sub_8322A64C);
PPC_FUNC_IMPL(__imp__sub_8322A64C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A650"))) PPC_WEAK_FUNC(sub_8322A650);
PPC_FUNC_IMPL(__imp__sub_8322A650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4272, ctx.r11.u16);
	// ble cr6,0x8322a670
	if (!cr6.gt) goto loc_8322A670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4272, ctx.r11.u16);
loc_8322A670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2192
	ctx.r3.s64 = ctx.r11.s64 + -2192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A67C"))) PPC_WEAK_FUNC(sub_8322A67C);
PPC_FUNC_IMPL(__imp__sub_8322A67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A680"))) PPC_WEAK_FUNC(sub_8322A680);
PPC_FUNC_IMPL(__imp__sub_8322A680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4280, ctx.r11.u16);
	// ble cr6,0x8322a6a0
	if (!cr6.gt) goto loc_8322A6A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4280, ctx.r11.u16);
loc_8322A6A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2184
	ctx.r3.s64 = ctx.r11.s64 + -2184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A6AC"))) PPC_WEAK_FUNC(sub_8322A6AC);
PPC_FUNC_IMPL(__imp__sub_8322A6AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A6B0"))) PPC_WEAK_FUNC(sub_8322A6B0);
PPC_FUNC_IMPL(__imp__sub_8322A6B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4288, ctx.r11.u16);
	// ble cr6,0x8322a6d0
	if (!cr6.gt) goto loc_8322A6D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4288, ctx.r11.u16);
loc_8322A6D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2176
	ctx.r3.s64 = ctx.r11.s64 + -2176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A6DC"))) PPC_WEAK_FUNC(sub_8322A6DC);
PPC_FUNC_IMPL(__imp__sub_8322A6DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A6E0"))) PPC_WEAK_FUNC(sub_8322A6E0);
PPC_FUNC_IMPL(__imp__sub_8322A6E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4296, ctx.r11.u16);
	// ble cr6,0x8322a700
	if (!cr6.gt) goto loc_8322A700;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4296, ctx.r11.u16);
loc_8322A700:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2168
	ctx.r3.s64 = ctx.r11.s64 + -2168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A70C"))) PPC_WEAK_FUNC(sub_8322A70C);
PPC_FUNC_IMPL(__imp__sub_8322A70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A710"))) PPC_WEAK_FUNC(sub_8322A710);
PPC_FUNC_IMPL(__imp__sub_8322A710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4216(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4216);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4304, ctx.r11.u16);
	// ble cr6,0x8322a730
	if (!cr6.gt) goto loc_8322A730;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4304, ctx.r11.u16);
loc_8322A730:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2160
	ctx.r3.s64 = ctx.r11.s64 + -2160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A73C"))) PPC_WEAK_FUNC(sub_8322A73C);
PPC_FUNC_IMPL(__imp__sub_8322A73C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A740"))) PPC_WEAK_FUNC(sub_8322A740);
PPC_FUNC_IMPL(__imp__sub_8322A740) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2152
	ctx.r3.s64 = ctx.r11.s64 + -2152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A74C"))) PPC_WEAK_FUNC(sub_8322A74C);
PPC_FUNC_IMPL(__imp__sub_8322A74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A750"))) PPC_WEAK_FUNC(sub_8322A750);
PPC_FUNC_IMPL(__imp__sub_8322A750) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,4316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4316);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18416, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322A76C"))) PPC_WEAK_FUNC(sub_8322A76C);
PPC_FUNC_IMPL(__imp__sub_8322A76C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A770"))) PPC_WEAK_FUNC(sub_8322A770);
PPC_FUNC_IMPL(__imp__sub_8322A770) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18400
	ctx.r7.s64 = ctx.r8.s64 + 18400;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18400(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18400);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18400(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18400, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322A798"))) PPC_WEAK_FUNC(sub_8322A798);
PPC_FUNC_IMPL(__imp__sub_8322A798) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18420
	ctx.r3.s64 = ctx.r11.s64 + 18420;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A7AC"))) PPC_WEAK_FUNC(sub_8322A7AC);
PPC_FUNC_IMPL(__imp__sub_8322A7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A7B0"))) PPC_WEAK_FUNC(sub_8322A7B0);
PPC_FUNC_IMPL(__imp__sub_8322A7B0) {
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
	// addi r31,r11,18404
	ctx.r31.s64 = ctx.r11.s64 + 18404;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322A7D8;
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

__attribute__((alias("__imp__sub_8322A7F4"))) PPC_WEAK_FUNC(sub_8322A7F4);
PPC_FUNC_IMPL(__imp__sub_8322A7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A7F8"))) PPC_WEAK_FUNC(sub_8322A7F8);
PPC_FUNC_IMPL(__imp__sub_8322A7F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2144
	ctx.r3.s64 = ctx.r11.s64 + -2144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A804"))) PPC_WEAK_FUNC(sub_8322A804);
PPC_FUNC_IMPL(__imp__sub_8322A804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A808"))) PPC_WEAK_FUNC(sub_8322A808);
PPC_FUNC_IMPL(__imp__sub_8322A808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4496, ctx.r11.u16);
	// ble cr6,0x8322a828
	if (!cr6.gt) goto loc_8322A828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4496, ctx.r11.u16);
loc_8322A828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2136
	ctx.r3.s64 = ctx.r11.s64 + -2136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A834"))) PPC_WEAK_FUNC(sub_8322A834);
PPC_FUNC_IMPL(__imp__sub_8322A834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A838"))) PPC_WEAK_FUNC(sub_8322A838);
PPC_FUNC_IMPL(__imp__sub_8322A838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4504, ctx.r11.u16);
	// ble cr6,0x8322a858
	if (!cr6.gt) goto loc_8322A858;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4504, ctx.r11.u16);
loc_8322A858:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2128
	ctx.r3.s64 = ctx.r11.s64 + -2128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A864"))) PPC_WEAK_FUNC(sub_8322A864);
PPC_FUNC_IMPL(__imp__sub_8322A864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A868"))) PPC_WEAK_FUNC(sub_8322A868);
PPC_FUNC_IMPL(__imp__sub_8322A868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4512, ctx.r11.u16);
	// ble cr6,0x8322a888
	if (!cr6.gt) goto loc_8322A888;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4512, ctx.r11.u16);
loc_8322A888:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2120
	ctx.r3.s64 = ctx.r11.s64 + -2120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A894"))) PPC_WEAK_FUNC(sub_8322A894);
PPC_FUNC_IMPL(__imp__sub_8322A894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A898"))) PPC_WEAK_FUNC(sub_8322A898);
PPC_FUNC_IMPL(__imp__sub_8322A898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4520, ctx.r11.u16);
	// ble cr6,0x8322a8b8
	if (!cr6.gt) goto loc_8322A8B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4520, ctx.r11.u16);
loc_8322A8B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2112
	ctx.r3.s64 = ctx.r11.s64 + -2112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A8C4"))) PPC_WEAK_FUNC(sub_8322A8C4);
PPC_FUNC_IMPL(__imp__sub_8322A8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A8C8"))) PPC_WEAK_FUNC(sub_8322A8C8);
PPC_FUNC_IMPL(__imp__sub_8322A8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4528, ctx.r11.u16);
	// ble cr6,0x8322a8e8
	if (!cr6.gt) goto loc_8322A8E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4528, ctx.r11.u16);
loc_8322A8E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2104
	ctx.r3.s64 = ctx.r11.s64 + -2104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A8F4"))) PPC_WEAK_FUNC(sub_8322A8F4);
PPC_FUNC_IMPL(__imp__sub_8322A8F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A8F8"))) PPC_WEAK_FUNC(sub_8322A8F8);
PPC_FUNC_IMPL(__imp__sub_8322A8F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4536, ctx.r11.u16);
	// ble cr6,0x8322a918
	if (!cr6.gt) goto loc_8322A918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4536, ctx.r11.u16);
loc_8322A918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2096
	ctx.r3.s64 = ctx.r11.s64 + -2096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A924"))) PPC_WEAK_FUNC(sub_8322A924);
PPC_FUNC_IMPL(__imp__sub_8322A924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A928"))) PPC_WEAK_FUNC(sub_8322A928);
PPC_FUNC_IMPL(__imp__sub_8322A928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4544, ctx.r11.u16);
	// ble cr6,0x8322a948
	if (!cr6.gt) goto loc_8322A948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4544, ctx.r11.u16);
loc_8322A948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2088
	ctx.r3.s64 = ctx.r11.s64 + -2088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A954"))) PPC_WEAK_FUNC(sub_8322A954);
PPC_FUNC_IMPL(__imp__sub_8322A954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A958"))) PPC_WEAK_FUNC(sub_8322A958);
PPC_FUNC_IMPL(__imp__sub_8322A958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4552, ctx.r11.u16);
	// ble cr6,0x8322a978
	if (!cr6.gt) goto loc_8322A978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4552, ctx.r11.u16);
loc_8322A978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2080
	ctx.r3.s64 = ctx.r11.s64 + -2080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A984"))) PPC_WEAK_FUNC(sub_8322A984);
PPC_FUNC_IMPL(__imp__sub_8322A984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A988"))) PPC_WEAK_FUNC(sub_8322A988);
PPC_FUNC_IMPL(__imp__sub_8322A988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4560, ctx.r11.u16);
	// ble cr6,0x8322a9a8
	if (!cr6.gt) goto loc_8322A9A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4560, ctx.r11.u16);
loc_8322A9A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A9B4"))) PPC_WEAK_FUNC(sub_8322A9B4);
PPC_FUNC_IMPL(__imp__sub_8322A9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A9B8"))) PPC_WEAK_FUNC(sub_8322A9B8);
PPC_FUNC_IMPL(__imp__sub_8322A9B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4568, ctx.r11.u16);
	// ble cr6,0x8322a9d8
	if (!cr6.gt) goto loc_8322A9D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4568, ctx.r11.u16);
loc_8322A9D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2064
	ctx.r3.s64 = ctx.r11.s64 + -2064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322A9E4"))) PPC_WEAK_FUNC(sub_8322A9E4);
PPC_FUNC_IMPL(__imp__sub_8322A9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322A9E8"))) PPC_WEAK_FUNC(sub_8322A9E8);
PPC_FUNC_IMPL(__imp__sub_8322A9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4488(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4488);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4576, ctx.r11.u16);
	// ble cr6,0x8322aa08
	if (!cr6.gt) goto loc_8322AA08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4576, ctx.r11.u16);
loc_8322AA08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2056
	ctx.r3.s64 = ctx.r11.s64 + -2056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AA14"))) PPC_WEAK_FUNC(sub_8322AA14);
PPC_FUNC_IMPL(__imp__sub_8322AA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AA18"))) PPC_WEAK_FUNC(sub_8322AA18);
PPC_FUNC_IMPL(__imp__sub_8322AA18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2048
	ctx.r3.s64 = ctx.r11.s64 + -2048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AA24"))) PPC_WEAK_FUNC(sub_8322AA24);
PPC_FUNC_IMPL(__imp__sub_8322AA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AA28"))) PPC_WEAK_FUNC(sub_8322AA28);
PPC_FUNC_IMPL(__imp__sub_8322AA28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,4588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4588);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18432, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322AA44"))) PPC_WEAK_FUNC(sub_8322AA44);
PPC_FUNC_IMPL(__imp__sub_8322AA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AA48"))) PPC_WEAK_FUNC(sub_8322AA48);
PPC_FUNC_IMPL(__imp__sub_8322AA48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18428
	ctx.r7.s64 = ctx.r8.s64 + 18428;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18428(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18428);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18428(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18428, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322AA70"))) PPC_WEAK_FUNC(sub_8322AA70);
PPC_FUNC_IMPL(__imp__sub_8322AA70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,4624(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4624);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18452(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18452, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322AA8C"))) PPC_WEAK_FUNC(sub_8322AA8C);
PPC_FUNC_IMPL(__imp__sub_8322AA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AA90"))) PPC_WEAK_FUNC(sub_8322AA90);
PPC_FUNC_IMPL(__imp__sub_8322AA90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2040
	ctx.r3.s64 = ctx.r11.s64 + -2040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AA9C"))) PPC_WEAK_FUNC(sub_8322AA9C);
PPC_FUNC_IMPL(__imp__sub_8322AA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AAA0"))) PPC_WEAK_FUNC(sub_8322AAA0);
PPC_FUNC_IMPL(__imp__sub_8322AAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4648, ctx.r11.u16);
	// ble cr6,0x8322aac0
	if (!cr6.gt) goto loc_8322AAC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4648, ctx.r11.u16);
loc_8322AAC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2032
	ctx.r3.s64 = ctx.r11.s64 + -2032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AACC"))) PPC_WEAK_FUNC(sub_8322AACC);
PPC_FUNC_IMPL(__imp__sub_8322AACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AAD0"))) PPC_WEAK_FUNC(sub_8322AAD0);
PPC_FUNC_IMPL(__imp__sub_8322AAD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4656, ctx.r11.u16);
	// ble cr6,0x8322aaf0
	if (!cr6.gt) goto loc_8322AAF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4656, ctx.r11.u16);
loc_8322AAF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2024
	ctx.r3.s64 = ctx.r11.s64 + -2024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AAFC"))) PPC_WEAK_FUNC(sub_8322AAFC);
PPC_FUNC_IMPL(__imp__sub_8322AAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AB00"))) PPC_WEAK_FUNC(sub_8322AB00);
PPC_FUNC_IMPL(__imp__sub_8322AB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4664, ctx.r11.u16);
	// ble cr6,0x8322ab20
	if (!cr6.gt) goto loc_8322AB20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4664, ctx.r11.u16);
loc_8322AB20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2016
	ctx.r3.s64 = ctx.r11.s64 + -2016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AB2C"))) PPC_WEAK_FUNC(sub_8322AB2C);
PPC_FUNC_IMPL(__imp__sub_8322AB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AB30"))) PPC_WEAK_FUNC(sub_8322AB30);
PPC_FUNC_IMPL(__imp__sub_8322AB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4672, ctx.r11.u16);
	// ble cr6,0x8322ab50
	if (!cr6.gt) goto loc_8322AB50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4672, ctx.r11.u16);
loc_8322AB50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2008
	ctx.r3.s64 = ctx.r11.s64 + -2008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AB5C"))) PPC_WEAK_FUNC(sub_8322AB5C);
PPC_FUNC_IMPL(__imp__sub_8322AB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AB60"))) PPC_WEAK_FUNC(sub_8322AB60);
PPC_FUNC_IMPL(__imp__sub_8322AB60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4680, ctx.r11.u16);
	// ble cr6,0x8322ab80
	if (!cr6.gt) goto loc_8322AB80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4680, ctx.r11.u16);
loc_8322AB80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-2000
	ctx.r3.s64 = ctx.r11.s64 + -2000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AB8C"))) PPC_WEAK_FUNC(sub_8322AB8C);
PPC_FUNC_IMPL(__imp__sub_8322AB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AB90"))) PPC_WEAK_FUNC(sub_8322AB90);
PPC_FUNC_IMPL(__imp__sub_8322AB90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4688, ctx.r11.u16);
	// ble cr6,0x8322abb0
	if (!cr6.gt) goto loc_8322ABB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4688, ctx.r11.u16);
loc_8322ABB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1992
	ctx.r3.s64 = ctx.r11.s64 + -1992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ABBC"))) PPC_WEAK_FUNC(sub_8322ABBC);
PPC_FUNC_IMPL(__imp__sub_8322ABBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ABC0"))) PPC_WEAK_FUNC(sub_8322ABC0);
PPC_FUNC_IMPL(__imp__sub_8322ABC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4696, ctx.r11.u16);
	// ble cr6,0x8322abe0
	if (!cr6.gt) goto loc_8322ABE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4696, ctx.r11.u16);
loc_8322ABE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1984
	ctx.r3.s64 = ctx.r11.s64 + -1984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ABEC"))) PPC_WEAK_FUNC(sub_8322ABEC);
PPC_FUNC_IMPL(__imp__sub_8322ABEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ABF0"))) PPC_WEAK_FUNC(sub_8322ABF0);
PPC_FUNC_IMPL(__imp__sub_8322ABF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4704, ctx.r11.u16);
	// ble cr6,0x8322ac10
	if (!cr6.gt) goto loc_8322AC10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4704, ctx.r11.u16);
loc_8322AC10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1976
	ctx.r3.s64 = ctx.r11.s64 + -1976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AC1C"))) PPC_WEAK_FUNC(sub_8322AC1C);
PPC_FUNC_IMPL(__imp__sub_8322AC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AC20"))) PPC_WEAK_FUNC(sub_8322AC20);
PPC_FUNC_IMPL(__imp__sub_8322AC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4712, ctx.r11.u16);
	// ble cr6,0x8322ac40
	if (!cr6.gt) goto loc_8322AC40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4712, ctx.r11.u16);
loc_8322AC40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1968
	ctx.r3.s64 = ctx.r11.s64 + -1968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AC4C"))) PPC_WEAK_FUNC(sub_8322AC4C);
PPC_FUNC_IMPL(__imp__sub_8322AC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AC50"))) PPC_WEAK_FUNC(sub_8322AC50);
PPC_FUNC_IMPL(__imp__sub_8322AC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4720, ctx.r11.u16);
	// ble cr6,0x8322ac70
	if (!cr6.gt) goto loc_8322AC70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4720, ctx.r11.u16);
loc_8322AC70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1960
	ctx.r3.s64 = ctx.r11.s64 + -1960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AC7C"))) PPC_WEAK_FUNC(sub_8322AC7C);
PPC_FUNC_IMPL(__imp__sub_8322AC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AC80"))) PPC_WEAK_FUNC(sub_8322AC80);
PPC_FUNC_IMPL(__imp__sub_8322AC80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4640(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4640);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4728, ctx.r11.u16);
	// ble cr6,0x8322aca0
	if (!cr6.gt) goto loc_8322ACA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4728, ctx.r11.u16);
loc_8322ACA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1952
	ctx.r3.s64 = ctx.r11.s64 + -1952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ACAC"))) PPC_WEAK_FUNC(sub_8322ACAC);
PPC_FUNC_IMPL(__imp__sub_8322ACAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ACB0"))) PPC_WEAK_FUNC(sub_8322ACB0);
PPC_FUNC_IMPL(__imp__sub_8322ACB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1944
	ctx.r3.s64 = ctx.r11.s64 + -1944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ACBC"))) PPC_WEAK_FUNC(sub_8322ACBC);
PPC_FUNC_IMPL(__imp__sub_8322ACBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ACC0"))) PPC_WEAK_FUNC(sub_8322ACC0);
PPC_FUNC_IMPL(__imp__sub_8322ACC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18436
	ctx.r7.s64 = ctx.r8.s64 + 18436;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18436(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18436);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18436(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18436, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322ACE8"))) PPC_WEAK_FUNC(sub_8322ACE8);
PPC_FUNC_IMPL(__imp__sub_8322ACE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,18456
	ctx.r3.s64 = ctx.r11.s64 + 18456;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ACFC"))) PPC_WEAK_FUNC(sub_8322ACFC);
PPC_FUNC_IMPL(__imp__sub_8322ACFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AD00"))) PPC_WEAK_FUNC(sub_8322AD00);
PPC_FUNC_IMPL(__imp__sub_8322AD00) {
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
	// addi r31,r11,18440
	ctx.r31.s64 = ctx.r11.s64 + 18440;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8322AD28;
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

__attribute__((alias("__imp__sub_8322AD44"))) PPC_WEAK_FUNC(sub_8322AD44);
PPC_FUNC_IMPL(__imp__sub_8322AD44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AD48"))) PPC_WEAK_FUNC(sub_8322AD48);
PPC_FUNC_IMPL(__imp__sub_8322AD48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,4760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4760);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18468(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18468, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322AD64"))) PPC_WEAK_FUNC(sub_8322AD64);
PPC_FUNC_IMPL(__imp__sub_8322AD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AD68"))) PPC_WEAK_FUNC(sub_8322AD68);
PPC_FUNC_IMPL(__imp__sub_8322AD68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1936
	ctx.r3.s64 = ctx.r11.s64 + -1936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AD74"))) PPC_WEAK_FUNC(sub_8322AD74);
PPC_FUNC_IMPL(__imp__sub_8322AD74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AD78"))) PPC_WEAK_FUNC(sub_8322AD78);
PPC_FUNC_IMPL(__imp__sub_8322AD78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4784, ctx.r11.u16);
	// ble cr6,0x8322ad98
	if (!cr6.gt) goto loc_8322AD98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4784, ctx.r11.u16);
loc_8322AD98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1928
	ctx.r3.s64 = ctx.r11.s64 + -1928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ADA4"))) PPC_WEAK_FUNC(sub_8322ADA4);
PPC_FUNC_IMPL(__imp__sub_8322ADA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ADA8"))) PPC_WEAK_FUNC(sub_8322ADA8);
PPC_FUNC_IMPL(__imp__sub_8322ADA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4792, ctx.r11.u16);
	// ble cr6,0x8322adc8
	if (!cr6.gt) goto loc_8322ADC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4792, ctx.r11.u16);
loc_8322ADC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1920
	ctx.r3.s64 = ctx.r11.s64 + -1920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322ADD4"))) PPC_WEAK_FUNC(sub_8322ADD4);
PPC_FUNC_IMPL(__imp__sub_8322ADD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322ADD8"))) PPC_WEAK_FUNC(sub_8322ADD8);
PPC_FUNC_IMPL(__imp__sub_8322ADD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4800, ctx.r11.u16);
	// ble cr6,0x8322adf8
	if (!cr6.gt) goto loc_8322ADF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4800, ctx.r11.u16);
loc_8322ADF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1912
	ctx.r3.s64 = ctx.r11.s64 + -1912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AE04"))) PPC_WEAK_FUNC(sub_8322AE04);
PPC_FUNC_IMPL(__imp__sub_8322AE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AE08"))) PPC_WEAK_FUNC(sub_8322AE08);
PPC_FUNC_IMPL(__imp__sub_8322AE08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4808, ctx.r11.u16);
	// ble cr6,0x8322ae28
	if (!cr6.gt) goto loc_8322AE28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4808, ctx.r11.u16);
loc_8322AE28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1904
	ctx.r3.s64 = ctx.r11.s64 + -1904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AE34"))) PPC_WEAK_FUNC(sub_8322AE34);
PPC_FUNC_IMPL(__imp__sub_8322AE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AE38"))) PPC_WEAK_FUNC(sub_8322AE38);
PPC_FUNC_IMPL(__imp__sub_8322AE38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4816, ctx.r11.u16);
	// ble cr6,0x8322ae58
	if (!cr6.gt) goto loc_8322AE58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4816, ctx.r11.u16);
loc_8322AE58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1896
	ctx.r3.s64 = ctx.r11.s64 + -1896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AE64"))) PPC_WEAK_FUNC(sub_8322AE64);
PPC_FUNC_IMPL(__imp__sub_8322AE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AE68"))) PPC_WEAK_FUNC(sub_8322AE68);
PPC_FUNC_IMPL(__imp__sub_8322AE68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4824, ctx.r11.u16);
	// ble cr6,0x8322ae88
	if (!cr6.gt) goto loc_8322AE88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4824, ctx.r11.u16);
loc_8322AE88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1888
	ctx.r3.s64 = ctx.r11.s64 + -1888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AE94"))) PPC_WEAK_FUNC(sub_8322AE94);
PPC_FUNC_IMPL(__imp__sub_8322AE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AE98"))) PPC_WEAK_FUNC(sub_8322AE98);
PPC_FUNC_IMPL(__imp__sub_8322AE98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4832, ctx.r11.u16);
	// ble cr6,0x8322aeb8
	if (!cr6.gt) goto loc_8322AEB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4832, ctx.r11.u16);
loc_8322AEB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1880
	ctx.r3.s64 = ctx.r11.s64 + -1880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AEC4"))) PPC_WEAK_FUNC(sub_8322AEC4);
PPC_FUNC_IMPL(__imp__sub_8322AEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AEC8"))) PPC_WEAK_FUNC(sub_8322AEC8);
PPC_FUNC_IMPL(__imp__sub_8322AEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4840, ctx.r11.u16);
	// ble cr6,0x8322aee8
	if (!cr6.gt) goto loc_8322AEE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4840, ctx.r11.u16);
loc_8322AEE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1872
	ctx.r3.s64 = ctx.r11.s64 + -1872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AEF4"))) PPC_WEAK_FUNC(sub_8322AEF4);
PPC_FUNC_IMPL(__imp__sub_8322AEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AEF8"))) PPC_WEAK_FUNC(sub_8322AEF8);
PPC_FUNC_IMPL(__imp__sub_8322AEF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4848, ctx.r11.u16);
	// ble cr6,0x8322af18
	if (!cr6.gt) goto loc_8322AF18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4848, ctx.r11.u16);
loc_8322AF18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1864
	ctx.r3.s64 = ctx.r11.s64 + -1864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AF24"))) PPC_WEAK_FUNC(sub_8322AF24);
PPC_FUNC_IMPL(__imp__sub_8322AF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AF28"))) PPC_WEAK_FUNC(sub_8322AF28);
PPC_FUNC_IMPL(__imp__sub_8322AF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4856, ctx.r11.u16);
	// ble cr6,0x8322af48
	if (!cr6.gt) goto loc_8322AF48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4856, ctx.r11.u16);
loc_8322AF48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1856
	ctx.r3.s64 = ctx.r11.s64 + -1856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AF54"))) PPC_WEAK_FUNC(sub_8322AF54);
PPC_FUNC_IMPL(__imp__sub_8322AF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AF58"))) PPC_WEAK_FUNC(sub_8322AF58);
PPC_FUNC_IMPL(__imp__sub_8322AF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4776(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4776);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4864, ctx.r11.u16);
	// ble cr6,0x8322af78
	if (!cr6.gt) goto loc_8322AF78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4864, ctx.r11.u16);
loc_8322AF78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1848
	ctx.r3.s64 = ctx.r11.s64 + -1848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AF84"))) PPC_WEAK_FUNC(sub_8322AF84);
PPC_FUNC_IMPL(__imp__sub_8322AF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AF88"))) PPC_WEAK_FUNC(sub_8322AF88);
PPC_FUNC_IMPL(__imp__sub_8322AF88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1840
	ctx.r3.s64 = ctx.r11.s64 + -1840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AF94"))) PPC_WEAK_FUNC(sub_8322AF94);
PPC_FUNC_IMPL(__imp__sub_8322AF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AF98"))) PPC_WEAK_FUNC(sub_8322AF98);
PPC_FUNC_IMPL(__imp__sub_8322AF98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18464
	ctx.r7.s64 = ctx.r8.s64 + 18464;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18464(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18464);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18464(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18464, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322AFC0"))) PPC_WEAK_FUNC(sub_8322AFC0);
PPC_FUNC_IMPL(__imp__sub_8322AFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1832
	ctx.r3.s64 = ctx.r11.s64 + -1832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AFCC"))) PPC_WEAK_FUNC(sub_8322AFCC);
PPC_FUNC_IMPL(__imp__sub_8322AFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322AFD0"))) PPC_WEAK_FUNC(sub_8322AFD0);
PPC_FUNC_IMPL(__imp__sub_8322AFD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4904, ctx.r11.u16);
	// ble cr6,0x8322aff0
	if (!cr6.gt) goto loc_8322AFF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4904, ctx.r11.u16);
loc_8322AFF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1824
	ctx.r3.s64 = ctx.r11.s64 + -1824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322AFFC"))) PPC_WEAK_FUNC(sub_8322AFFC);
PPC_FUNC_IMPL(__imp__sub_8322AFFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B000"))) PPC_WEAK_FUNC(sub_8322B000);
PPC_FUNC_IMPL(__imp__sub_8322B000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4912, ctx.r11.u16);
	// ble cr6,0x8322b020
	if (!cr6.gt) goto loc_8322B020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4912, ctx.r11.u16);
loc_8322B020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1816
	ctx.r3.s64 = ctx.r11.s64 + -1816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B02C"))) PPC_WEAK_FUNC(sub_8322B02C);
PPC_FUNC_IMPL(__imp__sub_8322B02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B030"))) PPC_WEAK_FUNC(sub_8322B030);
PPC_FUNC_IMPL(__imp__sub_8322B030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4920, ctx.r11.u16);
	// ble cr6,0x8322b050
	if (!cr6.gt) goto loc_8322B050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4920(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4920, ctx.r11.u16);
loc_8322B050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1808
	ctx.r3.s64 = ctx.r11.s64 + -1808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B05C"))) PPC_WEAK_FUNC(sub_8322B05C);
PPC_FUNC_IMPL(__imp__sub_8322B05C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B060"))) PPC_WEAK_FUNC(sub_8322B060);
PPC_FUNC_IMPL(__imp__sub_8322B060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4928, ctx.r11.u16);
	// ble cr6,0x8322b080
	if (!cr6.gt) goto loc_8322B080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4928, ctx.r11.u16);
loc_8322B080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1800
	ctx.r3.s64 = ctx.r11.s64 + -1800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B08C"))) PPC_WEAK_FUNC(sub_8322B08C);
PPC_FUNC_IMPL(__imp__sub_8322B08C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B090"))) PPC_WEAK_FUNC(sub_8322B090);
PPC_FUNC_IMPL(__imp__sub_8322B090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4936, ctx.r11.u16);
	// ble cr6,0x8322b0b0
	if (!cr6.gt) goto loc_8322B0B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4936, ctx.r11.u16);
loc_8322B0B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1792
	ctx.r3.s64 = ctx.r11.s64 + -1792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B0BC"))) PPC_WEAK_FUNC(sub_8322B0BC);
PPC_FUNC_IMPL(__imp__sub_8322B0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B0C0"))) PPC_WEAK_FUNC(sub_8322B0C0);
PPC_FUNC_IMPL(__imp__sub_8322B0C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4944, ctx.r11.u16);
	// ble cr6,0x8322b0e0
	if (!cr6.gt) goto loc_8322B0E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4944, ctx.r11.u16);
loc_8322B0E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1784
	ctx.r3.s64 = ctx.r11.s64 + -1784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B0EC"))) PPC_WEAK_FUNC(sub_8322B0EC);
PPC_FUNC_IMPL(__imp__sub_8322B0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B0F0"))) PPC_WEAK_FUNC(sub_8322B0F0);
PPC_FUNC_IMPL(__imp__sub_8322B0F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4952, ctx.r11.u16);
	// ble cr6,0x8322b110
	if (!cr6.gt) goto loc_8322B110;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4952, ctx.r11.u16);
loc_8322B110:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1776
	ctx.r3.s64 = ctx.r11.s64 + -1776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B11C"))) PPC_WEAK_FUNC(sub_8322B11C);
PPC_FUNC_IMPL(__imp__sub_8322B11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B120"))) PPC_WEAK_FUNC(sub_8322B120);
PPC_FUNC_IMPL(__imp__sub_8322B120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4960, ctx.r11.u16);
	// ble cr6,0x8322b140
	if (!cr6.gt) goto loc_8322B140;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4960, ctx.r11.u16);
loc_8322B140:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1768
	ctx.r3.s64 = ctx.r11.s64 + -1768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B14C"))) PPC_WEAK_FUNC(sub_8322B14C);
PPC_FUNC_IMPL(__imp__sub_8322B14C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B150"))) PPC_WEAK_FUNC(sub_8322B150);
PPC_FUNC_IMPL(__imp__sub_8322B150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4968, ctx.r11.u16);
	// ble cr6,0x8322b170
	if (!cr6.gt) goto loc_8322B170;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4968, ctx.r11.u16);
loc_8322B170:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1760
	ctx.r3.s64 = ctx.r11.s64 + -1760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B17C"))) PPC_WEAK_FUNC(sub_8322B17C);
PPC_FUNC_IMPL(__imp__sub_8322B17C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B180"))) PPC_WEAK_FUNC(sub_8322B180);
PPC_FUNC_IMPL(__imp__sub_8322B180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4976, ctx.r11.u16);
	// ble cr6,0x8322b1a0
	if (!cr6.gt) goto loc_8322B1A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4976, ctx.r11.u16);
loc_8322B1A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1752
	ctx.r3.s64 = ctx.r11.s64 + -1752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B1AC"))) PPC_WEAK_FUNC(sub_8322B1AC);
PPC_FUNC_IMPL(__imp__sub_8322B1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B1B0"))) PPC_WEAK_FUNC(sub_8322B1B0);
PPC_FUNC_IMPL(__imp__sub_8322B1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,4896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,4984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4984, ctx.r11.u16);
	// ble cr6,0x8322b1d0
	if (!cr6.gt) goto loc_8322B1D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,4984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4984, ctx.r11.u16);
loc_8322B1D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1744
	ctx.r3.s64 = ctx.r11.s64 + -1744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B1DC"))) PPC_WEAK_FUNC(sub_8322B1DC);
PPC_FUNC_IMPL(__imp__sub_8322B1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B1E0"))) PPC_WEAK_FUNC(sub_8322B1E0);
PPC_FUNC_IMPL(__imp__sub_8322B1E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1736
	ctx.r3.s64 = ctx.r11.s64 + -1736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B1EC"))) PPC_WEAK_FUNC(sub_8322B1EC);
PPC_FUNC_IMPL(__imp__sub_8322B1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B1F0"))) PPC_WEAK_FUNC(sub_8322B1F0);
PPC_FUNC_IMPL(__imp__sub_8322B1F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,4996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4996);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18492, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322B20C"))) PPC_WEAK_FUNC(sub_8322B20C);
PPC_FUNC_IMPL(__imp__sub_8322B20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B210"))) PPC_WEAK_FUNC(sub_8322B210);
PPC_FUNC_IMPL(__imp__sub_8322B210) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18472
	ctx.r7.s64 = ctx.r8.s64 + 18472;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18472(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18472);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18472(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18472, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322B238"))) PPC_WEAK_FUNC(sub_8322B238);
PPC_FUNC_IMPL(__imp__sub_8322B238) {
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
	// addi r3,r11,18476
	ctx.r3.s64 = ctx.r11.s64 + 18476;
	// bl 0x831468d8
	ctx.lr = 0x8322B250;
	sub_831468D8(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1728
	ctx.r3.s64 = ctx.r11.s64 + -1728;
	// bl 0x82a10528
	ctx.lr = 0x8322B25C;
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

__attribute__((alias("__imp__sub_8322B26C"))) PPC_WEAK_FUNC(sub_8322B26C);
PPC_FUNC_IMPL(__imp__sub_8322B26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B270"))) PPC_WEAK_FUNC(sub_8322B270);
PPC_FUNC_IMPL(__imp__sub_8322B270) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1656
	ctx.r3.s64 = ctx.r11.s64 + -1656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B27C"))) PPC_WEAK_FUNC(sub_8322B27C);
PPC_FUNC_IMPL(__imp__sub_8322B27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B280"))) PPC_WEAK_FUNC(sub_8322B280);
PPC_FUNC_IMPL(__imp__sub_8322B280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5040, ctx.r11.u16);
	// ble cr6,0x8322b2a0
	if (!cr6.gt) goto loc_8322B2A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5040, ctx.r11.u16);
loc_8322B2A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1648
	ctx.r3.s64 = ctx.r11.s64 + -1648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B2AC"))) PPC_WEAK_FUNC(sub_8322B2AC);
PPC_FUNC_IMPL(__imp__sub_8322B2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B2B0"))) PPC_WEAK_FUNC(sub_8322B2B0);
PPC_FUNC_IMPL(__imp__sub_8322B2B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5048, ctx.r11.u16);
	// ble cr6,0x8322b2d0
	if (!cr6.gt) goto loc_8322B2D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5048, ctx.r11.u16);
loc_8322B2D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1640
	ctx.r3.s64 = ctx.r11.s64 + -1640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B2DC"))) PPC_WEAK_FUNC(sub_8322B2DC);
PPC_FUNC_IMPL(__imp__sub_8322B2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B2E0"))) PPC_WEAK_FUNC(sub_8322B2E0);
PPC_FUNC_IMPL(__imp__sub_8322B2E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5056, ctx.r11.u16);
	// ble cr6,0x8322b300
	if (!cr6.gt) goto loc_8322B300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5056, ctx.r11.u16);
loc_8322B300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1632
	ctx.r3.s64 = ctx.r11.s64 + -1632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B30C"))) PPC_WEAK_FUNC(sub_8322B30C);
PPC_FUNC_IMPL(__imp__sub_8322B30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B310"))) PPC_WEAK_FUNC(sub_8322B310);
PPC_FUNC_IMPL(__imp__sub_8322B310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5064, ctx.r11.u16);
	// ble cr6,0x8322b330
	if (!cr6.gt) goto loc_8322B330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5064, ctx.r11.u16);
loc_8322B330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1624
	ctx.r3.s64 = ctx.r11.s64 + -1624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B33C"))) PPC_WEAK_FUNC(sub_8322B33C);
PPC_FUNC_IMPL(__imp__sub_8322B33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B340"))) PPC_WEAK_FUNC(sub_8322B340);
PPC_FUNC_IMPL(__imp__sub_8322B340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5072, ctx.r11.u16);
	// ble cr6,0x8322b360
	if (!cr6.gt) goto loc_8322B360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5072, ctx.r11.u16);
loc_8322B360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1616
	ctx.r3.s64 = ctx.r11.s64 + -1616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B36C"))) PPC_WEAK_FUNC(sub_8322B36C);
PPC_FUNC_IMPL(__imp__sub_8322B36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B370"))) PPC_WEAK_FUNC(sub_8322B370);
PPC_FUNC_IMPL(__imp__sub_8322B370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5080, ctx.r11.u16);
	// ble cr6,0x8322b390
	if (!cr6.gt) goto loc_8322B390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5080, ctx.r11.u16);
loc_8322B390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1608
	ctx.r3.s64 = ctx.r11.s64 + -1608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B39C"))) PPC_WEAK_FUNC(sub_8322B39C);
PPC_FUNC_IMPL(__imp__sub_8322B39C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B3A0"))) PPC_WEAK_FUNC(sub_8322B3A0);
PPC_FUNC_IMPL(__imp__sub_8322B3A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5088, ctx.r11.u16);
	// ble cr6,0x8322b3c0
	if (!cr6.gt) goto loc_8322B3C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5088, ctx.r11.u16);
loc_8322B3C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1600
	ctx.r3.s64 = ctx.r11.s64 + -1600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B3CC"))) PPC_WEAK_FUNC(sub_8322B3CC);
PPC_FUNC_IMPL(__imp__sub_8322B3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B3D0"))) PPC_WEAK_FUNC(sub_8322B3D0);
PPC_FUNC_IMPL(__imp__sub_8322B3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5096, ctx.r11.u16);
	// ble cr6,0x8322b3f0
	if (!cr6.gt) goto loc_8322B3F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5096, ctx.r11.u16);
loc_8322B3F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1592
	ctx.r3.s64 = ctx.r11.s64 + -1592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B3FC"))) PPC_WEAK_FUNC(sub_8322B3FC);
PPC_FUNC_IMPL(__imp__sub_8322B3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B400"))) PPC_WEAK_FUNC(sub_8322B400);
PPC_FUNC_IMPL(__imp__sub_8322B400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5104, ctx.r11.u16);
	// ble cr6,0x8322b420
	if (!cr6.gt) goto loc_8322B420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5104, ctx.r11.u16);
loc_8322B420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1584
	ctx.r3.s64 = ctx.r11.s64 + -1584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B42C"))) PPC_WEAK_FUNC(sub_8322B42C);
PPC_FUNC_IMPL(__imp__sub_8322B42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B430"))) PPC_WEAK_FUNC(sub_8322B430);
PPC_FUNC_IMPL(__imp__sub_8322B430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5112, ctx.r11.u16);
	// ble cr6,0x8322b450
	if (!cr6.gt) goto loc_8322B450;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5112, ctx.r11.u16);
loc_8322B450:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1576
	ctx.r3.s64 = ctx.r11.s64 + -1576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B45C"))) PPC_WEAK_FUNC(sub_8322B45C);
PPC_FUNC_IMPL(__imp__sub_8322B45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B460"))) PPC_WEAK_FUNC(sub_8322B460);
PPC_FUNC_IMPL(__imp__sub_8322B460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5120, ctx.r11.u16);
	// ble cr6,0x8322b480
	if (!cr6.gt) goto loc_8322B480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5120, ctx.r11.u16);
loc_8322B480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1568
	ctx.r3.s64 = ctx.r11.s64 + -1568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B48C"))) PPC_WEAK_FUNC(sub_8322B48C);
PPC_FUNC_IMPL(__imp__sub_8322B48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B490"))) PPC_WEAK_FUNC(sub_8322B490);
PPC_FUNC_IMPL(__imp__sub_8322B490) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1560
	ctx.r3.s64 = ctx.r11.s64 + -1560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B49C"))) PPC_WEAK_FUNC(sub_8322B49C);
PPC_FUNC_IMPL(__imp__sub_8322B49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B4A0"))) PPC_WEAK_FUNC(sub_8322B4A0);
PPC_FUNC_IMPL(__imp__sub_8322B4A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,5132(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5132);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,18500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18500, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322B4BC"))) PPC_WEAK_FUNC(sub_8322B4BC);
PPC_FUNC_IMPL(__imp__sub_8322B4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B4C0"))) PPC_WEAK_FUNC(sub_8322B4C0);
PPC_FUNC_IMPL(__imp__sub_8322B4C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,18496
	ctx.r7.s64 = ctx.r8.s64 + 18496;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,18496(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 18496);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,18496(r8)
	PPC_STORE_U32(ctx.r8.u32 + 18496, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8322B4E8"))) PPC_WEAK_FUNC(sub_8322B4E8);
PPC_FUNC_IMPL(__imp__sub_8322B4E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1552
	ctx.r3.s64 = ctx.r11.s64 + -1552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322B4F4"))) PPC_WEAK_FUNC(sub_8322B4F4);
PPC_FUNC_IMPL(__imp__sub_8322B4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8322B4F8"))) PPC_WEAK_FUNC(sub_8322B4F8);
PPC_FUNC_IMPL(__imp__sub_8322B4F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,5368(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 5368);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,5376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5376, ctx.r11.u16);
	// ble cr6,0x8322b518
	if (!cr6.gt) goto loc_8322B518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,5376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 5376, ctx.r11.u16);
loc_8322B518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-1544
	ctx.r3.s64 = ctx.r11.s64 + -1544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

