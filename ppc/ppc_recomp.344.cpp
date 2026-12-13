#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83223130"))) PPC_WEAK_FUNC(sub_83223130);
PPC_FUNC_IMPL(__imp__sub_83223130) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14892
	ctx.r7.s64 = ctx.r8.s64 + 14892;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14892(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14892);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14892(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14892, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223158"))) PPC_WEAK_FUNC(sub_83223158);
PPC_FUNC_IMPL(__imp__sub_83223158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14912
	ctx.r3.s64 = ctx.r11.s64 + 14912;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322316C"))) PPC_WEAK_FUNC(sub_8322316C);
PPC_FUNC_IMPL(__imp__sub_8322316C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223170"))) PPC_WEAK_FUNC(sub_83223170);
PPC_FUNC_IMPL(__imp__sub_83223170) {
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
	// addi r31,r11,14896
	ctx.r31.s64 = ctx.r11.s64 + 14896;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83223198;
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

__attribute__((alias("__imp__sub_832231B4"))) PPC_WEAK_FUNC(sub_832231B4);
PPC_FUNC_IMPL(__imp__sub_832231B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832231B8"))) PPC_WEAK_FUNC(sub_832231B8);
PPC_FUNC_IMPL(__imp__sub_832231B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6752
	ctx.r3.s64 = ctx.r11.s64 + -6752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832231C4"))) PPC_WEAK_FUNC(sub_832231C4);
PPC_FUNC_IMPL(__imp__sub_832231C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832231C8"))) PPC_WEAK_FUNC(sub_832231C8);
PPC_FUNC_IMPL(__imp__sub_832231C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2300, ctx.r11.u16);
	// ble cr6,0x832231e8
	if (!cr6.gt) goto loc_832231E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2300, ctx.r11.u16);
loc_832231E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6744
	ctx.r3.s64 = ctx.r11.s64 + -6744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832231F4"))) PPC_WEAK_FUNC(sub_832231F4);
PPC_FUNC_IMPL(__imp__sub_832231F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832231F8"))) PPC_WEAK_FUNC(sub_832231F8);
PPC_FUNC_IMPL(__imp__sub_832231F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2292, ctx.r11.u16);
	// ble cr6,0x83223218
	if (!cr6.gt) goto loc_83223218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2292, ctx.r11.u16);
loc_83223218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6736
	ctx.r3.s64 = ctx.r11.s64 + -6736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223224"))) PPC_WEAK_FUNC(sub_83223224);
PPC_FUNC_IMPL(__imp__sub_83223224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223228"))) PPC_WEAK_FUNC(sub_83223228);
PPC_FUNC_IMPL(__imp__sub_83223228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2284, ctx.r11.u16);
	// ble cr6,0x83223248
	if (!cr6.gt) goto loc_83223248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2284, ctx.r11.u16);
loc_83223248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6728
	ctx.r3.s64 = ctx.r11.s64 + -6728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223254"))) PPC_WEAK_FUNC(sub_83223254);
PPC_FUNC_IMPL(__imp__sub_83223254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223258"))) PPC_WEAK_FUNC(sub_83223258);
PPC_FUNC_IMPL(__imp__sub_83223258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2276, ctx.r11.u16);
	// ble cr6,0x83223278
	if (!cr6.gt) goto loc_83223278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2276(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2276, ctx.r11.u16);
loc_83223278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6720
	ctx.r3.s64 = ctx.r11.s64 + -6720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223284"))) PPC_WEAK_FUNC(sub_83223284);
PPC_FUNC_IMPL(__imp__sub_83223284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223288"))) PPC_WEAK_FUNC(sub_83223288);
PPC_FUNC_IMPL(__imp__sub_83223288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2268, ctx.r11.u16);
	// ble cr6,0x832232a8
	if (!cr6.gt) goto loc_832232A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2268(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2268, ctx.r11.u16);
loc_832232A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6712
	ctx.r3.s64 = ctx.r11.s64 + -6712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832232B4"))) PPC_WEAK_FUNC(sub_832232B4);
PPC_FUNC_IMPL(__imp__sub_832232B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832232B8"))) PPC_WEAK_FUNC(sub_832232B8);
PPC_FUNC_IMPL(__imp__sub_832232B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2260, ctx.r11.u16);
	// ble cr6,0x832232d8
	if (!cr6.gt) goto loc_832232D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2260(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2260, ctx.r11.u16);
loc_832232D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6704
	ctx.r3.s64 = ctx.r11.s64 + -6704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832232E4"))) PPC_WEAK_FUNC(sub_832232E4);
PPC_FUNC_IMPL(__imp__sub_832232E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832232E8"))) PPC_WEAK_FUNC(sub_832232E8);
PPC_FUNC_IMPL(__imp__sub_832232E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2252, ctx.r11.u16);
	// ble cr6,0x83223308
	if (!cr6.gt) goto loc_83223308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2252, ctx.r11.u16);
loc_83223308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6696
	ctx.r3.s64 = ctx.r11.s64 + -6696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223314"))) PPC_WEAK_FUNC(sub_83223314);
PPC_FUNC_IMPL(__imp__sub_83223314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223318"))) PPC_WEAK_FUNC(sub_83223318);
PPC_FUNC_IMPL(__imp__sub_83223318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2244, ctx.r11.u16);
	// ble cr6,0x83223338
	if (!cr6.gt) goto loc_83223338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2244, ctx.r11.u16);
loc_83223338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6688
	ctx.r3.s64 = ctx.r11.s64 + -6688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223344"))) PPC_WEAK_FUNC(sub_83223344);
PPC_FUNC_IMPL(__imp__sub_83223344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223348"))) PPC_WEAK_FUNC(sub_83223348);
PPC_FUNC_IMPL(__imp__sub_83223348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2236, ctx.r11.u16);
	// ble cr6,0x83223368
	if (!cr6.gt) goto loc_83223368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2236, ctx.r11.u16);
loc_83223368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6680
	ctx.r3.s64 = ctx.r11.s64 + -6680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223374"))) PPC_WEAK_FUNC(sub_83223374);
PPC_FUNC_IMPL(__imp__sub_83223374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223378"))) PPC_WEAK_FUNC(sub_83223378);
PPC_FUNC_IMPL(__imp__sub_83223378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2228, ctx.r11.u16);
	// ble cr6,0x83223398
	if (!cr6.gt) goto loc_83223398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2228, ctx.r11.u16);
loc_83223398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6672
	ctx.r3.s64 = ctx.r11.s64 + -6672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832233A4"))) PPC_WEAK_FUNC(sub_832233A4);
PPC_FUNC_IMPL(__imp__sub_832233A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832233A8"))) PPC_WEAK_FUNC(sub_832233A8);
PPC_FUNC_IMPL(__imp__sub_832233A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2308);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2220, ctx.r11.u16);
	// ble cr6,0x832233c8
	if (!cr6.gt) goto loc_832233C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2220, ctx.r11.u16);
loc_832233C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6664
	ctx.r3.s64 = ctx.r11.s64 + -6664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832233D4"))) PPC_WEAK_FUNC(sub_832233D4);
PPC_FUNC_IMPL(__imp__sub_832233D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832233D8"))) PPC_WEAK_FUNC(sub_832233D8);
PPC_FUNC_IMPL(__imp__sub_832233D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6656
	ctx.r3.s64 = ctx.r11.s64 + -6656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832233E4"))) PPC_WEAK_FUNC(sub_832233E4);
PPC_FUNC_IMPL(__imp__sub_832233E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832233E8"))) PPC_WEAK_FUNC(sub_832233E8);
PPC_FUNC_IMPL(__imp__sub_832233E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-2208(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2208);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14936, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223404"))) PPC_WEAK_FUNC(sub_83223404);
PPC_FUNC_IMPL(__imp__sub_83223404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223408"))) PPC_WEAK_FUNC(sub_83223408);
PPC_FUNC_IMPL(__imp__sub_83223408) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14920
	ctx.r7.s64 = ctx.r8.s64 + 14920;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14920(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14920);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14920(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14920, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223430"))) PPC_WEAK_FUNC(sub_83223430);
PPC_FUNC_IMPL(__imp__sub_83223430) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14940
	ctx.r3.s64 = ctx.r11.s64 + 14940;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223444"))) PPC_WEAK_FUNC(sub_83223444);
PPC_FUNC_IMPL(__imp__sub_83223444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223448"))) PPC_WEAK_FUNC(sub_83223448);
PPC_FUNC_IMPL(__imp__sub_83223448) {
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
	// addi r31,r11,14924
	ctx.r31.s64 = ctx.r11.s64 + 14924;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83223470;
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

__attribute__((alias("__imp__sub_8322348C"))) PPC_WEAK_FUNC(sub_8322348C);
PPC_FUNC_IMPL(__imp__sub_8322348C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223490"))) PPC_WEAK_FUNC(sub_83223490);
PPC_FUNC_IMPL(__imp__sub_83223490) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6648
	ctx.r3.s64 = ctx.r11.s64 + -6648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322349C"))) PPC_WEAK_FUNC(sub_8322349C);
PPC_FUNC_IMPL(__imp__sub_8322349C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832234A0"))) PPC_WEAK_FUNC(sub_832234A0);
PPC_FUNC_IMPL(__imp__sub_832234A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2160, ctx.r11.u16);
	// ble cr6,0x832234c0
	if (!cr6.gt) goto loc_832234C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2160, ctx.r11.u16);
loc_832234C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6640
	ctx.r3.s64 = ctx.r11.s64 + -6640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832234CC"))) PPC_WEAK_FUNC(sub_832234CC);
PPC_FUNC_IMPL(__imp__sub_832234CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832234D0"))) PPC_WEAK_FUNC(sub_832234D0);
PPC_FUNC_IMPL(__imp__sub_832234D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2152, ctx.r11.u16);
	// ble cr6,0x832234f0
	if (!cr6.gt) goto loc_832234F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2152, ctx.r11.u16);
loc_832234F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6632
	ctx.r3.s64 = ctx.r11.s64 + -6632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832234FC"))) PPC_WEAK_FUNC(sub_832234FC);
PPC_FUNC_IMPL(__imp__sub_832234FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223500"))) PPC_WEAK_FUNC(sub_83223500);
PPC_FUNC_IMPL(__imp__sub_83223500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2144, ctx.r11.u16);
	// ble cr6,0x83223520
	if (!cr6.gt) goto loc_83223520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2144, ctx.r11.u16);
loc_83223520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6624
	ctx.r3.s64 = ctx.r11.s64 + -6624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322352C"))) PPC_WEAK_FUNC(sub_8322352C);
PPC_FUNC_IMPL(__imp__sub_8322352C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223530"))) PPC_WEAK_FUNC(sub_83223530);
PPC_FUNC_IMPL(__imp__sub_83223530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2136, ctx.r11.u16);
	// ble cr6,0x83223550
	if (!cr6.gt) goto loc_83223550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2136, ctx.r11.u16);
loc_83223550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6616
	ctx.r3.s64 = ctx.r11.s64 + -6616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322355C"))) PPC_WEAK_FUNC(sub_8322355C);
PPC_FUNC_IMPL(__imp__sub_8322355C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223560"))) PPC_WEAK_FUNC(sub_83223560);
PPC_FUNC_IMPL(__imp__sub_83223560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2128, ctx.r11.u16);
	// ble cr6,0x83223580
	if (!cr6.gt) goto loc_83223580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2128, ctx.r11.u16);
loc_83223580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6608
	ctx.r3.s64 = ctx.r11.s64 + -6608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322358C"))) PPC_WEAK_FUNC(sub_8322358C);
PPC_FUNC_IMPL(__imp__sub_8322358C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223590"))) PPC_WEAK_FUNC(sub_83223590);
PPC_FUNC_IMPL(__imp__sub_83223590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2120, ctx.r11.u16);
	// ble cr6,0x832235b0
	if (!cr6.gt) goto loc_832235B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2120, ctx.r11.u16);
loc_832235B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6600
	ctx.r3.s64 = ctx.r11.s64 + -6600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832235BC"))) PPC_WEAK_FUNC(sub_832235BC);
PPC_FUNC_IMPL(__imp__sub_832235BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832235C0"))) PPC_WEAK_FUNC(sub_832235C0);
PPC_FUNC_IMPL(__imp__sub_832235C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2112, ctx.r11.u16);
	// ble cr6,0x832235e0
	if (!cr6.gt) goto loc_832235E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2112, ctx.r11.u16);
loc_832235E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6592
	ctx.r3.s64 = ctx.r11.s64 + -6592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832235EC"))) PPC_WEAK_FUNC(sub_832235EC);
PPC_FUNC_IMPL(__imp__sub_832235EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832235F0"))) PPC_WEAK_FUNC(sub_832235F0);
PPC_FUNC_IMPL(__imp__sub_832235F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2104, ctx.r11.u16);
	// ble cr6,0x83223610
	if (!cr6.gt) goto loc_83223610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2104, ctx.r11.u16);
loc_83223610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6584
	ctx.r3.s64 = ctx.r11.s64 + -6584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322361C"))) PPC_WEAK_FUNC(sub_8322361C);
PPC_FUNC_IMPL(__imp__sub_8322361C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223620"))) PPC_WEAK_FUNC(sub_83223620);
PPC_FUNC_IMPL(__imp__sub_83223620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2096, ctx.r11.u16);
	// ble cr6,0x83223640
	if (!cr6.gt) goto loc_83223640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2096, ctx.r11.u16);
loc_83223640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6576
	ctx.r3.s64 = ctx.r11.s64 + -6576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322364C"))) PPC_WEAK_FUNC(sub_8322364C);
PPC_FUNC_IMPL(__imp__sub_8322364C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223650"))) PPC_WEAK_FUNC(sub_83223650);
PPC_FUNC_IMPL(__imp__sub_83223650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2088, ctx.r11.u16);
	// ble cr6,0x83223670
	if (!cr6.gt) goto loc_83223670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2088, ctx.r11.u16);
loc_83223670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6568
	ctx.r3.s64 = ctx.r11.s64 + -6568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322367C"))) PPC_WEAK_FUNC(sub_8322367C);
PPC_FUNC_IMPL(__imp__sub_8322367C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223680"))) PPC_WEAK_FUNC(sub_83223680);
PPC_FUNC_IMPL(__imp__sub_83223680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2168);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2080, ctx.r11.u16);
	// ble cr6,0x832236a0
	if (!cr6.gt) goto loc_832236A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2080, ctx.r11.u16);
loc_832236A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6560
	ctx.r3.s64 = ctx.r11.s64 + -6560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832236AC"))) PPC_WEAK_FUNC(sub_832236AC);
PPC_FUNC_IMPL(__imp__sub_832236AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832236B0"))) PPC_WEAK_FUNC(sub_832236B0);
PPC_FUNC_IMPL(__imp__sub_832236B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6552
	ctx.r3.s64 = ctx.r11.s64 + -6552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832236BC"))) PPC_WEAK_FUNC(sub_832236BC);
PPC_FUNC_IMPL(__imp__sub_832236BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832236C0"))) PPC_WEAK_FUNC(sub_832236C0);
PPC_FUNC_IMPL(__imp__sub_832236C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-2068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2068);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14964, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832236DC"))) PPC_WEAK_FUNC(sub_832236DC);
PPC_FUNC_IMPL(__imp__sub_832236DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832236E0"))) PPC_WEAK_FUNC(sub_832236E0);
PPC_FUNC_IMPL(__imp__sub_832236E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14948
	ctx.r7.s64 = ctx.r8.s64 + 14948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223708"))) PPC_WEAK_FUNC(sub_83223708);
PPC_FUNC_IMPL(__imp__sub_83223708) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14968
	ctx.r3.s64 = ctx.r11.s64 + 14968;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322371C"))) PPC_WEAK_FUNC(sub_8322371C);
PPC_FUNC_IMPL(__imp__sub_8322371C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223720"))) PPC_WEAK_FUNC(sub_83223720);
PPC_FUNC_IMPL(__imp__sub_83223720) {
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
	// addi r31,r11,14952
	ctx.r31.s64 = ctx.r11.s64 + 14952;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83223748;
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

__attribute__((alias("__imp__sub_83223764"))) PPC_WEAK_FUNC(sub_83223764);
PPC_FUNC_IMPL(__imp__sub_83223764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223768"))) PPC_WEAK_FUNC(sub_83223768);
PPC_FUNC_IMPL(__imp__sub_83223768) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6544
	ctx.r3.s64 = ctx.r11.s64 + -6544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223774"))) PPC_WEAK_FUNC(sub_83223774);
PPC_FUNC_IMPL(__imp__sub_83223774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223778"))) PPC_WEAK_FUNC(sub_83223778);
PPC_FUNC_IMPL(__imp__sub_83223778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2024, ctx.r11.u16);
	// ble cr6,0x83223798
	if (!cr6.gt) goto loc_83223798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2024, ctx.r11.u16);
loc_83223798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6536
	ctx.r3.s64 = ctx.r11.s64 + -6536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832237A4"))) PPC_WEAK_FUNC(sub_832237A4);
PPC_FUNC_IMPL(__imp__sub_832237A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832237A8"))) PPC_WEAK_FUNC(sub_832237A8);
PPC_FUNC_IMPL(__imp__sub_832237A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2016, ctx.r11.u16);
	// ble cr6,0x832237c8
	if (!cr6.gt) goto loc_832237C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2016, ctx.r11.u16);
loc_832237C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6528
	ctx.r3.s64 = ctx.r11.s64 + -6528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832237D4"))) PPC_WEAK_FUNC(sub_832237D4);
PPC_FUNC_IMPL(__imp__sub_832237D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832237D8"))) PPC_WEAK_FUNC(sub_832237D8);
PPC_FUNC_IMPL(__imp__sub_832237D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2008, ctx.r11.u16);
	// ble cr6,0x832237f8
	if (!cr6.gt) goto loc_832237F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2008, ctx.r11.u16);
loc_832237F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6520
	ctx.r3.s64 = ctx.r11.s64 + -6520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223804"))) PPC_WEAK_FUNC(sub_83223804);
PPC_FUNC_IMPL(__imp__sub_83223804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223808"))) PPC_WEAK_FUNC(sub_83223808);
PPC_FUNC_IMPL(__imp__sub_83223808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-2000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2000, ctx.r11.u16);
	// ble cr6,0x83223828
	if (!cr6.gt) goto loc_83223828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-2000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2000, ctx.r11.u16);
loc_83223828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6512
	ctx.r3.s64 = ctx.r11.s64 + -6512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223834"))) PPC_WEAK_FUNC(sub_83223834);
PPC_FUNC_IMPL(__imp__sub_83223834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223838"))) PPC_WEAK_FUNC(sub_83223838);
PPC_FUNC_IMPL(__imp__sub_83223838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1992, ctx.r11.u16);
	// ble cr6,0x83223858
	if (!cr6.gt) goto loc_83223858;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1992, ctx.r11.u16);
loc_83223858:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6504
	ctx.r3.s64 = ctx.r11.s64 + -6504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223864"))) PPC_WEAK_FUNC(sub_83223864);
PPC_FUNC_IMPL(__imp__sub_83223864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223868"))) PPC_WEAK_FUNC(sub_83223868);
PPC_FUNC_IMPL(__imp__sub_83223868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1984, ctx.r11.u16);
	// ble cr6,0x83223888
	if (!cr6.gt) goto loc_83223888;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1984, ctx.r11.u16);
loc_83223888:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6496
	ctx.r3.s64 = ctx.r11.s64 + -6496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223894"))) PPC_WEAK_FUNC(sub_83223894);
PPC_FUNC_IMPL(__imp__sub_83223894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223898"))) PPC_WEAK_FUNC(sub_83223898);
PPC_FUNC_IMPL(__imp__sub_83223898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1976, ctx.r11.u16);
	// ble cr6,0x832238b8
	if (!cr6.gt) goto loc_832238B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1976, ctx.r11.u16);
loc_832238B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6488
	ctx.r3.s64 = ctx.r11.s64 + -6488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832238C4"))) PPC_WEAK_FUNC(sub_832238C4);
PPC_FUNC_IMPL(__imp__sub_832238C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832238C8"))) PPC_WEAK_FUNC(sub_832238C8);
PPC_FUNC_IMPL(__imp__sub_832238C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1968, ctx.r11.u16);
	// ble cr6,0x832238e8
	if (!cr6.gt) goto loc_832238E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1968, ctx.r11.u16);
loc_832238E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6480
	ctx.r3.s64 = ctx.r11.s64 + -6480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832238F4"))) PPC_WEAK_FUNC(sub_832238F4);
PPC_FUNC_IMPL(__imp__sub_832238F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832238F8"))) PPC_WEAK_FUNC(sub_832238F8);
PPC_FUNC_IMPL(__imp__sub_832238F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1960, ctx.r11.u16);
	// ble cr6,0x83223918
	if (!cr6.gt) goto loc_83223918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1960, ctx.r11.u16);
loc_83223918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6472
	ctx.r3.s64 = ctx.r11.s64 + -6472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223924"))) PPC_WEAK_FUNC(sub_83223924);
PPC_FUNC_IMPL(__imp__sub_83223924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223928"))) PPC_WEAK_FUNC(sub_83223928);
PPC_FUNC_IMPL(__imp__sub_83223928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1952, ctx.r11.u16);
	// ble cr6,0x83223948
	if (!cr6.gt) goto loc_83223948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1952, ctx.r11.u16);
loc_83223948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6464
	ctx.r3.s64 = ctx.r11.s64 + -6464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223954"))) PPC_WEAK_FUNC(sub_83223954);
PPC_FUNC_IMPL(__imp__sub_83223954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223958"))) PPC_WEAK_FUNC(sub_83223958);
PPC_FUNC_IMPL(__imp__sub_83223958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-2032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -2032);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1944, ctx.r11.u16);
	// ble cr6,0x83223978
	if (!cr6.gt) goto loc_83223978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1944, ctx.r11.u16);
loc_83223978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6456
	ctx.r3.s64 = ctx.r11.s64 + -6456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223984"))) PPC_WEAK_FUNC(sub_83223984);
PPC_FUNC_IMPL(__imp__sub_83223984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223988"))) PPC_WEAK_FUNC(sub_83223988);
PPC_FUNC_IMPL(__imp__sub_83223988) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6448
	ctx.r3.s64 = ctx.r11.s64 + -6448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223994"))) PPC_WEAK_FUNC(sub_83223994);
PPC_FUNC_IMPL(__imp__sub_83223994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223998"))) PPC_WEAK_FUNC(sub_83223998);
PPC_FUNC_IMPL(__imp__sub_83223998) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-1932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1932);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,14992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 14992, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832239B4"))) PPC_WEAK_FUNC(sub_832239B4);
PPC_FUNC_IMPL(__imp__sub_832239B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832239B8"))) PPC_WEAK_FUNC(sub_832239B8);
PPC_FUNC_IMPL(__imp__sub_832239B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,14976
	ctx.r7.s64 = ctx.r8.s64 + 14976;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,14976(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 14976);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,14976(r8)
	PPC_STORE_U32(ctx.r8.u32 + 14976, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832239E0"))) PPC_WEAK_FUNC(sub_832239E0);
PPC_FUNC_IMPL(__imp__sub_832239E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,14996
	ctx.r3.s64 = ctx.r11.s64 + 14996;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832239F4"))) PPC_WEAK_FUNC(sub_832239F4);
PPC_FUNC_IMPL(__imp__sub_832239F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832239F8"))) PPC_WEAK_FUNC(sub_832239F8);
PPC_FUNC_IMPL(__imp__sub_832239F8) {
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
	// addi r31,r11,14980
	ctx.r31.s64 = ctx.r11.s64 + 14980;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83223A20;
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

__attribute__((alias("__imp__sub_83223A3C"))) PPC_WEAK_FUNC(sub_83223A3C);
PPC_FUNC_IMPL(__imp__sub_83223A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223A40"))) PPC_WEAK_FUNC(sub_83223A40);
PPC_FUNC_IMPL(__imp__sub_83223A40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6440
	ctx.r3.s64 = ctx.r11.s64 + -6440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223A4C"))) PPC_WEAK_FUNC(sub_83223A4C);
PPC_FUNC_IMPL(__imp__sub_83223A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223A50"))) PPC_WEAK_FUNC(sub_83223A50);
PPC_FUNC_IMPL(__imp__sub_83223A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1888, ctx.r11.u16);
	// ble cr6,0x83223a70
	if (!cr6.gt) goto loc_83223A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1888, ctx.r11.u16);
loc_83223A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6432
	ctx.r3.s64 = ctx.r11.s64 + -6432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223A7C"))) PPC_WEAK_FUNC(sub_83223A7C);
PPC_FUNC_IMPL(__imp__sub_83223A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223A80"))) PPC_WEAK_FUNC(sub_83223A80);
PPC_FUNC_IMPL(__imp__sub_83223A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1880, ctx.r11.u16);
	// ble cr6,0x83223aa0
	if (!cr6.gt) goto loc_83223AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1880, ctx.r11.u16);
loc_83223AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6424
	ctx.r3.s64 = ctx.r11.s64 + -6424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223AAC"))) PPC_WEAK_FUNC(sub_83223AAC);
PPC_FUNC_IMPL(__imp__sub_83223AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223AB0"))) PPC_WEAK_FUNC(sub_83223AB0);
PPC_FUNC_IMPL(__imp__sub_83223AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1872, ctx.r11.u16);
	// ble cr6,0x83223ad0
	if (!cr6.gt) goto loc_83223AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1872, ctx.r11.u16);
loc_83223AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6416
	ctx.r3.s64 = ctx.r11.s64 + -6416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223ADC"))) PPC_WEAK_FUNC(sub_83223ADC);
PPC_FUNC_IMPL(__imp__sub_83223ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223AE0"))) PPC_WEAK_FUNC(sub_83223AE0);
PPC_FUNC_IMPL(__imp__sub_83223AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1864, ctx.r11.u16);
	// ble cr6,0x83223b00
	if (!cr6.gt) goto loc_83223B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1864, ctx.r11.u16);
loc_83223B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6408
	ctx.r3.s64 = ctx.r11.s64 + -6408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223B0C"))) PPC_WEAK_FUNC(sub_83223B0C);
PPC_FUNC_IMPL(__imp__sub_83223B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223B10"))) PPC_WEAK_FUNC(sub_83223B10);
PPC_FUNC_IMPL(__imp__sub_83223B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1856, ctx.r11.u16);
	// ble cr6,0x83223b30
	if (!cr6.gt) goto loc_83223B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1856(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1856, ctx.r11.u16);
loc_83223B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6400
	ctx.r3.s64 = ctx.r11.s64 + -6400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223B3C"))) PPC_WEAK_FUNC(sub_83223B3C);
PPC_FUNC_IMPL(__imp__sub_83223B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223B40"))) PPC_WEAK_FUNC(sub_83223B40);
PPC_FUNC_IMPL(__imp__sub_83223B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1848, ctx.r11.u16);
	// ble cr6,0x83223b60
	if (!cr6.gt) goto loc_83223B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1848(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1848, ctx.r11.u16);
loc_83223B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6392
	ctx.r3.s64 = ctx.r11.s64 + -6392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223B6C"))) PPC_WEAK_FUNC(sub_83223B6C);
PPC_FUNC_IMPL(__imp__sub_83223B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223B70"))) PPC_WEAK_FUNC(sub_83223B70);
PPC_FUNC_IMPL(__imp__sub_83223B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1840, ctx.r11.u16);
	// ble cr6,0x83223b90
	if (!cr6.gt) goto loc_83223B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1840(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1840, ctx.r11.u16);
loc_83223B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6384
	ctx.r3.s64 = ctx.r11.s64 + -6384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223B9C"))) PPC_WEAK_FUNC(sub_83223B9C);
PPC_FUNC_IMPL(__imp__sub_83223B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223BA0"))) PPC_WEAK_FUNC(sub_83223BA0);
PPC_FUNC_IMPL(__imp__sub_83223BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1832, ctx.r11.u16);
	// ble cr6,0x83223bc0
	if (!cr6.gt) goto loc_83223BC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1832(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1832, ctx.r11.u16);
loc_83223BC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6376
	ctx.r3.s64 = ctx.r11.s64 + -6376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223BCC"))) PPC_WEAK_FUNC(sub_83223BCC);
PPC_FUNC_IMPL(__imp__sub_83223BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223BD0"))) PPC_WEAK_FUNC(sub_83223BD0);
PPC_FUNC_IMPL(__imp__sub_83223BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1824, ctx.r11.u16);
	// ble cr6,0x83223bf0
	if (!cr6.gt) goto loc_83223BF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1824, ctx.r11.u16);
loc_83223BF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6368
	ctx.r3.s64 = ctx.r11.s64 + -6368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223BFC"))) PPC_WEAK_FUNC(sub_83223BFC);
PPC_FUNC_IMPL(__imp__sub_83223BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223C00"))) PPC_WEAK_FUNC(sub_83223C00);
PPC_FUNC_IMPL(__imp__sub_83223C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1816, ctx.r11.u16);
	// ble cr6,0x83223c20
	if (!cr6.gt) goto loc_83223C20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1816, ctx.r11.u16);
loc_83223C20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6360
	ctx.r3.s64 = ctx.r11.s64 + -6360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223C2C"))) PPC_WEAK_FUNC(sub_83223C2C);
PPC_FUNC_IMPL(__imp__sub_83223C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223C30"))) PPC_WEAK_FUNC(sub_83223C30);
PPC_FUNC_IMPL(__imp__sub_83223C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1896);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1808, ctx.r11.u16);
	// ble cr6,0x83223c50
	if (!cr6.gt) goto loc_83223C50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1808, ctx.r11.u16);
loc_83223C50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6352
	ctx.r3.s64 = ctx.r11.s64 + -6352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223C5C"))) PPC_WEAK_FUNC(sub_83223C5C);
PPC_FUNC_IMPL(__imp__sub_83223C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223C60"))) PPC_WEAK_FUNC(sub_83223C60);
PPC_FUNC_IMPL(__imp__sub_83223C60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6344
	ctx.r3.s64 = ctx.r11.s64 + -6344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223C6C"))) PPC_WEAK_FUNC(sub_83223C6C);
PPC_FUNC_IMPL(__imp__sub_83223C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223C70"))) PPC_WEAK_FUNC(sub_83223C70);
PPC_FUNC_IMPL(__imp__sub_83223C70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-1796(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1796);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,15008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15008, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223C8C"))) PPC_WEAK_FUNC(sub_83223C8C);
PPC_FUNC_IMPL(__imp__sub_83223C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223C90"))) PPC_WEAK_FUNC(sub_83223C90);
PPC_FUNC_IMPL(__imp__sub_83223C90) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,15004
	ctx.r7.s64 = ctx.r8.s64 + 15004;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,15004(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 15004);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,15004(r8)
	PPC_STORE_U32(ctx.r8.u32 + 15004, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223CB8"))) PPC_WEAK_FUNC(sub_83223CB8);
PPC_FUNC_IMPL(__imp__sub_83223CB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6336
	ctx.r3.s64 = ctx.r11.s64 + -6336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223CC4"))) PPC_WEAK_FUNC(sub_83223CC4);
PPC_FUNC_IMPL(__imp__sub_83223CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223CC8"))) PPC_WEAK_FUNC(sub_83223CC8);
PPC_FUNC_IMPL(__imp__sub_83223CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1752, ctx.r11.u16);
	// ble cr6,0x83223ce8
	if (!cr6.gt) goto loc_83223CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1752, ctx.r11.u16);
loc_83223CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6328
	ctx.r3.s64 = ctx.r11.s64 + -6328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223CF4"))) PPC_WEAK_FUNC(sub_83223CF4);
PPC_FUNC_IMPL(__imp__sub_83223CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223CF8"))) PPC_WEAK_FUNC(sub_83223CF8);
PPC_FUNC_IMPL(__imp__sub_83223CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1744, ctx.r11.u16);
	// ble cr6,0x83223d18
	if (!cr6.gt) goto loc_83223D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1744, ctx.r11.u16);
loc_83223D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6320
	ctx.r3.s64 = ctx.r11.s64 + -6320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223D24"))) PPC_WEAK_FUNC(sub_83223D24);
PPC_FUNC_IMPL(__imp__sub_83223D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223D28"))) PPC_WEAK_FUNC(sub_83223D28);
PPC_FUNC_IMPL(__imp__sub_83223D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1736, ctx.r11.u16);
	// ble cr6,0x83223d48
	if (!cr6.gt) goto loc_83223D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1736, ctx.r11.u16);
loc_83223D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6312
	ctx.r3.s64 = ctx.r11.s64 + -6312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223D54"))) PPC_WEAK_FUNC(sub_83223D54);
PPC_FUNC_IMPL(__imp__sub_83223D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223D58"))) PPC_WEAK_FUNC(sub_83223D58);
PPC_FUNC_IMPL(__imp__sub_83223D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1728, ctx.r11.u16);
	// ble cr6,0x83223d78
	if (!cr6.gt) goto loc_83223D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1728, ctx.r11.u16);
loc_83223D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6304
	ctx.r3.s64 = ctx.r11.s64 + -6304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223D84"))) PPC_WEAK_FUNC(sub_83223D84);
PPC_FUNC_IMPL(__imp__sub_83223D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223D88"))) PPC_WEAK_FUNC(sub_83223D88);
PPC_FUNC_IMPL(__imp__sub_83223D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1720, ctx.r11.u16);
	// ble cr6,0x83223da8
	if (!cr6.gt) goto loc_83223DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1720, ctx.r11.u16);
loc_83223DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6296
	ctx.r3.s64 = ctx.r11.s64 + -6296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223DB4"))) PPC_WEAK_FUNC(sub_83223DB4);
PPC_FUNC_IMPL(__imp__sub_83223DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223DB8"))) PPC_WEAK_FUNC(sub_83223DB8);
PPC_FUNC_IMPL(__imp__sub_83223DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1712, ctx.r11.u16);
	// ble cr6,0x83223dd8
	if (!cr6.gt) goto loc_83223DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1712, ctx.r11.u16);
loc_83223DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6288
	ctx.r3.s64 = ctx.r11.s64 + -6288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223DE4"))) PPC_WEAK_FUNC(sub_83223DE4);
PPC_FUNC_IMPL(__imp__sub_83223DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223DE8"))) PPC_WEAK_FUNC(sub_83223DE8);
PPC_FUNC_IMPL(__imp__sub_83223DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1704, ctx.r11.u16);
	// ble cr6,0x83223e08
	if (!cr6.gt) goto loc_83223E08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1704, ctx.r11.u16);
loc_83223E08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6280
	ctx.r3.s64 = ctx.r11.s64 + -6280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223E14"))) PPC_WEAK_FUNC(sub_83223E14);
PPC_FUNC_IMPL(__imp__sub_83223E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223E18"))) PPC_WEAK_FUNC(sub_83223E18);
PPC_FUNC_IMPL(__imp__sub_83223E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1696, ctx.r11.u16);
	// ble cr6,0x83223e38
	if (!cr6.gt) goto loc_83223E38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1696, ctx.r11.u16);
loc_83223E38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6272
	ctx.r3.s64 = ctx.r11.s64 + -6272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223E44"))) PPC_WEAK_FUNC(sub_83223E44);
PPC_FUNC_IMPL(__imp__sub_83223E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223E48"))) PPC_WEAK_FUNC(sub_83223E48);
PPC_FUNC_IMPL(__imp__sub_83223E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1688, ctx.r11.u16);
	// ble cr6,0x83223e68
	if (!cr6.gt) goto loc_83223E68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1688, ctx.r11.u16);
loc_83223E68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6264
	ctx.r3.s64 = ctx.r11.s64 + -6264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223E74"))) PPC_WEAK_FUNC(sub_83223E74);
PPC_FUNC_IMPL(__imp__sub_83223E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223E78"))) PPC_WEAK_FUNC(sub_83223E78);
PPC_FUNC_IMPL(__imp__sub_83223E78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1680, ctx.r11.u16);
	// ble cr6,0x83223e98
	if (!cr6.gt) goto loc_83223E98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1680, ctx.r11.u16);
loc_83223E98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6256
	ctx.r3.s64 = ctx.r11.s64 + -6256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223EA4"))) PPC_WEAK_FUNC(sub_83223EA4);
PPC_FUNC_IMPL(__imp__sub_83223EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223EA8"))) PPC_WEAK_FUNC(sub_83223EA8);
PPC_FUNC_IMPL(__imp__sub_83223EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-1760(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1760);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-1672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1672, ctx.r11.u16);
	// ble cr6,0x83223ec8
	if (!cr6.gt) goto loc_83223EC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1672, ctx.r11.u16);
loc_83223EC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6248
	ctx.r3.s64 = ctx.r11.s64 + -6248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223ED4"))) PPC_WEAK_FUNC(sub_83223ED4);
PPC_FUNC_IMPL(__imp__sub_83223ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223ED8"))) PPC_WEAK_FUNC(sub_83223ED8);
PPC_FUNC_IMPL(__imp__sub_83223ED8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6240
	ctx.r3.s64 = ctx.r11.s64 + -6240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223EE4"))) PPC_WEAK_FUNC(sub_83223EE4);
PPC_FUNC_IMPL(__imp__sub_83223EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223EE8"))) PPC_WEAK_FUNC(sub_83223EE8);
PPC_FUNC_IMPL(__imp__sub_83223EE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-1660(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1660);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,15016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15016, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223F04"))) PPC_WEAK_FUNC(sub_83223F04);
PPC_FUNC_IMPL(__imp__sub_83223F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223F08"))) PPC_WEAK_FUNC(sub_83223F08);
PPC_FUNC_IMPL(__imp__sub_83223F08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,15012
	ctx.r7.s64 = ctx.r8.s64 + 15012;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,15012(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 15012);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,15012(r8)
	PPC_STORE_U32(ctx.r8.u32 + 15012, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223F30"))) PPC_WEAK_FUNC(sub_83223F30);
PPC_FUNC_IMPL(__imp__sub_83223F30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-1624(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -1624);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,15056(r10)
	PPC_STORE_U16(ctx.r10.u32 + 15056, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83223F4C"))) PPC_WEAK_FUNC(sub_83223F4C);
PPC_FUNC_IMPL(__imp__sub_83223F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223F50"))) PPC_WEAK_FUNC(sub_83223F50);
PPC_FUNC_IMPL(__imp__sub_83223F50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6232
	ctx.r3.s64 = ctx.r11.s64 + -6232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223F5C"))) PPC_WEAK_FUNC(sub_83223F5C);
PPC_FUNC_IMPL(__imp__sub_83223F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223F60"))) PPC_WEAK_FUNC(sub_83223F60);
PPC_FUNC_IMPL(__imp__sub_83223F60) {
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
	// sth r11,-1600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1600, ctx.r11.u16);
	// ble cr6,0x83223f80
	if (!cr6.gt) goto loc_83223F80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1600, ctx.r11.u16);
loc_83223F80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6224
	ctx.r3.s64 = ctx.r11.s64 + -6224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223F8C"))) PPC_WEAK_FUNC(sub_83223F8C);
PPC_FUNC_IMPL(__imp__sub_83223F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223F90"))) PPC_WEAK_FUNC(sub_83223F90);
PPC_FUNC_IMPL(__imp__sub_83223F90) {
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
	// sth r11,-1592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1592, ctx.r11.u16);
	// ble cr6,0x83223fb0
	if (!cr6.gt) goto loc_83223FB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1592, ctx.r11.u16);
loc_83223FB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6216
	ctx.r3.s64 = ctx.r11.s64 + -6216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223FBC"))) PPC_WEAK_FUNC(sub_83223FBC);
PPC_FUNC_IMPL(__imp__sub_83223FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223FC0"))) PPC_WEAK_FUNC(sub_83223FC0);
PPC_FUNC_IMPL(__imp__sub_83223FC0) {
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
	// sth r11,-1584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1584, ctx.r11.u16);
	// ble cr6,0x83223fe0
	if (!cr6.gt) goto loc_83223FE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1584, ctx.r11.u16);
loc_83223FE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6208
	ctx.r3.s64 = ctx.r11.s64 + -6208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83223FEC"))) PPC_WEAK_FUNC(sub_83223FEC);
PPC_FUNC_IMPL(__imp__sub_83223FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83223FF0"))) PPC_WEAK_FUNC(sub_83223FF0);
PPC_FUNC_IMPL(__imp__sub_83223FF0) {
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
	// sth r11,-1576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1576, ctx.r11.u16);
	// ble cr6,0x83224010
	if (!cr6.gt) goto loc_83224010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1576, ctx.r11.u16);
loc_83224010:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6200
	ctx.r3.s64 = ctx.r11.s64 + -6200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322401C"))) PPC_WEAK_FUNC(sub_8322401C);
PPC_FUNC_IMPL(__imp__sub_8322401C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224020"))) PPC_WEAK_FUNC(sub_83224020);
PPC_FUNC_IMPL(__imp__sub_83224020) {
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
	// sth r11,-1568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1568, ctx.r11.u16);
	// ble cr6,0x83224040
	if (!cr6.gt) goto loc_83224040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1568, ctx.r11.u16);
loc_83224040:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6192
	ctx.r3.s64 = ctx.r11.s64 + -6192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322404C"))) PPC_WEAK_FUNC(sub_8322404C);
PPC_FUNC_IMPL(__imp__sub_8322404C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224050"))) PPC_WEAK_FUNC(sub_83224050);
PPC_FUNC_IMPL(__imp__sub_83224050) {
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
	// sth r11,-1560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1560, ctx.r11.u16);
	// ble cr6,0x83224070
	if (!cr6.gt) goto loc_83224070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1560, ctx.r11.u16);
loc_83224070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6184
	ctx.r3.s64 = ctx.r11.s64 + -6184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322407C"))) PPC_WEAK_FUNC(sub_8322407C);
PPC_FUNC_IMPL(__imp__sub_8322407C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83224080"))) PPC_WEAK_FUNC(sub_83224080);
PPC_FUNC_IMPL(__imp__sub_83224080) {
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
	// sth r11,-1552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1552, ctx.r11.u16);
	// ble cr6,0x832240a0
	if (!cr6.gt) goto loc_832240A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1552, ctx.r11.u16);
loc_832240A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6176
	ctx.r3.s64 = ctx.r11.s64 + -6176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832240AC"))) PPC_WEAK_FUNC(sub_832240AC);
PPC_FUNC_IMPL(__imp__sub_832240AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832240B0"))) PPC_WEAK_FUNC(sub_832240B0);
PPC_FUNC_IMPL(__imp__sub_832240B0) {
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
	// sth r11,-1544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1544, ctx.r11.u16);
	// ble cr6,0x832240d0
	if (!cr6.gt) goto loc_832240D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1544, ctx.r11.u16);
loc_832240D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6168
	ctx.r3.s64 = ctx.r11.s64 + -6168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832240DC"))) PPC_WEAK_FUNC(sub_832240DC);
PPC_FUNC_IMPL(__imp__sub_832240DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832240E0"))) PPC_WEAK_FUNC(sub_832240E0);
PPC_FUNC_IMPL(__imp__sub_832240E0) {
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
	// sth r11,-1536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1536, ctx.r11.u16);
	// ble cr6,0x83224100
	if (!cr6.gt) goto loc_83224100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-1536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -1536, ctx.r11.u16);
loc_83224100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-6160
	ctx.r3.s64 = ctx.r11.s64 + -6160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8322410C"))) PPC_WEAK_FUNC(sub_8322410C);
PPC_FUNC_IMPL(__imp__sub_8322410C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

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

