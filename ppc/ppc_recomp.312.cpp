#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831F0130"))) PPC_WEAK_FUNC(sub_831F0130);
PPC_FUNC_IMPL(__imp__sub_831F0130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10744, ctx.r11.u16);
	// ble cr6,0x831f0150
	if (!cr6.gt) goto loc_831F0150;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10744, ctx.r11.u16);
loc_831F0150:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29752
	ctx.r3.s64 = ctx.r11.s64 + 29752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F015C"))) PPC_WEAK_FUNC(sub_831F015C);
PPC_FUNC_IMPL(__imp__sub_831F015C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0160"))) PPC_WEAK_FUNC(sub_831F0160);
PPC_FUNC_IMPL(__imp__sub_831F0160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10752, ctx.r11.u16);
	// ble cr6,0x831f0180
	if (!cr6.gt) goto loc_831F0180;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10752, ctx.r11.u16);
loc_831F0180:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29760
	ctx.r3.s64 = ctx.r11.s64 + 29760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F018C"))) PPC_WEAK_FUNC(sub_831F018C);
PPC_FUNC_IMPL(__imp__sub_831F018C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0190"))) PPC_WEAK_FUNC(sub_831F0190);
PPC_FUNC_IMPL(__imp__sub_831F0190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10760, ctx.r11.u16);
	// ble cr6,0x831f01b0
	if (!cr6.gt) goto loc_831F01B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10760, ctx.r11.u16);
loc_831F01B0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29768
	ctx.r3.s64 = ctx.r11.s64 + 29768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F01BC"))) PPC_WEAK_FUNC(sub_831F01BC);
PPC_FUNC_IMPL(__imp__sub_831F01BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F01C0"))) PPC_WEAK_FUNC(sub_831F01C0);
PPC_FUNC_IMPL(__imp__sub_831F01C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10768, ctx.r11.u16);
	// ble cr6,0x831f01e0
	if (!cr6.gt) goto loc_831F01E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10768, ctx.r11.u16);
loc_831F01E0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29776
	ctx.r3.s64 = ctx.r11.s64 + 29776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F01EC"))) PPC_WEAK_FUNC(sub_831F01EC);
PPC_FUNC_IMPL(__imp__sub_831F01EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F01F0"))) PPC_WEAK_FUNC(sub_831F01F0);
PPC_FUNC_IMPL(__imp__sub_831F01F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10776, ctx.r11.u16);
	// ble cr6,0x831f0210
	if (!cr6.gt) goto loc_831F0210;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10776, ctx.r11.u16);
loc_831F0210:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29784
	ctx.r3.s64 = ctx.r11.s64 + 29784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F021C"))) PPC_WEAK_FUNC(sub_831F021C);
PPC_FUNC_IMPL(__imp__sub_831F021C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0220"))) PPC_WEAK_FUNC(sub_831F0220);
PPC_FUNC_IMPL(__imp__sub_831F0220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10784, ctx.r11.u16);
	// ble cr6,0x831f0240
	if (!cr6.gt) goto loc_831F0240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10784, ctx.r11.u16);
loc_831F0240:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29792
	ctx.r3.s64 = ctx.r11.s64 + 29792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F024C"))) PPC_WEAK_FUNC(sub_831F024C);
PPC_FUNC_IMPL(__imp__sub_831F024C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0250"))) PPC_WEAK_FUNC(sub_831F0250);
PPC_FUNC_IMPL(__imp__sub_831F0250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10792, ctx.r11.u16);
	// ble cr6,0x831f0270
	if (!cr6.gt) goto loc_831F0270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10792, ctx.r11.u16);
loc_831F0270:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29800
	ctx.r3.s64 = ctx.r11.s64 + 29800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F027C"))) PPC_WEAK_FUNC(sub_831F027C);
PPC_FUNC_IMPL(__imp__sub_831F027C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0280"))) PPC_WEAK_FUNC(sub_831F0280);
PPC_FUNC_IMPL(__imp__sub_831F0280) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,10712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10712);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,10800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10800, ctx.r11.u16);
	// ble cr6,0x831f02a0
	if (!cr6.gt) goto loc_831F02A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,10800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10800, ctx.r11.u16);
loc_831F02A0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29808
	ctx.r3.s64 = ctx.r11.s64 + 29808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F02AC"))) PPC_WEAK_FUNC(sub_831F02AC);
PPC_FUNC_IMPL(__imp__sub_831F02AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F02B0"))) PPC_WEAK_FUNC(sub_831F02B0);
PPC_FUNC_IMPL(__imp__sub_831F02B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29816
	ctx.r3.s64 = ctx.r11.s64 + 29816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F02BC"))) PPC_WEAK_FUNC(sub_831F02BC);
PPC_FUNC_IMPL(__imp__sub_831F02BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F02C0"))) PPC_WEAK_FUNC(sub_831F02C0);
PPC_FUNC_IMPL(__imp__sub_831F02C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,10812(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10812);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,29448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 29448, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F02DC"))) PPC_WEAK_FUNC(sub_831F02DC);
PPC_FUNC_IMPL(__imp__sub_831F02DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F02E0"))) PPC_WEAK_FUNC(sub_831F02E0);
PPC_FUNC_IMPL(__imp__sub_831F02E0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-20712
	ctx.r4.s64 = ctx.r11.s64 + -20712;
	// addi r3,r10,29452
	ctx.r3.s64 = ctx.r10.s64 + 29452;
	// bl 0x821ba028
	ctx.lr = 0x831F0300;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29824
	ctx.r3.s64 = ctx.r11.s64 + 29824;
	// bl 0x82a10528
	ctx.lr = 0x831F030C;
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

__attribute__((alias("__imp__sub_831F031C"))) PPC_WEAK_FUNC(sub_831F031C);
PPC_FUNC_IMPL(__imp__sub_831F031C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0320"))) PPC_WEAK_FUNC(sub_831F0320);
PPC_FUNC_IMPL(__imp__sub_831F0320) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29480
	ctx.r7.s64 = ctx.r8.s64 + 29480;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29480(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29480);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29480(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29480, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0348"))) PPC_WEAK_FUNC(sub_831F0348);
PPC_FUNC_IMPL(__imp__sub_831F0348) {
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
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,10848
	ctx.r3.s64 = ctx.r11.s64 + 10848;
	// bl 0x83253eac
	ctx.lr = 0x831F0364;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29848
	ctx.r3.s64 = ctx.r11.s64 + 29848;
	// bl 0x82a10528
	ctx.lr = 0x831F0370;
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

__attribute__((alias("__imp__sub_831F0380"))) PPC_WEAK_FUNC(sub_831F0380);
PPC_FUNC_IMPL(__imp__sub_831F0380) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29488
	ctx.r7.s64 = ctx.r8.s64 + 29488;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29488);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29488, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F03A8"))) PPC_WEAK_FUNC(sub_831F03A8);
PPC_FUNC_IMPL(__imp__sub_831F03A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29492
	ctx.r7.s64 = ctx.r8.s64 + 29492;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29492(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29492);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29492(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29492, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F03D0"))) PPC_WEAK_FUNC(sub_831F03D0);
PPC_FUNC_IMPL(__imp__sub_831F03D0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-14884
	ctx.r4.s64 = ctx.r11.s64 + -14884;
	// addi r3,r10,29496
	ctx.r3.s64 = ctx.r10.s64 + 29496;
	// bl 0x821ba028
	ctx.lr = 0x831F03F0;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x82a10528
	ctx.lr = 0x831F03FC;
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

__attribute__((alias("__imp__sub_831F040C"))) PPC_WEAK_FUNC(sub_831F040C);
PPC_FUNC_IMPL(__imp__sub_831F040C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0410"))) PPC_WEAK_FUNC(sub_831F0410);
PPC_FUNC_IMPL(__imp__sub_831F0410) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29524
	ctx.r7.s64 = ctx.r8.s64 + 29524;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29524(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29524);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29524(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29524, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0438"))) PPC_WEAK_FUNC(sub_831F0438);
PPC_FUNC_IMPL(__imp__sub_831F0438) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29528
	ctx.r7.s64 = ctx.r8.s64 + 29528;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29528(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29528);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29528(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29528, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0460"))) PPC_WEAK_FUNC(sub_831F0460);
PPC_FUNC_IMPL(__imp__sub_831F0460) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13920
	ctx.r4.s64 = ctx.r11.s64 + -13920;
	// addi r3,r10,29532
	ctx.r3.s64 = ctx.r10.s64 + 29532;
	// bl 0x821ba028
	ctx.lr = 0x831F0480;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30120
	ctx.r3.s64 = ctx.r11.s64 + 30120;
	// bl 0x82a10528
	ctx.lr = 0x831F048C;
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

__attribute__((alias("__imp__sub_831F049C"))) PPC_WEAK_FUNC(sub_831F049C);
PPC_FUNC_IMPL(__imp__sub_831F049C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F04A0"))) PPC_WEAK_FUNC(sub_831F04A0);
PPC_FUNC_IMPL(__imp__sub_831F04A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29560
	ctx.r7.s64 = ctx.r8.s64 + 29560;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29560(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29560);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29560(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29560, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F04C8"))) PPC_WEAK_FUNC(sub_831F04C8);
PPC_FUNC_IMPL(__imp__sub_831F04C8) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13892
	ctx.r4.s64 = ctx.r11.s64 + -13892;
	// addi r3,r10,29564
	ctx.r3.s64 = ctx.r10.s64 + 29564;
	// bl 0x821ba028
	ctx.lr = 0x831F04E8;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30144
	ctx.r3.s64 = ctx.r11.s64 + 30144;
	// bl 0x82a10528
	ctx.lr = 0x831F04F4;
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

__attribute__((alias("__imp__sub_831F0504"))) PPC_WEAK_FUNC(sub_831F0504);
PPC_FUNC_IMPL(__imp__sub_831F0504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0508"))) PPC_WEAK_FUNC(sub_831F0508);
PPC_FUNC_IMPL(__imp__sub_831F0508) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29592
	ctx.r7.s64 = ctx.r8.s64 + 29592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29592(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0530"))) PPC_WEAK_FUNC(sub_831F0530);
PPC_FUNC_IMPL(__imp__sub_831F0530) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13864
	ctx.r4.s64 = ctx.r11.s64 + -13864;
	// addi r3,r10,29596
	ctx.r3.s64 = ctx.r10.s64 + 29596;
	// bl 0x821ba028
	ctx.lr = 0x831F0550;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30168
	ctx.r3.s64 = ctx.r11.s64 + 30168;
	// bl 0x82a10528
	ctx.lr = 0x831F055C;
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

__attribute__((alias("__imp__sub_831F056C"))) PPC_WEAK_FUNC(sub_831F056C);
PPC_FUNC_IMPL(__imp__sub_831F056C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0570"))) PPC_WEAK_FUNC(sub_831F0570);
PPC_FUNC_IMPL(__imp__sub_831F0570) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29624
	ctx.r7.s64 = ctx.r8.s64 + 29624;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29624(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29624);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29624(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29624, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0598"))) PPC_WEAK_FUNC(sub_831F0598);
PPC_FUNC_IMPL(__imp__sub_831F0598) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13828
	ctx.r4.s64 = ctx.r11.s64 + -13828;
	// addi r3,r10,29628
	ctx.r3.s64 = ctx.r10.s64 + 29628;
	// bl 0x821ba028
	ctx.lr = 0x831F05B8;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30192
	ctx.r3.s64 = ctx.r11.s64 + 30192;
	// bl 0x82a10528
	ctx.lr = 0x831F05C4;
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

__attribute__((alias("__imp__sub_831F05D4"))) PPC_WEAK_FUNC(sub_831F05D4);
PPC_FUNC_IMPL(__imp__sub_831F05D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F05D8"))) PPC_WEAK_FUNC(sub_831F05D8);
PPC_FUNC_IMPL(__imp__sub_831F05D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29656
	ctx.r7.s64 = ctx.r8.s64 + 29656;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29656(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29656);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29656(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29656, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0600"))) PPC_WEAK_FUNC(sub_831F0600);
PPC_FUNC_IMPL(__imp__sub_831F0600) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13796
	ctx.r4.s64 = ctx.r11.s64 + -13796;
	// addi r3,r10,29660
	ctx.r3.s64 = ctx.r10.s64 + 29660;
	// bl 0x821ba028
	ctx.lr = 0x831F0620;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30216
	ctx.r3.s64 = ctx.r11.s64 + 30216;
	// bl 0x82a10528
	ctx.lr = 0x831F062C;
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

__attribute__((alias("__imp__sub_831F063C"))) PPC_WEAK_FUNC(sub_831F063C);
PPC_FUNC_IMPL(__imp__sub_831F063C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0640"))) PPC_WEAK_FUNC(sub_831F0640);
PPC_FUNC_IMPL(__imp__sub_831F0640) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29688
	ctx.r7.s64 = ctx.r8.s64 + 29688;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29688(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29688);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29688(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29688, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0668"))) PPC_WEAK_FUNC(sub_831F0668);
PPC_FUNC_IMPL(__imp__sub_831F0668) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13764
	ctx.r4.s64 = ctx.r11.s64 + -13764;
	// addi r3,r10,29692
	ctx.r3.s64 = ctx.r10.s64 + 29692;
	// bl 0x821ba028
	ctx.lr = 0x831F0688;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30240
	ctx.r3.s64 = ctx.r11.s64 + 30240;
	// bl 0x82a10528
	ctx.lr = 0x831F0694;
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

__attribute__((alias("__imp__sub_831F06A4"))) PPC_WEAK_FUNC(sub_831F06A4);
PPC_FUNC_IMPL(__imp__sub_831F06A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F06A8"))) PPC_WEAK_FUNC(sub_831F06A8);
PPC_FUNC_IMPL(__imp__sub_831F06A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29720
	ctx.r7.s64 = ctx.r8.s64 + 29720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29720(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F06D0"))) PPC_WEAK_FUNC(sub_831F06D0);
PPC_FUNC_IMPL(__imp__sub_831F06D0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13728
	ctx.r4.s64 = ctx.r11.s64 + -13728;
	// addi r3,r10,29724
	ctx.r3.s64 = ctx.r10.s64 + 29724;
	// bl 0x821ba028
	ctx.lr = 0x831F06F0;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30264
	ctx.r3.s64 = ctx.r11.s64 + 30264;
	// bl 0x82a10528
	ctx.lr = 0x831F06FC;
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

__attribute__((alias("__imp__sub_831F070C"))) PPC_WEAK_FUNC(sub_831F070C);
PPC_FUNC_IMPL(__imp__sub_831F070C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0710"))) PPC_WEAK_FUNC(sub_831F0710);
PPC_FUNC_IMPL(__imp__sub_831F0710) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29752
	ctx.r7.s64 = ctx.r8.s64 + 29752;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29752(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29752);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29752(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29752, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0738"))) PPC_WEAK_FUNC(sub_831F0738);
PPC_FUNC_IMPL(__imp__sub_831F0738) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13696
	ctx.r4.s64 = ctx.r11.s64 + -13696;
	// addi r3,r10,29756
	ctx.r3.s64 = ctx.r10.s64 + 29756;
	// bl 0x821ba028
	ctx.lr = 0x831F0758;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30288
	ctx.r3.s64 = ctx.r11.s64 + 30288;
	// bl 0x82a10528
	ctx.lr = 0x831F0764;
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

__attribute__((alias("__imp__sub_831F0774"))) PPC_WEAK_FUNC(sub_831F0774);
PPC_FUNC_IMPL(__imp__sub_831F0774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0778"))) PPC_WEAK_FUNC(sub_831F0778);
PPC_FUNC_IMPL(__imp__sub_831F0778) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29784
	ctx.r7.s64 = ctx.r8.s64 + 29784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29784(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F07A0"))) PPC_WEAK_FUNC(sub_831F07A0);
PPC_FUNC_IMPL(__imp__sub_831F07A0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13668
	ctx.r4.s64 = ctx.r11.s64 + -13668;
	// addi r3,r10,29788
	ctx.r3.s64 = ctx.r10.s64 + 29788;
	// bl 0x821ba028
	ctx.lr = 0x831F07C0;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30312
	ctx.r3.s64 = ctx.r11.s64 + 30312;
	// bl 0x82a10528
	ctx.lr = 0x831F07CC;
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

__attribute__((alias("__imp__sub_831F07DC"))) PPC_WEAK_FUNC(sub_831F07DC);
PPC_FUNC_IMPL(__imp__sub_831F07DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F07E0"))) PPC_WEAK_FUNC(sub_831F07E0);
PPC_FUNC_IMPL(__imp__sub_831F07E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29816
	ctx.r7.s64 = ctx.r8.s64 + 29816;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29816(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29816);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29816(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29816, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0808"))) PPC_WEAK_FUNC(sub_831F0808);
PPC_FUNC_IMPL(__imp__sub_831F0808) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// addi r4,r11,-13632
	ctx.r4.s64 = ctx.r11.s64 + -13632;
	// addi r3,r10,29820
	ctx.r3.s64 = ctx.r10.s64 + 29820;
	// bl 0x821ba028
	ctx.lr = 0x831F0828;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30336
	ctx.r3.s64 = ctx.r11.s64 + 30336;
	// bl 0x82a10528
	ctx.lr = 0x831F0834;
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

__attribute__((alias("__imp__sub_831F0844"))) PPC_WEAK_FUNC(sub_831F0844);
PPC_FUNC_IMPL(__imp__sub_831F0844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0848"))) PPC_WEAK_FUNC(sub_831F0848);
PPC_FUNC_IMPL(__imp__sub_831F0848) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29848
	ctx.r7.s64 = ctx.r8.s64 + 29848;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29848(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29848);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29848(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29848, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0870"))) PPC_WEAK_FUNC(sub_831F0870);
PPC_FUNC_IMPL(__imp__sub_831F0870) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29852
	ctx.r7.s64 = ctx.r8.s64 + 29852;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29852(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29852);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29852(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29852, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0898"))) PPC_WEAK_FUNC(sub_831F0898);
PPC_FUNC_IMPL(__imp__sub_831F0898) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29856
	ctx.r7.s64 = ctx.r8.s64 + 29856;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29856(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29856);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29856(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29856, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F08C0"))) PPC_WEAK_FUNC(sub_831F08C0);
PPC_FUNC_IMPL(__imp__sub_831F08C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29860
	ctx.r7.s64 = ctx.r8.s64 + 29860;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29860(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29860);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29860(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29860, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F08E8"))) PPC_WEAK_FUNC(sub_831F08E8);
PPC_FUNC_IMPL(__imp__sub_831F08E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29864
	ctx.r7.s64 = ctx.r8.s64 + 29864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0910"))) PPC_WEAK_FUNC(sub_831F0910);
PPC_FUNC_IMPL(__imp__sub_831F0910) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29868
	ctx.r7.s64 = ctx.r8.s64 + 29868;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29868(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29868);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29868(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29868, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0938"))) PPC_WEAK_FUNC(sub_831F0938);
PPC_FUNC_IMPL(__imp__sub_831F0938) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29872
	ctx.r7.s64 = ctx.r8.s64 + 29872;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29872(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29872);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29872(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29872, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0960"))) PPC_WEAK_FUNC(sub_831F0960);
PPC_FUNC_IMPL(__imp__sub_831F0960) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29876
	ctx.r7.s64 = ctx.r8.s64 + 29876;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29876(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29876);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29876(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29876, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0988"))) PPC_WEAK_FUNC(sub_831F0988);
PPC_FUNC_IMPL(__imp__sub_831F0988) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29880
	ctx.r7.s64 = ctx.r8.s64 + 29880;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29880(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29880);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29880(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29880, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F09B0"))) PPC_WEAK_FUNC(sub_831F09B0);
PPC_FUNC_IMPL(__imp__sub_831F09B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29884
	ctx.r7.s64 = ctx.r8.s64 + 29884;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29884(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29884);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29884(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29884, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F09D8"))) PPC_WEAK_FUNC(sub_831F09D8);
PPC_FUNC_IMPL(__imp__sub_831F09D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29888
	ctx.r7.s64 = ctx.r8.s64 + 29888;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29888(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29888);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29888(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29888, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0A00"))) PPC_WEAK_FUNC(sub_831F0A00);
PPC_FUNC_IMPL(__imp__sub_831F0A00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29892
	ctx.r7.s64 = ctx.r8.s64 + 29892;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29892(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29892);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29892(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29892, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0A28"))) PPC_WEAK_FUNC(sub_831F0A28);
PPC_FUNC_IMPL(__imp__sub_831F0A28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29896
	ctx.r7.s64 = ctx.r8.s64 + 29896;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29896(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29896);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29896(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29896, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0A50"))) PPC_WEAK_FUNC(sub_831F0A50);
PPC_FUNC_IMPL(__imp__sub_831F0A50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29900
	ctx.r7.s64 = ctx.r8.s64 + 29900;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29900(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29900);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29900(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29900, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0A78"))) PPC_WEAK_FUNC(sub_831F0A78);
PPC_FUNC_IMPL(__imp__sub_831F0A78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29904
	ctx.r7.s64 = ctx.r8.s64 + 29904;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29904(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29904);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29904(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29904, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0AA0"))) PPC_WEAK_FUNC(sub_831F0AA0);
PPC_FUNC_IMPL(__imp__sub_831F0AA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29908
	ctx.r7.s64 = ctx.r8.s64 + 29908;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29908(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29908);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29908(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29908, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0AC8"))) PPC_WEAK_FUNC(sub_831F0AC8);
PPC_FUNC_IMPL(__imp__sub_831F0AC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29912
	ctx.r7.s64 = ctx.r8.s64 + 29912;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29912(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29912);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29912(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29912, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0AF0"))) PPC_WEAK_FUNC(sub_831F0AF0);
PPC_FUNC_IMPL(__imp__sub_831F0AF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29916
	ctx.r7.s64 = ctx.r8.s64 + 29916;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29916(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29916);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29916(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29916, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0B18"))) PPC_WEAK_FUNC(sub_831F0B18);
PPC_FUNC_IMPL(__imp__sub_831F0B18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29920
	ctx.r7.s64 = ctx.r8.s64 + 29920;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29920(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29920);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29920(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29920, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0B40"))) PPC_WEAK_FUNC(sub_831F0B40);
PPC_FUNC_IMPL(__imp__sub_831F0B40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29924
	ctx.r7.s64 = ctx.r8.s64 + 29924;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29924);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29924(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29924, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0B68"))) PPC_WEAK_FUNC(sub_831F0B68);
PPC_FUNC_IMPL(__imp__sub_831F0B68) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29928
	ctx.r7.s64 = ctx.r8.s64 + 29928;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29928(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29928);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29928(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29928, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0B90"))) PPC_WEAK_FUNC(sub_831F0B90);
PPC_FUNC_IMPL(__imp__sub_831F0B90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30360
	ctx.r3.s64 = ctx.r11.s64 + 30360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0B9C"))) PPC_WEAK_FUNC(sub_831F0B9C);
PPC_FUNC_IMPL(__imp__sub_831F0B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0BA0"))) PPC_WEAK_FUNC(sub_831F0BA0);
PPC_FUNC_IMPL(__imp__sub_831F0BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30424
	ctx.r3.s64 = ctx.r11.s64 + 30424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0BAC"))) PPC_WEAK_FUNC(sub_831F0BAC);
PPC_FUNC_IMPL(__imp__sub_831F0BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0BB0"))) PPC_WEAK_FUNC(sub_831F0BB0);
PPC_FUNC_IMPL(__imp__sub_831F0BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30488
	ctx.r3.s64 = ctx.r11.s64 + 30488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0BBC"))) PPC_WEAK_FUNC(sub_831F0BBC);
PPC_FUNC_IMPL(__imp__sub_831F0BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0BC0"))) PPC_WEAK_FUNC(sub_831F0BC0);
PPC_FUNC_IMPL(__imp__sub_831F0BC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30552
	ctx.r3.s64 = ctx.r11.s64 + 30552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0BCC"))) PPC_WEAK_FUNC(sub_831F0BCC);
PPC_FUNC_IMPL(__imp__sub_831F0BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0BD0"))) PPC_WEAK_FUNC(sub_831F0BD0);
PPC_FUNC_IMPL(__imp__sub_831F0BD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30616
	ctx.r3.s64 = ctx.r11.s64 + 30616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0BDC"))) PPC_WEAK_FUNC(sub_831F0BDC);
PPC_FUNC_IMPL(__imp__sub_831F0BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0BE0"))) PPC_WEAK_FUNC(sub_831F0BE0);
PPC_FUNC_IMPL(__imp__sub_831F0BE0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29932
	ctx.r7.s64 = ctx.r8.s64 + 29932;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29932(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29932);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29932(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29932, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0C08"))) PPC_WEAK_FUNC(sub_831F0C08);
PPC_FUNC_IMPL(__imp__sub_831F0C08) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29936
	ctx.r7.s64 = ctx.r8.s64 + 29936;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29936(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29936);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29936(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29936, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0C30"))) PPC_WEAK_FUNC(sub_831F0C30);
PPC_FUNC_IMPL(__imp__sub_831F0C30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29940
	ctx.r7.s64 = ctx.r8.s64 + 29940;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29940(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29940);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29940(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29940, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0C58"))) PPC_WEAK_FUNC(sub_831F0C58);
PPC_FUNC_IMPL(__imp__sub_831F0C58) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29944
	ctx.r7.s64 = ctx.r8.s64 + 29944;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29944(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29944);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29944(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29944, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0C80"))) PPC_WEAK_FUNC(sub_831F0C80);
PPC_FUNC_IMPL(__imp__sub_831F0C80) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29948
	ctx.r7.s64 = ctx.r8.s64 + 29948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0CA8"))) PPC_WEAK_FUNC(sub_831F0CA8);
PPC_FUNC_IMPL(__imp__sub_831F0CA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29952
	ctx.r7.s64 = ctx.r8.s64 + 29952;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29952(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29952);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29952(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29952, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0CD0"))) PPC_WEAK_FUNC(sub_831F0CD0);
PPC_FUNC_IMPL(__imp__sub_831F0CD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29956
	ctx.r7.s64 = ctx.r8.s64 + 29956;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29956(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29956);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29956(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29956, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0CF8"))) PPC_WEAK_FUNC(sub_831F0CF8);
PPC_FUNC_IMPL(__imp__sub_831F0CF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29960
	ctx.r7.s64 = ctx.r8.s64 + 29960;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29960(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29960);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29960(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29960, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0D20"))) PPC_WEAK_FUNC(sub_831F0D20);
PPC_FUNC_IMPL(__imp__sub_831F0D20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29964
	ctx.r7.s64 = ctx.r8.s64 + 29964;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29964(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29964);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29964(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29964, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0D48"))) PPC_WEAK_FUNC(sub_831F0D48);
PPC_FUNC_IMPL(__imp__sub_831F0D48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29968
	ctx.r7.s64 = ctx.r8.s64 + 29968;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29968(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29968);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29968(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29968, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0D70"))) PPC_WEAK_FUNC(sub_831F0D70);
PPC_FUNC_IMPL(__imp__sub_831F0D70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29972
	ctx.r7.s64 = ctx.r8.s64 + 29972;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29972(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29972);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29972(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29972, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0D98"))) PPC_WEAK_FUNC(sub_831F0D98);
PPC_FUNC_IMPL(__imp__sub_831F0D98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29976
	ctx.r7.s64 = ctx.r8.s64 + 29976;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29976(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29976);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29976(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29976, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0DC0"))) PPC_WEAK_FUNC(sub_831F0DC0);
PPC_FUNC_IMPL(__imp__sub_831F0DC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29980
	ctx.r7.s64 = ctx.r8.s64 + 29980;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29980(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29980);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29980(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29980, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0DE8"))) PPC_WEAK_FUNC(sub_831F0DE8);
PPC_FUNC_IMPL(__imp__sub_831F0DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30856
	ctx.r3.s64 = ctx.r11.s64 + 30856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0DF4"))) PPC_WEAK_FUNC(sub_831F0DF4);
PPC_FUNC_IMPL(__imp__sub_831F0DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0DF8"))) PPC_WEAK_FUNC(sub_831F0DF8);
PPC_FUNC_IMPL(__imp__sub_831F0DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29984
	ctx.r7.s64 = ctx.r8.s64 + 29984;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29984(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29984);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29984(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29984, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0E20"))) PPC_WEAK_FUNC(sub_831F0E20);
PPC_FUNC_IMPL(__imp__sub_831F0E20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29988
	ctx.r7.s64 = ctx.r8.s64 + 29988;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29988(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29988);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29988(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29988, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0E48"))) PPC_WEAK_FUNC(sub_831F0E48);
PPC_FUNC_IMPL(__imp__sub_831F0E48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29992
	ctx.r7.s64 = ctx.r8.s64 + 29992;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29992(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29992);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29992(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29992, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0E70"))) PPC_WEAK_FUNC(sub_831F0E70);
PPC_FUNC_IMPL(__imp__sub_831F0E70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,29996
	ctx.r7.s64 = ctx.r8.s64 + 29996;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,29996(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 29996);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,29996(r8)
	PPC_STORE_U32(ctx.r8.u32 + 29996, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0E98"))) PPC_WEAK_FUNC(sub_831F0E98);
PPC_FUNC_IMPL(__imp__sub_831F0E98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30000
	ctx.r7.s64 = ctx.r8.s64 + 30000;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30000(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30000);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30000(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30000, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F0EC0"))) PPC_WEAK_FUNC(sub_831F0EC0);
PPC_FUNC_IMPL(__imp__sub_831F0EC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30864
	ctx.r3.s64 = ctx.r11.s64 + 30864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0ECC"))) PPC_WEAK_FUNC(sub_831F0ECC);
PPC_FUNC_IMPL(__imp__sub_831F0ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0ED0"))) PPC_WEAK_FUNC(sub_831F0ED0);
PPC_FUNC_IMPL(__imp__sub_831F0ED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11064, ctx.r11.u16);
	// ble cr6,0x831f0ef0
	if (!cr6.gt) goto loc_831F0EF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11064, ctx.r11.u16);
loc_831F0EF0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30872
	ctx.r3.s64 = ctx.r11.s64 + 30872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0EFC"))) PPC_WEAK_FUNC(sub_831F0EFC);
PPC_FUNC_IMPL(__imp__sub_831F0EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0F00"))) PPC_WEAK_FUNC(sub_831F0F00);
PPC_FUNC_IMPL(__imp__sub_831F0F00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11072, ctx.r11.u16);
	// ble cr6,0x831f0f20
	if (!cr6.gt) goto loc_831F0F20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11072, ctx.r11.u16);
loc_831F0F20:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30880
	ctx.r3.s64 = ctx.r11.s64 + 30880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0F2C"))) PPC_WEAK_FUNC(sub_831F0F2C);
PPC_FUNC_IMPL(__imp__sub_831F0F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0F30"))) PPC_WEAK_FUNC(sub_831F0F30);
PPC_FUNC_IMPL(__imp__sub_831F0F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11080, ctx.r11.u16);
	// ble cr6,0x831f0f50
	if (!cr6.gt) goto loc_831F0F50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11080, ctx.r11.u16);
loc_831F0F50:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30888
	ctx.r3.s64 = ctx.r11.s64 + 30888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0F5C"))) PPC_WEAK_FUNC(sub_831F0F5C);
PPC_FUNC_IMPL(__imp__sub_831F0F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0F60"))) PPC_WEAK_FUNC(sub_831F0F60);
PPC_FUNC_IMPL(__imp__sub_831F0F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11088, ctx.r11.u16);
	// ble cr6,0x831f0f80
	if (!cr6.gt) goto loc_831F0F80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11088, ctx.r11.u16);
loc_831F0F80:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30896
	ctx.r3.s64 = ctx.r11.s64 + 30896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0F8C"))) PPC_WEAK_FUNC(sub_831F0F8C);
PPC_FUNC_IMPL(__imp__sub_831F0F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0F90"))) PPC_WEAK_FUNC(sub_831F0F90);
PPC_FUNC_IMPL(__imp__sub_831F0F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11096, ctx.r11.u16);
	// ble cr6,0x831f0fb0
	if (!cr6.gt) goto loc_831F0FB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11096, ctx.r11.u16);
loc_831F0FB0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30904
	ctx.r3.s64 = ctx.r11.s64 + 30904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0FBC"))) PPC_WEAK_FUNC(sub_831F0FBC);
PPC_FUNC_IMPL(__imp__sub_831F0FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0FC0"))) PPC_WEAK_FUNC(sub_831F0FC0);
PPC_FUNC_IMPL(__imp__sub_831F0FC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11104, ctx.r11.u16);
	// ble cr6,0x831f0fe0
	if (!cr6.gt) goto loc_831F0FE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11104, ctx.r11.u16);
loc_831F0FE0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30912
	ctx.r3.s64 = ctx.r11.s64 + 30912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F0FEC"))) PPC_WEAK_FUNC(sub_831F0FEC);
PPC_FUNC_IMPL(__imp__sub_831F0FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F0FF0"))) PPC_WEAK_FUNC(sub_831F0FF0);
PPC_FUNC_IMPL(__imp__sub_831F0FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11112, ctx.r11.u16);
	// ble cr6,0x831f1010
	if (!cr6.gt) goto loc_831F1010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11112, ctx.r11.u16);
loc_831F1010:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30920
	ctx.r3.s64 = ctx.r11.s64 + 30920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F101C"))) PPC_WEAK_FUNC(sub_831F101C);
PPC_FUNC_IMPL(__imp__sub_831F101C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1020"))) PPC_WEAK_FUNC(sub_831F1020);
PPC_FUNC_IMPL(__imp__sub_831F1020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11120, ctx.r11.u16);
	// ble cr6,0x831f1040
	if (!cr6.gt) goto loc_831F1040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11120, ctx.r11.u16);
loc_831F1040:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30928
	ctx.r3.s64 = ctx.r11.s64 + 30928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F104C"))) PPC_WEAK_FUNC(sub_831F104C);
PPC_FUNC_IMPL(__imp__sub_831F104C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1050"))) PPC_WEAK_FUNC(sub_831F1050);
PPC_FUNC_IMPL(__imp__sub_831F1050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11128, ctx.r11.u16);
	// ble cr6,0x831f1070
	if (!cr6.gt) goto loc_831F1070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11128, ctx.r11.u16);
loc_831F1070:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30936
	ctx.r3.s64 = ctx.r11.s64 + 30936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F107C"))) PPC_WEAK_FUNC(sub_831F107C);
PPC_FUNC_IMPL(__imp__sub_831F107C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1080"))) PPC_WEAK_FUNC(sub_831F1080);
PPC_FUNC_IMPL(__imp__sub_831F1080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11136, ctx.r11.u16);
	// ble cr6,0x831f10a0
	if (!cr6.gt) goto loc_831F10A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11136, ctx.r11.u16);
loc_831F10A0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30944
	ctx.r3.s64 = ctx.r11.s64 + 30944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F10AC"))) PPC_WEAK_FUNC(sub_831F10AC);
PPC_FUNC_IMPL(__imp__sub_831F10AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F10B0"))) PPC_WEAK_FUNC(sub_831F10B0);
PPC_FUNC_IMPL(__imp__sub_831F10B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11144, ctx.r11.u16);
	// ble cr6,0x831f10d0
	if (!cr6.gt) goto loc_831F10D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11144, ctx.r11.u16);
loc_831F10D0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30952
	ctx.r3.s64 = ctx.r11.s64 + 30952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F10DC"))) PPC_WEAK_FUNC(sub_831F10DC);
PPC_FUNC_IMPL(__imp__sub_831F10DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F10E0"))) PPC_WEAK_FUNC(sub_831F10E0);
PPC_FUNC_IMPL(__imp__sub_831F10E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30960
	ctx.r3.s64 = ctx.r11.s64 + 30960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F10EC"))) PPC_WEAK_FUNC(sub_831F10EC);
PPC_FUNC_IMPL(__imp__sub_831F10EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F10F0"))) PPC_WEAK_FUNC(sub_831F10F0);
PPC_FUNC_IMPL(__imp__sub_831F10F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,11156(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11156);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30008, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F110C"))) PPC_WEAK_FUNC(sub_831F110C);
PPC_FUNC_IMPL(__imp__sub_831F110C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1110"))) PPC_WEAK_FUNC(sub_831F1110);
PPC_FUNC_IMPL(__imp__sub_831F1110) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30004
	ctx.r7.s64 = ctx.r8.s64 + 30004;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30004(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30004);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30004(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30004, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1138"))) PPC_WEAK_FUNC(sub_831F1138);
PPC_FUNC_IMPL(__imp__sub_831F1138) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30012
	ctx.r7.s64 = ctx.r8.s64 + 30012;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30012(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30012);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30012(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30012, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1160"))) PPC_WEAK_FUNC(sub_831F1160);
PPC_FUNC_IMPL(__imp__sub_831F1160) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30016
	ctx.r7.s64 = ctx.r8.s64 + 30016;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30016(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30016);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30016(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30016, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1188"))) PPC_WEAK_FUNC(sub_831F1188);
PPC_FUNC_IMPL(__imp__sub_831F1188) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30968
	ctx.r3.s64 = ctx.r11.s64 + 30968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1194"))) PPC_WEAK_FUNC(sub_831F1194);
PPC_FUNC_IMPL(__imp__sub_831F1194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1198"))) PPC_WEAK_FUNC(sub_831F1198);
PPC_FUNC_IMPL(__imp__sub_831F1198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11200, ctx.r11.u16);
	// ble cr6,0x831f11b8
	if (!cr6.gt) goto loc_831F11B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11200, ctx.r11.u16);
loc_831F11B8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30976
	ctx.r3.s64 = ctx.r11.s64 + 30976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F11C4"))) PPC_WEAK_FUNC(sub_831F11C4);
PPC_FUNC_IMPL(__imp__sub_831F11C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F11C8"))) PPC_WEAK_FUNC(sub_831F11C8);
PPC_FUNC_IMPL(__imp__sub_831F11C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11208, ctx.r11.u16);
	// ble cr6,0x831f11e8
	if (!cr6.gt) goto loc_831F11E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11208, ctx.r11.u16);
loc_831F11E8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30984
	ctx.r3.s64 = ctx.r11.s64 + 30984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F11F4"))) PPC_WEAK_FUNC(sub_831F11F4);
PPC_FUNC_IMPL(__imp__sub_831F11F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F11F8"))) PPC_WEAK_FUNC(sub_831F11F8);
PPC_FUNC_IMPL(__imp__sub_831F11F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11216, ctx.r11.u16);
	// ble cr6,0x831f1218
	if (!cr6.gt) goto loc_831F1218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11216, ctx.r11.u16);
loc_831F1218:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,30992
	ctx.r3.s64 = ctx.r11.s64 + 30992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1224"))) PPC_WEAK_FUNC(sub_831F1224);
PPC_FUNC_IMPL(__imp__sub_831F1224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1228"))) PPC_WEAK_FUNC(sub_831F1228);
PPC_FUNC_IMPL(__imp__sub_831F1228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11224, ctx.r11.u16);
	// ble cr6,0x831f1248
	if (!cr6.gt) goto loc_831F1248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11224, ctx.r11.u16);
loc_831F1248:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31000
	ctx.r3.s64 = ctx.r11.s64 + 31000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1254"))) PPC_WEAK_FUNC(sub_831F1254);
PPC_FUNC_IMPL(__imp__sub_831F1254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1258"))) PPC_WEAK_FUNC(sub_831F1258);
PPC_FUNC_IMPL(__imp__sub_831F1258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11232, ctx.r11.u16);
	// ble cr6,0x831f1278
	if (!cr6.gt) goto loc_831F1278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11232, ctx.r11.u16);
loc_831F1278:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31008
	ctx.r3.s64 = ctx.r11.s64 + 31008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1284"))) PPC_WEAK_FUNC(sub_831F1284);
PPC_FUNC_IMPL(__imp__sub_831F1284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1288"))) PPC_WEAK_FUNC(sub_831F1288);
PPC_FUNC_IMPL(__imp__sub_831F1288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11240, ctx.r11.u16);
	// ble cr6,0x831f12a8
	if (!cr6.gt) goto loc_831F12A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11240, ctx.r11.u16);
loc_831F12A8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31016
	ctx.r3.s64 = ctx.r11.s64 + 31016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F12B4"))) PPC_WEAK_FUNC(sub_831F12B4);
PPC_FUNC_IMPL(__imp__sub_831F12B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F12B8"))) PPC_WEAK_FUNC(sub_831F12B8);
PPC_FUNC_IMPL(__imp__sub_831F12B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11248, ctx.r11.u16);
	// ble cr6,0x831f12d8
	if (!cr6.gt) goto loc_831F12D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11248, ctx.r11.u16);
loc_831F12D8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31024
	ctx.r3.s64 = ctx.r11.s64 + 31024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F12E4"))) PPC_WEAK_FUNC(sub_831F12E4);
PPC_FUNC_IMPL(__imp__sub_831F12E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F12E8"))) PPC_WEAK_FUNC(sub_831F12E8);
PPC_FUNC_IMPL(__imp__sub_831F12E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11256, ctx.r11.u16);
	// ble cr6,0x831f1308
	if (!cr6.gt) goto loc_831F1308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11256, ctx.r11.u16);
loc_831F1308:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31032
	ctx.r3.s64 = ctx.r11.s64 + 31032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1314"))) PPC_WEAK_FUNC(sub_831F1314);
PPC_FUNC_IMPL(__imp__sub_831F1314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1318"))) PPC_WEAK_FUNC(sub_831F1318);
PPC_FUNC_IMPL(__imp__sub_831F1318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11264, ctx.r11.u16);
	// ble cr6,0x831f1338
	if (!cr6.gt) goto loc_831F1338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11264, ctx.r11.u16);
loc_831F1338:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31040
	ctx.r3.s64 = ctx.r11.s64 + 31040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1344"))) PPC_WEAK_FUNC(sub_831F1344);
PPC_FUNC_IMPL(__imp__sub_831F1344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1348"))) PPC_WEAK_FUNC(sub_831F1348);
PPC_FUNC_IMPL(__imp__sub_831F1348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11272, ctx.r11.u16);
	// ble cr6,0x831f1368
	if (!cr6.gt) goto loc_831F1368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11272, ctx.r11.u16);
loc_831F1368:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31048
	ctx.r3.s64 = ctx.r11.s64 + 31048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1374"))) PPC_WEAK_FUNC(sub_831F1374);
PPC_FUNC_IMPL(__imp__sub_831F1374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1378"))) PPC_WEAK_FUNC(sub_831F1378);
PPC_FUNC_IMPL(__imp__sub_831F1378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11280, ctx.r11.u16);
	// ble cr6,0x831f1398
	if (!cr6.gt) goto loc_831F1398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11280, ctx.r11.u16);
loc_831F1398:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31056
	ctx.r3.s64 = ctx.r11.s64 + 31056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F13A4"))) PPC_WEAK_FUNC(sub_831F13A4);
PPC_FUNC_IMPL(__imp__sub_831F13A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F13A8"))) PPC_WEAK_FUNC(sub_831F13A8);
PPC_FUNC_IMPL(__imp__sub_831F13A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31064
	ctx.r3.s64 = ctx.r11.s64 + 31064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F13B4"))) PPC_WEAK_FUNC(sub_831F13B4);
PPC_FUNC_IMPL(__imp__sub_831F13B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F13B8"))) PPC_WEAK_FUNC(sub_831F13B8);
PPC_FUNC_IMPL(__imp__sub_831F13B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,11292(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11292);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30024, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F13D4"))) PPC_WEAK_FUNC(sub_831F13D4);
PPC_FUNC_IMPL(__imp__sub_831F13D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F13D8"))) PPC_WEAK_FUNC(sub_831F13D8);
PPC_FUNC_IMPL(__imp__sub_831F13D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30020
	ctx.r7.s64 = ctx.r8.s64 + 30020;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30020(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30020);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30020(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30020, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1400"))) PPC_WEAK_FUNC(sub_831F1400);
PPC_FUNC_IMPL(__imp__sub_831F1400) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30028
	ctx.r7.s64 = ctx.r8.s64 + 30028;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30028(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30028);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30028(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30028, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1428"))) PPC_WEAK_FUNC(sub_831F1428);
PPC_FUNC_IMPL(__imp__sub_831F1428) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30032
	ctx.r7.s64 = ctx.r8.s64 + 30032;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30032(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30032);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30032(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30032, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1450"))) PPC_WEAK_FUNC(sub_831F1450);
PPC_FUNC_IMPL(__imp__sub_831F1450) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30036
	ctx.r7.s64 = ctx.r8.s64 + 30036;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30036(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30036);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30036(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30036, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1478"))) PPC_WEAK_FUNC(sub_831F1478);
PPC_FUNC_IMPL(__imp__sub_831F1478) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31072
	ctx.r3.s64 = ctx.r11.s64 + 31072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1484"))) PPC_WEAK_FUNC(sub_831F1484);
PPC_FUNC_IMPL(__imp__sub_831F1484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1488"))) PPC_WEAK_FUNC(sub_831F1488);
PPC_FUNC_IMPL(__imp__sub_831F1488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11336, ctx.r11.u16);
	// ble cr6,0x831f14a8
	if (!cr6.gt) goto loc_831F14A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11336, ctx.r11.u16);
loc_831F14A8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31080
	ctx.r3.s64 = ctx.r11.s64 + 31080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F14B4"))) PPC_WEAK_FUNC(sub_831F14B4);
PPC_FUNC_IMPL(__imp__sub_831F14B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F14B8"))) PPC_WEAK_FUNC(sub_831F14B8);
PPC_FUNC_IMPL(__imp__sub_831F14B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11344, ctx.r11.u16);
	// ble cr6,0x831f14d8
	if (!cr6.gt) goto loc_831F14D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11344, ctx.r11.u16);
loc_831F14D8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31088
	ctx.r3.s64 = ctx.r11.s64 + 31088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F14E4"))) PPC_WEAK_FUNC(sub_831F14E4);
PPC_FUNC_IMPL(__imp__sub_831F14E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F14E8"))) PPC_WEAK_FUNC(sub_831F14E8);
PPC_FUNC_IMPL(__imp__sub_831F14E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11352, ctx.r11.u16);
	// ble cr6,0x831f1508
	if (!cr6.gt) goto loc_831F1508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11352, ctx.r11.u16);
loc_831F1508:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31096
	ctx.r3.s64 = ctx.r11.s64 + 31096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1514"))) PPC_WEAK_FUNC(sub_831F1514);
PPC_FUNC_IMPL(__imp__sub_831F1514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1518"))) PPC_WEAK_FUNC(sub_831F1518);
PPC_FUNC_IMPL(__imp__sub_831F1518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11360, ctx.r11.u16);
	// ble cr6,0x831f1538
	if (!cr6.gt) goto loc_831F1538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11360, ctx.r11.u16);
loc_831F1538:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31104
	ctx.r3.s64 = ctx.r11.s64 + 31104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1544"))) PPC_WEAK_FUNC(sub_831F1544);
PPC_FUNC_IMPL(__imp__sub_831F1544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1548"))) PPC_WEAK_FUNC(sub_831F1548);
PPC_FUNC_IMPL(__imp__sub_831F1548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11368, ctx.r11.u16);
	// ble cr6,0x831f1568
	if (!cr6.gt) goto loc_831F1568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11368, ctx.r11.u16);
loc_831F1568:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31112
	ctx.r3.s64 = ctx.r11.s64 + 31112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1574"))) PPC_WEAK_FUNC(sub_831F1574);
PPC_FUNC_IMPL(__imp__sub_831F1574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1578"))) PPC_WEAK_FUNC(sub_831F1578);
PPC_FUNC_IMPL(__imp__sub_831F1578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11376, ctx.r11.u16);
	// ble cr6,0x831f1598
	if (!cr6.gt) goto loc_831F1598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11376, ctx.r11.u16);
loc_831F1598:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31120
	ctx.r3.s64 = ctx.r11.s64 + 31120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F15A4"))) PPC_WEAK_FUNC(sub_831F15A4);
PPC_FUNC_IMPL(__imp__sub_831F15A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F15A8"))) PPC_WEAK_FUNC(sub_831F15A8);
PPC_FUNC_IMPL(__imp__sub_831F15A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11384, ctx.r11.u16);
	// ble cr6,0x831f15c8
	if (!cr6.gt) goto loc_831F15C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11384, ctx.r11.u16);
loc_831F15C8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31128
	ctx.r3.s64 = ctx.r11.s64 + 31128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F15D4"))) PPC_WEAK_FUNC(sub_831F15D4);
PPC_FUNC_IMPL(__imp__sub_831F15D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F15D8"))) PPC_WEAK_FUNC(sub_831F15D8);
PPC_FUNC_IMPL(__imp__sub_831F15D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11392, ctx.r11.u16);
	// ble cr6,0x831f15f8
	if (!cr6.gt) goto loc_831F15F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11392, ctx.r11.u16);
loc_831F15F8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31136
	ctx.r3.s64 = ctx.r11.s64 + 31136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1604"))) PPC_WEAK_FUNC(sub_831F1604);
PPC_FUNC_IMPL(__imp__sub_831F1604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1608"))) PPC_WEAK_FUNC(sub_831F1608);
PPC_FUNC_IMPL(__imp__sub_831F1608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11400, ctx.r11.u16);
	// ble cr6,0x831f1628
	if (!cr6.gt) goto loc_831F1628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11400, ctx.r11.u16);
loc_831F1628:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31144
	ctx.r3.s64 = ctx.r11.s64 + 31144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1634"))) PPC_WEAK_FUNC(sub_831F1634);
PPC_FUNC_IMPL(__imp__sub_831F1634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1638"))) PPC_WEAK_FUNC(sub_831F1638);
PPC_FUNC_IMPL(__imp__sub_831F1638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11408, ctx.r11.u16);
	// ble cr6,0x831f1658
	if (!cr6.gt) goto loc_831F1658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11408, ctx.r11.u16);
loc_831F1658:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31152
	ctx.r3.s64 = ctx.r11.s64 + 31152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1664"))) PPC_WEAK_FUNC(sub_831F1664);
PPC_FUNC_IMPL(__imp__sub_831F1664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1668"))) PPC_WEAK_FUNC(sub_831F1668);
PPC_FUNC_IMPL(__imp__sub_831F1668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// lhz r11,11328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,11416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11416, ctx.r11.u16);
	// ble cr6,0x831f1688
	if (!cr6.gt) goto loc_831F1688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,11416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 11416, ctx.r11.u16);
loc_831F1688:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31160
	ctx.r3.s64 = ctx.r11.s64 + 31160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1694"))) PPC_WEAK_FUNC(sub_831F1694);
PPC_FUNC_IMPL(__imp__sub_831F1694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1698"))) PPC_WEAK_FUNC(sub_831F1698);
PPC_FUNC_IMPL(__imp__sub_831F1698) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31168
	ctx.r3.s64 = ctx.r11.s64 + 31168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F16A4"))) PPC_WEAK_FUNC(sub_831F16A4);
PPC_FUNC_IMPL(__imp__sub_831F16A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F16A8"))) PPC_WEAK_FUNC(sub_831F16A8);
PPC_FUNC_IMPL(__imp__sub_831F16A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lhz r11,11428(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 11428);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,30044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 30044, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F16C4"))) PPC_WEAK_FUNC(sub_831F16C4);
PPC_FUNC_IMPL(__imp__sub_831F16C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F16C8"))) PPC_WEAK_FUNC(sub_831F16C8);
PPC_FUNC_IMPL(__imp__sub_831F16C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30040
	ctx.r7.s64 = ctx.r8.s64 + 30040;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30040(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30040);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30040(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30040, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F16F0"))) PPC_WEAK_FUNC(sub_831F16F0);
PPC_FUNC_IMPL(__imp__sub_831F16F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31304
	ctx.r3.s64 = ctx.r11.s64 + 31304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F16FC"))) PPC_WEAK_FUNC(sub_831F16FC);
PPC_FUNC_IMPL(__imp__sub_831F16FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1700"))) PPC_WEAK_FUNC(sub_831F1700);
PPC_FUNC_IMPL(__imp__sub_831F1700) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30056
	ctx.r7.s64 = ctx.r8.s64 + 30056;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30056(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30056);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30056(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30056, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1728"))) PPC_WEAK_FUNC(sub_831F1728);
PPC_FUNC_IMPL(__imp__sub_831F1728) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30060
	ctx.r7.s64 = ctx.r8.s64 + 30060;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30060(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30060);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30060(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30060, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1750"))) PPC_WEAK_FUNC(sub_831F1750);
PPC_FUNC_IMPL(__imp__sub_831F1750) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30064
	ctx.r7.s64 = ctx.r8.s64 + 30064;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30064(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30064);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30064(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30064, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1778"))) PPC_WEAK_FUNC(sub_831F1778);
PPC_FUNC_IMPL(__imp__sub_831F1778) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30068
	ctx.r7.s64 = ctx.r8.s64 + 30068;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30068(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30068);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30068(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30068, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F17A0"))) PPC_WEAK_FUNC(sub_831F17A0);
PPC_FUNC_IMPL(__imp__sub_831F17A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30072
	ctx.r7.s64 = ctx.r8.s64 + 30072;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30072(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30072);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30072(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30072, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F17C8"))) PPC_WEAK_FUNC(sub_831F17C8);
PPC_FUNC_IMPL(__imp__sub_831F17C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30076
	ctx.r7.s64 = ctx.r8.s64 + 30076;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30076(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30076);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30076, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F17F0"))) PPC_WEAK_FUNC(sub_831F17F0);
PPC_FUNC_IMPL(__imp__sub_831F17F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30080
	ctx.r7.s64 = ctx.r8.s64 + 30080;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30080(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30080);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30080(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30080, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1818"))) PPC_WEAK_FUNC(sub_831F1818);
PPC_FUNC_IMPL(__imp__sub_831F1818) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30084
	ctx.r7.s64 = ctx.r8.s64 + 30084;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30084(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30084);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30084(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30084, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1840"))) PPC_WEAK_FUNC(sub_831F1840);
PPC_FUNC_IMPL(__imp__sub_831F1840) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30088
	ctx.r7.s64 = ctx.r8.s64 + 30088;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30088(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30088);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30088(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30088, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1868"))) PPC_WEAK_FUNC(sub_831F1868);
PPC_FUNC_IMPL(__imp__sub_831F1868) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30092
	ctx.r7.s64 = ctx.r8.s64 + 30092;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30092(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30092);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30092(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30092, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1890"))) PPC_WEAK_FUNC(sub_831F1890);
PPC_FUNC_IMPL(__imp__sub_831F1890) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30096
	ctx.r7.s64 = ctx.r8.s64 + 30096;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30096(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30096);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30096(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30096, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F18B8"))) PPC_WEAK_FUNC(sub_831F18B8);
PPC_FUNC_IMPL(__imp__sub_831F18B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30100
	ctx.r7.s64 = ctx.r8.s64 + 30100;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30100(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30100);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30100(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30100, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F18E0"))) PPC_WEAK_FUNC(sub_831F18E0);
PPC_FUNC_IMPL(__imp__sub_831F18E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31312
	ctx.r3.s64 = ctx.r11.s64 + 31312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F18EC"))) PPC_WEAK_FUNC(sub_831F18EC);
PPC_FUNC_IMPL(__imp__sub_831F18EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F18F0"))) PPC_WEAK_FUNC(sub_831F18F0);
PPC_FUNC_IMPL(__imp__sub_831F18F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30104
	ctx.r7.s64 = ctx.r8.s64 + 30104;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30104(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30104);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30104(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30104, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1918"))) PPC_WEAK_FUNC(sub_831F1918);
PPC_FUNC_IMPL(__imp__sub_831F1918) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30108
	ctx.r7.s64 = ctx.r8.s64 + 30108;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30108(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30108);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30108(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30108, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1940"))) PPC_WEAK_FUNC(sub_831F1940);
PPC_FUNC_IMPL(__imp__sub_831F1940) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30112
	ctx.r7.s64 = ctx.r8.s64 + 30112;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30112(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30112);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30112(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30112, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1968"))) PPC_WEAK_FUNC(sub_831F1968);
PPC_FUNC_IMPL(__imp__sub_831F1968) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30116
	ctx.r7.s64 = ctx.r8.s64 + 30116;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30116(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30116);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30116(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30116, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1990"))) PPC_WEAK_FUNC(sub_831F1990);
PPC_FUNC_IMPL(__imp__sub_831F1990) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31320
	ctx.r3.s64 = ctx.r11.s64 + 31320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F199C"))) PPC_WEAK_FUNC(sub_831F199C);
PPC_FUNC_IMPL(__imp__sub_831F199C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F19A0"))) PPC_WEAK_FUNC(sub_831F19A0);
PPC_FUNC_IMPL(__imp__sub_831F19A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31328
	ctx.r3.s64 = ctx.r11.s64 + 31328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F19AC"))) PPC_WEAK_FUNC(sub_831F19AC);
PPC_FUNC_IMPL(__imp__sub_831F19AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F19B0"))) PPC_WEAK_FUNC(sub_831F19B0);
PPC_FUNC_IMPL(__imp__sub_831F19B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31336
	ctx.r3.s64 = ctx.r11.s64 + 31336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F19BC"))) PPC_WEAK_FUNC(sub_831F19BC);
PPC_FUNC_IMPL(__imp__sub_831F19BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F19C0"))) PPC_WEAK_FUNC(sub_831F19C0);
PPC_FUNC_IMPL(__imp__sub_831F19C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31344
	ctx.r3.s64 = ctx.r11.s64 + 31344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F19CC"))) PPC_WEAK_FUNC(sub_831F19CC);
PPC_FUNC_IMPL(__imp__sub_831F19CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F19D0"))) PPC_WEAK_FUNC(sub_831F19D0);
PPC_FUNC_IMPL(__imp__sub_831F19D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30120
	ctx.r7.s64 = ctx.r8.s64 + 30120;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30120(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30120);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30120(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30120, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F19F8"))) PPC_WEAK_FUNC(sub_831F19F8);
PPC_FUNC_IMPL(__imp__sub_831F19F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30124
	ctx.r7.s64 = ctx.r8.s64 + 30124;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30124(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30124);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30124(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30124, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1A20"))) PPC_WEAK_FUNC(sub_831F1A20);
PPC_FUNC_IMPL(__imp__sub_831F1A20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30128
	ctx.r7.s64 = ctx.r8.s64 + 30128;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30128(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30128);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30128(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30128, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1A48"))) PPC_WEAK_FUNC(sub_831F1A48);
PPC_FUNC_IMPL(__imp__sub_831F1A48) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30132
	ctx.r7.s64 = ctx.r8.s64 + 30132;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30132(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30132);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30132(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30132, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1A70"))) PPC_WEAK_FUNC(sub_831F1A70);
PPC_FUNC_IMPL(__imp__sub_831F1A70) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30136
	ctx.r7.s64 = ctx.r8.s64 + 30136;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30136(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30136);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30136(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30136, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1A98"))) PPC_WEAK_FUNC(sub_831F1A98);
PPC_FUNC_IMPL(__imp__sub_831F1A98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30140
	ctx.r7.s64 = ctx.r8.s64 + 30140;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30140(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30140);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30140, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1AC0"))) PPC_WEAK_FUNC(sub_831F1AC0);
PPC_FUNC_IMPL(__imp__sub_831F1AC0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30144
	ctx.r7.s64 = ctx.r8.s64 + 30144;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30144(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30144);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30144(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30144, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1AE8"))) PPC_WEAK_FUNC(sub_831F1AE8);
PPC_FUNC_IMPL(__imp__sub_831F1AE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30148
	ctx.r7.s64 = ctx.r8.s64 + 30148;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30148(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30148);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30148(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30148, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1B10"))) PPC_WEAK_FUNC(sub_831F1B10);
PPC_FUNC_IMPL(__imp__sub_831F1B10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31352
	ctx.r3.s64 = ctx.r11.s64 + 31352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1B1C"))) PPC_WEAK_FUNC(sub_831F1B1C);
PPC_FUNC_IMPL(__imp__sub_831F1B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1B20"))) PPC_WEAK_FUNC(sub_831F1B20);
PPC_FUNC_IMPL(__imp__sub_831F1B20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31360
	ctx.r3.s64 = ctx.r11.s64 + 31360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1B2C"))) PPC_WEAK_FUNC(sub_831F1B2C);
PPC_FUNC_IMPL(__imp__sub_831F1B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1B30"))) PPC_WEAK_FUNC(sub_831F1B30);
PPC_FUNC_IMPL(__imp__sub_831F1B30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31368
	ctx.r3.s64 = ctx.r11.s64 + 31368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1B3C"))) PPC_WEAK_FUNC(sub_831F1B3C);
PPC_FUNC_IMPL(__imp__sub_831F1B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1B40"))) PPC_WEAK_FUNC(sub_831F1B40);
PPC_FUNC_IMPL(__imp__sub_831F1B40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31376
	ctx.r3.s64 = ctx.r11.s64 + 31376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1B4C"))) PPC_WEAK_FUNC(sub_831F1B4C);
PPC_FUNC_IMPL(__imp__sub_831F1B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1B50"))) PPC_WEAK_FUNC(sub_831F1B50);
PPC_FUNC_IMPL(__imp__sub_831F1B50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30152
	ctx.r7.s64 = ctx.r8.s64 + 30152;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30152(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30152);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30152(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30152, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831F1B78"))) PPC_WEAK_FUNC(sub_831F1B78);
PPC_FUNC_IMPL(__imp__sub_831F1B78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31384
	ctx.r3.s64 = ctx.r11.s64 + 31384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1B84"))) PPC_WEAK_FUNC(sub_831F1B84);
PPC_FUNC_IMPL(__imp__sub_831F1B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1B88"))) PPC_WEAK_FUNC(sub_831F1B88);
PPC_FUNC_IMPL(__imp__sub_831F1B88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31392
	ctx.r3.s64 = ctx.r11.s64 + 31392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1B94"))) PPC_WEAK_FUNC(sub_831F1B94);
PPC_FUNC_IMPL(__imp__sub_831F1B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1B98"))) PPC_WEAK_FUNC(sub_831F1B98);
PPC_FUNC_IMPL(__imp__sub_831F1B98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31400
	ctx.r3.s64 = ctx.r11.s64 + 31400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1BA4"))) PPC_WEAK_FUNC(sub_831F1BA4);
PPC_FUNC_IMPL(__imp__sub_831F1BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1BA8"))) PPC_WEAK_FUNC(sub_831F1BA8);
PPC_FUNC_IMPL(__imp__sub_831F1BA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,31408
	ctx.r3.s64 = ctx.r11.s64 + 31408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831F1BB4"))) PPC_WEAK_FUNC(sub_831F1BB4);
PPC_FUNC_IMPL(__imp__sub_831F1BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831F1BB8"))) PPC_WEAK_FUNC(sub_831F1BB8);
PPC_FUNC_IMPL(__imp__sub_831F1BB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31886
	ctx.r8.s64 = -2089680896;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,30156
	ctx.r7.s64 = ctx.r8.s64 + 30156;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,30156(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 30156);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,30156(r8)
	PPC_STORE_U32(ctx.r8.u32 + 30156, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

