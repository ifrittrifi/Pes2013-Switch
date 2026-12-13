#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8323E9E8"))) PPC_WEAK_FUNC(sub_8323E9E8);
PPC_FUNC_IMPL(__imp__sub_8323E9E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22584
	ctx.r3.s64 = ctx.r11.s64 + 22584;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323E9FC"))) PPC_WEAK_FUNC(sub_8323E9FC);
PPC_FUNC_IMPL(__imp__sub_8323E9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EA00"))) PPC_WEAK_FUNC(sub_8323EA00);
PPC_FUNC_IMPL(__imp__sub_8323EA00) {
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
	// addi r31,r11,22548
	ctx.r31.s64 = ctx.r11.s64 + 22548;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323EA28;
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

__attribute__((alias("__imp__sub_8323EA44"))) PPC_WEAK_FUNC(sub_8323EA44);
PPC_FUNC_IMPL(__imp__sub_8323EA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EA48"))) PPC_WEAK_FUNC(sub_8323EA48);
PPC_FUNC_IMPL(__imp__sub_8323EA48) {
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
	// addi r3,r11,22560
	ctx.r3.s64 = ctx.r11.s64 + 22560;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x8323EA68;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10696
	ctx.r3.s64 = ctx.r11.s64 + 10696;
	// bl 0x82a10528
	ctx.lr = 0x8323EA74;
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

__attribute__((alias("__imp__sub_8323EA84"))) PPC_WEAK_FUNC(sub_8323EA84);
PPC_FUNC_IMPL(__imp__sub_8323EA84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EA88"))) PPC_WEAK_FUNC(sub_8323EA88);
PPC_FUNC_IMPL(__imp__sub_8323EA88) {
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
	// addi r3,r11,22592
	ctx.r3.s64 = ctx.r11.s64 + 22592;
	// bl 0x82fc8220
	ctx.lr = 0x8323EAA0;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10712
	ctx.r3.s64 = ctx.r11.s64 + 10712;
	// bl 0x82a10528
	ctx.lr = 0x8323EAAC;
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

__attribute__((alias("__imp__sub_8323EABC"))) PPC_WEAK_FUNC(sub_8323EABC);
PPC_FUNC_IMPL(__imp__sub_8323EABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EAC0"))) PPC_WEAK_FUNC(sub_8323EAC0);
PPC_FUNC_IMPL(__imp__sub_8323EAC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10728
	ctx.r3.s64 = ctx.r11.s64 + 10728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EACC"))) PPC_WEAK_FUNC(sub_8323EACC);
PPC_FUNC_IMPL(__imp__sub_8323EACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EAD0"))) PPC_WEAK_FUNC(sub_8323EAD0);
PPC_FUNC_IMPL(__imp__sub_8323EAD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31524, ctx.r11.u16);
	// ble cr6,0x8323eaf0
	if (!cr6.gt) goto loc_8323EAF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31524, ctx.r11.u16);
loc_8323EAF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10736
	ctx.r3.s64 = ctx.r11.s64 + 10736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EAFC"))) PPC_WEAK_FUNC(sub_8323EAFC);
PPC_FUNC_IMPL(__imp__sub_8323EAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EB00"))) PPC_WEAK_FUNC(sub_8323EB00);
PPC_FUNC_IMPL(__imp__sub_8323EB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31532, ctx.r11.u16);
	// ble cr6,0x8323eb20
	if (!cr6.gt) goto loc_8323EB20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31532, ctx.r11.u16);
loc_8323EB20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10744
	ctx.r3.s64 = ctx.r11.s64 + 10744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EB2C"))) PPC_WEAK_FUNC(sub_8323EB2C);
PPC_FUNC_IMPL(__imp__sub_8323EB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EB30"))) PPC_WEAK_FUNC(sub_8323EB30);
PPC_FUNC_IMPL(__imp__sub_8323EB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31540, ctx.r11.u16);
	// ble cr6,0x8323eb50
	if (!cr6.gt) goto loc_8323EB50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31540, ctx.r11.u16);
loc_8323EB50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10752
	ctx.r3.s64 = ctx.r11.s64 + 10752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EB5C"))) PPC_WEAK_FUNC(sub_8323EB5C);
PPC_FUNC_IMPL(__imp__sub_8323EB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EB60"))) PPC_WEAK_FUNC(sub_8323EB60);
PPC_FUNC_IMPL(__imp__sub_8323EB60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31548, ctx.r11.u16);
	// ble cr6,0x8323eb80
	if (!cr6.gt) goto loc_8323EB80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31548, ctx.r11.u16);
loc_8323EB80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10760
	ctx.r3.s64 = ctx.r11.s64 + 10760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EB8C"))) PPC_WEAK_FUNC(sub_8323EB8C);
PPC_FUNC_IMPL(__imp__sub_8323EB8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EB90"))) PPC_WEAK_FUNC(sub_8323EB90);
PPC_FUNC_IMPL(__imp__sub_8323EB90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31556, ctx.r11.u16);
	// ble cr6,0x8323ebb0
	if (!cr6.gt) goto loc_8323EBB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31556, ctx.r11.u16);
loc_8323EBB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10768
	ctx.r3.s64 = ctx.r11.s64 + 10768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EBBC"))) PPC_WEAK_FUNC(sub_8323EBBC);
PPC_FUNC_IMPL(__imp__sub_8323EBBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EBC0"))) PPC_WEAK_FUNC(sub_8323EBC0);
PPC_FUNC_IMPL(__imp__sub_8323EBC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31564, ctx.r11.u16);
	// ble cr6,0x8323ebe0
	if (!cr6.gt) goto loc_8323EBE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31564, ctx.r11.u16);
loc_8323EBE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10776
	ctx.r3.s64 = ctx.r11.s64 + 10776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EBEC"))) PPC_WEAK_FUNC(sub_8323EBEC);
PPC_FUNC_IMPL(__imp__sub_8323EBEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EBF0"))) PPC_WEAK_FUNC(sub_8323EBF0);
PPC_FUNC_IMPL(__imp__sub_8323EBF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31572, ctx.r11.u16);
	// ble cr6,0x8323ec10
	if (!cr6.gt) goto loc_8323EC10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31572, ctx.r11.u16);
loc_8323EC10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10784
	ctx.r3.s64 = ctx.r11.s64 + 10784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EC1C"))) PPC_WEAK_FUNC(sub_8323EC1C);
PPC_FUNC_IMPL(__imp__sub_8323EC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EC20"))) PPC_WEAK_FUNC(sub_8323EC20);
PPC_FUNC_IMPL(__imp__sub_8323EC20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31580, ctx.r11.u16);
	// ble cr6,0x8323ec40
	if (!cr6.gt) goto loc_8323EC40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31580, ctx.r11.u16);
loc_8323EC40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10792
	ctx.r3.s64 = ctx.r11.s64 + 10792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EC4C"))) PPC_WEAK_FUNC(sub_8323EC4C);
PPC_FUNC_IMPL(__imp__sub_8323EC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EC50"))) PPC_WEAK_FUNC(sub_8323EC50);
PPC_FUNC_IMPL(__imp__sub_8323EC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31588(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31588, ctx.r11.u16);
	// ble cr6,0x8323ec70
	if (!cr6.gt) goto loc_8323EC70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31588(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31588, ctx.r11.u16);
loc_8323EC70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10800
	ctx.r3.s64 = ctx.r11.s64 + 10800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EC7C"))) PPC_WEAK_FUNC(sub_8323EC7C);
PPC_FUNC_IMPL(__imp__sub_8323EC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EC80"))) PPC_WEAK_FUNC(sub_8323EC80);
PPC_FUNC_IMPL(__imp__sub_8323EC80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31596(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31596, ctx.r11.u16);
	// ble cr6,0x8323eca0
	if (!cr6.gt) goto loc_8323ECA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31596(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31596, ctx.r11.u16);
loc_8323ECA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10808
	ctx.r3.s64 = ctx.r11.s64 + 10808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ECAC"))) PPC_WEAK_FUNC(sub_8323ECAC);
PPC_FUNC_IMPL(__imp__sub_8323ECAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ECB0"))) PPC_WEAK_FUNC(sub_8323ECB0);
PPC_FUNC_IMPL(__imp__sub_8323ECB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31516);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31604, ctx.r11.u16);
	// ble cr6,0x8323ecd0
	if (!cr6.gt) goto loc_8323ECD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31604, ctx.r11.u16);
loc_8323ECD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10816
	ctx.r3.s64 = ctx.r11.s64 + 10816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ECDC"))) PPC_WEAK_FUNC(sub_8323ECDC);
PPC_FUNC_IMPL(__imp__sub_8323ECDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ECE0"))) PPC_WEAK_FUNC(sub_8323ECE0);
PPC_FUNC_IMPL(__imp__sub_8323ECE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10824
	ctx.r3.s64 = ctx.r11.s64 + 10824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ECEC"))) PPC_WEAK_FUNC(sub_8323ECEC);
PPC_FUNC_IMPL(__imp__sub_8323ECEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ECF0"))) PPC_WEAK_FUNC(sub_8323ECF0);
PPC_FUNC_IMPL(__imp__sub_8323ECF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,31616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31616);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22632, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323ED0C"))) PPC_WEAK_FUNC(sub_8323ED0C);
PPC_FUNC_IMPL(__imp__sub_8323ED0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ED10"))) PPC_WEAK_FUNC(sub_8323ED10);
PPC_FUNC_IMPL(__imp__sub_8323ED10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22616
	ctx.r7.s64 = ctx.r8.s64 + 22616;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22616(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22616);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22616(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22616, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323ED38"))) PPC_WEAK_FUNC(sub_8323ED38);
PPC_FUNC_IMPL(__imp__sub_8323ED38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22636
	ctx.r3.s64 = ctx.r11.s64 + 22636;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ED4C"))) PPC_WEAK_FUNC(sub_8323ED4C);
PPC_FUNC_IMPL(__imp__sub_8323ED4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ED50"))) PPC_WEAK_FUNC(sub_8323ED50);
PPC_FUNC_IMPL(__imp__sub_8323ED50) {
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
	// addi r31,r11,22620
	ctx.r31.s64 = ctx.r11.s64 + 22620;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323ED78;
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

__attribute__((alias("__imp__sub_8323ED94"))) PPC_WEAK_FUNC(sub_8323ED94);
PPC_FUNC_IMPL(__imp__sub_8323ED94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ED98"))) PPC_WEAK_FUNC(sub_8323ED98);
PPC_FUNC_IMPL(__imp__sub_8323ED98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10832
	ctx.r3.s64 = ctx.r11.s64 + 10832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EDA4"))) PPC_WEAK_FUNC(sub_8323EDA4);
PPC_FUNC_IMPL(__imp__sub_8323EDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EDA8"))) PPC_WEAK_FUNC(sub_8323EDA8);
PPC_FUNC_IMPL(__imp__sub_8323EDA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31656, ctx.r11.u16);
	// ble cr6,0x8323edc8
	if (!cr6.gt) goto loc_8323EDC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31656, ctx.r11.u16);
loc_8323EDC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10840
	ctx.r3.s64 = ctx.r11.s64 + 10840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EDD4"))) PPC_WEAK_FUNC(sub_8323EDD4);
PPC_FUNC_IMPL(__imp__sub_8323EDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EDD8"))) PPC_WEAK_FUNC(sub_8323EDD8);
PPC_FUNC_IMPL(__imp__sub_8323EDD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31664, ctx.r11.u16);
	// ble cr6,0x8323edf8
	if (!cr6.gt) goto loc_8323EDF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31664, ctx.r11.u16);
loc_8323EDF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10848
	ctx.r3.s64 = ctx.r11.s64 + 10848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EE04"))) PPC_WEAK_FUNC(sub_8323EE04);
PPC_FUNC_IMPL(__imp__sub_8323EE04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EE08"))) PPC_WEAK_FUNC(sub_8323EE08);
PPC_FUNC_IMPL(__imp__sub_8323EE08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31672, ctx.r11.u16);
	// ble cr6,0x8323ee28
	if (!cr6.gt) goto loc_8323EE28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31672, ctx.r11.u16);
loc_8323EE28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10856
	ctx.r3.s64 = ctx.r11.s64 + 10856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EE34"))) PPC_WEAK_FUNC(sub_8323EE34);
PPC_FUNC_IMPL(__imp__sub_8323EE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EE38"))) PPC_WEAK_FUNC(sub_8323EE38);
PPC_FUNC_IMPL(__imp__sub_8323EE38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31680, ctx.r11.u16);
	// ble cr6,0x8323ee58
	if (!cr6.gt) goto loc_8323EE58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31680, ctx.r11.u16);
loc_8323EE58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10864
	ctx.r3.s64 = ctx.r11.s64 + 10864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EE64"))) PPC_WEAK_FUNC(sub_8323EE64);
PPC_FUNC_IMPL(__imp__sub_8323EE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EE68"))) PPC_WEAK_FUNC(sub_8323EE68);
PPC_FUNC_IMPL(__imp__sub_8323EE68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31688, ctx.r11.u16);
	// ble cr6,0x8323ee88
	if (!cr6.gt) goto loc_8323EE88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31688(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31688, ctx.r11.u16);
loc_8323EE88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10872
	ctx.r3.s64 = ctx.r11.s64 + 10872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EE94"))) PPC_WEAK_FUNC(sub_8323EE94);
PPC_FUNC_IMPL(__imp__sub_8323EE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EE98"))) PPC_WEAK_FUNC(sub_8323EE98);
PPC_FUNC_IMPL(__imp__sub_8323EE98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31696, ctx.r11.u16);
	// ble cr6,0x8323eeb8
	if (!cr6.gt) goto loc_8323EEB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31696, ctx.r11.u16);
loc_8323EEB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10880
	ctx.r3.s64 = ctx.r11.s64 + 10880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EEC4"))) PPC_WEAK_FUNC(sub_8323EEC4);
PPC_FUNC_IMPL(__imp__sub_8323EEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EEC8"))) PPC_WEAK_FUNC(sub_8323EEC8);
PPC_FUNC_IMPL(__imp__sub_8323EEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31704, ctx.r11.u16);
	// ble cr6,0x8323eee8
	if (!cr6.gt) goto loc_8323EEE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31704, ctx.r11.u16);
loc_8323EEE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10888
	ctx.r3.s64 = ctx.r11.s64 + 10888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EEF4"))) PPC_WEAK_FUNC(sub_8323EEF4);
PPC_FUNC_IMPL(__imp__sub_8323EEF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EEF8"))) PPC_WEAK_FUNC(sub_8323EEF8);
PPC_FUNC_IMPL(__imp__sub_8323EEF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31712, ctx.r11.u16);
	// ble cr6,0x8323ef18
	if (!cr6.gt) goto loc_8323EF18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31712, ctx.r11.u16);
loc_8323EF18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10896
	ctx.r3.s64 = ctx.r11.s64 + 10896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EF24"))) PPC_WEAK_FUNC(sub_8323EF24);
PPC_FUNC_IMPL(__imp__sub_8323EF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EF28"))) PPC_WEAK_FUNC(sub_8323EF28);
PPC_FUNC_IMPL(__imp__sub_8323EF28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31720, ctx.r11.u16);
	// ble cr6,0x8323ef48
	if (!cr6.gt) goto loc_8323EF48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31720, ctx.r11.u16);
loc_8323EF48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10904
	ctx.r3.s64 = ctx.r11.s64 + 10904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EF54"))) PPC_WEAK_FUNC(sub_8323EF54);
PPC_FUNC_IMPL(__imp__sub_8323EF54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EF58"))) PPC_WEAK_FUNC(sub_8323EF58);
PPC_FUNC_IMPL(__imp__sub_8323EF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31728, ctx.r11.u16);
	// ble cr6,0x8323ef78
	if (!cr6.gt) goto loc_8323EF78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31728, ctx.r11.u16);
loc_8323EF78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10912
	ctx.r3.s64 = ctx.r11.s64 + 10912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EF84"))) PPC_WEAK_FUNC(sub_8323EF84);
PPC_FUNC_IMPL(__imp__sub_8323EF84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EF88"))) PPC_WEAK_FUNC(sub_8323EF88);
PPC_FUNC_IMPL(__imp__sub_8323EF88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31648(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31648);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31736, ctx.r11.u16);
	// ble cr6,0x8323efa8
	if (!cr6.gt) goto loc_8323EFA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31736, ctx.r11.u16);
loc_8323EFA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10920
	ctx.r3.s64 = ctx.r11.s64 + 10920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EFB4"))) PPC_WEAK_FUNC(sub_8323EFB4);
PPC_FUNC_IMPL(__imp__sub_8323EFB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EFB8"))) PPC_WEAK_FUNC(sub_8323EFB8);
PPC_FUNC_IMPL(__imp__sub_8323EFB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10928
	ctx.r3.s64 = ctx.r11.s64 + 10928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323EFC4"))) PPC_WEAK_FUNC(sub_8323EFC4);
PPC_FUNC_IMPL(__imp__sub_8323EFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EFC8"))) PPC_WEAK_FUNC(sub_8323EFC8);
PPC_FUNC_IMPL(__imp__sub_8323EFC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,31748(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31748);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22660, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323EFE4"))) PPC_WEAK_FUNC(sub_8323EFE4);
PPC_FUNC_IMPL(__imp__sub_8323EFE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323EFE8"))) PPC_WEAK_FUNC(sub_8323EFE8);
PPC_FUNC_IMPL(__imp__sub_8323EFE8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22644
	ctx.r7.s64 = ctx.r8.s64 + 22644;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22644(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22644);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22644(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22644, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323F010"))) PPC_WEAK_FUNC(sub_8323F010);
PPC_FUNC_IMPL(__imp__sub_8323F010) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22664
	ctx.r3.s64 = ctx.r11.s64 + 22664;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F024"))) PPC_WEAK_FUNC(sub_8323F024);
PPC_FUNC_IMPL(__imp__sub_8323F024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F028"))) PPC_WEAK_FUNC(sub_8323F028);
PPC_FUNC_IMPL(__imp__sub_8323F028) {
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
	// addi r31,r11,22648
	ctx.r31.s64 = ctx.r11.s64 + 22648;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323F050;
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

__attribute__((alias("__imp__sub_8323F06C"))) PPC_WEAK_FUNC(sub_8323F06C);
PPC_FUNC_IMPL(__imp__sub_8323F06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F070"))) PPC_WEAK_FUNC(sub_8323F070);
PPC_FUNC_IMPL(__imp__sub_8323F070) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10936
	ctx.r3.s64 = ctx.r11.s64 + 10936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F07C"))) PPC_WEAK_FUNC(sub_8323F07C);
PPC_FUNC_IMPL(__imp__sub_8323F07C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F080"))) PPC_WEAK_FUNC(sub_8323F080);
PPC_FUNC_IMPL(__imp__sub_8323F080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31792, ctx.r11.u16);
	// ble cr6,0x8323f0a0
	if (!cr6.gt) goto loc_8323F0A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31792(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31792, ctx.r11.u16);
loc_8323F0A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10944
	ctx.r3.s64 = ctx.r11.s64 + 10944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F0AC"))) PPC_WEAK_FUNC(sub_8323F0AC);
PPC_FUNC_IMPL(__imp__sub_8323F0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F0B0"))) PPC_WEAK_FUNC(sub_8323F0B0);
PPC_FUNC_IMPL(__imp__sub_8323F0B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31800, ctx.r11.u16);
	// ble cr6,0x8323f0d0
	if (!cr6.gt) goto loc_8323F0D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31800(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31800, ctx.r11.u16);
loc_8323F0D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10952
	ctx.r3.s64 = ctx.r11.s64 + 10952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F0DC"))) PPC_WEAK_FUNC(sub_8323F0DC);
PPC_FUNC_IMPL(__imp__sub_8323F0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F0E0"))) PPC_WEAK_FUNC(sub_8323F0E0);
PPC_FUNC_IMPL(__imp__sub_8323F0E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31808, ctx.r11.u16);
	// ble cr6,0x8323f100
	if (!cr6.gt) goto loc_8323F100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31808, ctx.r11.u16);
loc_8323F100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10960
	ctx.r3.s64 = ctx.r11.s64 + 10960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F10C"))) PPC_WEAK_FUNC(sub_8323F10C);
PPC_FUNC_IMPL(__imp__sub_8323F10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F110"))) PPC_WEAK_FUNC(sub_8323F110);
PPC_FUNC_IMPL(__imp__sub_8323F110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31816, ctx.r11.u16);
	// ble cr6,0x8323f130
	if (!cr6.gt) goto loc_8323F130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31816, ctx.r11.u16);
loc_8323F130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10968
	ctx.r3.s64 = ctx.r11.s64 + 10968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F13C"))) PPC_WEAK_FUNC(sub_8323F13C);
PPC_FUNC_IMPL(__imp__sub_8323F13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F140"))) PPC_WEAK_FUNC(sub_8323F140);
PPC_FUNC_IMPL(__imp__sub_8323F140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31824, ctx.r11.u16);
	// ble cr6,0x8323f160
	if (!cr6.gt) goto loc_8323F160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31824, ctx.r11.u16);
loc_8323F160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10976
	ctx.r3.s64 = ctx.r11.s64 + 10976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F16C"))) PPC_WEAK_FUNC(sub_8323F16C);
PPC_FUNC_IMPL(__imp__sub_8323F16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F170"))) PPC_WEAK_FUNC(sub_8323F170);
PPC_FUNC_IMPL(__imp__sub_8323F170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31832, ctx.r11.u16);
	// ble cr6,0x8323f190
	if (!cr6.gt) goto loc_8323F190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31832, ctx.r11.u16);
loc_8323F190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10984
	ctx.r3.s64 = ctx.r11.s64 + 10984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F19C"))) PPC_WEAK_FUNC(sub_8323F19C);
PPC_FUNC_IMPL(__imp__sub_8323F19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F1A0"))) PPC_WEAK_FUNC(sub_8323F1A0);
PPC_FUNC_IMPL(__imp__sub_8323F1A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31840, ctx.r11.u16);
	// ble cr6,0x8323f1c0
	if (!cr6.gt) goto loc_8323F1C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31840, ctx.r11.u16);
loc_8323F1C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,10992
	ctx.r3.s64 = ctx.r11.s64 + 10992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F1CC"))) PPC_WEAK_FUNC(sub_8323F1CC);
PPC_FUNC_IMPL(__imp__sub_8323F1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F1D0"))) PPC_WEAK_FUNC(sub_8323F1D0);
PPC_FUNC_IMPL(__imp__sub_8323F1D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31848, ctx.r11.u16);
	// ble cr6,0x8323f1f0
	if (!cr6.gt) goto loc_8323F1F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31848, ctx.r11.u16);
loc_8323F1F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11000
	ctx.r3.s64 = ctx.r11.s64 + 11000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F1FC"))) PPC_WEAK_FUNC(sub_8323F1FC);
PPC_FUNC_IMPL(__imp__sub_8323F1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F200"))) PPC_WEAK_FUNC(sub_8323F200);
PPC_FUNC_IMPL(__imp__sub_8323F200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31856, ctx.r11.u16);
	// ble cr6,0x8323f220
	if (!cr6.gt) goto loc_8323F220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31856, ctx.r11.u16);
loc_8323F220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11008
	ctx.r3.s64 = ctx.r11.s64 + 11008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F22C"))) PPC_WEAK_FUNC(sub_8323F22C);
PPC_FUNC_IMPL(__imp__sub_8323F22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F230"))) PPC_WEAK_FUNC(sub_8323F230);
PPC_FUNC_IMPL(__imp__sub_8323F230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31864, ctx.r11.u16);
	// ble cr6,0x8323f250
	if (!cr6.gt) goto loc_8323F250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31864, ctx.r11.u16);
loc_8323F250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11016
	ctx.r3.s64 = ctx.r11.s64 + 11016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F25C"))) PPC_WEAK_FUNC(sub_8323F25C);
PPC_FUNC_IMPL(__imp__sub_8323F25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F260"))) PPC_WEAK_FUNC(sub_8323F260);
PPC_FUNC_IMPL(__imp__sub_8323F260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31784(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31784);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31872, ctx.r11.u16);
	// ble cr6,0x8323f280
	if (!cr6.gt) goto loc_8323F280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31872, ctx.r11.u16);
loc_8323F280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11024
	ctx.r3.s64 = ctx.r11.s64 + 11024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F28C"))) PPC_WEAK_FUNC(sub_8323F28C);
PPC_FUNC_IMPL(__imp__sub_8323F28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F290"))) PPC_WEAK_FUNC(sub_8323F290);
PPC_FUNC_IMPL(__imp__sub_8323F290) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11032
	ctx.r3.s64 = ctx.r11.s64 + 11032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F29C"))) PPC_WEAK_FUNC(sub_8323F29C);
PPC_FUNC_IMPL(__imp__sub_8323F29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F2A0"))) PPC_WEAK_FUNC(sub_8323F2A0);
PPC_FUNC_IMPL(__imp__sub_8323F2A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,31884(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31884);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22708, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323F2BC"))) PPC_WEAK_FUNC(sub_8323F2BC);
PPC_FUNC_IMPL(__imp__sub_8323F2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F2C0"))) PPC_WEAK_FUNC(sub_8323F2C0);
PPC_FUNC_IMPL(__imp__sub_8323F2C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22672
	ctx.r7.s64 = ctx.r8.s64 + 22672;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22672(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22672);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22672(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22672, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323F2E8"))) PPC_WEAK_FUNC(sub_8323F2E8);
PPC_FUNC_IMPL(__imp__sub_8323F2E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22712
	ctx.r3.s64 = ctx.r11.s64 + 22712;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F2FC"))) PPC_WEAK_FUNC(sub_8323F2FC);
PPC_FUNC_IMPL(__imp__sub_8323F2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F300"))) PPC_WEAK_FUNC(sub_8323F300);
PPC_FUNC_IMPL(__imp__sub_8323F300) {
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
	// addi r31,r11,22676
	ctx.r31.s64 = ctx.r11.s64 + 22676;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323F328;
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

__attribute__((alias("__imp__sub_8323F344"))) PPC_WEAK_FUNC(sub_8323F344);
PPC_FUNC_IMPL(__imp__sub_8323F344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F348"))) PPC_WEAK_FUNC(sub_8323F348);
PPC_FUNC_IMPL(__imp__sub_8323F348) {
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
	// addi r3,r11,22688
	ctx.r3.s64 = ctx.r11.s64 + 22688;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x8323F368;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11040
	ctx.r3.s64 = ctx.r11.s64 + 11040;
	// bl 0x82a10528
	ctx.lr = 0x8323F374;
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

__attribute__((alias("__imp__sub_8323F384"))) PPC_WEAK_FUNC(sub_8323F384);
PPC_FUNC_IMPL(__imp__sub_8323F384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F388"))) PPC_WEAK_FUNC(sub_8323F388);
PPC_FUNC_IMPL(__imp__sub_8323F388) {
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
	// addi r3,r11,22720
	ctx.r3.s64 = ctx.r11.s64 + 22720;
	// bl 0x82fc8220
	ctx.lr = 0x8323F3A0;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11056
	ctx.r3.s64 = ctx.r11.s64 + 11056;
	// bl 0x82a10528
	ctx.lr = 0x8323F3AC;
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

__attribute__((alias("__imp__sub_8323F3BC"))) PPC_WEAK_FUNC(sub_8323F3BC);
PPC_FUNC_IMPL(__imp__sub_8323F3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F3C0"))) PPC_WEAK_FUNC(sub_8323F3C0);
PPC_FUNC_IMPL(__imp__sub_8323F3C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11072
	ctx.r3.s64 = ctx.r11.s64 + 11072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F3CC"))) PPC_WEAK_FUNC(sub_8323F3CC);
PPC_FUNC_IMPL(__imp__sub_8323F3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F3D0"))) PPC_WEAK_FUNC(sub_8323F3D0);
PPC_FUNC_IMPL(__imp__sub_8323F3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31928, ctx.r11.u16);
	// ble cr6,0x8323f3f0
	if (!cr6.gt) goto loc_8323F3F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31928(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31928, ctx.r11.u16);
loc_8323F3F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11080
	ctx.r3.s64 = ctx.r11.s64 + 11080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F3FC"))) PPC_WEAK_FUNC(sub_8323F3FC);
PPC_FUNC_IMPL(__imp__sub_8323F3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F400"))) PPC_WEAK_FUNC(sub_8323F400);
PPC_FUNC_IMPL(__imp__sub_8323F400) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31936, ctx.r11.u16);
	// ble cr6,0x8323f420
	if (!cr6.gt) goto loc_8323F420;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31936, ctx.r11.u16);
loc_8323F420:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11088
	ctx.r3.s64 = ctx.r11.s64 + 11088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F42C"))) PPC_WEAK_FUNC(sub_8323F42C);
PPC_FUNC_IMPL(__imp__sub_8323F42C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F430"))) PPC_WEAK_FUNC(sub_8323F430);
PPC_FUNC_IMPL(__imp__sub_8323F430) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31944, ctx.r11.u16);
	// ble cr6,0x8323f450
	if (!cr6.gt) goto loc_8323F450;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31944(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31944, ctx.r11.u16);
loc_8323F450:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11096
	ctx.r3.s64 = ctx.r11.s64 + 11096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F45C"))) PPC_WEAK_FUNC(sub_8323F45C);
PPC_FUNC_IMPL(__imp__sub_8323F45C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F460"))) PPC_WEAK_FUNC(sub_8323F460);
PPC_FUNC_IMPL(__imp__sub_8323F460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31952, ctx.r11.u16);
	// ble cr6,0x8323f480
	if (!cr6.gt) goto loc_8323F480;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31952, ctx.r11.u16);
loc_8323F480:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11104
	ctx.r3.s64 = ctx.r11.s64 + 11104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F48C"))) PPC_WEAK_FUNC(sub_8323F48C);
PPC_FUNC_IMPL(__imp__sub_8323F48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F490"))) PPC_WEAK_FUNC(sub_8323F490);
PPC_FUNC_IMPL(__imp__sub_8323F490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31960, ctx.r11.u16);
	// ble cr6,0x8323f4b0
	if (!cr6.gt) goto loc_8323F4B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31960(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31960, ctx.r11.u16);
loc_8323F4B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11112
	ctx.r3.s64 = ctx.r11.s64 + 11112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F4BC"))) PPC_WEAK_FUNC(sub_8323F4BC);
PPC_FUNC_IMPL(__imp__sub_8323F4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F4C0"))) PPC_WEAK_FUNC(sub_8323F4C0);
PPC_FUNC_IMPL(__imp__sub_8323F4C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31968, ctx.r11.u16);
	// ble cr6,0x8323f4e0
	if (!cr6.gt) goto loc_8323F4E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31968, ctx.r11.u16);
loc_8323F4E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11120
	ctx.r3.s64 = ctx.r11.s64 + 11120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F4EC"))) PPC_WEAK_FUNC(sub_8323F4EC);
PPC_FUNC_IMPL(__imp__sub_8323F4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F4F0"))) PPC_WEAK_FUNC(sub_8323F4F0);
PPC_FUNC_IMPL(__imp__sub_8323F4F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31976, ctx.r11.u16);
	// ble cr6,0x8323f510
	if (!cr6.gt) goto loc_8323F510;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31976, ctx.r11.u16);
loc_8323F510:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11128
	ctx.r3.s64 = ctx.r11.s64 + 11128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F51C"))) PPC_WEAK_FUNC(sub_8323F51C);
PPC_FUNC_IMPL(__imp__sub_8323F51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F520"))) PPC_WEAK_FUNC(sub_8323F520);
PPC_FUNC_IMPL(__imp__sub_8323F520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31984, ctx.r11.u16);
	// ble cr6,0x8323f540
	if (!cr6.gt) goto loc_8323F540;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31984, ctx.r11.u16);
loc_8323F540:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11136
	ctx.r3.s64 = ctx.r11.s64 + 11136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F54C"))) PPC_WEAK_FUNC(sub_8323F54C);
PPC_FUNC_IMPL(__imp__sub_8323F54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F550"))) PPC_WEAK_FUNC(sub_8323F550);
PPC_FUNC_IMPL(__imp__sub_8323F550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,31992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31992, ctx.r11.u16);
	// ble cr6,0x8323f570
	if (!cr6.gt) goto loc_8323F570;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,31992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 31992, ctx.r11.u16);
loc_8323F570:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11144
	ctx.r3.s64 = ctx.r11.s64 + 11144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F57C"))) PPC_WEAK_FUNC(sub_8323F57C);
PPC_FUNC_IMPL(__imp__sub_8323F57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F580"))) PPC_WEAK_FUNC(sub_8323F580);
PPC_FUNC_IMPL(__imp__sub_8323F580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32000, ctx.r11.u16);
	// ble cr6,0x8323f5a0
	if (!cr6.gt) goto loc_8323F5A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32000, ctx.r11.u16);
loc_8323F5A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11152
	ctx.r3.s64 = ctx.r11.s64 + 11152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F5AC"))) PPC_WEAK_FUNC(sub_8323F5AC);
PPC_FUNC_IMPL(__imp__sub_8323F5AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F5B0"))) PPC_WEAK_FUNC(sub_8323F5B0);
PPC_FUNC_IMPL(__imp__sub_8323F5B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,31920(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 31920);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32008, ctx.r11.u16);
	// ble cr6,0x8323f5d0
	if (!cr6.gt) goto loc_8323F5D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32008, ctx.r11.u16);
loc_8323F5D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11160
	ctx.r3.s64 = ctx.r11.s64 + 11160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F5DC"))) PPC_WEAK_FUNC(sub_8323F5DC);
PPC_FUNC_IMPL(__imp__sub_8323F5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F5E0"))) PPC_WEAK_FUNC(sub_8323F5E0);
PPC_FUNC_IMPL(__imp__sub_8323F5E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11168
	ctx.r3.s64 = ctx.r11.s64 + 11168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F5EC"))) PPC_WEAK_FUNC(sub_8323F5EC);
PPC_FUNC_IMPL(__imp__sub_8323F5EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F5F0"))) PPC_WEAK_FUNC(sub_8323F5F0);
PPC_FUNC_IMPL(__imp__sub_8323F5F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,32020(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32020);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22748, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323F60C"))) PPC_WEAK_FUNC(sub_8323F60C);
PPC_FUNC_IMPL(__imp__sub_8323F60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F610"))) PPC_WEAK_FUNC(sub_8323F610);
PPC_FUNC_IMPL(__imp__sub_8323F610) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22744
	ctx.r7.s64 = ctx.r8.s64 + 22744;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22744(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22744);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22744(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22744, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323F638"))) PPC_WEAK_FUNC(sub_8323F638);
PPC_FUNC_IMPL(__imp__sub_8323F638) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11176
	ctx.r3.s64 = ctx.r11.s64 + 11176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F644"))) PPC_WEAK_FUNC(sub_8323F644);
PPC_FUNC_IMPL(__imp__sub_8323F644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F648"))) PPC_WEAK_FUNC(sub_8323F648);
PPC_FUNC_IMPL(__imp__sub_8323F648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32064, ctx.r11.u16);
	// ble cr6,0x8323f668
	if (!cr6.gt) goto loc_8323F668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32064(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32064, ctx.r11.u16);
loc_8323F668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11184
	ctx.r3.s64 = ctx.r11.s64 + 11184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F674"))) PPC_WEAK_FUNC(sub_8323F674);
PPC_FUNC_IMPL(__imp__sub_8323F674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F678"))) PPC_WEAK_FUNC(sub_8323F678);
PPC_FUNC_IMPL(__imp__sub_8323F678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32072, ctx.r11.u16);
	// ble cr6,0x8323f698
	if (!cr6.gt) goto loc_8323F698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32072(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32072, ctx.r11.u16);
loc_8323F698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11192
	ctx.r3.s64 = ctx.r11.s64 + 11192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F6A4"))) PPC_WEAK_FUNC(sub_8323F6A4);
PPC_FUNC_IMPL(__imp__sub_8323F6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F6A8"))) PPC_WEAK_FUNC(sub_8323F6A8);
PPC_FUNC_IMPL(__imp__sub_8323F6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32080, ctx.r11.u16);
	// ble cr6,0x8323f6c8
	if (!cr6.gt) goto loc_8323F6C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32080(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32080, ctx.r11.u16);
loc_8323F6C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11200
	ctx.r3.s64 = ctx.r11.s64 + 11200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F6D4"))) PPC_WEAK_FUNC(sub_8323F6D4);
PPC_FUNC_IMPL(__imp__sub_8323F6D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F6D8"))) PPC_WEAK_FUNC(sub_8323F6D8);
PPC_FUNC_IMPL(__imp__sub_8323F6D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32088, ctx.r11.u16);
	// ble cr6,0x8323f6f8
	if (!cr6.gt) goto loc_8323F6F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32088(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32088, ctx.r11.u16);
loc_8323F6F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11208
	ctx.r3.s64 = ctx.r11.s64 + 11208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F704"))) PPC_WEAK_FUNC(sub_8323F704);
PPC_FUNC_IMPL(__imp__sub_8323F704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F708"))) PPC_WEAK_FUNC(sub_8323F708);
PPC_FUNC_IMPL(__imp__sub_8323F708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32096, ctx.r11.u16);
	// ble cr6,0x8323f728
	if (!cr6.gt) goto loc_8323F728;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32096(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32096, ctx.r11.u16);
loc_8323F728:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11216
	ctx.r3.s64 = ctx.r11.s64 + 11216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F734"))) PPC_WEAK_FUNC(sub_8323F734);
PPC_FUNC_IMPL(__imp__sub_8323F734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F738"))) PPC_WEAK_FUNC(sub_8323F738);
PPC_FUNC_IMPL(__imp__sub_8323F738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32104, ctx.r11.u16);
	// ble cr6,0x8323f758
	if (!cr6.gt) goto loc_8323F758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32104, ctx.r11.u16);
loc_8323F758:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11224
	ctx.r3.s64 = ctx.r11.s64 + 11224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F764"))) PPC_WEAK_FUNC(sub_8323F764);
PPC_FUNC_IMPL(__imp__sub_8323F764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F768"))) PPC_WEAK_FUNC(sub_8323F768);
PPC_FUNC_IMPL(__imp__sub_8323F768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32112, ctx.r11.u16);
	// ble cr6,0x8323f788
	if (!cr6.gt) goto loc_8323F788;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32112(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32112, ctx.r11.u16);
loc_8323F788:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11232
	ctx.r3.s64 = ctx.r11.s64 + 11232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F794"))) PPC_WEAK_FUNC(sub_8323F794);
PPC_FUNC_IMPL(__imp__sub_8323F794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F798"))) PPC_WEAK_FUNC(sub_8323F798);
PPC_FUNC_IMPL(__imp__sub_8323F798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32120, ctx.r11.u16);
	// ble cr6,0x8323f7b8
	if (!cr6.gt) goto loc_8323F7B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32120(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32120, ctx.r11.u16);
loc_8323F7B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11240
	ctx.r3.s64 = ctx.r11.s64 + 11240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F7C4"))) PPC_WEAK_FUNC(sub_8323F7C4);
PPC_FUNC_IMPL(__imp__sub_8323F7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F7C8"))) PPC_WEAK_FUNC(sub_8323F7C8);
PPC_FUNC_IMPL(__imp__sub_8323F7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32128, ctx.r11.u16);
	// ble cr6,0x8323f7e8
	if (!cr6.gt) goto loc_8323F7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32128(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32128, ctx.r11.u16);
loc_8323F7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11248
	ctx.r3.s64 = ctx.r11.s64 + 11248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F7F4"))) PPC_WEAK_FUNC(sub_8323F7F4);
PPC_FUNC_IMPL(__imp__sub_8323F7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F7F8"))) PPC_WEAK_FUNC(sub_8323F7F8);
PPC_FUNC_IMPL(__imp__sub_8323F7F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32136, ctx.r11.u16);
	// ble cr6,0x8323f818
	if (!cr6.gt) goto loc_8323F818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32136(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32136, ctx.r11.u16);
loc_8323F818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11256
	ctx.r3.s64 = ctx.r11.s64 + 11256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F824"))) PPC_WEAK_FUNC(sub_8323F824);
PPC_FUNC_IMPL(__imp__sub_8323F824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F828"))) PPC_WEAK_FUNC(sub_8323F828);
PPC_FUNC_IMPL(__imp__sub_8323F828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32056(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32056);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32144, ctx.r11.u16);
	// ble cr6,0x8323f848
	if (!cr6.gt) goto loc_8323F848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32144, ctx.r11.u16);
loc_8323F848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11264
	ctx.r3.s64 = ctx.r11.s64 + 11264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F854"))) PPC_WEAK_FUNC(sub_8323F854);
PPC_FUNC_IMPL(__imp__sub_8323F854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F858"))) PPC_WEAK_FUNC(sub_8323F858);
PPC_FUNC_IMPL(__imp__sub_8323F858) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11272
	ctx.r3.s64 = ctx.r11.s64 + 11272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F864"))) PPC_WEAK_FUNC(sub_8323F864);
PPC_FUNC_IMPL(__imp__sub_8323F864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F868"))) PPC_WEAK_FUNC(sub_8323F868);
PPC_FUNC_IMPL(__imp__sub_8323F868) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,32156(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32156);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22768, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323F884"))) PPC_WEAK_FUNC(sub_8323F884);
PPC_FUNC_IMPL(__imp__sub_8323F884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F888"))) PPC_WEAK_FUNC(sub_8323F888);
PPC_FUNC_IMPL(__imp__sub_8323F888) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22752
	ctx.r7.s64 = ctx.r8.s64 + 22752;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22752(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22752);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22752(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22752, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323F8B0"))) PPC_WEAK_FUNC(sub_8323F8B0);
PPC_FUNC_IMPL(__imp__sub_8323F8B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22772
	ctx.r3.s64 = ctx.r11.s64 + 22772;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F8C4"))) PPC_WEAK_FUNC(sub_8323F8C4);
PPC_FUNC_IMPL(__imp__sub_8323F8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F8C8"))) PPC_WEAK_FUNC(sub_8323F8C8);
PPC_FUNC_IMPL(__imp__sub_8323F8C8) {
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
	// addi r31,r11,22756
	ctx.r31.s64 = ctx.r11.s64 + 22756;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323F8F0;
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

__attribute__((alias("__imp__sub_8323F90C"))) PPC_WEAK_FUNC(sub_8323F90C);
PPC_FUNC_IMPL(__imp__sub_8323F90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F910"))) PPC_WEAK_FUNC(sub_8323F910);
PPC_FUNC_IMPL(__imp__sub_8323F910) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11280
	ctx.r3.s64 = ctx.r11.s64 + 11280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F91C"))) PPC_WEAK_FUNC(sub_8323F91C);
PPC_FUNC_IMPL(__imp__sub_8323F91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F920"))) PPC_WEAK_FUNC(sub_8323F920);
PPC_FUNC_IMPL(__imp__sub_8323F920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32200, ctx.r11.u16);
	// ble cr6,0x8323f940
	if (!cr6.gt) goto loc_8323F940;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32200, ctx.r11.u16);
loc_8323F940:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11288
	ctx.r3.s64 = ctx.r11.s64 + 11288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F94C"))) PPC_WEAK_FUNC(sub_8323F94C);
PPC_FUNC_IMPL(__imp__sub_8323F94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F950"))) PPC_WEAK_FUNC(sub_8323F950);
PPC_FUNC_IMPL(__imp__sub_8323F950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32208, ctx.r11.u16);
	// ble cr6,0x8323f970
	if (!cr6.gt) goto loc_8323F970;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32208, ctx.r11.u16);
loc_8323F970:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11296
	ctx.r3.s64 = ctx.r11.s64 + 11296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F97C"))) PPC_WEAK_FUNC(sub_8323F97C);
PPC_FUNC_IMPL(__imp__sub_8323F97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F980"))) PPC_WEAK_FUNC(sub_8323F980);
PPC_FUNC_IMPL(__imp__sub_8323F980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32216, ctx.r11.u16);
	// ble cr6,0x8323f9a0
	if (!cr6.gt) goto loc_8323F9A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32216, ctx.r11.u16);
loc_8323F9A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11304
	ctx.r3.s64 = ctx.r11.s64 + 11304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F9AC"))) PPC_WEAK_FUNC(sub_8323F9AC);
PPC_FUNC_IMPL(__imp__sub_8323F9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F9B0"))) PPC_WEAK_FUNC(sub_8323F9B0);
PPC_FUNC_IMPL(__imp__sub_8323F9B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32224, ctx.r11.u16);
	// ble cr6,0x8323f9d0
	if (!cr6.gt) goto loc_8323F9D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32224, ctx.r11.u16);
loc_8323F9D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11312
	ctx.r3.s64 = ctx.r11.s64 + 11312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323F9DC"))) PPC_WEAK_FUNC(sub_8323F9DC);
PPC_FUNC_IMPL(__imp__sub_8323F9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323F9E0"))) PPC_WEAK_FUNC(sub_8323F9E0);
PPC_FUNC_IMPL(__imp__sub_8323F9E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32232, ctx.r11.u16);
	// ble cr6,0x8323fa00
	if (!cr6.gt) goto loc_8323FA00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32232, ctx.r11.u16);
loc_8323FA00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11320
	ctx.r3.s64 = ctx.r11.s64 + 11320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FA0C"))) PPC_WEAK_FUNC(sub_8323FA0C);
PPC_FUNC_IMPL(__imp__sub_8323FA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FA10"))) PPC_WEAK_FUNC(sub_8323FA10);
PPC_FUNC_IMPL(__imp__sub_8323FA10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32240, ctx.r11.u16);
	// ble cr6,0x8323fa30
	if (!cr6.gt) goto loc_8323FA30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32240(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32240, ctx.r11.u16);
loc_8323FA30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11328
	ctx.r3.s64 = ctx.r11.s64 + 11328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FA3C"))) PPC_WEAK_FUNC(sub_8323FA3C);
PPC_FUNC_IMPL(__imp__sub_8323FA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FA40"))) PPC_WEAK_FUNC(sub_8323FA40);
PPC_FUNC_IMPL(__imp__sub_8323FA40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32248, ctx.r11.u16);
	// ble cr6,0x8323fa60
	if (!cr6.gt) goto loc_8323FA60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32248(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32248, ctx.r11.u16);
loc_8323FA60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11336
	ctx.r3.s64 = ctx.r11.s64 + 11336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FA6C"))) PPC_WEAK_FUNC(sub_8323FA6C);
PPC_FUNC_IMPL(__imp__sub_8323FA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FA70"))) PPC_WEAK_FUNC(sub_8323FA70);
PPC_FUNC_IMPL(__imp__sub_8323FA70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32256, ctx.r11.u16);
	// ble cr6,0x8323fa90
	if (!cr6.gt) goto loc_8323FA90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32256(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32256, ctx.r11.u16);
loc_8323FA90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11344
	ctx.r3.s64 = ctx.r11.s64 + 11344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FA9C"))) PPC_WEAK_FUNC(sub_8323FA9C);
PPC_FUNC_IMPL(__imp__sub_8323FA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FAA0"))) PPC_WEAK_FUNC(sub_8323FAA0);
PPC_FUNC_IMPL(__imp__sub_8323FAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32264, ctx.r11.u16);
	// ble cr6,0x8323fac0
	if (!cr6.gt) goto loc_8323FAC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32264(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32264, ctx.r11.u16);
loc_8323FAC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11352
	ctx.r3.s64 = ctx.r11.s64 + 11352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FACC"))) PPC_WEAK_FUNC(sub_8323FACC);
PPC_FUNC_IMPL(__imp__sub_8323FACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FAD0"))) PPC_WEAK_FUNC(sub_8323FAD0);
PPC_FUNC_IMPL(__imp__sub_8323FAD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32272, ctx.r11.u16);
	// ble cr6,0x8323faf0
	if (!cr6.gt) goto loc_8323FAF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32272(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32272, ctx.r11.u16);
loc_8323FAF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11360
	ctx.r3.s64 = ctx.r11.s64 + 11360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FAFC"))) PPC_WEAK_FUNC(sub_8323FAFC);
PPC_FUNC_IMPL(__imp__sub_8323FAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FB00"))) PPC_WEAK_FUNC(sub_8323FB00);
PPC_FUNC_IMPL(__imp__sub_8323FB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32192(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32192);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32280, ctx.r11.u16);
	// ble cr6,0x8323fb20
	if (!cr6.gt) goto loc_8323FB20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32280(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32280, ctx.r11.u16);
loc_8323FB20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11368
	ctx.r3.s64 = ctx.r11.s64 + 11368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FB2C"))) PPC_WEAK_FUNC(sub_8323FB2C);
PPC_FUNC_IMPL(__imp__sub_8323FB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FB30"))) PPC_WEAK_FUNC(sub_8323FB30);
PPC_FUNC_IMPL(__imp__sub_8323FB30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11376
	ctx.r3.s64 = ctx.r11.s64 + 11376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FB3C"))) PPC_WEAK_FUNC(sub_8323FB3C);
PPC_FUNC_IMPL(__imp__sub_8323FB3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FB40"))) PPC_WEAK_FUNC(sub_8323FB40);
PPC_FUNC_IMPL(__imp__sub_8323FB40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,32292(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32292);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22784(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22784, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323FB5C"))) PPC_WEAK_FUNC(sub_8323FB5C);
PPC_FUNC_IMPL(__imp__sub_8323FB5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FB60"))) PPC_WEAK_FUNC(sub_8323FB60);
PPC_FUNC_IMPL(__imp__sub_8323FB60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22780
	ctx.r7.s64 = ctx.r8.s64 + 22780;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22780(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22780);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22780(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22780, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323FB88"))) PPC_WEAK_FUNC(sub_8323FB88);
PPC_FUNC_IMPL(__imp__sub_8323FB88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11384
	ctx.r3.s64 = ctx.r11.s64 + 11384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FB94"))) PPC_WEAK_FUNC(sub_8323FB94);
PPC_FUNC_IMPL(__imp__sub_8323FB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FB98"))) PPC_WEAK_FUNC(sub_8323FB98);
PPC_FUNC_IMPL(__imp__sub_8323FB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32336, ctx.r11.u16);
	// ble cr6,0x8323fbb8
	if (!cr6.gt) goto loc_8323FBB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32336, ctx.r11.u16);
loc_8323FBB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11392
	ctx.r3.s64 = ctx.r11.s64 + 11392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FBC4"))) PPC_WEAK_FUNC(sub_8323FBC4);
PPC_FUNC_IMPL(__imp__sub_8323FBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FBC8"))) PPC_WEAK_FUNC(sub_8323FBC8);
PPC_FUNC_IMPL(__imp__sub_8323FBC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32344, ctx.r11.u16);
	// ble cr6,0x8323fbe8
	if (!cr6.gt) goto loc_8323FBE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32344, ctx.r11.u16);
loc_8323FBE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11400
	ctx.r3.s64 = ctx.r11.s64 + 11400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FBF4"))) PPC_WEAK_FUNC(sub_8323FBF4);
PPC_FUNC_IMPL(__imp__sub_8323FBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FBF8"))) PPC_WEAK_FUNC(sub_8323FBF8);
PPC_FUNC_IMPL(__imp__sub_8323FBF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32352, ctx.r11.u16);
	// ble cr6,0x8323fc18
	if (!cr6.gt) goto loc_8323FC18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32352, ctx.r11.u16);
loc_8323FC18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11408
	ctx.r3.s64 = ctx.r11.s64 + 11408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FC24"))) PPC_WEAK_FUNC(sub_8323FC24);
PPC_FUNC_IMPL(__imp__sub_8323FC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FC28"))) PPC_WEAK_FUNC(sub_8323FC28);
PPC_FUNC_IMPL(__imp__sub_8323FC28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32360, ctx.r11.u16);
	// ble cr6,0x8323fc48
	if (!cr6.gt) goto loc_8323FC48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32360, ctx.r11.u16);
loc_8323FC48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11416
	ctx.r3.s64 = ctx.r11.s64 + 11416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FC54"))) PPC_WEAK_FUNC(sub_8323FC54);
PPC_FUNC_IMPL(__imp__sub_8323FC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FC58"))) PPC_WEAK_FUNC(sub_8323FC58);
PPC_FUNC_IMPL(__imp__sub_8323FC58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32368, ctx.r11.u16);
	// ble cr6,0x8323fc78
	if (!cr6.gt) goto loc_8323FC78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32368, ctx.r11.u16);
loc_8323FC78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11424
	ctx.r3.s64 = ctx.r11.s64 + 11424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FC84"))) PPC_WEAK_FUNC(sub_8323FC84);
PPC_FUNC_IMPL(__imp__sub_8323FC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FC88"))) PPC_WEAK_FUNC(sub_8323FC88);
PPC_FUNC_IMPL(__imp__sub_8323FC88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32376, ctx.r11.u16);
	// ble cr6,0x8323fca8
	if (!cr6.gt) goto loc_8323FCA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32376, ctx.r11.u16);
loc_8323FCA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11432
	ctx.r3.s64 = ctx.r11.s64 + 11432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FCB4"))) PPC_WEAK_FUNC(sub_8323FCB4);
PPC_FUNC_IMPL(__imp__sub_8323FCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FCB8"))) PPC_WEAK_FUNC(sub_8323FCB8);
PPC_FUNC_IMPL(__imp__sub_8323FCB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32384, ctx.r11.u16);
	// ble cr6,0x8323fcd8
	if (!cr6.gt) goto loc_8323FCD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32384, ctx.r11.u16);
loc_8323FCD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11440
	ctx.r3.s64 = ctx.r11.s64 + 11440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FCE4"))) PPC_WEAK_FUNC(sub_8323FCE4);
PPC_FUNC_IMPL(__imp__sub_8323FCE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FCE8"))) PPC_WEAK_FUNC(sub_8323FCE8);
PPC_FUNC_IMPL(__imp__sub_8323FCE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32392, ctx.r11.u16);
	// ble cr6,0x8323fd08
	if (!cr6.gt) goto loc_8323FD08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32392, ctx.r11.u16);
loc_8323FD08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11448
	ctx.r3.s64 = ctx.r11.s64 + 11448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FD14"))) PPC_WEAK_FUNC(sub_8323FD14);
PPC_FUNC_IMPL(__imp__sub_8323FD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FD18"))) PPC_WEAK_FUNC(sub_8323FD18);
PPC_FUNC_IMPL(__imp__sub_8323FD18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32400, ctx.r11.u16);
	// ble cr6,0x8323fd38
	if (!cr6.gt) goto loc_8323FD38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32400, ctx.r11.u16);
loc_8323FD38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11456
	ctx.r3.s64 = ctx.r11.s64 + 11456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FD44"))) PPC_WEAK_FUNC(sub_8323FD44);
PPC_FUNC_IMPL(__imp__sub_8323FD44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FD48"))) PPC_WEAK_FUNC(sub_8323FD48);
PPC_FUNC_IMPL(__imp__sub_8323FD48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32408, ctx.r11.u16);
	// ble cr6,0x8323fd68
	if (!cr6.gt) goto loc_8323FD68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32408(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32408, ctx.r11.u16);
loc_8323FD68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11464
	ctx.r3.s64 = ctx.r11.s64 + 11464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FD74"))) PPC_WEAK_FUNC(sub_8323FD74);
PPC_FUNC_IMPL(__imp__sub_8323FD74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FD78"))) PPC_WEAK_FUNC(sub_8323FD78);
PPC_FUNC_IMPL(__imp__sub_8323FD78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32328(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32328);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32416, ctx.r11.u16);
	// ble cr6,0x8323fd98
	if (!cr6.gt) goto loc_8323FD98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32416(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32416, ctx.r11.u16);
loc_8323FD98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11472
	ctx.r3.s64 = ctx.r11.s64 + 11472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FDA4"))) PPC_WEAK_FUNC(sub_8323FDA4);
PPC_FUNC_IMPL(__imp__sub_8323FDA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FDA8"))) PPC_WEAK_FUNC(sub_8323FDA8);
PPC_FUNC_IMPL(__imp__sub_8323FDA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11480
	ctx.r3.s64 = ctx.r11.s64 + 11480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FDB4"))) PPC_WEAK_FUNC(sub_8323FDB4);
PPC_FUNC_IMPL(__imp__sub_8323FDB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FDB8"))) PPC_WEAK_FUNC(sub_8323FDB8);
PPC_FUNC_IMPL(__imp__sub_8323FDB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,32428(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32428);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,22804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 22804, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323FDD4"))) PPC_WEAK_FUNC(sub_8323FDD4);
PPC_FUNC_IMPL(__imp__sub_8323FDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FDD8"))) PPC_WEAK_FUNC(sub_8323FDD8);
PPC_FUNC_IMPL(__imp__sub_8323FDD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,22788
	ctx.r7.s64 = ctx.r8.s64 + 22788;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,22788(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 22788);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,22788(r8)
	PPC_STORE_U32(ctx.r8.u32 + 22788, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323FE00"))) PPC_WEAK_FUNC(sub_8323FE00);
PPC_FUNC_IMPL(__imp__sub_8323FE00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,22808
	ctx.r3.s64 = ctx.r11.s64 + 22808;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FE14"))) PPC_WEAK_FUNC(sub_8323FE14);
PPC_FUNC_IMPL(__imp__sub_8323FE14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FE18"))) PPC_WEAK_FUNC(sub_8323FE18);
PPC_FUNC_IMPL(__imp__sub_8323FE18) {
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
	// addi r31,r11,22792
	ctx.r31.s64 = ctx.r11.s64 + 22792;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323FE40;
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

__attribute__((alias("__imp__sub_8323FE5C"))) PPC_WEAK_FUNC(sub_8323FE5C);
PPC_FUNC_IMPL(__imp__sub_8323FE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FE60"))) PPC_WEAK_FUNC(sub_8323FE60);
PPC_FUNC_IMPL(__imp__sub_8323FE60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11488
	ctx.r3.s64 = ctx.r11.s64 + 11488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FE6C"))) PPC_WEAK_FUNC(sub_8323FE6C);
PPC_FUNC_IMPL(__imp__sub_8323FE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FE70"))) PPC_WEAK_FUNC(sub_8323FE70);
PPC_FUNC_IMPL(__imp__sub_8323FE70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32472, ctx.r11.u16);
	// ble cr6,0x8323fe90
	if (!cr6.gt) goto loc_8323FE90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32472, ctx.r11.u16);
loc_8323FE90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11496
	ctx.r3.s64 = ctx.r11.s64 + 11496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FE9C"))) PPC_WEAK_FUNC(sub_8323FE9C);
PPC_FUNC_IMPL(__imp__sub_8323FE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FEA0"))) PPC_WEAK_FUNC(sub_8323FEA0);
PPC_FUNC_IMPL(__imp__sub_8323FEA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32480, ctx.r11.u16);
	// ble cr6,0x8323fec0
	if (!cr6.gt) goto loc_8323FEC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32480, ctx.r11.u16);
loc_8323FEC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11504
	ctx.r3.s64 = ctx.r11.s64 + 11504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FECC"))) PPC_WEAK_FUNC(sub_8323FECC);
PPC_FUNC_IMPL(__imp__sub_8323FECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FED0"))) PPC_WEAK_FUNC(sub_8323FED0);
PPC_FUNC_IMPL(__imp__sub_8323FED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32488, ctx.r11.u16);
	// ble cr6,0x8323fef0
	if (!cr6.gt) goto loc_8323FEF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32488, ctx.r11.u16);
loc_8323FEF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11512
	ctx.r3.s64 = ctx.r11.s64 + 11512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FEFC"))) PPC_WEAK_FUNC(sub_8323FEFC);
PPC_FUNC_IMPL(__imp__sub_8323FEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FF00"))) PPC_WEAK_FUNC(sub_8323FF00);
PPC_FUNC_IMPL(__imp__sub_8323FF00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32496, ctx.r11.u16);
	// ble cr6,0x8323ff20
	if (!cr6.gt) goto loc_8323FF20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32496, ctx.r11.u16);
loc_8323FF20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11520
	ctx.r3.s64 = ctx.r11.s64 + 11520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FF2C"))) PPC_WEAK_FUNC(sub_8323FF2C);
PPC_FUNC_IMPL(__imp__sub_8323FF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FF30"))) PPC_WEAK_FUNC(sub_8323FF30);
PPC_FUNC_IMPL(__imp__sub_8323FF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32504, ctx.r11.u16);
	// ble cr6,0x8323ff50
	if (!cr6.gt) goto loc_8323FF50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32504, ctx.r11.u16);
loc_8323FF50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11528
	ctx.r3.s64 = ctx.r11.s64 + 11528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FF5C"))) PPC_WEAK_FUNC(sub_8323FF5C);
PPC_FUNC_IMPL(__imp__sub_8323FF5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FF60"))) PPC_WEAK_FUNC(sub_8323FF60);
PPC_FUNC_IMPL(__imp__sub_8323FF60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32512, ctx.r11.u16);
	// ble cr6,0x8323ff80
	if (!cr6.gt) goto loc_8323FF80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32512(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32512, ctx.r11.u16);
loc_8323FF80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11536
	ctx.r3.s64 = ctx.r11.s64 + 11536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FF8C"))) PPC_WEAK_FUNC(sub_8323FF8C);
PPC_FUNC_IMPL(__imp__sub_8323FF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FF90"))) PPC_WEAK_FUNC(sub_8323FF90);
PPC_FUNC_IMPL(__imp__sub_8323FF90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32520, ctx.r11.u16);
	// ble cr6,0x8323ffb0
	if (!cr6.gt) goto loc_8323FFB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32520(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32520, ctx.r11.u16);
loc_8323FFB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11544
	ctx.r3.s64 = ctx.r11.s64 + 11544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FFBC"))) PPC_WEAK_FUNC(sub_8323FFBC);
PPC_FUNC_IMPL(__imp__sub_8323FFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FFC0"))) PPC_WEAK_FUNC(sub_8323FFC0);
PPC_FUNC_IMPL(__imp__sub_8323FFC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32528, ctx.r11.u16);
	// ble cr6,0x8323ffe0
	if (!cr6.gt) goto loc_8323FFE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32528(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32528, ctx.r11.u16);
loc_8323FFE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11552
	ctx.r3.s64 = ctx.r11.s64 + 11552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323FFEC"))) PPC_WEAK_FUNC(sub_8323FFEC);
PPC_FUNC_IMPL(__imp__sub_8323FFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323FFF0"))) PPC_WEAK_FUNC(sub_8323FFF0);
PPC_FUNC_IMPL(__imp__sub_8323FFF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32536, ctx.r11.u16);
	// ble cr6,0x83240010
	if (!cr6.gt) goto loc_83240010;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32536, ctx.r11.u16);
loc_83240010:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11560
	ctx.r3.s64 = ctx.r11.s64 + 11560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324001C"))) PPC_WEAK_FUNC(sub_8324001C);
PPC_FUNC_IMPL(__imp__sub_8324001C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83240020"))) PPC_WEAK_FUNC(sub_83240020);
PPC_FUNC_IMPL(__imp__sub_83240020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32464);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,32544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32544, ctx.r11.u16);
	// ble cr6,0x83240040
	if (!cr6.gt) goto loc_83240040;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,32544(r10)
	PPC_STORE_U16(ctx.r10.u32 + 32544, ctx.r11.u16);
loc_83240040:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,11568
	ctx.r3.s64 = ctx.r11.s64 + 11568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

