#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8320F204"))) PPC_WEAK_FUNC(sub_8320F204);
PPC_FUNC_IMPL(__imp__sub_8320F204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F208"))) PPC_WEAK_FUNC(sub_8320F208);
PPC_FUNC_IMPL(__imp__sub_8320F208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18340, ctx.r11.u16);
	// ble cr6,0x8320f228
	if (!cr6.gt) goto loc_8320F228;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18340, ctx.r11.u16);
loc_8320F228:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18792
	ctx.r3.s64 = ctx.r11.s64 + -18792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F234"))) PPC_WEAK_FUNC(sub_8320F234);
PPC_FUNC_IMPL(__imp__sub_8320F234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F238"))) PPC_WEAK_FUNC(sub_8320F238);
PPC_FUNC_IMPL(__imp__sub_8320F238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18332, ctx.r11.u16);
	// ble cr6,0x8320f258
	if (!cr6.gt) goto loc_8320F258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18332, ctx.r11.u16);
loc_8320F258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18784
	ctx.r3.s64 = ctx.r11.s64 + -18784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F264"))) PPC_WEAK_FUNC(sub_8320F264);
PPC_FUNC_IMPL(__imp__sub_8320F264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F268"))) PPC_WEAK_FUNC(sub_8320F268);
PPC_FUNC_IMPL(__imp__sub_8320F268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18324, ctx.r11.u16);
	// ble cr6,0x8320f288
	if (!cr6.gt) goto loc_8320F288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18324, ctx.r11.u16);
loc_8320F288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18776
	ctx.r3.s64 = ctx.r11.s64 + -18776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F294"))) PPC_WEAK_FUNC(sub_8320F294);
PPC_FUNC_IMPL(__imp__sub_8320F294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F298"))) PPC_WEAK_FUNC(sub_8320F298);
PPC_FUNC_IMPL(__imp__sub_8320F298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18316, ctx.r11.u16);
	// ble cr6,0x8320f2b8
	if (!cr6.gt) goto loc_8320F2B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18316, ctx.r11.u16);
loc_8320F2B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18768
	ctx.r3.s64 = ctx.r11.s64 + -18768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F2C4"))) PPC_WEAK_FUNC(sub_8320F2C4);
PPC_FUNC_IMPL(__imp__sub_8320F2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F2C8"))) PPC_WEAK_FUNC(sub_8320F2C8);
PPC_FUNC_IMPL(__imp__sub_8320F2C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18308, ctx.r11.u16);
	// ble cr6,0x8320f2e8
	if (!cr6.gt) goto loc_8320F2E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18308, ctx.r11.u16);
loc_8320F2E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18760
	ctx.r3.s64 = ctx.r11.s64 + -18760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F2F4"))) PPC_WEAK_FUNC(sub_8320F2F4);
PPC_FUNC_IMPL(__imp__sub_8320F2F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F2F8"))) PPC_WEAK_FUNC(sub_8320F2F8);
PPC_FUNC_IMPL(__imp__sub_8320F2F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18300, ctx.r11.u16);
	// ble cr6,0x8320f318
	if (!cr6.gt) goto loc_8320F318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18300, ctx.r11.u16);
loc_8320F318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18752
	ctx.r3.s64 = ctx.r11.s64 + -18752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F324"))) PPC_WEAK_FUNC(sub_8320F324);
PPC_FUNC_IMPL(__imp__sub_8320F324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F328"))) PPC_WEAK_FUNC(sub_8320F328);
PPC_FUNC_IMPL(__imp__sub_8320F328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18292, ctx.r11.u16);
	// ble cr6,0x8320f348
	if (!cr6.gt) goto loc_8320F348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18292, ctx.r11.u16);
loc_8320F348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18744
	ctx.r3.s64 = ctx.r11.s64 + -18744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F354"))) PPC_WEAK_FUNC(sub_8320F354);
PPC_FUNC_IMPL(__imp__sub_8320F354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F358"))) PPC_WEAK_FUNC(sub_8320F358);
PPC_FUNC_IMPL(__imp__sub_8320F358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18372);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18284, ctx.r11.u16);
	// ble cr6,0x8320f378
	if (!cr6.gt) goto loc_8320F378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18284(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18284, ctx.r11.u16);
loc_8320F378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18736
	ctx.r3.s64 = ctx.r11.s64 + -18736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F384"))) PPC_WEAK_FUNC(sub_8320F384);
PPC_FUNC_IMPL(__imp__sub_8320F384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F388"))) PPC_WEAK_FUNC(sub_8320F388);
PPC_FUNC_IMPL(__imp__sub_8320F388) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18728
	ctx.r3.s64 = ctx.r11.s64 + -18728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F394"))) PPC_WEAK_FUNC(sub_8320F394);
PPC_FUNC_IMPL(__imp__sub_8320F394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F398"))) PPC_WEAK_FUNC(sub_8320F398);
PPC_FUNC_IMPL(__imp__sub_8320F398) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-18272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18272);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10824, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320F3B4"))) PPC_WEAK_FUNC(sub_8320F3B4);
PPC_FUNC_IMPL(__imp__sub_8320F3B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F3B8"))) PPC_WEAK_FUNC(sub_8320F3B8);
PPC_FUNC_IMPL(__imp__sub_8320F3B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10800
	ctx.r7.s64 = ctx.r8.s64 + 10800;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10800(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10800);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10800(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10800, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320F3E0"))) PPC_WEAK_FUNC(sub_8320F3E0);
PPC_FUNC_IMPL(__imp__sub_8320F3E0) {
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
	// addi r3,r11,10804
	ctx.r3.s64 = ctx.r11.s64 + 10804;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x8320F400;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18720
	ctx.r3.s64 = ctx.r11.s64 + -18720;
	// bl 0x82a10528
	ctx.lr = 0x8320F40C;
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

__attribute__((alias("__imp__sub_8320F41C"))) PPC_WEAK_FUNC(sub_8320F41C);
PPC_FUNC_IMPL(__imp__sub_8320F41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F420"))) PPC_WEAK_FUNC(sub_8320F420);
PPC_FUNC_IMPL(__imp__sub_8320F420) {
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
	// addi r3,r11,10828
	ctx.r3.s64 = ctx.r11.s64 + 10828;
	// bl 0x82fc8220
	ctx.lr = 0x8320F438;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18704
	ctx.r3.s64 = ctx.r11.s64 + -18704;
	// bl 0x82a10528
	ctx.lr = 0x8320F444;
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

__attribute__((alias("__imp__sub_8320F454"))) PPC_WEAK_FUNC(sub_8320F454);
PPC_FUNC_IMPL(__imp__sub_8320F454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F458"))) PPC_WEAK_FUNC(sub_8320F458);
PPC_FUNC_IMPL(__imp__sub_8320F458) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18688
	ctx.r3.s64 = ctx.r11.s64 + -18688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F464"))) PPC_WEAK_FUNC(sub_8320F464);
PPC_FUNC_IMPL(__imp__sub_8320F464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F468"))) PPC_WEAK_FUNC(sub_8320F468);
PPC_FUNC_IMPL(__imp__sub_8320F468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18228, ctx.r11.u16);
	// ble cr6,0x8320f488
	if (!cr6.gt) goto loc_8320F488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18228, ctx.r11.u16);
loc_8320F488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18680
	ctx.r3.s64 = ctx.r11.s64 + -18680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F494"))) PPC_WEAK_FUNC(sub_8320F494);
PPC_FUNC_IMPL(__imp__sub_8320F494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F498"))) PPC_WEAK_FUNC(sub_8320F498);
PPC_FUNC_IMPL(__imp__sub_8320F498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18220, ctx.r11.u16);
	// ble cr6,0x8320f4b8
	if (!cr6.gt) goto loc_8320F4B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18220, ctx.r11.u16);
loc_8320F4B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18672
	ctx.r3.s64 = ctx.r11.s64 + -18672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F4C4"))) PPC_WEAK_FUNC(sub_8320F4C4);
PPC_FUNC_IMPL(__imp__sub_8320F4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F4C8"))) PPC_WEAK_FUNC(sub_8320F4C8);
PPC_FUNC_IMPL(__imp__sub_8320F4C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18212(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18212, ctx.r11.u16);
	// ble cr6,0x8320f4e8
	if (!cr6.gt) goto loc_8320F4E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18212(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18212, ctx.r11.u16);
loc_8320F4E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18664
	ctx.r3.s64 = ctx.r11.s64 + -18664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F4F4"))) PPC_WEAK_FUNC(sub_8320F4F4);
PPC_FUNC_IMPL(__imp__sub_8320F4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F4F8"))) PPC_WEAK_FUNC(sub_8320F4F8);
PPC_FUNC_IMPL(__imp__sub_8320F4F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18204(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18204, ctx.r11.u16);
	// ble cr6,0x8320f518
	if (!cr6.gt) goto loc_8320F518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18204(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18204, ctx.r11.u16);
loc_8320F518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18656
	ctx.r3.s64 = ctx.r11.s64 + -18656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F524"))) PPC_WEAK_FUNC(sub_8320F524);
PPC_FUNC_IMPL(__imp__sub_8320F524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F528"))) PPC_WEAK_FUNC(sub_8320F528);
PPC_FUNC_IMPL(__imp__sub_8320F528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18196(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18196, ctx.r11.u16);
	// ble cr6,0x8320f548
	if (!cr6.gt) goto loc_8320F548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18196(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18196, ctx.r11.u16);
loc_8320F548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18648
	ctx.r3.s64 = ctx.r11.s64 + -18648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F554"))) PPC_WEAK_FUNC(sub_8320F554);
PPC_FUNC_IMPL(__imp__sub_8320F554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F558"))) PPC_WEAK_FUNC(sub_8320F558);
PPC_FUNC_IMPL(__imp__sub_8320F558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18188(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18188, ctx.r11.u16);
	// ble cr6,0x8320f578
	if (!cr6.gt) goto loc_8320F578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18188(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18188, ctx.r11.u16);
loc_8320F578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18640
	ctx.r3.s64 = ctx.r11.s64 + -18640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F584"))) PPC_WEAK_FUNC(sub_8320F584);
PPC_FUNC_IMPL(__imp__sub_8320F584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F588"))) PPC_WEAK_FUNC(sub_8320F588);
PPC_FUNC_IMPL(__imp__sub_8320F588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18180, ctx.r11.u16);
	// ble cr6,0x8320f5a8
	if (!cr6.gt) goto loc_8320F5A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18180, ctx.r11.u16);
loc_8320F5A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18632
	ctx.r3.s64 = ctx.r11.s64 + -18632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F5B4"))) PPC_WEAK_FUNC(sub_8320F5B4);
PPC_FUNC_IMPL(__imp__sub_8320F5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F5B8"))) PPC_WEAK_FUNC(sub_8320F5B8);
PPC_FUNC_IMPL(__imp__sub_8320F5B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18172, ctx.r11.u16);
	// ble cr6,0x8320f5d8
	if (!cr6.gt) goto loc_8320F5D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18172, ctx.r11.u16);
loc_8320F5D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18624
	ctx.r3.s64 = ctx.r11.s64 + -18624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F5E4"))) PPC_WEAK_FUNC(sub_8320F5E4);
PPC_FUNC_IMPL(__imp__sub_8320F5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F5E8"))) PPC_WEAK_FUNC(sub_8320F5E8);
PPC_FUNC_IMPL(__imp__sub_8320F5E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18164, ctx.r11.u16);
	// ble cr6,0x8320f608
	if (!cr6.gt) goto loc_8320F608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18164(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18164, ctx.r11.u16);
loc_8320F608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18616
	ctx.r3.s64 = ctx.r11.s64 + -18616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F614"))) PPC_WEAK_FUNC(sub_8320F614);
PPC_FUNC_IMPL(__imp__sub_8320F614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F618"))) PPC_WEAK_FUNC(sub_8320F618);
PPC_FUNC_IMPL(__imp__sub_8320F618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18156, ctx.r11.u16);
	// ble cr6,0x8320f638
	if (!cr6.gt) goto loc_8320F638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18156(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18156, ctx.r11.u16);
loc_8320F638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18608
	ctx.r3.s64 = ctx.r11.s64 + -18608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F644"))) PPC_WEAK_FUNC(sub_8320F644);
PPC_FUNC_IMPL(__imp__sub_8320F644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F648"))) PPC_WEAK_FUNC(sub_8320F648);
PPC_FUNC_IMPL(__imp__sub_8320F648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18236);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18148, ctx.r11.u16);
	// ble cr6,0x8320f668
	if (!cr6.gt) goto loc_8320F668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18148(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18148, ctx.r11.u16);
loc_8320F668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18600
	ctx.r3.s64 = ctx.r11.s64 + -18600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F674"))) PPC_WEAK_FUNC(sub_8320F674);
PPC_FUNC_IMPL(__imp__sub_8320F674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F678"))) PPC_WEAK_FUNC(sub_8320F678);
PPC_FUNC_IMPL(__imp__sub_8320F678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18592
	ctx.r3.s64 = ctx.r11.s64 + -18592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F684"))) PPC_WEAK_FUNC(sub_8320F684);
PPC_FUNC_IMPL(__imp__sub_8320F684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F688"))) PPC_WEAK_FUNC(sub_8320F688);
PPC_FUNC_IMPL(__imp__sub_8320F688) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-18136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18136);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10888, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320F6A4"))) PPC_WEAK_FUNC(sub_8320F6A4);
PPC_FUNC_IMPL(__imp__sub_8320F6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F6A8"))) PPC_WEAK_FUNC(sub_8320F6A8);
PPC_FUNC_IMPL(__imp__sub_8320F6A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10852
	ctx.r7.s64 = ctx.r8.s64 + 10852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320F6D0"))) PPC_WEAK_FUNC(sub_8320F6D0);
PPC_FUNC_IMPL(__imp__sub_8320F6D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10892
	ctx.r3.s64 = ctx.r11.s64 + 10892;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F6E4"))) PPC_WEAK_FUNC(sub_8320F6E4);
PPC_FUNC_IMPL(__imp__sub_8320F6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F6E8"))) PPC_WEAK_FUNC(sub_8320F6E8);
PPC_FUNC_IMPL(__imp__sub_8320F6E8) {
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
	// addi r31,r11,10856
	ctx.r31.s64 = ctx.r11.s64 + 10856;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320F710;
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

__attribute__((alias("__imp__sub_8320F72C"))) PPC_WEAK_FUNC(sub_8320F72C);
PPC_FUNC_IMPL(__imp__sub_8320F72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F730"))) PPC_WEAK_FUNC(sub_8320F730);
PPC_FUNC_IMPL(__imp__sub_8320F730) {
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
	// addi r3,r11,10868
	ctx.r3.s64 = ctx.r11.s64 + 10868;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x8320F750;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18584
	ctx.r3.s64 = ctx.r11.s64 + -18584;
	// bl 0x82a10528
	ctx.lr = 0x8320F75C;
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

__attribute__((alias("__imp__sub_8320F76C"))) PPC_WEAK_FUNC(sub_8320F76C);
PPC_FUNC_IMPL(__imp__sub_8320F76C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F770"))) PPC_WEAK_FUNC(sub_8320F770);
PPC_FUNC_IMPL(__imp__sub_8320F770) {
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
	// addi r3,r11,10900
	ctx.r3.s64 = ctx.r11.s64 + 10900;
	// bl 0x82fc8220
	ctx.lr = 0x8320F788;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18568
	ctx.r3.s64 = ctx.r11.s64 + -18568;
	// bl 0x82a10528
	ctx.lr = 0x8320F794;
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

__attribute__((alias("__imp__sub_8320F7A4"))) PPC_WEAK_FUNC(sub_8320F7A4);
PPC_FUNC_IMPL(__imp__sub_8320F7A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F7A8"))) PPC_WEAK_FUNC(sub_8320F7A8);
PPC_FUNC_IMPL(__imp__sub_8320F7A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18552
	ctx.r3.s64 = ctx.r11.s64 + -18552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F7B4"))) PPC_WEAK_FUNC(sub_8320F7B4);
PPC_FUNC_IMPL(__imp__sub_8320F7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F7B8"))) PPC_WEAK_FUNC(sub_8320F7B8);
PPC_FUNC_IMPL(__imp__sub_8320F7B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18092, ctx.r11.u16);
	// ble cr6,0x8320f7d8
	if (!cr6.gt) goto loc_8320F7D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18092, ctx.r11.u16);
loc_8320F7D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18544
	ctx.r3.s64 = ctx.r11.s64 + -18544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F7E4"))) PPC_WEAK_FUNC(sub_8320F7E4);
PPC_FUNC_IMPL(__imp__sub_8320F7E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F7E8"))) PPC_WEAK_FUNC(sub_8320F7E8);
PPC_FUNC_IMPL(__imp__sub_8320F7E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18084(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18084, ctx.r11.u16);
	// ble cr6,0x8320f808
	if (!cr6.gt) goto loc_8320F808;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18084(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18084, ctx.r11.u16);
loc_8320F808:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18536
	ctx.r3.s64 = ctx.r11.s64 + -18536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F814"))) PPC_WEAK_FUNC(sub_8320F814);
PPC_FUNC_IMPL(__imp__sub_8320F814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F818"))) PPC_WEAK_FUNC(sub_8320F818);
PPC_FUNC_IMPL(__imp__sub_8320F818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18076(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18076, ctx.r11.u16);
	// ble cr6,0x8320f838
	if (!cr6.gt) goto loc_8320F838;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18076(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18076, ctx.r11.u16);
loc_8320F838:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18528
	ctx.r3.s64 = ctx.r11.s64 + -18528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F844"))) PPC_WEAK_FUNC(sub_8320F844);
PPC_FUNC_IMPL(__imp__sub_8320F844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F848"))) PPC_WEAK_FUNC(sub_8320F848);
PPC_FUNC_IMPL(__imp__sub_8320F848) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18068, ctx.r11.u16);
	// ble cr6,0x8320f868
	if (!cr6.gt) goto loc_8320F868;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18068, ctx.r11.u16);
loc_8320F868:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18520
	ctx.r3.s64 = ctx.r11.s64 + -18520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F874"))) PPC_WEAK_FUNC(sub_8320F874);
PPC_FUNC_IMPL(__imp__sub_8320F874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F878"))) PPC_WEAK_FUNC(sub_8320F878);
PPC_FUNC_IMPL(__imp__sub_8320F878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18060, ctx.r11.u16);
	// ble cr6,0x8320f898
	if (!cr6.gt) goto loc_8320F898;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18060, ctx.r11.u16);
loc_8320F898:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18512
	ctx.r3.s64 = ctx.r11.s64 + -18512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F8A4"))) PPC_WEAK_FUNC(sub_8320F8A4);
PPC_FUNC_IMPL(__imp__sub_8320F8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F8A8"))) PPC_WEAK_FUNC(sub_8320F8A8);
PPC_FUNC_IMPL(__imp__sub_8320F8A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18052, ctx.r11.u16);
	// ble cr6,0x8320f8c8
	if (!cr6.gt) goto loc_8320F8C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18052, ctx.r11.u16);
loc_8320F8C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18504
	ctx.r3.s64 = ctx.r11.s64 + -18504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F8D4"))) PPC_WEAK_FUNC(sub_8320F8D4);
PPC_FUNC_IMPL(__imp__sub_8320F8D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F8D8"))) PPC_WEAK_FUNC(sub_8320F8D8);
PPC_FUNC_IMPL(__imp__sub_8320F8D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18044, ctx.r11.u16);
	// ble cr6,0x8320f8f8
	if (!cr6.gt) goto loc_8320F8F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18044, ctx.r11.u16);
loc_8320F8F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18496
	ctx.r3.s64 = ctx.r11.s64 + -18496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F904"))) PPC_WEAK_FUNC(sub_8320F904);
PPC_FUNC_IMPL(__imp__sub_8320F904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F908"))) PPC_WEAK_FUNC(sub_8320F908);
PPC_FUNC_IMPL(__imp__sub_8320F908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18036, ctx.r11.u16);
	// ble cr6,0x8320f928
	if (!cr6.gt) goto loc_8320F928;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18036, ctx.r11.u16);
loc_8320F928:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18488
	ctx.r3.s64 = ctx.r11.s64 + -18488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F934"))) PPC_WEAK_FUNC(sub_8320F934);
PPC_FUNC_IMPL(__imp__sub_8320F934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F938"))) PPC_WEAK_FUNC(sub_8320F938);
PPC_FUNC_IMPL(__imp__sub_8320F938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18028, ctx.r11.u16);
	// ble cr6,0x8320f958
	if (!cr6.gt) goto loc_8320F958;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18028, ctx.r11.u16);
loc_8320F958:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18480
	ctx.r3.s64 = ctx.r11.s64 + -18480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F964"))) PPC_WEAK_FUNC(sub_8320F964);
PPC_FUNC_IMPL(__imp__sub_8320F964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F968"))) PPC_WEAK_FUNC(sub_8320F968);
PPC_FUNC_IMPL(__imp__sub_8320F968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18020, ctx.r11.u16);
	// ble cr6,0x8320f988
	if (!cr6.gt) goto loc_8320F988;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18020, ctx.r11.u16);
loc_8320F988:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18472
	ctx.r3.s64 = ctx.r11.s64 + -18472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F994"))) PPC_WEAK_FUNC(sub_8320F994);
PPC_FUNC_IMPL(__imp__sub_8320F994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F998"))) PPC_WEAK_FUNC(sub_8320F998);
PPC_FUNC_IMPL(__imp__sub_8320F998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-18100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-18012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18012, ctx.r11.u16);
	// ble cr6,0x8320f9b8
	if (!cr6.gt) goto loc_8320F9B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-18012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -18012, ctx.r11.u16);
loc_8320F9B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18464
	ctx.r3.s64 = ctx.r11.s64 + -18464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F9C4"))) PPC_WEAK_FUNC(sub_8320F9C4);
PPC_FUNC_IMPL(__imp__sub_8320F9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F9C8"))) PPC_WEAK_FUNC(sub_8320F9C8);
PPC_FUNC_IMPL(__imp__sub_8320F9C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18456
	ctx.r3.s64 = ctx.r11.s64 + -18456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320F9D4"))) PPC_WEAK_FUNC(sub_8320F9D4);
PPC_FUNC_IMPL(__imp__sub_8320F9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F9D8"))) PPC_WEAK_FUNC(sub_8320F9D8);
PPC_FUNC_IMPL(__imp__sub_8320F9D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-18000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -18000);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10940, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320F9F4"))) PPC_WEAK_FUNC(sub_8320F9F4);
PPC_FUNC_IMPL(__imp__sub_8320F9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320F9F8"))) PPC_WEAK_FUNC(sub_8320F9F8);
PPC_FUNC_IMPL(__imp__sub_8320F9F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10924
	ctx.r7.s64 = ctx.r8.s64 + 10924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320FA20"))) PPC_WEAK_FUNC(sub_8320FA20);
PPC_FUNC_IMPL(__imp__sub_8320FA20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10944
	ctx.r3.s64 = ctx.r11.s64 + 10944;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FA34"))) PPC_WEAK_FUNC(sub_8320FA34);
PPC_FUNC_IMPL(__imp__sub_8320FA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FA38"))) PPC_WEAK_FUNC(sub_8320FA38);
PPC_FUNC_IMPL(__imp__sub_8320FA38) {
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
	// addi r31,r11,10928
	ctx.r31.s64 = ctx.r11.s64 + 10928;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320FA60;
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

__attribute__((alias("__imp__sub_8320FA7C"))) PPC_WEAK_FUNC(sub_8320FA7C);
PPC_FUNC_IMPL(__imp__sub_8320FA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FA80"))) PPC_WEAK_FUNC(sub_8320FA80);
PPC_FUNC_IMPL(__imp__sub_8320FA80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18448
	ctx.r3.s64 = ctx.r11.s64 + -18448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FA8C"))) PPC_WEAK_FUNC(sub_8320FA8C);
PPC_FUNC_IMPL(__imp__sub_8320FA8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FA90"))) PPC_WEAK_FUNC(sub_8320FA90);
PPC_FUNC_IMPL(__imp__sub_8320FA90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17956, ctx.r11.u16);
	// ble cr6,0x8320fab0
	if (!cr6.gt) goto loc_8320FAB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17956, ctx.r11.u16);
loc_8320FAB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18440
	ctx.r3.s64 = ctx.r11.s64 + -18440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FABC"))) PPC_WEAK_FUNC(sub_8320FABC);
PPC_FUNC_IMPL(__imp__sub_8320FABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FAC0"))) PPC_WEAK_FUNC(sub_8320FAC0);
PPC_FUNC_IMPL(__imp__sub_8320FAC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17948, ctx.r11.u16);
	// ble cr6,0x8320fae0
	if (!cr6.gt) goto loc_8320FAE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17948, ctx.r11.u16);
loc_8320FAE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18432
	ctx.r3.s64 = ctx.r11.s64 + -18432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FAEC"))) PPC_WEAK_FUNC(sub_8320FAEC);
PPC_FUNC_IMPL(__imp__sub_8320FAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FAF0"))) PPC_WEAK_FUNC(sub_8320FAF0);
PPC_FUNC_IMPL(__imp__sub_8320FAF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17940, ctx.r11.u16);
	// ble cr6,0x8320fb10
	if (!cr6.gt) goto loc_8320FB10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17940, ctx.r11.u16);
loc_8320FB10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18424
	ctx.r3.s64 = ctx.r11.s64 + -18424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FB1C"))) PPC_WEAK_FUNC(sub_8320FB1C);
PPC_FUNC_IMPL(__imp__sub_8320FB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FB20"))) PPC_WEAK_FUNC(sub_8320FB20);
PPC_FUNC_IMPL(__imp__sub_8320FB20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17932, ctx.r11.u16);
	// ble cr6,0x8320fb40
	if (!cr6.gt) goto loc_8320FB40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17932, ctx.r11.u16);
loc_8320FB40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18416
	ctx.r3.s64 = ctx.r11.s64 + -18416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FB4C"))) PPC_WEAK_FUNC(sub_8320FB4C);
PPC_FUNC_IMPL(__imp__sub_8320FB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FB50"))) PPC_WEAK_FUNC(sub_8320FB50);
PPC_FUNC_IMPL(__imp__sub_8320FB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17924, ctx.r11.u16);
	// ble cr6,0x8320fb70
	if (!cr6.gt) goto loc_8320FB70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17924, ctx.r11.u16);
loc_8320FB70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18408
	ctx.r3.s64 = ctx.r11.s64 + -18408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FB7C"))) PPC_WEAK_FUNC(sub_8320FB7C);
PPC_FUNC_IMPL(__imp__sub_8320FB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FB80"))) PPC_WEAK_FUNC(sub_8320FB80);
PPC_FUNC_IMPL(__imp__sub_8320FB80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17916, ctx.r11.u16);
	// ble cr6,0x8320fba0
	if (!cr6.gt) goto loc_8320FBA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17916, ctx.r11.u16);
loc_8320FBA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18400
	ctx.r3.s64 = ctx.r11.s64 + -18400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FBAC"))) PPC_WEAK_FUNC(sub_8320FBAC);
PPC_FUNC_IMPL(__imp__sub_8320FBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FBB0"))) PPC_WEAK_FUNC(sub_8320FBB0);
PPC_FUNC_IMPL(__imp__sub_8320FBB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17908, ctx.r11.u16);
	// ble cr6,0x8320fbd0
	if (!cr6.gt) goto loc_8320FBD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17908, ctx.r11.u16);
loc_8320FBD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18392
	ctx.r3.s64 = ctx.r11.s64 + -18392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FBDC"))) PPC_WEAK_FUNC(sub_8320FBDC);
PPC_FUNC_IMPL(__imp__sub_8320FBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FBE0"))) PPC_WEAK_FUNC(sub_8320FBE0);
PPC_FUNC_IMPL(__imp__sub_8320FBE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17900, ctx.r11.u16);
	// ble cr6,0x8320fc00
	if (!cr6.gt) goto loc_8320FC00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17900, ctx.r11.u16);
loc_8320FC00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18384
	ctx.r3.s64 = ctx.r11.s64 + -18384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FC0C"))) PPC_WEAK_FUNC(sub_8320FC0C);
PPC_FUNC_IMPL(__imp__sub_8320FC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FC10"))) PPC_WEAK_FUNC(sub_8320FC10);
PPC_FUNC_IMPL(__imp__sub_8320FC10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17892, ctx.r11.u16);
	// ble cr6,0x8320fc30
	if (!cr6.gt) goto loc_8320FC30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17892, ctx.r11.u16);
loc_8320FC30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18376
	ctx.r3.s64 = ctx.r11.s64 + -18376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FC3C"))) PPC_WEAK_FUNC(sub_8320FC3C);
PPC_FUNC_IMPL(__imp__sub_8320FC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FC40"))) PPC_WEAK_FUNC(sub_8320FC40);
PPC_FUNC_IMPL(__imp__sub_8320FC40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17884, ctx.r11.u16);
	// ble cr6,0x8320fc60
	if (!cr6.gt) goto loc_8320FC60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17884, ctx.r11.u16);
loc_8320FC60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18368
	ctx.r3.s64 = ctx.r11.s64 + -18368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FC6C"))) PPC_WEAK_FUNC(sub_8320FC6C);
PPC_FUNC_IMPL(__imp__sub_8320FC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FC70"))) PPC_WEAK_FUNC(sub_8320FC70);
PPC_FUNC_IMPL(__imp__sub_8320FC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17876, ctx.r11.u16);
	// ble cr6,0x8320fc90
	if (!cr6.gt) goto loc_8320FC90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17876, ctx.r11.u16);
loc_8320FC90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18360
	ctx.r3.s64 = ctx.r11.s64 + -18360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FC9C"))) PPC_WEAK_FUNC(sub_8320FC9C);
PPC_FUNC_IMPL(__imp__sub_8320FC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FCA0"))) PPC_WEAK_FUNC(sub_8320FCA0);
PPC_FUNC_IMPL(__imp__sub_8320FCA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18352
	ctx.r3.s64 = ctx.r11.s64 + -18352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FCAC"))) PPC_WEAK_FUNC(sub_8320FCAC);
PPC_FUNC_IMPL(__imp__sub_8320FCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FCB0"))) PPC_WEAK_FUNC(sub_8320FCB0);
PPC_FUNC_IMPL(__imp__sub_8320FCB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-17864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17864);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10968, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320FCCC"))) PPC_WEAK_FUNC(sub_8320FCCC);
PPC_FUNC_IMPL(__imp__sub_8320FCCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FCD0"))) PPC_WEAK_FUNC(sub_8320FCD0);
PPC_FUNC_IMPL(__imp__sub_8320FCD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10952
	ctx.r7.s64 = ctx.r8.s64 + 10952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320FCF8"))) PPC_WEAK_FUNC(sub_8320FCF8);
PPC_FUNC_IMPL(__imp__sub_8320FCF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10972
	ctx.r3.s64 = ctx.r11.s64 + 10972;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FD0C"))) PPC_WEAK_FUNC(sub_8320FD0C);
PPC_FUNC_IMPL(__imp__sub_8320FD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FD10"))) PPC_WEAK_FUNC(sub_8320FD10);
PPC_FUNC_IMPL(__imp__sub_8320FD10) {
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
	// addi r31,r11,10956
	ctx.r31.s64 = ctx.r11.s64 + 10956;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320FD38;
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

__attribute__((alias("__imp__sub_8320FD54"))) PPC_WEAK_FUNC(sub_8320FD54);
PPC_FUNC_IMPL(__imp__sub_8320FD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FD58"))) PPC_WEAK_FUNC(sub_8320FD58);
PPC_FUNC_IMPL(__imp__sub_8320FD58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18344
	ctx.r3.s64 = ctx.r11.s64 + -18344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FD64"))) PPC_WEAK_FUNC(sub_8320FD64);
PPC_FUNC_IMPL(__imp__sub_8320FD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FD68"))) PPC_WEAK_FUNC(sub_8320FD68);
PPC_FUNC_IMPL(__imp__sub_8320FD68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17820, ctx.r11.u16);
	// ble cr6,0x8320fd88
	if (!cr6.gt) goto loc_8320FD88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17820, ctx.r11.u16);
loc_8320FD88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18336
	ctx.r3.s64 = ctx.r11.s64 + -18336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FD94"))) PPC_WEAK_FUNC(sub_8320FD94);
PPC_FUNC_IMPL(__imp__sub_8320FD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FD98"))) PPC_WEAK_FUNC(sub_8320FD98);
PPC_FUNC_IMPL(__imp__sub_8320FD98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17812, ctx.r11.u16);
	// ble cr6,0x8320fdb8
	if (!cr6.gt) goto loc_8320FDB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17812, ctx.r11.u16);
loc_8320FDB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18328
	ctx.r3.s64 = ctx.r11.s64 + -18328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FDC4"))) PPC_WEAK_FUNC(sub_8320FDC4);
PPC_FUNC_IMPL(__imp__sub_8320FDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FDC8"))) PPC_WEAK_FUNC(sub_8320FDC8);
PPC_FUNC_IMPL(__imp__sub_8320FDC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17804, ctx.r11.u16);
	// ble cr6,0x8320fde8
	if (!cr6.gt) goto loc_8320FDE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17804, ctx.r11.u16);
loc_8320FDE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18320
	ctx.r3.s64 = ctx.r11.s64 + -18320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FDF4"))) PPC_WEAK_FUNC(sub_8320FDF4);
PPC_FUNC_IMPL(__imp__sub_8320FDF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FDF8"))) PPC_WEAK_FUNC(sub_8320FDF8);
PPC_FUNC_IMPL(__imp__sub_8320FDF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17796, ctx.r11.u16);
	// ble cr6,0x8320fe18
	if (!cr6.gt) goto loc_8320FE18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17796, ctx.r11.u16);
loc_8320FE18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18312
	ctx.r3.s64 = ctx.r11.s64 + -18312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FE24"))) PPC_WEAK_FUNC(sub_8320FE24);
PPC_FUNC_IMPL(__imp__sub_8320FE24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FE28"))) PPC_WEAK_FUNC(sub_8320FE28);
PPC_FUNC_IMPL(__imp__sub_8320FE28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17788, ctx.r11.u16);
	// ble cr6,0x8320fe48
	if (!cr6.gt) goto loc_8320FE48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17788, ctx.r11.u16);
loc_8320FE48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18304
	ctx.r3.s64 = ctx.r11.s64 + -18304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FE54"))) PPC_WEAK_FUNC(sub_8320FE54);
PPC_FUNC_IMPL(__imp__sub_8320FE54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FE58"))) PPC_WEAK_FUNC(sub_8320FE58);
PPC_FUNC_IMPL(__imp__sub_8320FE58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17780, ctx.r11.u16);
	// ble cr6,0x8320fe78
	if (!cr6.gt) goto loc_8320FE78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17780, ctx.r11.u16);
loc_8320FE78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18296
	ctx.r3.s64 = ctx.r11.s64 + -18296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FE84"))) PPC_WEAK_FUNC(sub_8320FE84);
PPC_FUNC_IMPL(__imp__sub_8320FE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FE88"))) PPC_WEAK_FUNC(sub_8320FE88);
PPC_FUNC_IMPL(__imp__sub_8320FE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17772, ctx.r11.u16);
	// ble cr6,0x8320fea8
	if (!cr6.gt) goto loc_8320FEA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17772, ctx.r11.u16);
loc_8320FEA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18288
	ctx.r3.s64 = ctx.r11.s64 + -18288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FEB4"))) PPC_WEAK_FUNC(sub_8320FEB4);
PPC_FUNC_IMPL(__imp__sub_8320FEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FEB8"))) PPC_WEAK_FUNC(sub_8320FEB8);
PPC_FUNC_IMPL(__imp__sub_8320FEB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17764, ctx.r11.u16);
	// ble cr6,0x8320fed8
	if (!cr6.gt) goto loc_8320FED8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17764, ctx.r11.u16);
loc_8320FED8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18280
	ctx.r3.s64 = ctx.r11.s64 + -18280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FEE4"))) PPC_WEAK_FUNC(sub_8320FEE4);
PPC_FUNC_IMPL(__imp__sub_8320FEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FEE8"))) PPC_WEAK_FUNC(sub_8320FEE8);
PPC_FUNC_IMPL(__imp__sub_8320FEE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17756, ctx.r11.u16);
	// ble cr6,0x8320ff08
	if (!cr6.gt) goto loc_8320FF08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17756, ctx.r11.u16);
loc_8320FF08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18272
	ctx.r3.s64 = ctx.r11.s64 + -18272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FF14"))) PPC_WEAK_FUNC(sub_8320FF14);
PPC_FUNC_IMPL(__imp__sub_8320FF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FF18"))) PPC_WEAK_FUNC(sub_8320FF18);
PPC_FUNC_IMPL(__imp__sub_8320FF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17748, ctx.r11.u16);
	// ble cr6,0x8320ff38
	if (!cr6.gt) goto loc_8320FF38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17748, ctx.r11.u16);
loc_8320FF38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18264
	ctx.r3.s64 = ctx.r11.s64 + -18264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FF44"))) PPC_WEAK_FUNC(sub_8320FF44);
PPC_FUNC_IMPL(__imp__sub_8320FF44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FF48"))) PPC_WEAK_FUNC(sub_8320FF48);
PPC_FUNC_IMPL(__imp__sub_8320FF48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17740, ctx.r11.u16);
	// ble cr6,0x8320ff68
	if (!cr6.gt) goto loc_8320FF68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17740, ctx.r11.u16);
loc_8320FF68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18256
	ctx.r3.s64 = ctx.r11.s64 + -18256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FF74"))) PPC_WEAK_FUNC(sub_8320FF74);
PPC_FUNC_IMPL(__imp__sub_8320FF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FF78"))) PPC_WEAK_FUNC(sub_8320FF78);
PPC_FUNC_IMPL(__imp__sub_8320FF78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18248
	ctx.r3.s64 = ctx.r11.s64 + -18248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FF84"))) PPC_WEAK_FUNC(sub_8320FF84);
PPC_FUNC_IMPL(__imp__sub_8320FF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FF88"))) PPC_WEAK_FUNC(sub_8320FF88);
PPC_FUNC_IMPL(__imp__sub_8320FF88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-17728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17728);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10984, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320FFA4"))) PPC_WEAK_FUNC(sub_8320FFA4);
PPC_FUNC_IMPL(__imp__sub_8320FFA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FFA8"))) PPC_WEAK_FUNC(sub_8320FFA8);
PPC_FUNC_IMPL(__imp__sub_8320FFA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10980
	ctx.r7.s64 = ctx.r8.s64 + 10980;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10980(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10980);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10980(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10980, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320FFD0"))) PPC_WEAK_FUNC(sub_8320FFD0);
PPC_FUNC_IMPL(__imp__sub_8320FFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18240
	ctx.r3.s64 = ctx.r11.s64 + -18240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320FFDC"))) PPC_WEAK_FUNC(sub_8320FFDC);
PPC_FUNC_IMPL(__imp__sub_8320FFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320FFE0"))) PPC_WEAK_FUNC(sub_8320FFE0);
PPC_FUNC_IMPL(__imp__sub_8320FFE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17684, ctx.r11.u16);
	// ble cr6,0x83210000
	if (!cr6.gt) goto loc_83210000;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17684, ctx.r11.u16);
loc_83210000:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18232
	ctx.r3.s64 = ctx.r11.s64 + -18232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321000C"))) PPC_WEAK_FUNC(sub_8321000C);
PPC_FUNC_IMPL(__imp__sub_8321000C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210010"))) PPC_WEAK_FUNC(sub_83210010);
PPC_FUNC_IMPL(__imp__sub_83210010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17676, ctx.r11.u16);
	// ble cr6,0x83210030
	if (!cr6.gt) goto loc_83210030;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17676, ctx.r11.u16);
loc_83210030:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18224
	ctx.r3.s64 = ctx.r11.s64 + -18224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321003C"))) PPC_WEAK_FUNC(sub_8321003C);
PPC_FUNC_IMPL(__imp__sub_8321003C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210040"))) PPC_WEAK_FUNC(sub_83210040);
PPC_FUNC_IMPL(__imp__sub_83210040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17668, ctx.r11.u16);
	// ble cr6,0x83210060
	if (!cr6.gt) goto loc_83210060;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17668, ctx.r11.u16);
loc_83210060:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18216
	ctx.r3.s64 = ctx.r11.s64 + -18216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321006C"))) PPC_WEAK_FUNC(sub_8321006C);
PPC_FUNC_IMPL(__imp__sub_8321006C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210070"))) PPC_WEAK_FUNC(sub_83210070);
PPC_FUNC_IMPL(__imp__sub_83210070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17660, ctx.r11.u16);
	// ble cr6,0x83210090
	if (!cr6.gt) goto loc_83210090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17660, ctx.r11.u16);
loc_83210090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18208
	ctx.r3.s64 = ctx.r11.s64 + -18208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321009C"))) PPC_WEAK_FUNC(sub_8321009C);
PPC_FUNC_IMPL(__imp__sub_8321009C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832100A0"))) PPC_WEAK_FUNC(sub_832100A0);
PPC_FUNC_IMPL(__imp__sub_832100A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17652, ctx.r11.u16);
	// ble cr6,0x832100c0
	if (!cr6.gt) goto loc_832100C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17652, ctx.r11.u16);
loc_832100C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18200
	ctx.r3.s64 = ctx.r11.s64 + -18200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832100CC"))) PPC_WEAK_FUNC(sub_832100CC);
PPC_FUNC_IMPL(__imp__sub_832100CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832100D0"))) PPC_WEAK_FUNC(sub_832100D0);
PPC_FUNC_IMPL(__imp__sub_832100D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17644, ctx.r11.u16);
	// ble cr6,0x832100f0
	if (!cr6.gt) goto loc_832100F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17644, ctx.r11.u16);
loc_832100F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18192
	ctx.r3.s64 = ctx.r11.s64 + -18192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832100FC"))) PPC_WEAK_FUNC(sub_832100FC);
PPC_FUNC_IMPL(__imp__sub_832100FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210100"))) PPC_WEAK_FUNC(sub_83210100);
PPC_FUNC_IMPL(__imp__sub_83210100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17636, ctx.r11.u16);
	// ble cr6,0x83210120
	if (!cr6.gt) goto loc_83210120;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17636, ctx.r11.u16);
loc_83210120:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18184
	ctx.r3.s64 = ctx.r11.s64 + -18184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321012C"))) PPC_WEAK_FUNC(sub_8321012C);
PPC_FUNC_IMPL(__imp__sub_8321012C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210130"))) PPC_WEAK_FUNC(sub_83210130);
PPC_FUNC_IMPL(__imp__sub_83210130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17628, ctx.r11.u16);
	// ble cr6,0x83210150
	if (!cr6.gt) goto loc_83210150;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17628, ctx.r11.u16);
loc_83210150:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18176
	ctx.r3.s64 = ctx.r11.s64 + -18176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321015C"))) PPC_WEAK_FUNC(sub_8321015C);
PPC_FUNC_IMPL(__imp__sub_8321015C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210160"))) PPC_WEAK_FUNC(sub_83210160);
PPC_FUNC_IMPL(__imp__sub_83210160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17620, ctx.r11.u16);
	// ble cr6,0x83210180
	if (!cr6.gt) goto loc_83210180;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17620, ctx.r11.u16);
loc_83210180:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18168
	ctx.r3.s64 = ctx.r11.s64 + -18168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321018C"))) PPC_WEAK_FUNC(sub_8321018C);
PPC_FUNC_IMPL(__imp__sub_8321018C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210190"))) PPC_WEAK_FUNC(sub_83210190);
PPC_FUNC_IMPL(__imp__sub_83210190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17612, ctx.r11.u16);
	// ble cr6,0x832101b0
	if (!cr6.gt) goto loc_832101B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17612, ctx.r11.u16);
loc_832101B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18160
	ctx.r3.s64 = ctx.r11.s64 + -18160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832101BC"))) PPC_WEAK_FUNC(sub_832101BC);
PPC_FUNC_IMPL(__imp__sub_832101BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832101C0"))) PPC_WEAK_FUNC(sub_832101C0);
PPC_FUNC_IMPL(__imp__sub_832101C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17604, ctx.r11.u16);
	// ble cr6,0x832101e0
	if (!cr6.gt) goto loc_832101E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17604, ctx.r11.u16);
loc_832101E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18152
	ctx.r3.s64 = ctx.r11.s64 + -18152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832101EC"))) PPC_WEAK_FUNC(sub_832101EC);
PPC_FUNC_IMPL(__imp__sub_832101EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832101F0"))) PPC_WEAK_FUNC(sub_832101F0);
PPC_FUNC_IMPL(__imp__sub_832101F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18144
	ctx.r3.s64 = ctx.r11.s64 + -18144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832101FC"))) PPC_WEAK_FUNC(sub_832101FC);
PPC_FUNC_IMPL(__imp__sub_832101FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210200"))) PPC_WEAK_FUNC(sub_83210200);
PPC_FUNC_IMPL(__imp__sub_83210200) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-17592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17592);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11004, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321021C"))) PPC_WEAK_FUNC(sub_8321021C);
PPC_FUNC_IMPL(__imp__sub_8321021C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210220"))) PPC_WEAK_FUNC(sub_83210220);
PPC_FUNC_IMPL(__imp__sub_83210220) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10988
	ctx.r7.s64 = ctx.r8.s64 + 10988;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10988(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10988);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10988(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10988, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83210248"))) PPC_WEAK_FUNC(sub_83210248);
PPC_FUNC_IMPL(__imp__sub_83210248) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11008
	ctx.r3.s64 = ctx.r11.s64 + 11008;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321025C"))) PPC_WEAK_FUNC(sub_8321025C);
PPC_FUNC_IMPL(__imp__sub_8321025C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210260"))) PPC_WEAK_FUNC(sub_83210260);
PPC_FUNC_IMPL(__imp__sub_83210260) {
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
	// addi r31,r11,10992
	ctx.r31.s64 = ctx.r11.s64 + 10992;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83210288;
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

__attribute__((alias("__imp__sub_832102A4"))) PPC_WEAK_FUNC(sub_832102A4);
PPC_FUNC_IMPL(__imp__sub_832102A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832102A8"))) PPC_WEAK_FUNC(sub_832102A8);
PPC_FUNC_IMPL(__imp__sub_832102A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18136
	ctx.r3.s64 = ctx.r11.s64 + -18136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832102B4"))) PPC_WEAK_FUNC(sub_832102B4);
PPC_FUNC_IMPL(__imp__sub_832102B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832102B8"))) PPC_WEAK_FUNC(sub_832102B8);
PPC_FUNC_IMPL(__imp__sub_832102B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17544, ctx.r11.u16);
	// ble cr6,0x832102d8
	if (!cr6.gt) goto loc_832102D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17544, ctx.r11.u16);
loc_832102D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18128
	ctx.r3.s64 = ctx.r11.s64 + -18128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832102E4"))) PPC_WEAK_FUNC(sub_832102E4);
PPC_FUNC_IMPL(__imp__sub_832102E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832102E8"))) PPC_WEAK_FUNC(sub_832102E8);
PPC_FUNC_IMPL(__imp__sub_832102E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17536, ctx.r11.u16);
	// ble cr6,0x83210308
	if (!cr6.gt) goto loc_83210308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17536, ctx.r11.u16);
loc_83210308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18120
	ctx.r3.s64 = ctx.r11.s64 + -18120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210314"))) PPC_WEAK_FUNC(sub_83210314);
PPC_FUNC_IMPL(__imp__sub_83210314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210318"))) PPC_WEAK_FUNC(sub_83210318);
PPC_FUNC_IMPL(__imp__sub_83210318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17528, ctx.r11.u16);
	// ble cr6,0x83210338
	if (!cr6.gt) goto loc_83210338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17528, ctx.r11.u16);
loc_83210338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18112
	ctx.r3.s64 = ctx.r11.s64 + -18112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210344"))) PPC_WEAK_FUNC(sub_83210344);
PPC_FUNC_IMPL(__imp__sub_83210344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210348"))) PPC_WEAK_FUNC(sub_83210348);
PPC_FUNC_IMPL(__imp__sub_83210348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17520, ctx.r11.u16);
	// ble cr6,0x83210368
	if (!cr6.gt) goto loc_83210368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17520, ctx.r11.u16);
loc_83210368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18104
	ctx.r3.s64 = ctx.r11.s64 + -18104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210374"))) PPC_WEAK_FUNC(sub_83210374);
PPC_FUNC_IMPL(__imp__sub_83210374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210378"))) PPC_WEAK_FUNC(sub_83210378);
PPC_FUNC_IMPL(__imp__sub_83210378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17512, ctx.r11.u16);
	// ble cr6,0x83210398
	if (!cr6.gt) goto loc_83210398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17512, ctx.r11.u16);
loc_83210398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18096
	ctx.r3.s64 = ctx.r11.s64 + -18096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832103A4"))) PPC_WEAK_FUNC(sub_832103A4);
PPC_FUNC_IMPL(__imp__sub_832103A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832103A8"))) PPC_WEAK_FUNC(sub_832103A8);
PPC_FUNC_IMPL(__imp__sub_832103A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17504, ctx.r11.u16);
	// ble cr6,0x832103c8
	if (!cr6.gt) goto loc_832103C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17504, ctx.r11.u16);
loc_832103C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18088
	ctx.r3.s64 = ctx.r11.s64 + -18088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832103D4"))) PPC_WEAK_FUNC(sub_832103D4);
PPC_FUNC_IMPL(__imp__sub_832103D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832103D8"))) PPC_WEAK_FUNC(sub_832103D8);
PPC_FUNC_IMPL(__imp__sub_832103D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17496, ctx.r11.u16);
	// ble cr6,0x832103f8
	if (!cr6.gt) goto loc_832103F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17496, ctx.r11.u16);
loc_832103F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18080
	ctx.r3.s64 = ctx.r11.s64 + -18080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210404"))) PPC_WEAK_FUNC(sub_83210404);
PPC_FUNC_IMPL(__imp__sub_83210404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210408"))) PPC_WEAK_FUNC(sub_83210408);
PPC_FUNC_IMPL(__imp__sub_83210408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17488, ctx.r11.u16);
	// ble cr6,0x83210428
	if (!cr6.gt) goto loc_83210428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17488, ctx.r11.u16);
loc_83210428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18072
	ctx.r3.s64 = ctx.r11.s64 + -18072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210434"))) PPC_WEAK_FUNC(sub_83210434);
PPC_FUNC_IMPL(__imp__sub_83210434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210438"))) PPC_WEAK_FUNC(sub_83210438);
PPC_FUNC_IMPL(__imp__sub_83210438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17480, ctx.r11.u16);
	// ble cr6,0x83210458
	if (!cr6.gt) goto loc_83210458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17480, ctx.r11.u16);
loc_83210458:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18064
	ctx.r3.s64 = ctx.r11.s64 + -18064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210464"))) PPC_WEAK_FUNC(sub_83210464);
PPC_FUNC_IMPL(__imp__sub_83210464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210468"))) PPC_WEAK_FUNC(sub_83210468);
PPC_FUNC_IMPL(__imp__sub_83210468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17472, ctx.r11.u16);
	// ble cr6,0x83210488
	if (!cr6.gt) goto loc_83210488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17472, ctx.r11.u16);
loc_83210488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18056
	ctx.r3.s64 = ctx.r11.s64 + -18056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210494"))) PPC_WEAK_FUNC(sub_83210494);
PPC_FUNC_IMPL(__imp__sub_83210494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210498"))) PPC_WEAK_FUNC(sub_83210498);
PPC_FUNC_IMPL(__imp__sub_83210498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17464, ctx.r11.u16);
	// ble cr6,0x832104b8
	if (!cr6.gt) goto loc_832104B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17464, ctx.r11.u16);
loc_832104B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18048
	ctx.r3.s64 = ctx.r11.s64 + -18048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832104C4"))) PPC_WEAK_FUNC(sub_832104C4);
PPC_FUNC_IMPL(__imp__sub_832104C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832104C8"))) PPC_WEAK_FUNC(sub_832104C8);
PPC_FUNC_IMPL(__imp__sub_832104C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18040
	ctx.r3.s64 = ctx.r11.s64 + -18040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832104D4"))) PPC_WEAK_FUNC(sub_832104D4);
PPC_FUNC_IMPL(__imp__sub_832104D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832104D8"))) PPC_WEAK_FUNC(sub_832104D8);
PPC_FUNC_IMPL(__imp__sub_832104D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-17452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17452);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11052, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832104F4"))) PPC_WEAK_FUNC(sub_832104F4);
PPC_FUNC_IMPL(__imp__sub_832104F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832104F8"))) PPC_WEAK_FUNC(sub_832104F8);
PPC_FUNC_IMPL(__imp__sub_832104F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11016
	ctx.r7.s64 = ctx.r8.s64 + 11016;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11016(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11016);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11016(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11016, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83210520"))) PPC_WEAK_FUNC(sub_83210520);
PPC_FUNC_IMPL(__imp__sub_83210520) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11056
	ctx.r3.s64 = ctx.r11.s64 + 11056;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83210534"))) PPC_WEAK_FUNC(sub_83210534);
PPC_FUNC_IMPL(__imp__sub_83210534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210538"))) PPC_WEAK_FUNC(sub_83210538);
PPC_FUNC_IMPL(__imp__sub_83210538) {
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
	// addi r31,r11,11020
	ctx.r31.s64 = ctx.r11.s64 + 11020;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83210560;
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

__attribute__((alias("__imp__sub_8321057C"))) PPC_WEAK_FUNC(sub_8321057C);
PPC_FUNC_IMPL(__imp__sub_8321057C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210580"))) PPC_WEAK_FUNC(sub_83210580);
PPC_FUNC_IMPL(__imp__sub_83210580) {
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
	// addi r3,r11,11032
	ctx.r3.s64 = ctx.r11.s64 + 11032;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x832105A0;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18032
	ctx.r3.s64 = ctx.r11.s64 + -18032;
	// bl 0x82a10528
	ctx.lr = 0x832105AC;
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

__attribute__((alias("__imp__sub_832105BC"))) PPC_WEAK_FUNC(sub_832105BC);
PPC_FUNC_IMPL(__imp__sub_832105BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832105C0"))) PPC_WEAK_FUNC(sub_832105C0);
PPC_FUNC_IMPL(__imp__sub_832105C0) {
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
	// addi r3,r11,11064
	ctx.r3.s64 = ctx.r11.s64 + 11064;
	// bl 0x82fc8220
	ctx.lr = 0x832105D8;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18016
	ctx.r3.s64 = ctx.r11.s64 + -18016;
	// bl 0x82a10528
	ctx.lr = 0x832105E4;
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

__attribute__((alias("__imp__sub_832105F4"))) PPC_WEAK_FUNC(sub_832105F4);
PPC_FUNC_IMPL(__imp__sub_832105F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832105F8"))) PPC_WEAK_FUNC(sub_832105F8);
PPC_FUNC_IMPL(__imp__sub_832105F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11088
	ctx.r7.s64 = ctx.r8.s64 + 11088;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11088(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11088);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11088(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11088, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83210620"))) PPC_WEAK_FUNC(sub_83210620);
PPC_FUNC_IMPL(__imp__sub_83210620) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-18000
	ctx.r3.s64 = ctx.r11.s64 + -18000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321062C"))) PPC_WEAK_FUNC(sub_8321062C);
PPC_FUNC_IMPL(__imp__sub_8321062C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210630"))) PPC_WEAK_FUNC(sub_83210630);
PPC_FUNC_IMPL(__imp__sub_83210630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17408, ctx.r11.u16);
	// ble cr6,0x83210650
	if (!cr6.gt) goto loc_83210650;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17408, ctx.r11.u16);
loc_83210650:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17992
	ctx.r3.s64 = ctx.r11.s64 + -17992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321065C"))) PPC_WEAK_FUNC(sub_8321065C);
PPC_FUNC_IMPL(__imp__sub_8321065C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210660"))) PPC_WEAK_FUNC(sub_83210660);
PPC_FUNC_IMPL(__imp__sub_83210660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17400, ctx.r11.u16);
	// ble cr6,0x83210680
	if (!cr6.gt) goto loc_83210680;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17400, ctx.r11.u16);
loc_83210680:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17984
	ctx.r3.s64 = ctx.r11.s64 + -17984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321068C"))) PPC_WEAK_FUNC(sub_8321068C);
PPC_FUNC_IMPL(__imp__sub_8321068C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210690"))) PPC_WEAK_FUNC(sub_83210690);
PPC_FUNC_IMPL(__imp__sub_83210690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17392, ctx.r11.u16);
	// ble cr6,0x832106b0
	if (!cr6.gt) goto loc_832106B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17392, ctx.r11.u16);
loc_832106B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17976
	ctx.r3.s64 = ctx.r11.s64 + -17976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832106BC"))) PPC_WEAK_FUNC(sub_832106BC);
PPC_FUNC_IMPL(__imp__sub_832106BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832106C0"))) PPC_WEAK_FUNC(sub_832106C0);
PPC_FUNC_IMPL(__imp__sub_832106C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17384, ctx.r11.u16);
	// ble cr6,0x832106e0
	if (!cr6.gt) goto loc_832106E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17384, ctx.r11.u16);
loc_832106E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17968
	ctx.r3.s64 = ctx.r11.s64 + -17968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832106EC"))) PPC_WEAK_FUNC(sub_832106EC);
PPC_FUNC_IMPL(__imp__sub_832106EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832106F0"))) PPC_WEAK_FUNC(sub_832106F0);
PPC_FUNC_IMPL(__imp__sub_832106F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17376, ctx.r11.u16);
	// ble cr6,0x83210710
	if (!cr6.gt) goto loc_83210710;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17376, ctx.r11.u16);
loc_83210710:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17960
	ctx.r3.s64 = ctx.r11.s64 + -17960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321071C"))) PPC_WEAK_FUNC(sub_8321071C);
PPC_FUNC_IMPL(__imp__sub_8321071C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210720"))) PPC_WEAK_FUNC(sub_83210720);
PPC_FUNC_IMPL(__imp__sub_83210720) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17368, ctx.r11.u16);
	// ble cr6,0x83210740
	if (!cr6.gt) goto loc_83210740;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17368, ctx.r11.u16);
loc_83210740:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17952
	ctx.r3.s64 = ctx.r11.s64 + -17952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321074C"))) PPC_WEAK_FUNC(sub_8321074C);
PPC_FUNC_IMPL(__imp__sub_8321074C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210750"))) PPC_WEAK_FUNC(sub_83210750);
PPC_FUNC_IMPL(__imp__sub_83210750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17360, ctx.r11.u16);
	// ble cr6,0x83210770
	if (!cr6.gt) goto loc_83210770;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17360, ctx.r11.u16);
loc_83210770:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17944
	ctx.r3.s64 = ctx.r11.s64 + -17944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321077C"))) PPC_WEAK_FUNC(sub_8321077C);
PPC_FUNC_IMPL(__imp__sub_8321077C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210780"))) PPC_WEAK_FUNC(sub_83210780);
PPC_FUNC_IMPL(__imp__sub_83210780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17352, ctx.r11.u16);
	// ble cr6,0x832107a0
	if (!cr6.gt) goto loc_832107A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17352, ctx.r11.u16);
loc_832107A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17936
	ctx.r3.s64 = ctx.r11.s64 + -17936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832107AC"))) PPC_WEAK_FUNC(sub_832107AC);
PPC_FUNC_IMPL(__imp__sub_832107AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832107B0"))) PPC_WEAK_FUNC(sub_832107B0);
PPC_FUNC_IMPL(__imp__sub_832107B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17344, ctx.r11.u16);
	// ble cr6,0x832107d0
	if (!cr6.gt) goto loc_832107D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17344, ctx.r11.u16);
loc_832107D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17928
	ctx.r3.s64 = ctx.r11.s64 + -17928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832107DC"))) PPC_WEAK_FUNC(sub_832107DC);
PPC_FUNC_IMPL(__imp__sub_832107DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832107E0"))) PPC_WEAK_FUNC(sub_832107E0);
PPC_FUNC_IMPL(__imp__sub_832107E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17336, ctx.r11.u16);
	// ble cr6,0x83210800
	if (!cr6.gt) goto loc_83210800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17336, ctx.r11.u16);
loc_83210800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17920
	ctx.r3.s64 = ctx.r11.s64 + -17920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321080C"))) PPC_WEAK_FUNC(sub_8321080C);
PPC_FUNC_IMPL(__imp__sub_8321080C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210810"))) PPC_WEAK_FUNC(sub_83210810);
PPC_FUNC_IMPL(__imp__sub_83210810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-17416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-17328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17328, ctx.r11.u16);
	// ble cr6,0x83210830
	if (!cr6.gt) goto loc_83210830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-17328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -17328, ctx.r11.u16);
loc_83210830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17912
	ctx.r3.s64 = ctx.r11.s64 + -17912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321083C"))) PPC_WEAK_FUNC(sub_8321083C);
PPC_FUNC_IMPL(__imp__sub_8321083C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210840"))) PPC_WEAK_FUNC(sub_83210840);
PPC_FUNC_IMPL(__imp__sub_83210840) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-17904
	ctx.r3.s64 = ctx.r11.s64 + -17904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321084C"))) PPC_WEAK_FUNC(sub_8321084C);
PPC_FUNC_IMPL(__imp__sub_8321084C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83210850"))) PPC_WEAK_FUNC(sub_83210850);
PPC_FUNC_IMPL(__imp__sub_83210850) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-17316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -17316);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11104, ctx.r11.u16);
	// blr 
	return;
}

