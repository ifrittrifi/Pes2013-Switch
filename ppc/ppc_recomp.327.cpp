#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8320C5D4"))) PPC_WEAK_FUNC(sub_8320C5D4);
PPC_FUNC_IMPL(__imp__sub_8320C5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C5D8"))) PPC_WEAK_FUNC(sub_8320C5D8);
PPC_FUNC_IMPL(__imp__sub_8320C5D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20504, ctx.r11.u16);
	// ble cr6,0x8320c5f8
	if (!cr6.gt) goto loc_8320C5F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20504, ctx.r11.u16);
loc_8320C5F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20504
	ctx.r3.s64 = ctx.r11.s64 + -20504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C604"))) PPC_WEAK_FUNC(sub_8320C604);
PPC_FUNC_IMPL(__imp__sub_8320C604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C608"))) PPC_WEAK_FUNC(sub_8320C608);
PPC_FUNC_IMPL(__imp__sub_8320C608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20496, ctx.r11.u16);
	// ble cr6,0x8320c628
	if (!cr6.gt) goto loc_8320C628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20496, ctx.r11.u16);
loc_8320C628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20496
	ctx.r3.s64 = ctx.r11.s64 + -20496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C634"))) PPC_WEAK_FUNC(sub_8320C634);
PPC_FUNC_IMPL(__imp__sub_8320C634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C638"))) PPC_WEAK_FUNC(sub_8320C638);
PPC_FUNC_IMPL(__imp__sub_8320C638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20488, ctx.r11.u16);
	// ble cr6,0x8320c658
	if (!cr6.gt) goto loc_8320C658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20488, ctx.r11.u16);
loc_8320C658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20488
	ctx.r3.s64 = ctx.r11.s64 + -20488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C664"))) PPC_WEAK_FUNC(sub_8320C664);
PPC_FUNC_IMPL(__imp__sub_8320C664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C668"))) PPC_WEAK_FUNC(sub_8320C668);
PPC_FUNC_IMPL(__imp__sub_8320C668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20480, ctx.r11.u16);
	// ble cr6,0x8320c688
	if (!cr6.gt) goto loc_8320C688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20480, ctx.r11.u16);
loc_8320C688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20480
	ctx.r3.s64 = ctx.r11.s64 + -20480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C694"))) PPC_WEAK_FUNC(sub_8320C694);
PPC_FUNC_IMPL(__imp__sub_8320C694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C698"))) PPC_WEAK_FUNC(sub_8320C698);
PPC_FUNC_IMPL(__imp__sub_8320C698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20472, ctx.r11.u16);
	// ble cr6,0x8320c6b8
	if (!cr6.gt) goto loc_8320C6B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20472, ctx.r11.u16);
loc_8320C6B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20472
	ctx.r3.s64 = ctx.r11.s64 + -20472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C6C4"))) PPC_WEAK_FUNC(sub_8320C6C4);
PPC_FUNC_IMPL(__imp__sub_8320C6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C6C8"))) PPC_WEAK_FUNC(sub_8320C6C8);
PPC_FUNC_IMPL(__imp__sub_8320C6C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20464, ctx.r11.u16);
	// ble cr6,0x8320c6e8
	if (!cr6.gt) goto loc_8320C6E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20464, ctx.r11.u16);
loc_8320C6E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20464
	ctx.r3.s64 = ctx.r11.s64 + -20464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C6F4"))) PPC_WEAK_FUNC(sub_8320C6F4);
PPC_FUNC_IMPL(__imp__sub_8320C6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C6F8"))) PPC_WEAK_FUNC(sub_8320C6F8);
PPC_FUNC_IMPL(__imp__sub_8320C6F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20456
	ctx.r3.s64 = ctx.r11.s64 + -20456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C704"))) PPC_WEAK_FUNC(sub_8320C704);
PPC_FUNC_IMPL(__imp__sub_8320C704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C708"))) PPC_WEAK_FUNC(sub_8320C708);
PPC_FUNC_IMPL(__imp__sub_8320C708) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-20452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20452);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10380, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320C724"))) PPC_WEAK_FUNC(sub_8320C724);
PPC_FUNC_IMPL(__imp__sub_8320C724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C728"))) PPC_WEAK_FUNC(sub_8320C728);
PPC_FUNC_IMPL(__imp__sub_8320C728) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10364
	ctx.r7.s64 = ctx.r8.s64 + 10364;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10364(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10364);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10364, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320C750"))) PPC_WEAK_FUNC(sub_8320C750);
PPC_FUNC_IMPL(__imp__sub_8320C750) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10384
	ctx.r3.s64 = ctx.r11.s64 + 10384;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C764"))) PPC_WEAK_FUNC(sub_8320C764);
PPC_FUNC_IMPL(__imp__sub_8320C764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C768"))) PPC_WEAK_FUNC(sub_8320C768);
PPC_FUNC_IMPL(__imp__sub_8320C768) {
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
	// addi r31,r11,10368
	ctx.r31.s64 = ctx.r11.s64 + 10368;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320C790;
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

__attribute__((alias("__imp__sub_8320C7AC"))) PPC_WEAK_FUNC(sub_8320C7AC);
PPC_FUNC_IMPL(__imp__sub_8320C7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C7B0"))) PPC_WEAK_FUNC(sub_8320C7B0);
PPC_FUNC_IMPL(__imp__sub_8320C7B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20448
	ctx.r3.s64 = ctx.r11.s64 + -20448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C7BC"))) PPC_WEAK_FUNC(sub_8320C7BC);
PPC_FUNC_IMPL(__imp__sub_8320C7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C7C0"))) PPC_WEAK_FUNC(sub_8320C7C0);
PPC_FUNC_IMPL(__imp__sub_8320C7C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20408, ctx.r11.u16);
	// ble cr6,0x8320c7e0
	if (!cr6.gt) goto loc_8320C7E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20408, ctx.r11.u16);
loc_8320C7E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20440
	ctx.r3.s64 = ctx.r11.s64 + -20440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C7EC"))) PPC_WEAK_FUNC(sub_8320C7EC);
PPC_FUNC_IMPL(__imp__sub_8320C7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C7F0"))) PPC_WEAK_FUNC(sub_8320C7F0);
PPC_FUNC_IMPL(__imp__sub_8320C7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20400, ctx.r11.u16);
	// ble cr6,0x8320c810
	if (!cr6.gt) goto loc_8320C810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20400, ctx.r11.u16);
loc_8320C810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20432
	ctx.r3.s64 = ctx.r11.s64 + -20432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C81C"))) PPC_WEAK_FUNC(sub_8320C81C);
PPC_FUNC_IMPL(__imp__sub_8320C81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C820"))) PPC_WEAK_FUNC(sub_8320C820);
PPC_FUNC_IMPL(__imp__sub_8320C820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20392, ctx.r11.u16);
	// ble cr6,0x8320c840
	if (!cr6.gt) goto loc_8320C840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20392, ctx.r11.u16);
loc_8320C840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20424
	ctx.r3.s64 = ctx.r11.s64 + -20424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C84C"))) PPC_WEAK_FUNC(sub_8320C84C);
PPC_FUNC_IMPL(__imp__sub_8320C84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C850"))) PPC_WEAK_FUNC(sub_8320C850);
PPC_FUNC_IMPL(__imp__sub_8320C850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20384, ctx.r11.u16);
	// ble cr6,0x8320c870
	if (!cr6.gt) goto loc_8320C870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20384, ctx.r11.u16);
loc_8320C870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20416
	ctx.r3.s64 = ctx.r11.s64 + -20416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C87C"))) PPC_WEAK_FUNC(sub_8320C87C);
PPC_FUNC_IMPL(__imp__sub_8320C87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C880"))) PPC_WEAK_FUNC(sub_8320C880);
PPC_FUNC_IMPL(__imp__sub_8320C880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20376, ctx.r11.u16);
	// ble cr6,0x8320c8a0
	if (!cr6.gt) goto loc_8320C8A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20376, ctx.r11.u16);
loc_8320C8A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20408
	ctx.r3.s64 = ctx.r11.s64 + -20408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C8AC"))) PPC_WEAK_FUNC(sub_8320C8AC);
PPC_FUNC_IMPL(__imp__sub_8320C8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C8B0"))) PPC_WEAK_FUNC(sub_8320C8B0);
PPC_FUNC_IMPL(__imp__sub_8320C8B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20368, ctx.r11.u16);
	// ble cr6,0x8320c8d0
	if (!cr6.gt) goto loc_8320C8D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20368, ctx.r11.u16);
loc_8320C8D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20400
	ctx.r3.s64 = ctx.r11.s64 + -20400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C8DC"))) PPC_WEAK_FUNC(sub_8320C8DC);
PPC_FUNC_IMPL(__imp__sub_8320C8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C8E0"))) PPC_WEAK_FUNC(sub_8320C8E0);
PPC_FUNC_IMPL(__imp__sub_8320C8E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20360, ctx.r11.u16);
	// ble cr6,0x8320c900
	if (!cr6.gt) goto loc_8320C900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20360, ctx.r11.u16);
loc_8320C900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20392
	ctx.r3.s64 = ctx.r11.s64 + -20392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C90C"))) PPC_WEAK_FUNC(sub_8320C90C);
PPC_FUNC_IMPL(__imp__sub_8320C90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C910"))) PPC_WEAK_FUNC(sub_8320C910);
PPC_FUNC_IMPL(__imp__sub_8320C910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20352, ctx.r11.u16);
	// ble cr6,0x8320c930
	if (!cr6.gt) goto loc_8320C930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20352, ctx.r11.u16);
loc_8320C930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20384
	ctx.r3.s64 = ctx.r11.s64 + -20384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C93C"))) PPC_WEAK_FUNC(sub_8320C93C);
PPC_FUNC_IMPL(__imp__sub_8320C93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C940"))) PPC_WEAK_FUNC(sub_8320C940);
PPC_FUNC_IMPL(__imp__sub_8320C940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20344, ctx.r11.u16);
	// ble cr6,0x8320c960
	if (!cr6.gt) goto loc_8320C960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20344, ctx.r11.u16);
loc_8320C960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20376
	ctx.r3.s64 = ctx.r11.s64 + -20376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C96C"))) PPC_WEAK_FUNC(sub_8320C96C);
PPC_FUNC_IMPL(__imp__sub_8320C96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C970"))) PPC_WEAK_FUNC(sub_8320C970);
PPC_FUNC_IMPL(__imp__sub_8320C970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20336, ctx.r11.u16);
	// ble cr6,0x8320c990
	if (!cr6.gt) goto loc_8320C990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20336, ctx.r11.u16);
loc_8320C990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20368
	ctx.r3.s64 = ctx.r11.s64 + -20368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C99C"))) PPC_WEAK_FUNC(sub_8320C99C);
PPC_FUNC_IMPL(__imp__sub_8320C99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C9A0"))) PPC_WEAK_FUNC(sub_8320C9A0);
PPC_FUNC_IMPL(__imp__sub_8320C9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20328, ctx.r11.u16);
	// ble cr6,0x8320c9c0
	if (!cr6.gt) goto loc_8320C9C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20328, ctx.r11.u16);
loc_8320C9C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20360
	ctx.r3.s64 = ctx.r11.s64 + -20360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C9CC"))) PPC_WEAK_FUNC(sub_8320C9CC);
PPC_FUNC_IMPL(__imp__sub_8320C9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C9D0"))) PPC_WEAK_FUNC(sub_8320C9D0);
PPC_FUNC_IMPL(__imp__sub_8320C9D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20352
	ctx.r3.s64 = ctx.r11.s64 + -20352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C9DC"))) PPC_WEAK_FUNC(sub_8320C9DC);
PPC_FUNC_IMPL(__imp__sub_8320C9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C9E0"))) PPC_WEAK_FUNC(sub_8320C9E0);
PPC_FUNC_IMPL(__imp__sub_8320C9E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-20316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20316);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10396, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320C9FC"))) PPC_WEAK_FUNC(sub_8320C9FC);
PPC_FUNC_IMPL(__imp__sub_8320C9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CA00"))) PPC_WEAK_FUNC(sub_8320CA00);
PPC_FUNC_IMPL(__imp__sub_8320CA00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10392
	ctx.r7.s64 = ctx.r8.s64 + 10392;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10392(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10392);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10392(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10392, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320CA28"))) PPC_WEAK_FUNC(sub_8320CA28);
PPC_FUNC_IMPL(__imp__sub_8320CA28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20344
	ctx.r3.s64 = ctx.r11.s64 + -20344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CA34"))) PPC_WEAK_FUNC(sub_8320CA34);
PPC_FUNC_IMPL(__imp__sub_8320CA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CA38"))) PPC_WEAK_FUNC(sub_8320CA38);
PPC_FUNC_IMPL(__imp__sub_8320CA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20272, ctx.r11.u16);
	// ble cr6,0x8320ca58
	if (!cr6.gt) goto loc_8320CA58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20272, ctx.r11.u16);
loc_8320CA58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20336
	ctx.r3.s64 = ctx.r11.s64 + -20336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CA64"))) PPC_WEAK_FUNC(sub_8320CA64);
PPC_FUNC_IMPL(__imp__sub_8320CA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CA68"))) PPC_WEAK_FUNC(sub_8320CA68);
PPC_FUNC_IMPL(__imp__sub_8320CA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20264, ctx.r11.u16);
	// ble cr6,0x8320ca88
	if (!cr6.gt) goto loc_8320CA88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20264, ctx.r11.u16);
loc_8320CA88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20328
	ctx.r3.s64 = ctx.r11.s64 + -20328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CA94"))) PPC_WEAK_FUNC(sub_8320CA94);
PPC_FUNC_IMPL(__imp__sub_8320CA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CA98"))) PPC_WEAK_FUNC(sub_8320CA98);
PPC_FUNC_IMPL(__imp__sub_8320CA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20256, ctx.r11.u16);
	// ble cr6,0x8320cab8
	if (!cr6.gt) goto loc_8320CAB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20256, ctx.r11.u16);
loc_8320CAB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20320
	ctx.r3.s64 = ctx.r11.s64 + -20320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CAC4"))) PPC_WEAK_FUNC(sub_8320CAC4);
PPC_FUNC_IMPL(__imp__sub_8320CAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CAC8"))) PPC_WEAK_FUNC(sub_8320CAC8);
PPC_FUNC_IMPL(__imp__sub_8320CAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20248, ctx.r11.u16);
	// ble cr6,0x8320cae8
	if (!cr6.gt) goto loc_8320CAE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20248, ctx.r11.u16);
loc_8320CAE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20312
	ctx.r3.s64 = ctx.r11.s64 + -20312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CAF4"))) PPC_WEAK_FUNC(sub_8320CAF4);
PPC_FUNC_IMPL(__imp__sub_8320CAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CAF8"))) PPC_WEAK_FUNC(sub_8320CAF8);
PPC_FUNC_IMPL(__imp__sub_8320CAF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20240, ctx.r11.u16);
	// ble cr6,0x8320cb18
	if (!cr6.gt) goto loc_8320CB18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20240, ctx.r11.u16);
loc_8320CB18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20304
	ctx.r3.s64 = ctx.r11.s64 + -20304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CB24"))) PPC_WEAK_FUNC(sub_8320CB24);
PPC_FUNC_IMPL(__imp__sub_8320CB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CB28"))) PPC_WEAK_FUNC(sub_8320CB28);
PPC_FUNC_IMPL(__imp__sub_8320CB28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20232, ctx.r11.u16);
	// ble cr6,0x8320cb48
	if (!cr6.gt) goto loc_8320CB48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20232, ctx.r11.u16);
loc_8320CB48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20296
	ctx.r3.s64 = ctx.r11.s64 + -20296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CB54"))) PPC_WEAK_FUNC(sub_8320CB54);
PPC_FUNC_IMPL(__imp__sub_8320CB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CB58"))) PPC_WEAK_FUNC(sub_8320CB58);
PPC_FUNC_IMPL(__imp__sub_8320CB58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20224, ctx.r11.u16);
	// ble cr6,0x8320cb78
	if (!cr6.gt) goto loc_8320CB78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20224, ctx.r11.u16);
loc_8320CB78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20288
	ctx.r3.s64 = ctx.r11.s64 + -20288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CB84"))) PPC_WEAK_FUNC(sub_8320CB84);
PPC_FUNC_IMPL(__imp__sub_8320CB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CB88"))) PPC_WEAK_FUNC(sub_8320CB88);
PPC_FUNC_IMPL(__imp__sub_8320CB88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20216, ctx.r11.u16);
	// ble cr6,0x8320cba8
	if (!cr6.gt) goto loc_8320CBA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20216, ctx.r11.u16);
loc_8320CBA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20280
	ctx.r3.s64 = ctx.r11.s64 + -20280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CBB4"))) PPC_WEAK_FUNC(sub_8320CBB4);
PPC_FUNC_IMPL(__imp__sub_8320CBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CBB8"))) PPC_WEAK_FUNC(sub_8320CBB8);
PPC_FUNC_IMPL(__imp__sub_8320CBB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20208, ctx.r11.u16);
	// ble cr6,0x8320cbd8
	if (!cr6.gt) goto loc_8320CBD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20208, ctx.r11.u16);
loc_8320CBD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20272
	ctx.r3.s64 = ctx.r11.s64 + -20272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CBE4"))) PPC_WEAK_FUNC(sub_8320CBE4);
PPC_FUNC_IMPL(__imp__sub_8320CBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CBE8"))) PPC_WEAK_FUNC(sub_8320CBE8);
PPC_FUNC_IMPL(__imp__sub_8320CBE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20200, ctx.r11.u16);
	// ble cr6,0x8320cc08
	if (!cr6.gt) goto loc_8320CC08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20200, ctx.r11.u16);
loc_8320CC08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20264
	ctx.r3.s64 = ctx.r11.s64 + -20264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CC14"))) PPC_WEAK_FUNC(sub_8320CC14);
PPC_FUNC_IMPL(__imp__sub_8320CC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CC18"))) PPC_WEAK_FUNC(sub_8320CC18);
PPC_FUNC_IMPL(__imp__sub_8320CC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20192, ctx.r11.u16);
	// ble cr6,0x8320cc38
	if (!cr6.gt) goto loc_8320CC38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20192, ctx.r11.u16);
loc_8320CC38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20256
	ctx.r3.s64 = ctx.r11.s64 + -20256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CC44"))) PPC_WEAK_FUNC(sub_8320CC44);
PPC_FUNC_IMPL(__imp__sub_8320CC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CC48"))) PPC_WEAK_FUNC(sub_8320CC48);
PPC_FUNC_IMPL(__imp__sub_8320CC48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20248
	ctx.r3.s64 = ctx.r11.s64 + -20248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CC54"))) PPC_WEAK_FUNC(sub_8320CC54);
PPC_FUNC_IMPL(__imp__sub_8320CC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CC58"))) PPC_WEAK_FUNC(sub_8320CC58);
PPC_FUNC_IMPL(__imp__sub_8320CC58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-20180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20180);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10416, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320CC74"))) PPC_WEAK_FUNC(sub_8320CC74);
PPC_FUNC_IMPL(__imp__sub_8320CC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CC78"))) PPC_WEAK_FUNC(sub_8320CC78);
PPC_FUNC_IMPL(__imp__sub_8320CC78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10400
	ctx.r7.s64 = ctx.r8.s64 + 10400;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10400(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10400);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10400(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10400, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320CCA0"))) PPC_WEAK_FUNC(sub_8320CCA0);
PPC_FUNC_IMPL(__imp__sub_8320CCA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10420
	ctx.r3.s64 = ctx.r11.s64 + 10420;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CCB4"))) PPC_WEAK_FUNC(sub_8320CCB4);
PPC_FUNC_IMPL(__imp__sub_8320CCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CCB8"))) PPC_WEAK_FUNC(sub_8320CCB8);
PPC_FUNC_IMPL(__imp__sub_8320CCB8) {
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
	// addi r31,r11,10404
	ctx.r31.s64 = ctx.r11.s64 + 10404;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320CCE0;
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

__attribute__((alias("__imp__sub_8320CCFC"))) PPC_WEAK_FUNC(sub_8320CCFC);
PPC_FUNC_IMPL(__imp__sub_8320CCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CD00"))) PPC_WEAK_FUNC(sub_8320CD00);
PPC_FUNC_IMPL(__imp__sub_8320CD00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20240
	ctx.r3.s64 = ctx.r11.s64 + -20240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CD0C"))) PPC_WEAK_FUNC(sub_8320CD0C);
PPC_FUNC_IMPL(__imp__sub_8320CD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CD10"))) PPC_WEAK_FUNC(sub_8320CD10);
PPC_FUNC_IMPL(__imp__sub_8320CD10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20136, ctx.r11.u16);
	// ble cr6,0x8320cd30
	if (!cr6.gt) goto loc_8320CD30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20136, ctx.r11.u16);
loc_8320CD30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20232
	ctx.r3.s64 = ctx.r11.s64 + -20232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CD3C"))) PPC_WEAK_FUNC(sub_8320CD3C);
PPC_FUNC_IMPL(__imp__sub_8320CD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CD40"))) PPC_WEAK_FUNC(sub_8320CD40);
PPC_FUNC_IMPL(__imp__sub_8320CD40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20128, ctx.r11.u16);
	// ble cr6,0x8320cd60
	if (!cr6.gt) goto loc_8320CD60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20128, ctx.r11.u16);
loc_8320CD60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20224
	ctx.r3.s64 = ctx.r11.s64 + -20224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CD6C"))) PPC_WEAK_FUNC(sub_8320CD6C);
PPC_FUNC_IMPL(__imp__sub_8320CD6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CD70"))) PPC_WEAK_FUNC(sub_8320CD70);
PPC_FUNC_IMPL(__imp__sub_8320CD70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20120, ctx.r11.u16);
	// ble cr6,0x8320cd90
	if (!cr6.gt) goto loc_8320CD90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20120, ctx.r11.u16);
loc_8320CD90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20216
	ctx.r3.s64 = ctx.r11.s64 + -20216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CD9C"))) PPC_WEAK_FUNC(sub_8320CD9C);
PPC_FUNC_IMPL(__imp__sub_8320CD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CDA0"))) PPC_WEAK_FUNC(sub_8320CDA0);
PPC_FUNC_IMPL(__imp__sub_8320CDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20112, ctx.r11.u16);
	// ble cr6,0x8320cdc0
	if (!cr6.gt) goto loc_8320CDC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20112, ctx.r11.u16);
loc_8320CDC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20208
	ctx.r3.s64 = ctx.r11.s64 + -20208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CDCC"))) PPC_WEAK_FUNC(sub_8320CDCC);
PPC_FUNC_IMPL(__imp__sub_8320CDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CDD0"))) PPC_WEAK_FUNC(sub_8320CDD0);
PPC_FUNC_IMPL(__imp__sub_8320CDD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20104, ctx.r11.u16);
	// ble cr6,0x8320cdf0
	if (!cr6.gt) goto loc_8320CDF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20104, ctx.r11.u16);
loc_8320CDF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20200
	ctx.r3.s64 = ctx.r11.s64 + -20200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CDFC"))) PPC_WEAK_FUNC(sub_8320CDFC);
PPC_FUNC_IMPL(__imp__sub_8320CDFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CE00"))) PPC_WEAK_FUNC(sub_8320CE00);
PPC_FUNC_IMPL(__imp__sub_8320CE00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20096, ctx.r11.u16);
	// ble cr6,0x8320ce20
	if (!cr6.gt) goto loc_8320CE20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20096, ctx.r11.u16);
loc_8320CE20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20192
	ctx.r3.s64 = ctx.r11.s64 + -20192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CE2C"))) PPC_WEAK_FUNC(sub_8320CE2C);
PPC_FUNC_IMPL(__imp__sub_8320CE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CE30"))) PPC_WEAK_FUNC(sub_8320CE30);
PPC_FUNC_IMPL(__imp__sub_8320CE30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20088, ctx.r11.u16);
	// ble cr6,0x8320ce50
	if (!cr6.gt) goto loc_8320CE50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20088, ctx.r11.u16);
loc_8320CE50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20184
	ctx.r3.s64 = ctx.r11.s64 + -20184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CE5C"))) PPC_WEAK_FUNC(sub_8320CE5C);
PPC_FUNC_IMPL(__imp__sub_8320CE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CE60"))) PPC_WEAK_FUNC(sub_8320CE60);
PPC_FUNC_IMPL(__imp__sub_8320CE60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20080, ctx.r11.u16);
	// ble cr6,0x8320ce80
	if (!cr6.gt) goto loc_8320CE80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20080, ctx.r11.u16);
loc_8320CE80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20176
	ctx.r3.s64 = ctx.r11.s64 + -20176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CE8C"))) PPC_WEAK_FUNC(sub_8320CE8C);
PPC_FUNC_IMPL(__imp__sub_8320CE8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CE90"))) PPC_WEAK_FUNC(sub_8320CE90);
PPC_FUNC_IMPL(__imp__sub_8320CE90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20072, ctx.r11.u16);
	// ble cr6,0x8320ceb0
	if (!cr6.gt) goto loc_8320CEB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20072, ctx.r11.u16);
loc_8320CEB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20168
	ctx.r3.s64 = ctx.r11.s64 + -20168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CEBC"))) PPC_WEAK_FUNC(sub_8320CEBC);
PPC_FUNC_IMPL(__imp__sub_8320CEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CEC0"))) PPC_WEAK_FUNC(sub_8320CEC0);
PPC_FUNC_IMPL(__imp__sub_8320CEC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20064, ctx.r11.u16);
	// ble cr6,0x8320cee0
	if (!cr6.gt) goto loc_8320CEE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20064, ctx.r11.u16);
loc_8320CEE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20160
	ctx.r3.s64 = ctx.r11.s64 + -20160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CEEC"))) PPC_WEAK_FUNC(sub_8320CEEC);
PPC_FUNC_IMPL(__imp__sub_8320CEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CEF0"))) PPC_WEAK_FUNC(sub_8320CEF0);
PPC_FUNC_IMPL(__imp__sub_8320CEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20056, ctx.r11.u16);
	// ble cr6,0x8320cf10
	if (!cr6.gt) goto loc_8320CF10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20056, ctx.r11.u16);
loc_8320CF10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20152
	ctx.r3.s64 = ctx.r11.s64 + -20152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CF1C"))) PPC_WEAK_FUNC(sub_8320CF1C);
PPC_FUNC_IMPL(__imp__sub_8320CF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CF20"))) PPC_WEAK_FUNC(sub_8320CF20);
PPC_FUNC_IMPL(__imp__sub_8320CF20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20144
	ctx.r3.s64 = ctx.r11.s64 + -20144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CF2C"))) PPC_WEAK_FUNC(sub_8320CF2C);
PPC_FUNC_IMPL(__imp__sub_8320CF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CF30"))) PPC_WEAK_FUNC(sub_8320CF30);
PPC_FUNC_IMPL(__imp__sub_8320CF30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-20044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20044);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10444(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10444, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320CF4C"))) PPC_WEAK_FUNC(sub_8320CF4C);
PPC_FUNC_IMPL(__imp__sub_8320CF4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CF50"))) PPC_WEAK_FUNC(sub_8320CF50);
PPC_FUNC_IMPL(__imp__sub_8320CF50) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10428
	ctx.r7.s64 = ctx.r8.s64 + 10428;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10428(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10428);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10428(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10428, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320CF78"))) PPC_WEAK_FUNC(sub_8320CF78);
PPC_FUNC_IMPL(__imp__sub_8320CF78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10448
	ctx.r3.s64 = ctx.r11.s64 + 10448;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320CF8C"))) PPC_WEAK_FUNC(sub_8320CF8C);
PPC_FUNC_IMPL(__imp__sub_8320CF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CF90"))) PPC_WEAK_FUNC(sub_8320CF90);
PPC_FUNC_IMPL(__imp__sub_8320CF90) {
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
	// addi r31,r11,10432
	ctx.r31.s64 = ctx.r11.s64 + 10432;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320CFB8;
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

__attribute__((alias("__imp__sub_8320CFD4"))) PPC_WEAK_FUNC(sub_8320CFD4);
PPC_FUNC_IMPL(__imp__sub_8320CFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320CFD8"))) PPC_WEAK_FUNC(sub_8320CFD8);
PPC_FUNC_IMPL(__imp__sub_8320CFD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10456
	ctx.r7.s64 = ctx.r8.s64 + 10456;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10456(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10456);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10456(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10456, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320D000"))) PPC_WEAK_FUNC(sub_8320D000);
PPC_FUNC_IMPL(__imp__sub_8320D000) {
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
	// addi r3,r11,10472
	ctx.r3.s64 = ctx.r11.s64 + 10472;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x8320D020;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20136
	ctx.r3.s64 = ctx.r11.s64 + -20136;
	// bl 0x82a10528
	ctx.lr = 0x8320D02C;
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

__attribute__((alias("__imp__sub_8320D03C"))) PPC_WEAK_FUNC(sub_8320D03C);
PPC_FUNC_IMPL(__imp__sub_8320D03C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D040"))) PPC_WEAK_FUNC(sub_8320D040);
PPC_FUNC_IMPL(__imp__sub_8320D040) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-20008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20008);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10492, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320D05C"))) PPC_WEAK_FUNC(sub_8320D05C);
PPC_FUNC_IMPL(__imp__sub_8320D05C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D060"))) PPC_WEAK_FUNC(sub_8320D060);
PPC_FUNC_IMPL(__imp__sub_8320D060) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20120
	ctx.r3.s64 = ctx.r11.s64 + -20120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D06C"))) PPC_WEAK_FUNC(sub_8320D06C);
PPC_FUNC_IMPL(__imp__sub_8320D06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D070"))) PPC_WEAK_FUNC(sub_8320D070);
PPC_FUNC_IMPL(__imp__sub_8320D070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19984, ctx.r11.u16);
	// ble cr6,0x8320d090
	if (!cr6.gt) goto loc_8320D090;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19984, ctx.r11.u16);
loc_8320D090:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20112
	ctx.r3.s64 = ctx.r11.s64 + -20112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D09C"))) PPC_WEAK_FUNC(sub_8320D09C);
PPC_FUNC_IMPL(__imp__sub_8320D09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D0A0"))) PPC_WEAK_FUNC(sub_8320D0A0);
PPC_FUNC_IMPL(__imp__sub_8320D0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19976, ctx.r11.u16);
	// ble cr6,0x8320d0c0
	if (!cr6.gt) goto loc_8320D0C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19976, ctx.r11.u16);
loc_8320D0C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20104
	ctx.r3.s64 = ctx.r11.s64 + -20104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D0CC"))) PPC_WEAK_FUNC(sub_8320D0CC);
PPC_FUNC_IMPL(__imp__sub_8320D0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D0D0"))) PPC_WEAK_FUNC(sub_8320D0D0);
PPC_FUNC_IMPL(__imp__sub_8320D0D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19968, ctx.r11.u16);
	// ble cr6,0x8320d0f0
	if (!cr6.gt) goto loc_8320D0F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19968, ctx.r11.u16);
loc_8320D0F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20096
	ctx.r3.s64 = ctx.r11.s64 + -20096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D0FC"))) PPC_WEAK_FUNC(sub_8320D0FC);
PPC_FUNC_IMPL(__imp__sub_8320D0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D100"))) PPC_WEAK_FUNC(sub_8320D100);
PPC_FUNC_IMPL(__imp__sub_8320D100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19960, ctx.r11.u16);
	// ble cr6,0x8320d120
	if (!cr6.gt) goto loc_8320D120;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19960, ctx.r11.u16);
loc_8320D120:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20088
	ctx.r3.s64 = ctx.r11.s64 + -20088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D12C"))) PPC_WEAK_FUNC(sub_8320D12C);
PPC_FUNC_IMPL(__imp__sub_8320D12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D130"))) PPC_WEAK_FUNC(sub_8320D130);
PPC_FUNC_IMPL(__imp__sub_8320D130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19952, ctx.r11.u16);
	// ble cr6,0x8320d150
	if (!cr6.gt) goto loc_8320D150;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19952, ctx.r11.u16);
loc_8320D150:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20080
	ctx.r3.s64 = ctx.r11.s64 + -20080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D15C"))) PPC_WEAK_FUNC(sub_8320D15C);
PPC_FUNC_IMPL(__imp__sub_8320D15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D160"))) PPC_WEAK_FUNC(sub_8320D160);
PPC_FUNC_IMPL(__imp__sub_8320D160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19944, ctx.r11.u16);
	// ble cr6,0x8320d180
	if (!cr6.gt) goto loc_8320D180;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19944, ctx.r11.u16);
loc_8320D180:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20072
	ctx.r3.s64 = ctx.r11.s64 + -20072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D18C"))) PPC_WEAK_FUNC(sub_8320D18C);
PPC_FUNC_IMPL(__imp__sub_8320D18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D190"))) PPC_WEAK_FUNC(sub_8320D190);
PPC_FUNC_IMPL(__imp__sub_8320D190) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19936, ctx.r11.u16);
	// ble cr6,0x8320d1b0
	if (!cr6.gt) goto loc_8320D1B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19936, ctx.r11.u16);
loc_8320D1B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20064
	ctx.r3.s64 = ctx.r11.s64 + -20064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D1BC"))) PPC_WEAK_FUNC(sub_8320D1BC);
PPC_FUNC_IMPL(__imp__sub_8320D1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D1C0"))) PPC_WEAK_FUNC(sub_8320D1C0);
PPC_FUNC_IMPL(__imp__sub_8320D1C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19928, ctx.r11.u16);
	// ble cr6,0x8320d1e0
	if (!cr6.gt) goto loc_8320D1E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19928, ctx.r11.u16);
loc_8320D1E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20056
	ctx.r3.s64 = ctx.r11.s64 + -20056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D1EC"))) PPC_WEAK_FUNC(sub_8320D1EC);
PPC_FUNC_IMPL(__imp__sub_8320D1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D1F0"))) PPC_WEAK_FUNC(sub_8320D1F0);
PPC_FUNC_IMPL(__imp__sub_8320D1F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19920, ctx.r11.u16);
	// ble cr6,0x8320d210
	if (!cr6.gt) goto loc_8320D210;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19920, ctx.r11.u16);
loc_8320D210:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20048
	ctx.r3.s64 = ctx.r11.s64 + -20048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D21C"))) PPC_WEAK_FUNC(sub_8320D21C);
PPC_FUNC_IMPL(__imp__sub_8320D21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D220"))) PPC_WEAK_FUNC(sub_8320D220);
PPC_FUNC_IMPL(__imp__sub_8320D220) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19912, ctx.r11.u16);
	// ble cr6,0x8320d240
	if (!cr6.gt) goto loc_8320D240;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19912, ctx.r11.u16);
loc_8320D240:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20040
	ctx.r3.s64 = ctx.r11.s64 + -20040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D24C"))) PPC_WEAK_FUNC(sub_8320D24C);
PPC_FUNC_IMPL(__imp__sub_8320D24C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D250"))) PPC_WEAK_FUNC(sub_8320D250);
PPC_FUNC_IMPL(__imp__sub_8320D250) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19992(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19992);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19904, ctx.r11.u16);
	// ble cr6,0x8320d270
	if (!cr6.gt) goto loc_8320D270;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19904, ctx.r11.u16);
loc_8320D270:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20032
	ctx.r3.s64 = ctx.r11.s64 + -20032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D27C"))) PPC_WEAK_FUNC(sub_8320D27C);
PPC_FUNC_IMPL(__imp__sub_8320D27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D280"))) PPC_WEAK_FUNC(sub_8320D280);
PPC_FUNC_IMPL(__imp__sub_8320D280) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20024
	ctx.r3.s64 = ctx.r11.s64 + -20024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D28C"))) PPC_WEAK_FUNC(sub_8320D28C);
PPC_FUNC_IMPL(__imp__sub_8320D28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D290"))) PPC_WEAK_FUNC(sub_8320D290);
PPC_FUNC_IMPL(__imp__sub_8320D290) {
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
	// addi r3,r11,10504
	ctx.r3.s64 = ctx.r11.s64 + 10504;
	// bl 0x82fc8220
	ctx.lr = 0x8320D2A8;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20016
	ctx.r3.s64 = ctx.r11.s64 + -20016;
	// bl 0x82a10528
	ctx.lr = 0x8320D2B4;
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

__attribute__((alias("__imp__sub_8320D2C4"))) PPC_WEAK_FUNC(sub_8320D2C4);
PPC_FUNC_IMPL(__imp__sub_8320D2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D2C8"))) PPC_WEAK_FUNC(sub_8320D2C8);
PPC_FUNC_IMPL(__imp__sub_8320D2C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10496
	ctx.r3.s64 = ctx.r11.s64 + 10496;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D2DC"))) PPC_WEAK_FUNC(sub_8320D2DC);
PPC_FUNC_IMPL(__imp__sub_8320D2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D2E0"))) PPC_WEAK_FUNC(sub_8320D2E0);
PPC_FUNC_IMPL(__imp__sub_8320D2E0) {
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
	// addi r31,r11,10460
	ctx.r31.s64 = ctx.r11.s64 + 10460;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320D308;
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

__attribute__((alias("__imp__sub_8320D324"))) PPC_WEAK_FUNC(sub_8320D324);
PPC_FUNC_IMPL(__imp__sub_8320D324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D328"))) PPC_WEAK_FUNC(sub_8320D328);
PPC_FUNC_IMPL(__imp__sub_8320D328) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20000
	ctx.r3.s64 = ctx.r11.s64 + -20000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D334"))) PPC_WEAK_FUNC(sub_8320D334);
PPC_FUNC_IMPL(__imp__sub_8320D334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D338"))) PPC_WEAK_FUNC(sub_8320D338);
PPC_FUNC_IMPL(__imp__sub_8320D338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19860, ctx.r11.u16);
	// ble cr6,0x8320d358
	if (!cr6.gt) goto loc_8320D358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19860, ctx.r11.u16);
loc_8320D358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19992
	ctx.r3.s64 = ctx.r11.s64 + -19992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D364"))) PPC_WEAK_FUNC(sub_8320D364);
PPC_FUNC_IMPL(__imp__sub_8320D364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D368"))) PPC_WEAK_FUNC(sub_8320D368);
PPC_FUNC_IMPL(__imp__sub_8320D368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19852, ctx.r11.u16);
	// ble cr6,0x8320d388
	if (!cr6.gt) goto loc_8320D388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19852, ctx.r11.u16);
loc_8320D388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19984
	ctx.r3.s64 = ctx.r11.s64 + -19984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D394"))) PPC_WEAK_FUNC(sub_8320D394);
PPC_FUNC_IMPL(__imp__sub_8320D394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D398"))) PPC_WEAK_FUNC(sub_8320D398);
PPC_FUNC_IMPL(__imp__sub_8320D398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19844, ctx.r11.u16);
	// ble cr6,0x8320d3b8
	if (!cr6.gt) goto loc_8320D3B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19844, ctx.r11.u16);
loc_8320D3B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19976
	ctx.r3.s64 = ctx.r11.s64 + -19976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D3C4"))) PPC_WEAK_FUNC(sub_8320D3C4);
PPC_FUNC_IMPL(__imp__sub_8320D3C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D3C8"))) PPC_WEAK_FUNC(sub_8320D3C8);
PPC_FUNC_IMPL(__imp__sub_8320D3C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19836, ctx.r11.u16);
	// ble cr6,0x8320d3e8
	if (!cr6.gt) goto loc_8320D3E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19836, ctx.r11.u16);
loc_8320D3E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19968
	ctx.r3.s64 = ctx.r11.s64 + -19968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D3F4"))) PPC_WEAK_FUNC(sub_8320D3F4);
PPC_FUNC_IMPL(__imp__sub_8320D3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D3F8"))) PPC_WEAK_FUNC(sub_8320D3F8);
PPC_FUNC_IMPL(__imp__sub_8320D3F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19828, ctx.r11.u16);
	// ble cr6,0x8320d418
	if (!cr6.gt) goto loc_8320D418;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19828, ctx.r11.u16);
loc_8320D418:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19960
	ctx.r3.s64 = ctx.r11.s64 + -19960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D424"))) PPC_WEAK_FUNC(sub_8320D424);
PPC_FUNC_IMPL(__imp__sub_8320D424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D428"))) PPC_WEAK_FUNC(sub_8320D428);
PPC_FUNC_IMPL(__imp__sub_8320D428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19820, ctx.r11.u16);
	// ble cr6,0x8320d448
	if (!cr6.gt) goto loc_8320D448;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19820, ctx.r11.u16);
loc_8320D448:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19952
	ctx.r3.s64 = ctx.r11.s64 + -19952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D454"))) PPC_WEAK_FUNC(sub_8320D454);
PPC_FUNC_IMPL(__imp__sub_8320D454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D458"))) PPC_WEAK_FUNC(sub_8320D458);
PPC_FUNC_IMPL(__imp__sub_8320D458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19812, ctx.r11.u16);
	// ble cr6,0x8320d478
	if (!cr6.gt) goto loc_8320D478;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19812, ctx.r11.u16);
loc_8320D478:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19944
	ctx.r3.s64 = ctx.r11.s64 + -19944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D484"))) PPC_WEAK_FUNC(sub_8320D484);
PPC_FUNC_IMPL(__imp__sub_8320D484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D488"))) PPC_WEAK_FUNC(sub_8320D488);
PPC_FUNC_IMPL(__imp__sub_8320D488) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19804, ctx.r11.u16);
	// ble cr6,0x8320d4a8
	if (!cr6.gt) goto loc_8320D4A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19804, ctx.r11.u16);
loc_8320D4A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19936
	ctx.r3.s64 = ctx.r11.s64 + -19936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D4B4"))) PPC_WEAK_FUNC(sub_8320D4B4);
PPC_FUNC_IMPL(__imp__sub_8320D4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D4B8"))) PPC_WEAK_FUNC(sub_8320D4B8);
PPC_FUNC_IMPL(__imp__sub_8320D4B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19796, ctx.r11.u16);
	// ble cr6,0x8320d4d8
	if (!cr6.gt) goto loc_8320D4D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19796, ctx.r11.u16);
loc_8320D4D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19928
	ctx.r3.s64 = ctx.r11.s64 + -19928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D4E4"))) PPC_WEAK_FUNC(sub_8320D4E4);
PPC_FUNC_IMPL(__imp__sub_8320D4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D4E8"))) PPC_WEAK_FUNC(sub_8320D4E8);
PPC_FUNC_IMPL(__imp__sub_8320D4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19788, ctx.r11.u16);
	// ble cr6,0x8320d508
	if (!cr6.gt) goto loc_8320D508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19788, ctx.r11.u16);
loc_8320D508:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19920
	ctx.r3.s64 = ctx.r11.s64 + -19920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D514"))) PPC_WEAK_FUNC(sub_8320D514);
PPC_FUNC_IMPL(__imp__sub_8320D514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D518"))) PPC_WEAK_FUNC(sub_8320D518);
PPC_FUNC_IMPL(__imp__sub_8320D518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19868);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19780, ctx.r11.u16);
	// ble cr6,0x8320d538
	if (!cr6.gt) goto loc_8320D538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19780, ctx.r11.u16);
loc_8320D538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19912
	ctx.r3.s64 = ctx.r11.s64 + -19912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D544"))) PPC_WEAK_FUNC(sub_8320D544);
PPC_FUNC_IMPL(__imp__sub_8320D544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D548"))) PPC_WEAK_FUNC(sub_8320D548);
PPC_FUNC_IMPL(__imp__sub_8320D548) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19904
	ctx.r3.s64 = ctx.r11.s64 + -19904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D554"))) PPC_WEAK_FUNC(sub_8320D554);
PPC_FUNC_IMPL(__imp__sub_8320D554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D558"))) PPC_WEAK_FUNC(sub_8320D558);
PPC_FUNC_IMPL(__imp__sub_8320D558) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-19768(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19768);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10544, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320D574"))) PPC_WEAK_FUNC(sub_8320D574);
PPC_FUNC_IMPL(__imp__sub_8320D574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D578"))) PPC_WEAK_FUNC(sub_8320D578);
PPC_FUNC_IMPL(__imp__sub_8320D578) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10528
	ctx.r7.s64 = ctx.r8.s64 + 10528;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10528(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10528);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10528(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10528, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320D5A0"))) PPC_WEAK_FUNC(sub_8320D5A0);
PPC_FUNC_IMPL(__imp__sub_8320D5A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10548
	ctx.r3.s64 = ctx.r11.s64 + 10548;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D5B4"))) PPC_WEAK_FUNC(sub_8320D5B4);
PPC_FUNC_IMPL(__imp__sub_8320D5B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D5B8"))) PPC_WEAK_FUNC(sub_8320D5B8);
PPC_FUNC_IMPL(__imp__sub_8320D5B8) {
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
	// addi r31,r11,10532
	ctx.r31.s64 = ctx.r11.s64 + 10532;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320D5E0;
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

__attribute__((alias("__imp__sub_8320D5FC"))) PPC_WEAK_FUNC(sub_8320D5FC);
PPC_FUNC_IMPL(__imp__sub_8320D5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D600"))) PPC_WEAK_FUNC(sub_8320D600);
PPC_FUNC_IMPL(__imp__sub_8320D600) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19896
	ctx.r3.s64 = ctx.r11.s64 + -19896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D60C"))) PPC_WEAK_FUNC(sub_8320D60C);
PPC_FUNC_IMPL(__imp__sub_8320D60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D610"))) PPC_WEAK_FUNC(sub_8320D610);
PPC_FUNC_IMPL(__imp__sub_8320D610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19724, ctx.r11.u16);
	// ble cr6,0x8320d630
	if (!cr6.gt) goto loc_8320D630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19724, ctx.r11.u16);
loc_8320D630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19888
	ctx.r3.s64 = ctx.r11.s64 + -19888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D63C"))) PPC_WEAK_FUNC(sub_8320D63C);
PPC_FUNC_IMPL(__imp__sub_8320D63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D640"))) PPC_WEAK_FUNC(sub_8320D640);
PPC_FUNC_IMPL(__imp__sub_8320D640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19716, ctx.r11.u16);
	// ble cr6,0x8320d660
	if (!cr6.gt) goto loc_8320D660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19716, ctx.r11.u16);
loc_8320D660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19880
	ctx.r3.s64 = ctx.r11.s64 + -19880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D66C"))) PPC_WEAK_FUNC(sub_8320D66C);
PPC_FUNC_IMPL(__imp__sub_8320D66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D670"))) PPC_WEAK_FUNC(sub_8320D670);
PPC_FUNC_IMPL(__imp__sub_8320D670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19708, ctx.r11.u16);
	// ble cr6,0x8320d690
	if (!cr6.gt) goto loc_8320D690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19708, ctx.r11.u16);
loc_8320D690:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19872
	ctx.r3.s64 = ctx.r11.s64 + -19872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D69C"))) PPC_WEAK_FUNC(sub_8320D69C);
PPC_FUNC_IMPL(__imp__sub_8320D69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D6A0"))) PPC_WEAK_FUNC(sub_8320D6A0);
PPC_FUNC_IMPL(__imp__sub_8320D6A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19700, ctx.r11.u16);
	// ble cr6,0x8320d6c0
	if (!cr6.gt) goto loc_8320D6C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19700, ctx.r11.u16);
loc_8320D6C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19864
	ctx.r3.s64 = ctx.r11.s64 + -19864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D6CC"))) PPC_WEAK_FUNC(sub_8320D6CC);
PPC_FUNC_IMPL(__imp__sub_8320D6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D6D0"))) PPC_WEAK_FUNC(sub_8320D6D0);
PPC_FUNC_IMPL(__imp__sub_8320D6D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19692, ctx.r11.u16);
	// ble cr6,0x8320d6f0
	if (!cr6.gt) goto loc_8320D6F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19692, ctx.r11.u16);
loc_8320D6F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19856
	ctx.r3.s64 = ctx.r11.s64 + -19856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D6FC"))) PPC_WEAK_FUNC(sub_8320D6FC);
PPC_FUNC_IMPL(__imp__sub_8320D6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D700"))) PPC_WEAK_FUNC(sub_8320D700);
PPC_FUNC_IMPL(__imp__sub_8320D700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19684, ctx.r11.u16);
	// ble cr6,0x8320d720
	if (!cr6.gt) goto loc_8320D720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19684, ctx.r11.u16);
loc_8320D720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19848
	ctx.r3.s64 = ctx.r11.s64 + -19848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D72C"))) PPC_WEAK_FUNC(sub_8320D72C);
PPC_FUNC_IMPL(__imp__sub_8320D72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D730"))) PPC_WEAK_FUNC(sub_8320D730);
PPC_FUNC_IMPL(__imp__sub_8320D730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19676, ctx.r11.u16);
	// ble cr6,0x8320d750
	if (!cr6.gt) goto loc_8320D750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19676, ctx.r11.u16);
loc_8320D750:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19840
	ctx.r3.s64 = ctx.r11.s64 + -19840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D75C"))) PPC_WEAK_FUNC(sub_8320D75C);
PPC_FUNC_IMPL(__imp__sub_8320D75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D760"))) PPC_WEAK_FUNC(sub_8320D760);
PPC_FUNC_IMPL(__imp__sub_8320D760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19668, ctx.r11.u16);
	// ble cr6,0x8320d780
	if (!cr6.gt) goto loc_8320D780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19668, ctx.r11.u16);
loc_8320D780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19832
	ctx.r3.s64 = ctx.r11.s64 + -19832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D78C"))) PPC_WEAK_FUNC(sub_8320D78C);
PPC_FUNC_IMPL(__imp__sub_8320D78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D790"))) PPC_WEAK_FUNC(sub_8320D790);
PPC_FUNC_IMPL(__imp__sub_8320D790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19660, ctx.r11.u16);
	// ble cr6,0x8320d7b0
	if (!cr6.gt) goto loc_8320D7B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19660, ctx.r11.u16);
loc_8320D7B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19824
	ctx.r3.s64 = ctx.r11.s64 + -19824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D7BC"))) PPC_WEAK_FUNC(sub_8320D7BC);
PPC_FUNC_IMPL(__imp__sub_8320D7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D7C0"))) PPC_WEAK_FUNC(sub_8320D7C0);
PPC_FUNC_IMPL(__imp__sub_8320D7C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19652, ctx.r11.u16);
	// ble cr6,0x8320d7e0
	if (!cr6.gt) goto loc_8320D7E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19652, ctx.r11.u16);
loc_8320D7E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19816
	ctx.r3.s64 = ctx.r11.s64 + -19816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D7EC"))) PPC_WEAK_FUNC(sub_8320D7EC);
PPC_FUNC_IMPL(__imp__sub_8320D7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D7F0"))) PPC_WEAK_FUNC(sub_8320D7F0);
PPC_FUNC_IMPL(__imp__sub_8320D7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19644, ctx.r11.u16);
	// ble cr6,0x8320d810
	if (!cr6.gt) goto loc_8320D810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19644, ctx.r11.u16);
loc_8320D810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19808
	ctx.r3.s64 = ctx.r11.s64 + -19808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D81C"))) PPC_WEAK_FUNC(sub_8320D81C);
PPC_FUNC_IMPL(__imp__sub_8320D81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D820"))) PPC_WEAK_FUNC(sub_8320D820);
PPC_FUNC_IMPL(__imp__sub_8320D820) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19800
	ctx.r3.s64 = ctx.r11.s64 + -19800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D82C"))) PPC_WEAK_FUNC(sub_8320D82C);
PPC_FUNC_IMPL(__imp__sub_8320D82C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D830"))) PPC_WEAK_FUNC(sub_8320D830);
PPC_FUNC_IMPL(__imp__sub_8320D830) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-19632(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19632);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10560, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320D84C"))) PPC_WEAK_FUNC(sub_8320D84C);
PPC_FUNC_IMPL(__imp__sub_8320D84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D850"))) PPC_WEAK_FUNC(sub_8320D850);
PPC_FUNC_IMPL(__imp__sub_8320D850) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10556
	ctx.r7.s64 = ctx.r8.s64 + 10556;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10556(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10556);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10556(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10556, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320D878"))) PPC_WEAK_FUNC(sub_8320D878);
PPC_FUNC_IMPL(__imp__sub_8320D878) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19792
	ctx.r3.s64 = ctx.r11.s64 + -19792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D884"))) PPC_WEAK_FUNC(sub_8320D884);
PPC_FUNC_IMPL(__imp__sub_8320D884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D888"))) PPC_WEAK_FUNC(sub_8320D888);
PPC_FUNC_IMPL(__imp__sub_8320D888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19588, ctx.r11.u16);
	// ble cr6,0x8320d8a8
	if (!cr6.gt) goto loc_8320D8A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19588(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19588, ctx.r11.u16);
loc_8320D8A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19784
	ctx.r3.s64 = ctx.r11.s64 + -19784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D8B4"))) PPC_WEAK_FUNC(sub_8320D8B4);
PPC_FUNC_IMPL(__imp__sub_8320D8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D8B8"))) PPC_WEAK_FUNC(sub_8320D8B8);
PPC_FUNC_IMPL(__imp__sub_8320D8B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19580, ctx.r11.u16);
	// ble cr6,0x8320d8d8
	if (!cr6.gt) goto loc_8320D8D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19580(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19580, ctx.r11.u16);
loc_8320D8D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19776
	ctx.r3.s64 = ctx.r11.s64 + -19776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D8E4"))) PPC_WEAK_FUNC(sub_8320D8E4);
PPC_FUNC_IMPL(__imp__sub_8320D8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D8E8"))) PPC_WEAK_FUNC(sub_8320D8E8);
PPC_FUNC_IMPL(__imp__sub_8320D8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19572, ctx.r11.u16);
	// ble cr6,0x8320d908
	if (!cr6.gt) goto loc_8320D908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19572(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19572, ctx.r11.u16);
loc_8320D908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19768
	ctx.r3.s64 = ctx.r11.s64 + -19768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D914"))) PPC_WEAK_FUNC(sub_8320D914);
PPC_FUNC_IMPL(__imp__sub_8320D914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D918"))) PPC_WEAK_FUNC(sub_8320D918);
PPC_FUNC_IMPL(__imp__sub_8320D918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19564, ctx.r11.u16);
	// ble cr6,0x8320d938
	if (!cr6.gt) goto loc_8320D938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19564(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19564, ctx.r11.u16);
loc_8320D938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19760
	ctx.r3.s64 = ctx.r11.s64 + -19760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D944"))) PPC_WEAK_FUNC(sub_8320D944);
PPC_FUNC_IMPL(__imp__sub_8320D944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D948"))) PPC_WEAK_FUNC(sub_8320D948);
PPC_FUNC_IMPL(__imp__sub_8320D948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19556, ctx.r11.u16);
	// ble cr6,0x8320d968
	if (!cr6.gt) goto loc_8320D968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19556(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19556, ctx.r11.u16);
loc_8320D968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19752
	ctx.r3.s64 = ctx.r11.s64 + -19752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D974"))) PPC_WEAK_FUNC(sub_8320D974);
PPC_FUNC_IMPL(__imp__sub_8320D974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D978"))) PPC_WEAK_FUNC(sub_8320D978);
PPC_FUNC_IMPL(__imp__sub_8320D978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19548(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19548, ctx.r11.u16);
	// ble cr6,0x8320d998
	if (!cr6.gt) goto loc_8320D998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19548(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19548, ctx.r11.u16);
loc_8320D998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19744
	ctx.r3.s64 = ctx.r11.s64 + -19744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D9A4"))) PPC_WEAK_FUNC(sub_8320D9A4);
PPC_FUNC_IMPL(__imp__sub_8320D9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D9A8"))) PPC_WEAK_FUNC(sub_8320D9A8);
PPC_FUNC_IMPL(__imp__sub_8320D9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19540, ctx.r11.u16);
	// ble cr6,0x8320d9c8
	if (!cr6.gt) goto loc_8320D9C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19540, ctx.r11.u16);
loc_8320D9C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19736
	ctx.r3.s64 = ctx.r11.s64 + -19736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320D9D4"))) PPC_WEAK_FUNC(sub_8320D9D4);
PPC_FUNC_IMPL(__imp__sub_8320D9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320D9D8"))) PPC_WEAK_FUNC(sub_8320D9D8);
PPC_FUNC_IMPL(__imp__sub_8320D9D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19532, ctx.r11.u16);
	// ble cr6,0x8320d9f8
	if (!cr6.gt) goto loc_8320D9F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19532, ctx.r11.u16);
loc_8320D9F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19728
	ctx.r3.s64 = ctx.r11.s64 + -19728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DA04"))) PPC_WEAK_FUNC(sub_8320DA04);
PPC_FUNC_IMPL(__imp__sub_8320DA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DA08"))) PPC_WEAK_FUNC(sub_8320DA08);
PPC_FUNC_IMPL(__imp__sub_8320DA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19524, ctx.r11.u16);
	// ble cr6,0x8320da28
	if (!cr6.gt) goto loc_8320DA28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19524, ctx.r11.u16);
loc_8320DA28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19720
	ctx.r3.s64 = ctx.r11.s64 + -19720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DA34"))) PPC_WEAK_FUNC(sub_8320DA34);
PPC_FUNC_IMPL(__imp__sub_8320DA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DA38"))) PPC_WEAK_FUNC(sub_8320DA38);
PPC_FUNC_IMPL(__imp__sub_8320DA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19516, ctx.r11.u16);
	// ble cr6,0x8320da58
	if (!cr6.gt) goto loc_8320DA58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19516, ctx.r11.u16);
loc_8320DA58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19712
	ctx.r3.s64 = ctx.r11.s64 + -19712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DA64"))) PPC_WEAK_FUNC(sub_8320DA64);
PPC_FUNC_IMPL(__imp__sub_8320DA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DA68"))) PPC_WEAK_FUNC(sub_8320DA68);
PPC_FUNC_IMPL(__imp__sub_8320DA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19508, ctx.r11.u16);
	// ble cr6,0x8320da88
	if (!cr6.gt) goto loc_8320DA88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19508, ctx.r11.u16);
loc_8320DA88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19704
	ctx.r3.s64 = ctx.r11.s64 + -19704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DA94"))) PPC_WEAK_FUNC(sub_8320DA94);
PPC_FUNC_IMPL(__imp__sub_8320DA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DA98"))) PPC_WEAK_FUNC(sub_8320DA98);
PPC_FUNC_IMPL(__imp__sub_8320DA98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19696
	ctx.r3.s64 = ctx.r11.s64 + -19696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DAA4"))) PPC_WEAK_FUNC(sub_8320DAA4);
PPC_FUNC_IMPL(__imp__sub_8320DAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DAA8"))) PPC_WEAK_FUNC(sub_8320DAA8);
PPC_FUNC_IMPL(__imp__sub_8320DAA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-19496(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19496);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10580, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320DAC4"))) PPC_WEAK_FUNC(sub_8320DAC4);
PPC_FUNC_IMPL(__imp__sub_8320DAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DAC8"))) PPC_WEAK_FUNC(sub_8320DAC8);
PPC_FUNC_IMPL(__imp__sub_8320DAC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10564
	ctx.r7.s64 = ctx.r8.s64 + 10564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10564(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320DAF0"))) PPC_WEAK_FUNC(sub_8320DAF0);
PPC_FUNC_IMPL(__imp__sub_8320DAF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10584
	ctx.r3.s64 = ctx.r11.s64 + 10584;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DB04"))) PPC_WEAK_FUNC(sub_8320DB04);
PPC_FUNC_IMPL(__imp__sub_8320DB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DB08"))) PPC_WEAK_FUNC(sub_8320DB08);
PPC_FUNC_IMPL(__imp__sub_8320DB08) {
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
	// addi r31,r11,10568
	ctx.r31.s64 = ctx.r11.s64 + 10568;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320DB30;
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

__attribute__((alias("__imp__sub_8320DB4C"))) PPC_WEAK_FUNC(sub_8320DB4C);
PPC_FUNC_IMPL(__imp__sub_8320DB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DB50"))) PPC_WEAK_FUNC(sub_8320DB50);
PPC_FUNC_IMPL(__imp__sub_8320DB50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19688
	ctx.r3.s64 = ctx.r11.s64 + -19688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DB5C"))) PPC_WEAK_FUNC(sub_8320DB5C);
PPC_FUNC_IMPL(__imp__sub_8320DB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DB60"))) PPC_WEAK_FUNC(sub_8320DB60);
PPC_FUNC_IMPL(__imp__sub_8320DB60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19452, ctx.r11.u16);
	// ble cr6,0x8320db80
	if (!cr6.gt) goto loc_8320DB80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19452(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19452, ctx.r11.u16);
loc_8320DB80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19680
	ctx.r3.s64 = ctx.r11.s64 + -19680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DB8C"))) PPC_WEAK_FUNC(sub_8320DB8C);
PPC_FUNC_IMPL(__imp__sub_8320DB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DB90"))) PPC_WEAK_FUNC(sub_8320DB90);
PPC_FUNC_IMPL(__imp__sub_8320DB90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19444, ctx.r11.u16);
	// ble cr6,0x8320dbb0
	if (!cr6.gt) goto loc_8320DBB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19444(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19444, ctx.r11.u16);
loc_8320DBB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19672
	ctx.r3.s64 = ctx.r11.s64 + -19672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320DBBC"))) PPC_WEAK_FUNC(sub_8320DBBC);
PPC_FUNC_IMPL(__imp__sub_8320DBBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320DBC0"))) PPC_WEAK_FUNC(sub_8320DBC0);
PPC_FUNC_IMPL(__imp__sub_8320DBC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-19460(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -19460);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-19436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19436, ctx.r11.u16);
	// ble cr6,0x8320dbe0
	if (!cr6.gt) goto loc_8320DBE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-19436(r10)
	PPC_STORE_U16(ctx.r10.u32 + -19436, ctx.r11.u16);
loc_8320DBE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-19664
	ctx.r3.s64 = ctx.r11.s64 + -19664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

