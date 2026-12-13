#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832124C0"))) PPC_WEAK_FUNC(sub_832124C0);
PPC_FUNC_IMPL(__imp__sub_832124C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16824
	ctx.r3.s64 = ctx.r11.s64 + -16824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832124CC"))) PPC_WEAK_FUNC(sub_832124CC);
PPC_FUNC_IMPL(__imp__sub_832124CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832124D0"))) PPC_WEAK_FUNC(sub_832124D0);
PPC_FUNC_IMPL(__imp__sub_832124D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15900, ctx.r11.u16);
	// ble cr6,0x832124f0
	if (!cr6.gt) goto loc_832124F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15900, ctx.r11.u16);
loc_832124F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16816
	ctx.r3.s64 = ctx.r11.s64 + -16816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832124FC"))) PPC_WEAK_FUNC(sub_832124FC);
PPC_FUNC_IMPL(__imp__sub_832124FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212500"))) PPC_WEAK_FUNC(sub_83212500);
PPC_FUNC_IMPL(__imp__sub_83212500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15892, ctx.r11.u16);
	// ble cr6,0x83212520
	if (!cr6.gt) goto loc_83212520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15892, ctx.r11.u16);
loc_83212520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16808
	ctx.r3.s64 = ctx.r11.s64 + -16808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321252C"))) PPC_WEAK_FUNC(sub_8321252C);
PPC_FUNC_IMPL(__imp__sub_8321252C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212530"))) PPC_WEAK_FUNC(sub_83212530);
PPC_FUNC_IMPL(__imp__sub_83212530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15884, ctx.r11.u16);
	// ble cr6,0x83212550
	if (!cr6.gt) goto loc_83212550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15884, ctx.r11.u16);
loc_83212550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16800
	ctx.r3.s64 = ctx.r11.s64 + -16800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321255C"))) PPC_WEAK_FUNC(sub_8321255C);
PPC_FUNC_IMPL(__imp__sub_8321255C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212560"))) PPC_WEAK_FUNC(sub_83212560);
PPC_FUNC_IMPL(__imp__sub_83212560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15876, ctx.r11.u16);
	// ble cr6,0x83212580
	if (!cr6.gt) goto loc_83212580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15876, ctx.r11.u16);
loc_83212580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16792
	ctx.r3.s64 = ctx.r11.s64 + -16792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321258C"))) PPC_WEAK_FUNC(sub_8321258C);
PPC_FUNC_IMPL(__imp__sub_8321258C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212590"))) PPC_WEAK_FUNC(sub_83212590);
PPC_FUNC_IMPL(__imp__sub_83212590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15868, ctx.r11.u16);
	// ble cr6,0x832125b0
	if (!cr6.gt) goto loc_832125B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15868, ctx.r11.u16);
loc_832125B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16784
	ctx.r3.s64 = ctx.r11.s64 + -16784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832125BC"))) PPC_WEAK_FUNC(sub_832125BC);
PPC_FUNC_IMPL(__imp__sub_832125BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832125C0"))) PPC_WEAK_FUNC(sub_832125C0);
PPC_FUNC_IMPL(__imp__sub_832125C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15860, ctx.r11.u16);
	// ble cr6,0x832125e0
	if (!cr6.gt) goto loc_832125E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15860, ctx.r11.u16);
loc_832125E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16776
	ctx.r3.s64 = ctx.r11.s64 + -16776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832125EC"))) PPC_WEAK_FUNC(sub_832125EC);
PPC_FUNC_IMPL(__imp__sub_832125EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832125F0"))) PPC_WEAK_FUNC(sub_832125F0);
PPC_FUNC_IMPL(__imp__sub_832125F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15852, ctx.r11.u16);
	// ble cr6,0x83212610
	if (!cr6.gt) goto loc_83212610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15852, ctx.r11.u16);
loc_83212610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16768
	ctx.r3.s64 = ctx.r11.s64 + -16768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321261C"))) PPC_WEAK_FUNC(sub_8321261C);
PPC_FUNC_IMPL(__imp__sub_8321261C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212620"))) PPC_WEAK_FUNC(sub_83212620);
PPC_FUNC_IMPL(__imp__sub_83212620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15844, ctx.r11.u16);
	// ble cr6,0x83212640
	if (!cr6.gt) goto loc_83212640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15844, ctx.r11.u16);
loc_83212640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16760
	ctx.r3.s64 = ctx.r11.s64 + -16760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321264C"))) PPC_WEAK_FUNC(sub_8321264C);
PPC_FUNC_IMPL(__imp__sub_8321264C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212650"))) PPC_WEAK_FUNC(sub_83212650);
PPC_FUNC_IMPL(__imp__sub_83212650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15836, ctx.r11.u16);
	// ble cr6,0x83212670
	if (!cr6.gt) goto loc_83212670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15836, ctx.r11.u16);
loc_83212670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16752
	ctx.r3.s64 = ctx.r11.s64 + -16752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321267C"))) PPC_WEAK_FUNC(sub_8321267C);
PPC_FUNC_IMPL(__imp__sub_8321267C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212680"))) PPC_WEAK_FUNC(sub_83212680);
PPC_FUNC_IMPL(__imp__sub_83212680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15828, ctx.r11.u16);
	// ble cr6,0x832126a0
	if (!cr6.gt) goto loc_832126A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15828, ctx.r11.u16);
loc_832126A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16744
	ctx.r3.s64 = ctx.r11.s64 + -16744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832126AC"))) PPC_WEAK_FUNC(sub_832126AC);
PPC_FUNC_IMPL(__imp__sub_832126AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832126B0"))) PPC_WEAK_FUNC(sub_832126B0);
PPC_FUNC_IMPL(__imp__sub_832126B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15820, ctx.r11.u16);
	// ble cr6,0x832126d0
	if (!cr6.gt) goto loc_832126D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15820, ctx.r11.u16);
loc_832126D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16736
	ctx.r3.s64 = ctx.r11.s64 + -16736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832126DC"))) PPC_WEAK_FUNC(sub_832126DC);
PPC_FUNC_IMPL(__imp__sub_832126DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832126E0"))) PPC_WEAK_FUNC(sub_832126E0);
PPC_FUNC_IMPL(__imp__sub_832126E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16728
	ctx.r3.s64 = ctx.r11.s64 + -16728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832126EC"))) PPC_WEAK_FUNC(sub_832126EC);
PPC_FUNC_IMPL(__imp__sub_832126EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832126F0"))) PPC_WEAK_FUNC(sub_832126F0);
PPC_FUNC_IMPL(__imp__sub_832126F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15808(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15808);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11396, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321270C"))) PPC_WEAK_FUNC(sub_8321270C);
PPC_FUNC_IMPL(__imp__sub_8321270C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212710"))) PPC_WEAK_FUNC(sub_83212710);
PPC_FUNC_IMPL(__imp__sub_83212710) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11400
	ctx.r3.s64 = ctx.r11.s64 + 11400;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212724"))) PPC_WEAK_FUNC(sub_83212724);
PPC_FUNC_IMPL(__imp__sub_83212724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212728"))) PPC_WEAK_FUNC(sub_83212728);
PPC_FUNC_IMPL(__imp__sub_83212728) {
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
	// addi r31,r11,11384
	ctx.r31.s64 = ctx.r11.s64 + 11384;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83212750;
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

__attribute__((alias("__imp__sub_8321276C"))) PPC_WEAK_FUNC(sub_8321276C);
PPC_FUNC_IMPL(__imp__sub_8321276C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212770"))) PPC_WEAK_FUNC(sub_83212770);
PPC_FUNC_IMPL(__imp__sub_83212770) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16720
	ctx.r3.s64 = ctx.r11.s64 + -16720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321277C"))) PPC_WEAK_FUNC(sub_8321277C);
PPC_FUNC_IMPL(__imp__sub_8321277C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212780"))) PPC_WEAK_FUNC(sub_83212780);
PPC_FUNC_IMPL(__imp__sub_83212780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15760, ctx.r11.u16);
	// ble cr6,0x832127a0
	if (!cr6.gt) goto loc_832127A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15760, ctx.r11.u16);
loc_832127A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16712
	ctx.r3.s64 = ctx.r11.s64 + -16712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832127AC"))) PPC_WEAK_FUNC(sub_832127AC);
PPC_FUNC_IMPL(__imp__sub_832127AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832127B0"))) PPC_WEAK_FUNC(sub_832127B0);
PPC_FUNC_IMPL(__imp__sub_832127B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15752, ctx.r11.u16);
	// ble cr6,0x832127d0
	if (!cr6.gt) goto loc_832127D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15752, ctx.r11.u16);
loc_832127D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16704
	ctx.r3.s64 = ctx.r11.s64 + -16704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832127DC"))) PPC_WEAK_FUNC(sub_832127DC);
PPC_FUNC_IMPL(__imp__sub_832127DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832127E0"))) PPC_WEAK_FUNC(sub_832127E0);
PPC_FUNC_IMPL(__imp__sub_832127E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15744, ctx.r11.u16);
	// ble cr6,0x83212800
	if (!cr6.gt) goto loc_83212800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15744, ctx.r11.u16);
loc_83212800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16696
	ctx.r3.s64 = ctx.r11.s64 + -16696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321280C"))) PPC_WEAK_FUNC(sub_8321280C);
PPC_FUNC_IMPL(__imp__sub_8321280C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212810"))) PPC_WEAK_FUNC(sub_83212810);
PPC_FUNC_IMPL(__imp__sub_83212810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15736, ctx.r11.u16);
	// ble cr6,0x83212830
	if (!cr6.gt) goto loc_83212830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15736, ctx.r11.u16);
loc_83212830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16688
	ctx.r3.s64 = ctx.r11.s64 + -16688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321283C"))) PPC_WEAK_FUNC(sub_8321283C);
PPC_FUNC_IMPL(__imp__sub_8321283C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212840"))) PPC_WEAK_FUNC(sub_83212840);
PPC_FUNC_IMPL(__imp__sub_83212840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15728, ctx.r11.u16);
	// ble cr6,0x83212860
	if (!cr6.gt) goto loc_83212860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15728(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15728, ctx.r11.u16);
loc_83212860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16680
	ctx.r3.s64 = ctx.r11.s64 + -16680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321286C"))) PPC_WEAK_FUNC(sub_8321286C);
PPC_FUNC_IMPL(__imp__sub_8321286C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212870"))) PPC_WEAK_FUNC(sub_83212870);
PPC_FUNC_IMPL(__imp__sub_83212870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15720, ctx.r11.u16);
	// ble cr6,0x83212890
	if (!cr6.gt) goto loc_83212890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15720(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15720, ctx.r11.u16);
loc_83212890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16672
	ctx.r3.s64 = ctx.r11.s64 + -16672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321289C"))) PPC_WEAK_FUNC(sub_8321289C);
PPC_FUNC_IMPL(__imp__sub_8321289C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832128A0"))) PPC_WEAK_FUNC(sub_832128A0);
PPC_FUNC_IMPL(__imp__sub_832128A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15712, ctx.r11.u16);
	// ble cr6,0x832128c0
	if (!cr6.gt) goto loc_832128C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15712(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15712, ctx.r11.u16);
loc_832128C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16664
	ctx.r3.s64 = ctx.r11.s64 + -16664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832128CC"))) PPC_WEAK_FUNC(sub_832128CC);
PPC_FUNC_IMPL(__imp__sub_832128CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832128D0"))) PPC_WEAK_FUNC(sub_832128D0);
PPC_FUNC_IMPL(__imp__sub_832128D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15704, ctx.r11.u16);
	// ble cr6,0x832128f0
	if (!cr6.gt) goto loc_832128F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15704(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15704, ctx.r11.u16);
loc_832128F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16656
	ctx.r3.s64 = ctx.r11.s64 + -16656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832128FC"))) PPC_WEAK_FUNC(sub_832128FC);
PPC_FUNC_IMPL(__imp__sub_832128FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212900"))) PPC_WEAK_FUNC(sub_83212900);
PPC_FUNC_IMPL(__imp__sub_83212900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15696, ctx.r11.u16);
	// ble cr6,0x83212920
	if (!cr6.gt) goto loc_83212920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15696(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15696, ctx.r11.u16);
loc_83212920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16648
	ctx.r3.s64 = ctx.r11.s64 + -16648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321292C"))) PPC_WEAK_FUNC(sub_8321292C);
PPC_FUNC_IMPL(__imp__sub_8321292C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212930"))) PPC_WEAK_FUNC(sub_83212930);
PPC_FUNC_IMPL(__imp__sub_83212930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15688, ctx.r11.u16);
	// ble cr6,0x83212950
	if (!cr6.gt) goto loc_83212950;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15688, ctx.r11.u16);
loc_83212950:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16640
	ctx.r3.s64 = ctx.r11.s64 + -16640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321295C"))) PPC_WEAK_FUNC(sub_8321295C);
PPC_FUNC_IMPL(__imp__sub_8321295C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212960"))) PPC_WEAK_FUNC(sub_83212960);
PPC_FUNC_IMPL(__imp__sub_83212960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15768);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15680, ctx.r11.u16);
	// ble cr6,0x83212980
	if (!cr6.gt) goto loc_83212980;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15680, ctx.r11.u16);
loc_83212980:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16632
	ctx.r3.s64 = ctx.r11.s64 + -16632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321298C"))) PPC_WEAK_FUNC(sub_8321298C);
PPC_FUNC_IMPL(__imp__sub_8321298C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212990"))) PPC_WEAK_FUNC(sub_83212990);
PPC_FUNC_IMPL(__imp__sub_83212990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16624
	ctx.r3.s64 = ctx.r11.s64 + -16624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321299C"))) PPC_WEAK_FUNC(sub_8321299C);
PPC_FUNC_IMPL(__imp__sub_8321299C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832129A0"))) PPC_WEAK_FUNC(sub_832129A0);
PPC_FUNC_IMPL(__imp__sub_832129A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15668(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15668);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11412, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832129BC"))) PPC_WEAK_FUNC(sub_832129BC);
PPC_FUNC_IMPL(__imp__sub_832129BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832129C0"))) PPC_WEAK_FUNC(sub_832129C0);
PPC_FUNC_IMPL(__imp__sub_832129C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11408
	ctx.r7.s64 = ctx.r8.s64 + 11408;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11408(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11408);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11408(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11408, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832129E8"))) PPC_WEAK_FUNC(sub_832129E8);
PPC_FUNC_IMPL(__imp__sub_832129E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16616
	ctx.r3.s64 = ctx.r11.s64 + -16616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832129F4"))) PPC_WEAK_FUNC(sub_832129F4);
PPC_FUNC_IMPL(__imp__sub_832129F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832129F8"))) PPC_WEAK_FUNC(sub_832129F8);
PPC_FUNC_IMPL(__imp__sub_832129F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15624, ctx.r11.u16);
	// ble cr6,0x83212a18
	if (!cr6.gt) goto loc_83212A18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15624, ctx.r11.u16);
loc_83212A18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16608
	ctx.r3.s64 = ctx.r11.s64 + -16608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212A24"))) PPC_WEAK_FUNC(sub_83212A24);
PPC_FUNC_IMPL(__imp__sub_83212A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212A28"))) PPC_WEAK_FUNC(sub_83212A28);
PPC_FUNC_IMPL(__imp__sub_83212A28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15616, ctx.r11.u16);
	// ble cr6,0x83212a48
	if (!cr6.gt) goto loc_83212A48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15616, ctx.r11.u16);
loc_83212A48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16600
	ctx.r3.s64 = ctx.r11.s64 + -16600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212A54"))) PPC_WEAK_FUNC(sub_83212A54);
PPC_FUNC_IMPL(__imp__sub_83212A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212A58"))) PPC_WEAK_FUNC(sub_83212A58);
PPC_FUNC_IMPL(__imp__sub_83212A58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15608, ctx.r11.u16);
	// ble cr6,0x83212a78
	if (!cr6.gt) goto loc_83212A78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15608, ctx.r11.u16);
loc_83212A78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16592
	ctx.r3.s64 = ctx.r11.s64 + -16592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212A84"))) PPC_WEAK_FUNC(sub_83212A84);
PPC_FUNC_IMPL(__imp__sub_83212A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212A88"))) PPC_WEAK_FUNC(sub_83212A88);
PPC_FUNC_IMPL(__imp__sub_83212A88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15600, ctx.r11.u16);
	// ble cr6,0x83212aa8
	if (!cr6.gt) goto loc_83212AA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15600, ctx.r11.u16);
loc_83212AA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16584
	ctx.r3.s64 = ctx.r11.s64 + -16584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212AB4"))) PPC_WEAK_FUNC(sub_83212AB4);
PPC_FUNC_IMPL(__imp__sub_83212AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212AB8"))) PPC_WEAK_FUNC(sub_83212AB8);
PPC_FUNC_IMPL(__imp__sub_83212AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15592, ctx.r11.u16);
	// ble cr6,0x83212ad8
	if (!cr6.gt) goto loc_83212AD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15592, ctx.r11.u16);
loc_83212AD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16576
	ctx.r3.s64 = ctx.r11.s64 + -16576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212AE4"))) PPC_WEAK_FUNC(sub_83212AE4);
PPC_FUNC_IMPL(__imp__sub_83212AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212AE8"))) PPC_WEAK_FUNC(sub_83212AE8);
PPC_FUNC_IMPL(__imp__sub_83212AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15584, ctx.r11.u16);
	// ble cr6,0x83212b08
	if (!cr6.gt) goto loc_83212B08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15584, ctx.r11.u16);
loc_83212B08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16568
	ctx.r3.s64 = ctx.r11.s64 + -16568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212B14"))) PPC_WEAK_FUNC(sub_83212B14);
PPC_FUNC_IMPL(__imp__sub_83212B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212B18"))) PPC_WEAK_FUNC(sub_83212B18);
PPC_FUNC_IMPL(__imp__sub_83212B18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15576, ctx.r11.u16);
	// ble cr6,0x83212b38
	if (!cr6.gt) goto loc_83212B38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15576, ctx.r11.u16);
loc_83212B38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16560
	ctx.r3.s64 = ctx.r11.s64 + -16560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212B44"))) PPC_WEAK_FUNC(sub_83212B44);
PPC_FUNC_IMPL(__imp__sub_83212B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212B48"))) PPC_WEAK_FUNC(sub_83212B48);
PPC_FUNC_IMPL(__imp__sub_83212B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15568, ctx.r11.u16);
	// ble cr6,0x83212b68
	if (!cr6.gt) goto loc_83212B68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15568, ctx.r11.u16);
loc_83212B68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16552
	ctx.r3.s64 = ctx.r11.s64 + -16552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212B74"))) PPC_WEAK_FUNC(sub_83212B74);
PPC_FUNC_IMPL(__imp__sub_83212B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212B78"))) PPC_WEAK_FUNC(sub_83212B78);
PPC_FUNC_IMPL(__imp__sub_83212B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15560, ctx.r11.u16);
	// ble cr6,0x83212b98
	if (!cr6.gt) goto loc_83212B98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15560, ctx.r11.u16);
loc_83212B98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16544
	ctx.r3.s64 = ctx.r11.s64 + -16544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212BA4"))) PPC_WEAK_FUNC(sub_83212BA4);
PPC_FUNC_IMPL(__imp__sub_83212BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212BA8"))) PPC_WEAK_FUNC(sub_83212BA8);
PPC_FUNC_IMPL(__imp__sub_83212BA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15552, ctx.r11.u16);
	// ble cr6,0x83212bc8
	if (!cr6.gt) goto loc_83212BC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15552, ctx.r11.u16);
loc_83212BC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16536
	ctx.r3.s64 = ctx.r11.s64 + -16536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212BD4"))) PPC_WEAK_FUNC(sub_83212BD4);
PPC_FUNC_IMPL(__imp__sub_83212BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212BD8"))) PPC_WEAK_FUNC(sub_83212BD8);
PPC_FUNC_IMPL(__imp__sub_83212BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15632);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15544, ctx.r11.u16);
	// ble cr6,0x83212bf8
	if (!cr6.gt) goto loc_83212BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15544, ctx.r11.u16);
loc_83212BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16528
	ctx.r3.s64 = ctx.r11.s64 + -16528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212C04"))) PPC_WEAK_FUNC(sub_83212C04);
PPC_FUNC_IMPL(__imp__sub_83212C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212C08"))) PPC_WEAK_FUNC(sub_83212C08);
PPC_FUNC_IMPL(__imp__sub_83212C08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16520
	ctx.r3.s64 = ctx.r11.s64 + -16520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212C14"))) PPC_WEAK_FUNC(sub_83212C14);
PPC_FUNC_IMPL(__imp__sub_83212C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212C18"))) PPC_WEAK_FUNC(sub_83212C18);
PPC_FUNC_IMPL(__imp__sub_83212C18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15532(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15532);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11420, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212C34"))) PPC_WEAK_FUNC(sub_83212C34);
PPC_FUNC_IMPL(__imp__sub_83212C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212C38"))) PPC_WEAK_FUNC(sub_83212C38);
PPC_FUNC_IMPL(__imp__sub_83212C38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11416
	ctx.r7.s64 = ctx.r8.s64 + 11416;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11416(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11416);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11416(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11416, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212C60"))) PPC_WEAK_FUNC(sub_83212C60);
PPC_FUNC_IMPL(__imp__sub_83212C60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16512
	ctx.r3.s64 = ctx.r11.s64 + -16512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212C6C"))) PPC_WEAK_FUNC(sub_83212C6C);
PPC_FUNC_IMPL(__imp__sub_83212C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212C70"))) PPC_WEAK_FUNC(sub_83212C70);
PPC_FUNC_IMPL(__imp__sub_83212C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15488, ctx.r11.u16);
	// ble cr6,0x83212c90
	if (!cr6.gt) goto loc_83212C90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15488, ctx.r11.u16);
loc_83212C90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16504
	ctx.r3.s64 = ctx.r11.s64 + -16504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212C9C"))) PPC_WEAK_FUNC(sub_83212C9C);
PPC_FUNC_IMPL(__imp__sub_83212C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212CA0"))) PPC_WEAK_FUNC(sub_83212CA0);
PPC_FUNC_IMPL(__imp__sub_83212CA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15480, ctx.r11.u16);
	// ble cr6,0x83212cc0
	if (!cr6.gt) goto loc_83212CC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15480, ctx.r11.u16);
loc_83212CC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16496
	ctx.r3.s64 = ctx.r11.s64 + -16496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212CCC"))) PPC_WEAK_FUNC(sub_83212CCC);
PPC_FUNC_IMPL(__imp__sub_83212CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212CD0"))) PPC_WEAK_FUNC(sub_83212CD0);
PPC_FUNC_IMPL(__imp__sub_83212CD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15472, ctx.r11.u16);
	// ble cr6,0x83212cf0
	if (!cr6.gt) goto loc_83212CF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15472, ctx.r11.u16);
loc_83212CF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16488
	ctx.r3.s64 = ctx.r11.s64 + -16488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212CFC"))) PPC_WEAK_FUNC(sub_83212CFC);
PPC_FUNC_IMPL(__imp__sub_83212CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212D00"))) PPC_WEAK_FUNC(sub_83212D00);
PPC_FUNC_IMPL(__imp__sub_83212D00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15464, ctx.r11.u16);
	// ble cr6,0x83212d20
	if (!cr6.gt) goto loc_83212D20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15464, ctx.r11.u16);
loc_83212D20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16480
	ctx.r3.s64 = ctx.r11.s64 + -16480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212D2C"))) PPC_WEAK_FUNC(sub_83212D2C);
PPC_FUNC_IMPL(__imp__sub_83212D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212D30"))) PPC_WEAK_FUNC(sub_83212D30);
PPC_FUNC_IMPL(__imp__sub_83212D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15456, ctx.r11.u16);
	// ble cr6,0x83212d50
	if (!cr6.gt) goto loc_83212D50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15456, ctx.r11.u16);
loc_83212D50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16472
	ctx.r3.s64 = ctx.r11.s64 + -16472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212D5C"))) PPC_WEAK_FUNC(sub_83212D5C);
PPC_FUNC_IMPL(__imp__sub_83212D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212D60"))) PPC_WEAK_FUNC(sub_83212D60);
PPC_FUNC_IMPL(__imp__sub_83212D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15448, ctx.r11.u16);
	// ble cr6,0x83212d80
	if (!cr6.gt) goto loc_83212D80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15448, ctx.r11.u16);
loc_83212D80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16464
	ctx.r3.s64 = ctx.r11.s64 + -16464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212D8C"))) PPC_WEAK_FUNC(sub_83212D8C);
PPC_FUNC_IMPL(__imp__sub_83212D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212D90"))) PPC_WEAK_FUNC(sub_83212D90);
PPC_FUNC_IMPL(__imp__sub_83212D90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15440, ctx.r11.u16);
	// ble cr6,0x83212db0
	if (!cr6.gt) goto loc_83212DB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15440, ctx.r11.u16);
loc_83212DB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16456
	ctx.r3.s64 = ctx.r11.s64 + -16456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212DBC"))) PPC_WEAK_FUNC(sub_83212DBC);
PPC_FUNC_IMPL(__imp__sub_83212DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212DC0"))) PPC_WEAK_FUNC(sub_83212DC0);
PPC_FUNC_IMPL(__imp__sub_83212DC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15432, ctx.r11.u16);
	// ble cr6,0x83212de0
	if (!cr6.gt) goto loc_83212DE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15432, ctx.r11.u16);
loc_83212DE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16448
	ctx.r3.s64 = ctx.r11.s64 + -16448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212DEC"))) PPC_WEAK_FUNC(sub_83212DEC);
PPC_FUNC_IMPL(__imp__sub_83212DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212DF0"))) PPC_WEAK_FUNC(sub_83212DF0);
PPC_FUNC_IMPL(__imp__sub_83212DF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15424, ctx.r11.u16);
	// ble cr6,0x83212e10
	if (!cr6.gt) goto loc_83212E10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15424, ctx.r11.u16);
loc_83212E10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16440
	ctx.r3.s64 = ctx.r11.s64 + -16440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212E1C"))) PPC_WEAK_FUNC(sub_83212E1C);
PPC_FUNC_IMPL(__imp__sub_83212E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212E20"))) PPC_WEAK_FUNC(sub_83212E20);
PPC_FUNC_IMPL(__imp__sub_83212E20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15416, ctx.r11.u16);
	// ble cr6,0x83212e40
	if (!cr6.gt) goto loc_83212E40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15416, ctx.r11.u16);
loc_83212E40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16432
	ctx.r3.s64 = ctx.r11.s64 + -16432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212E4C"))) PPC_WEAK_FUNC(sub_83212E4C);
PPC_FUNC_IMPL(__imp__sub_83212E4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212E50"))) PPC_WEAK_FUNC(sub_83212E50);
PPC_FUNC_IMPL(__imp__sub_83212E50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15496);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15408, ctx.r11.u16);
	// ble cr6,0x83212e70
	if (!cr6.gt) goto loc_83212E70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15408, ctx.r11.u16);
loc_83212E70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16424
	ctx.r3.s64 = ctx.r11.s64 + -16424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212E7C"))) PPC_WEAK_FUNC(sub_83212E7C);
PPC_FUNC_IMPL(__imp__sub_83212E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212E80"))) PPC_WEAK_FUNC(sub_83212E80);
PPC_FUNC_IMPL(__imp__sub_83212E80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16416
	ctx.r3.s64 = ctx.r11.s64 + -16416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212E8C"))) PPC_WEAK_FUNC(sub_83212E8C);
PPC_FUNC_IMPL(__imp__sub_83212E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212E90"))) PPC_WEAK_FUNC(sub_83212E90);
PPC_FUNC_IMPL(__imp__sub_83212E90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15396(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15396);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11440, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212EAC"))) PPC_WEAK_FUNC(sub_83212EAC);
PPC_FUNC_IMPL(__imp__sub_83212EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212EB0"))) PPC_WEAK_FUNC(sub_83212EB0);
PPC_FUNC_IMPL(__imp__sub_83212EB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11424
	ctx.r7.s64 = ctx.r8.s64 + 11424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11424(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11424);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11424(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11424, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83212ED8"))) PPC_WEAK_FUNC(sub_83212ED8);
PPC_FUNC_IMPL(__imp__sub_83212ED8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11444
	ctx.r3.s64 = ctx.r11.s64 + 11444;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212EEC"))) PPC_WEAK_FUNC(sub_83212EEC);
PPC_FUNC_IMPL(__imp__sub_83212EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212EF0"))) PPC_WEAK_FUNC(sub_83212EF0);
PPC_FUNC_IMPL(__imp__sub_83212EF0) {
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
	// addi r31,r11,11428
	ctx.r31.s64 = ctx.r11.s64 + 11428;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83212F18;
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

__attribute__((alias("__imp__sub_83212F34"))) PPC_WEAK_FUNC(sub_83212F34);
PPC_FUNC_IMPL(__imp__sub_83212F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212F38"))) PPC_WEAK_FUNC(sub_83212F38);
PPC_FUNC_IMPL(__imp__sub_83212F38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16408
	ctx.r3.s64 = ctx.r11.s64 + -16408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212F44"))) PPC_WEAK_FUNC(sub_83212F44);
PPC_FUNC_IMPL(__imp__sub_83212F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212F48"))) PPC_WEAK_FUNC(sub_83212F48);
PPC_FUNC_IMPL(__imp__sub_83212F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15352, ctx.r11.u16);
	// ble cr6,0x83212f68
	if (!cr6.gt) goto loc_83212F68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15352, ctx.r11.u16);
loc_83212F68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16400
	ctx.r3.s64 = ctx.r11.s64 + -16400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212F74"))) PPC_WEAK_FUNC(sub_83212F74);
PPC_FUNC_IMPL(__imp__sub_83212F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212F78"))) PPC_WEAK_FUNC(sub_83212F78);
PPC_FUNC_IMPL(__imp__sub_83212F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15344, ctx.r11.u16);
	// ble cr6,0x83212f98
	if (!cr6.gt) goto loc_83212F98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15344, ctx.r11.u16);
loc_83212F98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16392
	ctx.r3.s64 = ctx.r11.s64 + -16392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212FA4"))) PPC_WEAK_FUNC(sub_83212FA4);
PPC_FUNC_IMPL(__imp__sub_83212FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212FA8"))) PPC_WEAK_FUNC(sub_83212FA8);
PPC_FUNC_IMPL(__imp__sub_83212FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15336, ctx.r11.u16);
	// ble cr6,0x83212fc8
	if (!cr6.gt) goto loc_83212FC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15336, ctx.r11.u16);
loc_83212FC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16384
	ctx.r3.s64 = ctx.r11.s64 + -16384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83212FD4"))) PPC_WEAK_FUNC(sub_83212FD4);
PPC_FUNC_IMPL(__imp__sub_83212FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83212FD8"))) PPC_WEAK_FUNC(sub_83212FD8);
PPC_FUNC_IMPL(__imp__sub_83212FD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15328, ctx.r11.u16);
	// ble cr6,0x83212ff8
	if (!cr6.gt) goto loc_83212FF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15328, ctx.r11.u16);
loc_83212FF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16376
	ctx.r3.s64 = ctx.r11.s64 + -16376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213004"))) PPC_WEAK_FUNC(sub_83213004);
PPC_FUNC_IMPL(__imp__sub_83213004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213008"))) PPC_WEAK_FUNC(sub_83213008);
PPC_FUNC_IMPL(__imp__sub_83213008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15320, ctx.r11.u16);
	// ble cr6,0x83213028
	if (!cr6.gt) goto loc_83213028;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15320, ctx.r11.u16);
loc_83213028:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16368
	ctx.r3.s64 = ctx.r11.s64 + -16368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213034"))) PPC_WEAK_FUNC(sub_83213034);
PPC_FUNC_IMPL(__imp__sub_83213034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213038"))) PPC_WEAK_FUNC(sub_83213038);
PPC_FUNC_IMPL(__imp__sub_83213038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15312, ctx.r11.u16);
	// ble cr6,0x83213058
	if (!cr6.gt) goto loc_83213058;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15312, ctx.r11.u16);
loc_83213058:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16360
	ctx.r3.s64 = ctx.r11.s64 + -16360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213064"))) PPC_WEAK_FUNC(sub_83213064);
PPC_FUNC_IMPL(__imp__sub_83213064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213068"))) PPC_WEAK_FUNC(sub_83213068);
PPC_FUNC_IMPL(__imp__sub_83213068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15304, ctx.r11.u16);
	// ble cr6,0x83213088
	if (!cr6.gt) goto loc_83213088;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15304, ctx.r11.u16);
loc_83213088:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16352
	ctx.r3.s64 = ctx.r11.s64 + -16352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213094"))) PPC_WEAK_FUNC(sub_83213094);
PPC_FUNC_IMPL(__imp__sub_83213094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213098"))) PPC_WEAK_FUNC(sub_83213098);
PPC_FUNC_IMPL(__imp__sub_83213098) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15296, ctx.r11.u16);
	// ble cr6,0x832130b8
	if (!cr6.gt) goto loc_832130B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15296, ctx.r11.u16);
loc_832130B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16344
	ctx.r3.s64 = ctx.r11.s64 + -16344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832130C4"))) PPC_WEAK_FUNC(sub_832130C4);
PPC_FUNC_IMPL(__imp__sub_832130C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832130C8"))) PPC_WEAK_FUNC(sub_832130C8);
PPC_FUNC_IMPL(__imp__sub_832130C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15288, ctx.r11.u16);
	// ble cr6,0x832130e8
	if (!cr6.gt) goto loc_832130E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15288, ctx.r11.u16);
loc_832130E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16336
	ctx.r3.s64 = ctx.r11.s64 + -16336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832130F4"))) PPC_WEAK_FUNC(sub_832130F4);
PPC_FUNC_IMPL(__imp__sub_832130F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832130F8"))) PPC_WEAK_FUNC(sub_832130F8);
PPC_FUNC_IMPL(__imp__sub_832130F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15280, ctx.r11.u16);
	// ble cr6,0x83213118
	if (!cr6.gt) goto loc_83213118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15280, ctx.r11.u16);
loc_83213118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16328
	ctx.r3.s64 = ctx.r11.s64 + -16328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213124"))) PPC_WEAK_FUNC(sub_83213124);
PPC_FUNC_IMPL(__imp__sub_83213124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213128"))) PPC_WEAK_FUNC(sub_83213128);
PPC_FUNC_IMPL(__imp__sub_83213128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15360(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15360);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15272, ctx.r11.u16);
	// ble cr6,0x83213148
	if (!cr6.gt) goto loc_83213148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15272, ctx.r11.u16);
loc_83213148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16320
	ctx.r3.s64 = ctx.r11.s64 + -16320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213154"))) PPC_WEAK_FUNC(sub_83213154);
PPC_FUNC_IMPL(__imp__sub_83213154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213158"))) PPC_WEAK_FUNC(sub_83213158);
PPC_FUNC_IMPL(__imp__sub_83213158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16312
	ctx.r3.s64 = ctx.r11.s64 + -16312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213164"))) PPC_WEAK_FUNC(sub_83213164);
PPC_FUNC_IMPL(__imp__sub_83213164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213168"))) PPC_WEAK_FUNC(sub_83213168);
PPC_FUNC_IMPL(__imp__sub_83213168) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15260);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11456, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83213184"))) PPC_WEAK_FUNC(sub_83213184);
PPC_FUNC_IMPL(__imp__sub_83213184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213188"))) PPC_WEAK_FUNC(sub_83213188);
PPC_FUNC_IMPL(__imp__sub_83213188) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11452
	ctx.r7.s64 = ctx.r8.s64 + 11452;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11452(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11452);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11452(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11452, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832131B0"))) PPC_WEAK_FUNC(sub_832131B0);
PPC_FUNC_IMPL(__imp__sub_832131B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16304
	ctx.r3.s64 = ctx.r11.s64 + -16304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832131BC"))) PPC_WEAK_FUNC(sub_832131BC);
PPC_FUNC_IMPL(__imp__sub_832131BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832131C0"))) PPC_WEAK_FUNC(sub_832131C0);
PPC_FUNC_IMPL(__imp__sub_832131C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15216, ctx.r11.u16);
	// ble cr6,0x832131e0
	if (!cr6.gt) goto loc_832131E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15216, ctx.r11.u16);
loc_832131E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16296
	ctx.r3.s64 = ctx.r11.s64 + -16296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832131EC"))) PPC_WEAK_FUNC(sub_832131EC);
PPC_FUNC_IMPL(__imp__sub_832131EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832131F0"))) PPC_WEAK_FUNC(sub_832131F0);
PPC_FUNC_IMPL(__imp__sub_832131F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15208, ctx.r11.u16);
	// ble cr6,0x83213210
	if (!cr6.gt) goto loc_83213210;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15208, ctx.r11.u16);
loc_83213210:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16288
	ctx.r3.s64 = ctx.r11.s64 + -16288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321321C"))) PPC_WEAK_FUNC(sub_8321321C);
PPC_FUNC_IMPL(__imp__sub_8321321C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213220"))) PPC_WEAK_FUNC(sub_83213220);
PPC_FUNC_IMPL(__imp__sub_83213220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15200, ctx.r11.u16);
	// ble cr6,0x83213240
	if (!cr6.gt) goto loc_83213240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15200, ctx.r11.u16);
loc_83213240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16280
	ctx.r3.s64 = ctx.r11.s64 + -16280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321324C"))) PPC_WEAK_FUNC(sub_8321324C);
PPC_FUNC_IMPL(__imp__sub_8321324C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213250"))) PPC_WEAK_FUNC(sub_83213250);
PPC_FUNC_IMPL(__imp__sub_83213250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15192, ctx.r11.u16);
	// ble cr6,0x83213270
	if (!cr6.gt) goto loc_83213270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15192, ctx.r11.u16);
loc_83213270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16272
	ctx.r3.s64 = ctx.r11.s64 + -16272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321327C"))) PPC_WEAK_FUNC(sub_8321327C);
PPC_FUNC_IMPL(__imp__sub_8321327C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213280"))) PPC_WEAK_FUNC(sub_83213280);
PPC_FUNC_IMPL(__imp__sub_83213280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15184, ctx.r11.u16);
	// ble cr6,0x832132a0
	if (!cr6.gt) goto loc_832132A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15184, ctx.r11.u16);
loc_832132A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16264
	ctx.r3.s64 = ctx.r11.s64 + -16264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832132AC"))) PPC_WEAK_FUNC(sub_832132AC);
PPC_FUNC_IMPL(__imp__sub_832132AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832132B0"))) PPC_WEAK_FUNC(sub_832132B0);
PPC_FUNC_IMPL(__imp__sub_832132B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15176, ctx.r11.u16);
	// ble cr6,0x832132d0
	if (!cr6.gt) goto loc_832132D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15176, ctx.r11.u16);
loc_832132D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16256
	ctx.r3.s64 = ctx.r11.s64 + -16256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832132DC"))) PPC_WEAK_FUNC(sub_832132DC);
PPC_FUNC_IMPL(__imp__sub_832132DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832132E0"))) PPC_WEAK_FUNC(sub_832132E0);
PPC_FUNC_IMPL(__imp__sub_832132E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15168, ctx.r11.u16);
	// ble cr6,0x83213300
	if (!cr6.gt) goto loc_83213300;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15168, ctx.r11.u16);
loc_83213300:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16248
	ctx.r3.s64 = ctx.r11.s64 + -16248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321330C"))) PPC_WEAK_FUNC(sub_8321330C);
PPC_FUNC_IMPL(__imp__sub_8321330C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213310"))) PPC_WEAK_FUNC(sub_83213310);
PPC_FUNC_IMPL(__imp__sub_83213310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15160, ctx.r11.u16);
	// ble cr6,0x83213330
	if (!cr6.gt) goto loc_83213330;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15160, ctx.r11.u16);
loc_83213330:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16240
	ctx.r3.s64 = ctx.r11.s64 + -16240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321333C"))) PPC_WEAK_FUNC(sub_8321333C);
PPC_FUNC_IMPL(__imp__sub_8321333C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213340"))) PPC_WEAK_FUNC(sub_83213340);
PPC_FUNC_IMPL(__imp__sub_83213340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15152, ctx.r11.u16);
	// ble cr6,0x83213360
	if (!cr6.gt) goto loc_83213360;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15152, ctx.r11.u16);
loc_83213360:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16232
	ctx.r3.s64 = ctx.r11.s64 + -16232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321336C"))) PPC_WEAK_FUNC(sub_8321336C);
PPC_FUNC_IMPL(__imp__sub_8321336C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213370"))) PPC_WEAK_FUNC(sub_83213370);
PPC_FUNC_IMPL(__imp__sub_83213370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15144, ctx.r11.u16);
	// ble cr6,0x83213390
	if (!cr6.gt) goto loc_83213390;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15144, ctx.r11.u16);
loc_83213390:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16224
	ctx.r3.s64 = ctx.r11.s64 + -16224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321339C"))) PPC_WEAK_FUNC(sub_8321339C);
PPC_FUNC_IMPL(__imp__sub_8321339C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832133A0"))) PPC_WEAK_FUNC(sub_832133A0);
PPC_FUNC_IMPL(__imp__sub_832133A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15224(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15224);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15136, ctx.r11.u16);
	// ble cr6,0x832133c0
	if (!cr6.gt) goto loc_832133C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15136, ctx.r11.u16);
loc_832133C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16216
	ctx.r3.s64 = ctx.r11.s64 + -16216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832133CC"))) PPC_WEAK_FUNC(sub_832133CC);
PPC_FUNC_IMPL(__imp__sub_832133CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832133D0"))) PPC_WEAK_FUNC(sub_832133D0);
PPC_FUNC_IMPL(__imp__sub_832133D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16208
	ctx.r3.s64 = ctx.r11.s64 + -16208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832133DC"))) PPC_WEAK_FUNC(sub_832133DC);
PPC_FUNC_IMPL(__imp__sub_832133DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832133E0"))) PPC_WEAK_FUNC(sub_832133E0);
PPC_FUNC_IMPL(__imp__sub_832133E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-15124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15124);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11476, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832133FC"))) PPC_WEAK_FUNC(sub_832133FC);
PPC_FUNC_IMPL(__imp__sub_832133FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213400"))) PPC_WEAK_FUNC(sub_83213400);
PPC_FUNC_IMPL(__imp__sub_83213400) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11460
	ctx.r7.s64 = ctx.r8.s64 + 11460;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11460(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11460);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11460(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11460, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83213428"))) PPC_WEAK_FUNC(sub_83213428);
PPC_FUNC_IMPL(__imp__sub_83213428) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11480
	ctx.r3.s64 = ctx.r11.s64 + 11480;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321343C"))) PPC_WEAK_FUNC(sub_8321343C);
PPC_FUNC_IMPL(__imp__sub_8321343C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213440"))) PPC_WEAK_FUNC(sub_83213440);
PPC_FUNC_IMPL(__imp__sub_83213440) {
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
	// addi r31,r11,11464
	ctx.r31.s64 = ctx.r11.s64 + 11464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83213468;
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

__attribute__((alias("__imp__sub_83213484"))) PPC_WEAK_FUNC(sub_83213484);
PPC_FUNC_IMPL(__imp__sub_83213484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213488"))) PPC_WEAK_FUNC(sub_83213488);
PPC_FUNC_IMPL(__imp__sub_83213488) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11488
	ctx.r7.s64 = ctx.r8.s64 + 11488;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11488);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11488, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832134B0"))) PPC_WEAK_FUNC(sub_832134B0);
PPC_FUNC_IMPL(__imp__sub_832134B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16200
	ctx.r3.s64 = ctx.r11.s64 + -16200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832134BC"))) PPC_WEAK_FUNC(sub_832134BC);
PPC_FUNC_IMPL(__imp__sub_832134BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832134C0"))) PPC_WEAK_FUNC(sub_832134C0);
PPC_FUNC_IMPL(__imp__sub_832134C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15080, ctx.r11.u16);
	// ble cr6,0x832134e0
	if (!cr6.gt) goto loc_832134E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15080, ctx.r11.u16);
loc_832134E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16192
	ctx.r3.s64 = ctx.r11.s64 + -16192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832134EC"))) PPC_WEAK_FUNC(sub_832134EC);
PPC_FUNC_IMPL(__imp__sub_832134EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832134F0"))) PPC_WEAK_FUNC(sub_832134F0);
PPC_FUNC_IMPL(__imp__sub_832134F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15072, ctx.r11.u16);
	// ble cr6,0x83213510
	if (!cr6.gt) goto loc_83213510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15072, ctx.r11.u16);
loc_83213510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16184
	ctx.r3.s64 = ctx.r11.s64 + -16184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321351C"))) PPC_WEAK_FUNC(sub_8321351C);
PPC_FUNC_IMPL(__imp__sub_8321351C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213520"))) PPC_WEAK_FUNC(sub_83213520);
PPC_FUNC_IMPL(__imp__sub_83213520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15064, ctx.r11.u16);
	// ble cr6,0x83213540
	if (!cr6.gt) goto loc_83213540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15064, ctx.r11.u16);
loc_83213540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16176
	ctx.r3.s64 = ctx.r11.s64 + -16176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321354C"))) PPC_WEAK_FUNC(sub_8321354C);
PPC_FUNC_IMPL(__imp__sub_8321354C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213550"))) PPC_WEAK_FUNC(sub_83213550);
PPC_FUNC_IMPL(__imp__sub_83213550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15056, ctx.r11.u16);
	// ble cr6,0x83213570
	if (!cr6.gt) goto loc_83213570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15056, ctx.r11.u16);
loc_83213570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16168
	ctx.r3.s64 = ctx.r11.s64 + -16168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321357C"))) PPC_WEAK_FUNC(sub_8321357C);
PPC_FUNC_IMPL(__imp__sub_8321357C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213580"))) PPC_WEAK_FUNC(sub_83213580);
PPC_FUNC_IMPL(__imp__sub_83213580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15048, ctx.r11.u16);
	// ble cr6,0x832135a0
	if (!cr6.gt) goto loc_832135A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15048, ctx.r11.u16);
loc_832135A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16160
	ctx.r3.s64 = ctx.r11.s64 + -16160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832135AC"))) PPC_WEAK_FUNC(sub_832135AC);
PPC_FUNC_IMPL(__imp__sub_832135AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832135B0"))) PPC_WEAK_FUNC(sub_832135B0);
PPC_FUNC_IMPL(__imp__sub_832135B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15040, ctx.r11.u16);
	// ble cr6,0x832135d0
	if (!cr6.gt) goto loc_832135D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15040, ctx.r11.u16);
loc_832135D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16152
	ctx.r3.s64 = ctx.r11.s64 + -16152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832135DC"))) PPC_WEAK_FUNC(sub_832135DC);
PPC_FUNC_IMPL(__imp__sub_832135DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832135E0"))) PPC_WEAK_FUNC(sub_832135E0);
PPC_FUNC_IMPL(__imp__sub_832135E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15032, ctx.r11.u16);
	// ble cr6,0x83213600
	if (!cr6.gt) goto loc_83213600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15032, ctx.r11.u16);
loc_83213600:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16144
	ctx.r3.s64 = ctx.r11.s64 + -16144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321360C"))) PPC_WEAK_FUNC(sub_8321360C);
PPC_FUNC_IMPL(__imp__sub_8321360C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213610"))) PPC_WEAK_FUNC(sub_83213610);
PPC_FUNC_IMPL(__imp__sub_83213610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15024, ctx.r11.u16);
	// ble cr6,0x83213630
	if (!cr6.gt) goto loc_83213630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15024, ctx.r11.u16);
loc_83213630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16136
	ctx.r3.s64 = ctx.r11.s64 + -16136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321363C"))) PPC_WEAK_FUNC(sub_8321363C);
PPC_FUNC_IMPL(__imp__sub_8321363C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213640"))) PPC_WEAK_FUNC(sub_83213640);
PPC_FUNC_IMPL(__imp__sub_83213640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15016, ctx.r11.u16);
	// ble cr6,0x83213660
	if (!cr6.gt) goto loc_83213660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15016, ctx.r11.u16);
loc_83213660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16128
	ctx.r3.s64 = ctx.r11.s64 + -16128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321366C"))) PPC_WEAK_FUNC(sub_8321366C);
PPC_FUNC_IMPL(__imp__sub_8321366C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213670"))) PPC_WEAK_FUNC(sub_83213670);
PPC_FUNC_IMPL(__imp__sub_83213670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15008, ctx.r11.u16);
	// ble cr6,0x83213690
	if (!cr6.gt) goto loc_83213690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15008, ctx.r11.u16);
loc_83213690:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16120
	ctx.r3.s64 = ctx.r11.s64 + -16120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321369C"))) PPC_WEAK_FUNC(sub_8321369C);
PPC_FUNC_IMPL(__imp__sub_8321369C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832136A0"))) PPC_WEAK_FUNC(sub_832136A0);
PPC_FUNC_IMPL(__imp__sub_832136A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-15088(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -15088);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-15000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15000, ctx.r11.u16);
	// ble cr6,0x832136c0
	if (!cr6.gt) goto loc_832136C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-15000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -15000, ctx.r11.u16);
loc_832136C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16112
	ctx.r3.s64 = ctx.r11.s64 + -16112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832136CC"))) PPC_WEAK_FUNC(sub_832136CC);
PPC_FUNC_IMPL(__imp__sub_832136CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832136D0"))) PPC_WEAK_FUNC(sub_832136D0);
PPC_FUNC_IMPL(__imp__sub_832136D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16104
	ctx.r3.s64 = ctx.r11.s64 + -16104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832136DC"))) PPC_WEAK_FUNC(sub_832136DC);
PPC_FUNC_IMPL(__imp__sub_832136DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832136E0"))) PPC_WEAK_FUNC(sub_832136E0);
PPC_FUNC_IMPL(__imp__sub_832136E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-14988(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14988);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11504, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832136FC"))) PPC_WEAK_FUNC(sub_832136FC);
PPC_FUNC_IMPL(__imp__sub_832136FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213700"))) PPC_WEAK_FUNC(sub_83213700);
PPC_FUNC_IMPL(__imp__sub_83213700) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11508
	ctx.r3.s64 = ctx.r11.s64 + 11508;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213714"))) PPC_WEAK_FUNC(sub_83213714);
PPC_FUNC_IMPL(__imp__sub_83213714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213718"))) PPC_WEAK_FUNC(sub_83213718);
PPC_FUNC_IMPL(__imp__sub_83213718) {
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
	// addi r31,r11,11492
	ctx.r31.s64 = ctx.r11.s64 + 11492;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83213740;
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

__attribute__((alias("__imp__sub_8321375C"))) PPC_WEAK_FUNC(sub_8321375C);
PPC_FUNC_IMPL(__imp__sub_8321375C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213760"))) PPC_WEAK_FUNC(sub_83213760);
PPC_FUNC_IMPL(__imp__sub_83213760) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16096
	ctx.r3.s64 = ctx.r11.s64 + -16096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321376C"))) PPC_WEAK_FUNC(sub_8321376C);
PPC_FUNC_IMPL(__imp__sub_8321376C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213770"))) PPC_WEAK_FUNC(sub_83213770);
PPC_FUNC_IMPL(__imp__sub_83213770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14944, ctx.r11.u16);
	// ble cr6,0x83213790
	if (!cr6.gt) goto loc_83213790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14944, ctx.r11.u16);
loc_83213790:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16088
	ctx.r3.s64 = ctx.r11.s64 + -16088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321379C"))) PPC_WEAK_FUNC(sub_8321379C);
PPC_FUNC_IMPL(__imp__sub_8321379C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832137A0"))) PPC_WEAK_FUNC(sub_832137A0);
PPC_FUNC_IMPL(__imp__sub_832137A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14936, ctx.r11.u16);
	// ble cr6,0x832137c0
	if (!cr6.gt) goto loc_832137C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14936, ctx.r11.u16);
loc_832137C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16080
	ctx.r3.s64 = ctx.r11.s64 + -16080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832137CC"))) PPC_WEAK_FUNC(sub_832137CC);
PPC_FUNC_IMPL(__imp__sub_832137CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832137D0"))) PPC_WEAK_FUNC(sub_832137D0);
PPC_FUNC_IMPL(__imp__sub_832137D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14928, ctx.r11.u16);
	// ble cr6,0x832137f0
	if (!cr6.gt) goto loc_832137F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14928, ctx.r11.u16);
loc_832137F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16072
	ctx.r3.s64 = ctx.r11.s64 + -16072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832137FC"))) PPC_WEAK_FUNC(sub_832137FC);
PPC_FUNC_IMPL(__imp__sub_832137FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213800"))) PPC_WEAK_FUNC(sub_83213800);
PPC_FUNC_IMPL(__imp__sub_83213800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14920, ctx.r11.u16);
	// ble cr6,0x83213820
	if (!cr6.gt) goto loc_83213820;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14920, ctx.r11.u16);
loc_83213820:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16064
	ctx.r3.s64 = ctx.r11.s64 + -16064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321382C"))) PPC_WEAK_FUNC(sub_8321382C);
PPC_FUNC_IMPL(__imp__sub_8321382C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213830"))) PPC_WEAK_FUNC(sub_83213830);
PPC_FUNC_IMPL(__imp__sub_83213830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14912, ctx.r11.u16);
	// ble cr6,0x83213850
	if (!cr6.gt) goto loc_83213850;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14912, ctx.r11.u16);
loc_83213850:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16056
	ctx.r3.s64 = ctx.r11.s64 + -16056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321385C"))) PPC_WEAK_FUNC(sub_8321385C);
PPC_FUNC_IMPL(__imp__sub_8321385C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213860"))) PPC_WEAK_FUNC(sub_83213860);
PPC_FUNC_IMPL(__imp__sub_83213860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14904, ctx.r11.u16);
	// ble cr6,0x83213880
	if (!cr6.gt) goto loc_83213880;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14904, ctx.r11.u16);
loc_83213880:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16048
	ctx.r3.s64 = ctx.r11.s64 + -16048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321388C"))) PPC_WEAK_FUNC(sub_8321388C);
PPC_FUNC_IMPL(__imp__sub_8321388C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213890"))) PPC_WEAK_FUNC(sub_83213890);
PPC_FUNC_IMPL(__imp__sub_83213890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14896, ctx.r11.u16);
	// ble cr6,0x832138b0
	if (!cr6.gt) goto loc_832138B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14896, ctx.r11.u16);
loc_832138B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16040
	ctx.r3.s64 = ctx.r11.s64 + -16040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832138BC"))) PPC_WEAK_FUNC(sub_832138BC);
PPC_FUNC_IMPL(__imp__sub_832138BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832138C0"))) PPC_WEAK_FUNC(sub_832138C0);
PPC_FUNC_IMPL(__imp__sub_832138C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14888, ctx.r11.u16);
	// ble cr6,0x832138e0
	if (!cr6.gt) goto loc_832138E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14888, ctx.r11.u16);
loc_832138E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16032
	ctx.r3.s64 = ctx.r11.s64 + -16032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832138EC"))) PPC_WEAK_FUNC(sub_832138EC);
PPC_FUNC_IMPL(__imp__sub_832138EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832138F0"))) PPC_WEAK_FUNC(sub_832138F0);
PPC_FUNC_IMPL(__imp__sub_832138F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14880, ctx.r11.u16);
	// ble cr6,0x83213910
	if (!cr6.gt) goto loc_83213910;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14880, ctx.r11.u16);
loc_83213910:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16024
	ctx.r3.s64 = ctx.r11.s64 + -16024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321391C"))) PPC_WEAK_FUNC(sub_8321391C);
PPC_FUNC_IMPL(__imp__sub_8321391C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213920"))) PPC_WEAK_FUNC(sub_83213920);
PPC_FUNC_IMPL(__imp__sub_83213920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14872, ctx.r11.u16);
	// ble cr6,0x83213940
	if (!cr6.gt) goto loc_83213940;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14872, ctx.r11.u16);
loc_83213940:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16016
	ctx.r3.s64 = ctx.r11.s64 + -16016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321394C"))) PPC_WEAK_FUNC(sub_8321394C);
PPC_FUNC_IMPL(__imp__sub_8321394C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213950"))) PPC_WEAK_FUNC(sub_83213950);
PPC_FUNC_IMPL(__imp__sub_83213950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14952(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14952);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14864, ctx.r11.u16);
	// ble cr6,0x83213970
	if (!cr6.gt) goto loc_83213970;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14864(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14864, ctx.r11.u16);
loc_83213970:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16008
	ctx.r3.s64 = ctx.r11.s64 + -16008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321397C"))) PPC_WEAK_FUNC(sub_8321397C);
PPC_FUNC_IMPL(__imp__sub_8321397C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213980"))) PPC_WEAK_FUNC(sub_83213980);
PPC_FUNC_IMPL(__imp__sub_83213980) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-16000
	ctx.r3.s64 = ctx.r11.s64 + -16000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321398C"))) PPC_WEAK_FUNC(sub_8321398C);
PPC_FUNC_IMPL(__imp__sub_8321398C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213990"))) PPC_WEAK_FUNC(sub_83213990);
PPC_FUNC_IMPL(__imp__sub_83213990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-14852(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14852);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,11616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11616, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832139AC"))) PPC_WEAK_FUNC(sub_832139AC);
PPC_FUNC_IMPL(__imp__sub_832139AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832139B0"))) PPC_WEAK_FUNC(sub_832139B0);
PPC_FUNC_IMPL(__imp__sub_832139B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11600
	ctx.r7.s64 = ctx.r8.s64 + 11600;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11600(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11600);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11600(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11600, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832139D8"))) PPC_WEAK_FUNC(sub_832139D8);
PPC_FUNC_IMPL(__imp__sub_832139D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,11620
	ctx.r3.s64 = ctx.r11.s64 + 11620;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832139EC"))) PPC_WEAK_FUNC(sub_832139EC);
PPC_FUNC_IMPL(__imp__sub_832139EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832139F0"))) PPC_WEAK_FUNC(sub_832139F0);
PPC_FUNC_IMPL(__imp__sub_832139F0) {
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
	// addi r31,r11,11604
	ctx.r31.s64 = ctx.r11.s64 + 11604;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83213A18;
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

__attribute__((alias("__imp__sub_83213A34"))) PPC_WEAK_FUNC(sub_83213A34);
PPC_FUNC_IMPL(__imp__sub_83213A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213A38"))) PPC_WEAK_FUNC(sub_83213A38);
PPC_FUNC_IMPL(__imp__sub_83213A38) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,11628
	ctx.r7.s64 = ctx.r8.s64 + 11628;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,11628(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 11628);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,11628(r8)
	PPC_STORE_U32(ctx.r8.u32 + 11628, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83213A60"))) PPC_WEAK_FUNC(sub_83213A60);
PPC_FUNC_IMPL(__imp__sub_83213A60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15992
	ctx.r3.s64 = ctx.r11.s64 + -15992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213A6C"))) PPC_WEAK_FUNC(sub_83213A6C);
PPC_FUNC_IMPL(__imp__sub_83213A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83213A70"))) PPC_WEAK_FUNC(sub_83213A70);
PPC_FUNC_IMPL(__imp__sub_83213A70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-14816(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -14816);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-14808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14808, ctx.r11.u16);
	// ble cr6,0x83213a90
	if (!cr6.gt) goto loc_83213A90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-14808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -14808, ctx.r11.u16);
loc_83213A90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-15984
	ctx.r3.s64 = ctx.r11.s64 + -15984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83213A9C"))) PPC_WEAK_FUNC(sub_83213A9C);
PPC_FUNC_IMPL(__imp__sub_83213A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

