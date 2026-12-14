#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832333F0"))) PPC_WEAK_FUNC(sub_832333F0);
PPC_FUNC_IMPL(__imp__sub_832333F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18216, ctx.r11.u16);
	// ble cr6,0x83233410
	if (!cr6.gt) goto loc_83233410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18216, ctx.r11.u16);
loc_83233410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3496
	ctx.r3.s64 = ctx.r11.s64 + 3496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323341C"))) PPC_WEAK_FUNC(sub_8323341C);
PPC_FUNC_IMPL(__imp__sub_8323341C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233420"))) PPC_WEAK_FUNC(sub_83233420);
PPC_FUNC_IMPL(__imp__sub_83233420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18224, ctx.r11.u16);
	// ble cr6,0x83233440
	if (!cr6.gt) goto loc_83233440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18224, ctx.r11.u16);
loc_83233440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3504
	ctx.r3.s64 = ctx.r11.s64 + 3504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323344C"))) PPC_WEAK_FUNC(sub_8323344C);
PPC_FUNC_IMPL(__imp__sub_8323344C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233450"))) PPC_WEAK_FUNC(sub_83233450);
PPC_FUNC_IMPL(__imp__sub_83233450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18232, ctx.r11.u16);
	// ble cr6,0x83233470
	if (!cr6.gt) goto loc_83233470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18232, ctx.r11.u16);
loc_83233470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3512
	ctx.r3.s64 = ctx.r11.s64 + 3512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323347C"))) PPC_WEAK_FUNC(sub_8323347C);
PPC_FUNC_IMPL(__imp__sub_8323347C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233480"))) PPC_WEAK_FUNC(sub_83233480);
PPC_FUNC_IMPL(__imp__sub_83233480) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3520
	ctx.r3.s64 = ctx.r11.s64 + 3520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323348C"))) PPC_WEAK_FUNC(sub_8323348C);
PPC_FUNC_IMPL(__imp__sub_8323348C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233490"))) PPC_WEAK_FUNC(sub_83233490);
PPC_FUNC_IMPL(__imp__sub_83233490) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,18244(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18244);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19540, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832334AC"))) PPC_WEAK_FUNC(sub_832334AC);
PPC_FUNC_IMPL(__imp__sub_832334AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832334B0"))) PPC_WEAK_FUNC(sub_832334B0);
PPC_FUNC_IMPL(__imp__sub_832334B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19524
	ctx.r7.s64 = ctx.r8.s64 + 19524;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19524(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19524);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19524(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19524, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832334D8"))) PPC_WEAK_FUNC(sub_832334D8);
PPC_FUNC_IMPL(__imp__sub_832334D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19544
	ctx.r3.s64 = ctx.r11.s64 + 19544;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832334EC"))) PPC_WEAK_FUNC(sub_832334EC);
PPC_FUNC_IMPL(__imp__sub_832334EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832334F0"))) PPC_WEAK_FUNC(sub_832334F0);
PPC_FUNC_IMPL(__imp__sub_832334F0) {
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
	// addi r31,r11,19528
	ctx.r31.s64 = ctx.r11.s64 + 19528;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83233518;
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

__attribute__((alias("__imp__sub_83233534"))) PPC_WEAK_FUNC(sub_83233534);
PPC_FUNC_IMPL(__imp__sub_83233534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233538"))) PPC_WEAK_FUNC(sub_83233538);
PPC_FUNC_IMPL(__imp__sub_83233538) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3528
	ctx.r3.s64 = ctx.r11.s64 + 3528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233544"))) PPC_WEAK_FUNC(sub_83233544);
PPC_FUNC_IMPL(__imp__sub_83233544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233548"))) PPC_WEAK_FUNC(sub_83233548);
PPC_FUNC_IMPL(__imp__sub_83233548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18288, ctx.r11.u16);
	// ble cr6,0x83233568
	if (!cr6.gt) goto loc_83233568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18288(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18288, ctx.r11.u16);
loc_83233568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3536
	ctx.r3.s64 = ctx.r11.s64 + 3536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233574"))) PPC_WEAK_FUNC(sub_83233574);
PPC_FUNC_IMPL(__imp__sub_83233574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233578"))) PPC_WEAK_FUNC(sub_83233578);
PPC_FUNC_IMPL(__imp__sub_83233578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18296, ctx.r11.u16);
	// ble cr6,0x83233598
	if (!cr6.gt) goto loc_83233598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18296, ctx.r11.u16);
loc_83233598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3544
	ctx.r3.s64 = ctx.r11.s64 + 3544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832335A4"))) PPC_WEAK_FUNC(sub_832335A4);
PPC_FUNC_IMPL(__imp__sub_832335A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832335A8"))) PPC_WEAK_FUNC(sub_832335A8);
PPC_FUNC_IMPL(__imp__sub_832335A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18304, ctx.r11.u16);
	// ble cr6,0x832335c8
	if (!cr6.gt) goto loc_832335C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18304(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18304, ctx.r11.u16);
loc_832335C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3552
	ctx.r3.s64 = ctx.r11.s64 + 3552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832335D4"))) PPC_WEAK_FUNC(sub_832335D4);
PPC_FUNC_IMPL(__imp__sub_832335D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832335D8"))) PPC_WEAK_FUNC(sub_832335D8);
PPC_FUNC_IMPL(__imp__sub_832335D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18312, ctx.r11.u16);
	// ble cr6,0x832335f8
	if (!cr6.gt) goto loc_832335F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18312, ctx.r11.u16);
loc_832335F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3560
	ctx.r3.s64 = ctx.r11.s64 + 3560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233604"))) PPC_WEAK_FUNC(sub_83233604);
PPC_FUNC_IMPL(__imp__sub_83233604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233608"))) PPC_WEAK_FUNC(sub_83233608);
PPC_FUNC_IMPL(__imp__sub_83233608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18320, ctx.r11.u16);
	// ble cr6,0x83233628
	if (!cr6.gt) goto loc_83233628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18320, ctx.r11.u16);
loc_83233628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3568
	ctx.r3.s64 = ctx.r11.s64 + 3568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233634"))) PPC_WEAK_FUNC(sub_83233634);
PPC_FUNC_IMPL(__imp__sub_83233634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233638"))) PPC_WEAK_FUNC(sub_83233638);
PPC_FUNC_IMPL(__imp__sub_83233638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18328, ctx.r11.u16);
	// ble cr6,0x83233658
	if (!cr6.gt) goto loc_83233658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18328, ctx.r11.u16);
loc_83233658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3576
	ctx.r3.s64 = ctx.r11.s64 + 3576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233664"))) PPC_WEAK_FUNC(sub_83233664);
PPC_FUNC_IMPL(__imp__sub_83233664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233668"))) PPC_WEAK_FUNC(sub_83233668);
PPC_FUNC_IMPL(__imp__sub_83233668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18336, ctx.r11.u16);
	// ble cr6,0x83233688
	if (!cr6.gt) goto loc_83233688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18336, ctx.r11.u16);
loc_83233688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3584
	ctx.r3.s64 = ctx.r11.s64 + 3584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233694"))) PPC_WEAK_FUNC(sub_83233694);
PPC_FUNC_IMPL(__imp__sub_83233694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233698"))) PPC_WEAK_FUNC(sub_83233698);
PPC_FUNC_IMPL(__imp__sub_83233698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18344, ctx.r11.u16);
	// ble cr6,0x832336b8
	if (!cr6.gt) goto loc_832336B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18344, ctx.r11.u16);
loc_832336B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3592
	ctx.r3.s64 = ctx.r11.s64 + 3592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832336C4"))) PPC_WEAK_FUNC(sub_832336C4);
PPC_FUNC_IMPL(__imp__sub_832336C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832336C8"))) PPC_WEAK_FUNC(sub_832336C8);
PPC_FUNC_IMPL(__imp__sub_832336C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18352, ctx.r11.u16);
	// ble cr6,0x832336e8
	if (!cr6.gt) goto loc_832336E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18352, ctx.r11.u16);
loc_832336E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3600
	ctx.r3.s64 = ctx.r11.s64 + 3600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832336F4"))) PPC_WEAK_FUNC(sub_832336F4);
PPC_FUNC_IMPL(__imp__sub_832336F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832336F8"))) PPC_WEAK_FUNC(sub_832336F8);
PPC_FUNC_IMPL(__imp__sub_832336F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18360, ctx.r11.u16);
	// ble cr6,0x83233718
	if (!cr6.gt) goto loc_83233718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18360, ctx.r11.u16);
loc_83233718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3608
	ctx.r3.s64 = ctx.r11.s64 + 3608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233724"))) PPC_WEAK_FUNC(sub_83233724);
PPC_FUNC_IMPL(__imp__sub_83233724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233728"))) PPC_WEAK_FUNC(sub_83233728);
PPC_FUNC_IMPL(__imp__sub_83233728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18368, ctx.r11.u16);
	// ble cr6,0x83233748
	if (!cr6.gt) goto loc_83233748;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18368, ctx.r11.u16);
loc_83233748:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3616
	ctx.r3.s64 = ctx.r11.s64 + 3616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233754"))) PPC_WEAK_FUNC(sub_83233754);
PPC_FUNC_IMPL(__imp__sub_83233754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233758"))) PPC_WEAK_FUNC(sub_83233758);
PPC_FUNC_IMPL(__imp__sub_83233758) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3624
	ctx.r3.s64 = ctx.r11.s64 + 3624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233764"))) PPC_WEAK_FUNC(sub_83233764);
PPC_FUNC_IMPL(__imp__sub_83233764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233768"))) PPC_WEAK_FUNC(sub_83233768);
PPC_FUNC_IMPL(__imp__sub_83233768) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,18380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18380);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19568, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83233784"))) PPC_WEAK_FUNC(sub_83233784);
PPC_FUNC_IMPL(__imp__sub_83233784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233788"))) PPC_WEAK_FUNC(sub_83233788);
PPC_FUNC_IMPL(__imp__sub_83233788) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19552
	ctx.r7.s64 = ctx.r8.s64 + 19552;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19552(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19552);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19552(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19552, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832337B0"))) PPC_WEAK_FUNC(sub_832337B0);
PPC_FUNC_IMPL(__imp__sub_832337B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19572
	ctx.r3.s64 = ctx.r11.s64 + 19572;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832337C4"))) PPC_WEAK_FUNC(sub_832337C4);
PPC_FUNC_IMPL(__imp__sub_832337C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832337C8"))) PPC_WEAK_FUNC(sub_832337C8);
PPC_FUNC_IMPL(__imp__sub_832337C8) {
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
	// addi r31,r11,19556
	ctx.r31.s64 = ctx.r11.s64 + 19556;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832337F0;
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

__attribute__((alias("__imp__sub_8323380C"))) PPC_WEAK_FUNC(sub_8323380C);
PPC_FUNC_IMPL(__imp__sub_8323380C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233810"))) PPC_WEAK_FUNC(sub_83233810);
PPC_FUNC_IMPL(__imp__sub_83233810) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3632
	ctx.r3.s64 = ctx.r11.s64 + 3632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323381C"))) PPC_WEAK_FUNC(sub_8323381C);
PPC_FUNC_IMPL(__imp__sub_8323381C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233820"))) PPC_WEAK_FUNC(sub_83233820);
PPC_FUNC_IMPL(__imp__sub_83233820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18424, ctx.r11.u16);
	// ble cr6,0x83233840
	if (!cr6.gt) goto loc_83233840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18424(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18424, ctx.r11.u16);
loc_83233840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3640
	ctx.r3.s64 = ctx.r11.s64 + 3640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323384C"))) PPC_WEAK_FUNC(sub_8323384C);
PPC_FUNC_IMPL(__imp__sub_8323384C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233850"))) PPC_WEAK_FUNC(sub_83233850);
PPC_FUNC_IMPL(__imp__sub_83233850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18432, ctx.r11.u16);
	// ble cr6,0x83233870
	if (!cr6.gt) goto loc_83233870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18432(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18432, ctx.r11.u16);
loc_83233870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3648
	ctx.r3.s64 = ctx.r11.s64 + 3648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323387C"))) PPC_WEAK_FUNC(sub_8323387C);
PPC_FUNC_IMPL(__imp__sub_8323387C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233880"))) PPC_WEAK_FUNC(sub_83233880);
PPC_FUNC_IMPL(__imp__sub_83233880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18440, ctx.r11.u16);
	// ble cr6,0x832338a0
	if (!cr6.gt) goto loc_832338A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18440(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18440, ctx.r11.u16);
loc_832338A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3656
	ctx.r3.s64 = ctx.r11.s64 + 3656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832338AC"))) PPC_WEAK_FUNC(sub_832338AC);
PPC_FUNC_IMPL(__imp__sub_832338AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832338B0"))) PPC_WEAK_FUNC(sub_832338B0);
PPC_FUNC_IMPL(__imp__sub_832338B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18448, ctx.r11.u16);
	// ble cr6,0x832338d0
	if (!cr6.gt) goto loc_832338D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18448(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18448, ctx.r11.u16);
loc_832338D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3664
	ctx.r3.s64 = ctx.r11.s64 + 3664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832338DC"))) PPC_WEAK_FUNC(sub_832338DC);
PPC_FUNC_IMPL(__imp__sub_832338DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832338E0"))) PPC_WEAK_FUNC(sub_832338E0);
PPC_FUNC_IMPL(__imp__sub_832338E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18456, ctx.r11.u16);
	// ble cr6,0x83233900
	if (!cr6.gt) goto loc_83233900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18456(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18456, ctx.r11.u16);
loc_83233900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3672
	ctx.r3.s64 = ctx.r11.s64 + 3672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323390C"))) PPC_WEAK_FUNC(sub_8323390C);
PPC_FUNC_IMPL(__imp__sub_8323390C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233910"))) PPC_WEAK_FUNC(sub_83233910);
PPC_FUNC_IMPL(__imp__sub_83233910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18464, ctx.r11.u16);
	// ble cr6,0x83233930
	if (!cr6.gt) goto loc_83233930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18464(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18464, ctx.r11.u16);
loc_83233930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3680
	ctx.r3.s64 = ctx.r11.s64 + 3680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323393C"))) PPC_WEAK_FUNC(sub_8323393C);
PPC_FUNC_IMPL(__imp__sub_8323393C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233940"))) PPC_WEAK_FUNC(sub_83233940);
PPC_FUNC_IMPL(__imp__sub_83233940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18472, ctx.r11.u16);
	// ble cr6,0x83233960
	if (!cr6.gt) goto loc_83233960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18472, ctx.r11.u16);
loc_83233960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3688
	ctx.r3.s64 = ctx.r11.s64 + 3688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323396C"))) PPC_WEAK_FUNC(sub_8323396C);
PPC_FUNC_IMPL(__imp__sub_8323396C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233970"))) PPC_WEAK_FUNC(sub_83233970);
PPC_FUNC_IMPL(__imp__sub_83233970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18480, ctx.r11.u16);
	// ble cr6,0x83233990
	if (!cr6.gt) goto loc_83233990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18480(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18480, ctx.r11.u16);
loc_83233990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3696
	ctx.r3.s64 = ctx.r11.s64 + 3696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323399C"))) PPC_WEAK_FUNC(sub_8323399C);
PPC_FUNC_IMPL(__imp__sub_8323399C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832339A0"))) PPC_WEAK_FUNC(sub_832339A0);
PPC_FUNC_IMPL(__imp__sub_832339A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18488, ctx.r11.u16);
	// ble cr6,0x832339c0
	if (!cr6.gt) goto loc_832339C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18488(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18488, ctx.r11.u16);
loc_832339C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3704
	ctx.r3.s64 = ctx.r11.s64 + 3704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832339CC"))) PPC_WEAK_FUNC(sub_832339CC);
PPC_FUNC_IMPL(__imp__sub_832339CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832339D0"))) PPC_WEAK_FUNC(sub_832339D0);
PPC_FUNC_IMPL(__imp__sub_832339D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18496, ctx.r11.u16);
	// ble cr6,0x832339f0
	if (!cr6.gt) goto loc_832339F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18496(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18496, ctx.r11.u16);
loc_832339F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3712
	ctx.r3.s64 = ctx.r11.s64 + 3712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832339FC"))) PPC_WEAK_FUNC(sub_832339FC);
PPC_FUNC_IMPL(__imp__sub_832339FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233A00"))) PPC_WEAK_FUNC(sub_83233A00);
PPC_FUNC_IMPL(__imp__sub_83233A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18504, ctx.r11.u16);
	// ble cr6,0x83233a20
	if (!cr6.gt) goto loc_83233A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18504(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18504, ctx.r11.u16);
loc_83233A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3720
	ctx.r3.s64 = ctx.r11.s64 + 3720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233A2C"))) PPC_WEAK_FUNC(sub_83233A2C);
PPC_FUNC_IMPL(__imp__sub_83233A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233A30"))) PPC_WEAK_FUNC(sub_83233A30);
PPC_FUNC_IMPL(__imp__sub_83233A30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3728
	ctx.r3.s64 = ctx.r11.s64 + 3728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233A3C"))) PPC_WEAK_FUNC(sub_83233A3C);
PPC_FUNC_IMPL(__imp__sub_83233A3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233A40"))) PPC_WEAK_FUNC(sub_83233A40);
PPC_FUNC_IMPL(__imp__sub_83233A40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,18516(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18516);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19584, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83233A5C"))) PPC_WEAK_FUNC(sub_83233A5C);
PPC_FUNC_IMPL(__imp__sub_83233A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233A60"))) PPC_WEAK_FUNC(sub_83233A60);
PPC_FUNC_IMPL(__imp__sub_83233A60) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19580
	ctx.r7.s64 = ctx.r8.s64 + 19580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19580(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83233A88"))) PPC_WEAK_FUNC(sub_83233A88);
PPC_FUNC_IMPL(__imp__sub_83233A88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3736
	ctx.r3.s64 = ctx.r11.s64 + 3736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233A94"))) PPC_WEAK_FUNC(sub_83233A94);
PPC_FUNC_IMPL(__imp__sub_83233A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233A98"))) PPC_WEAK_FUNC(sub_83233A98);
PPC_FUNC_IMPL(__imp__sub_83233A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18560, ctx.r11.u16);
	// ble cr6,0x83233ab8
	if (!cr6.gt) goto loc_83233AB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18560, ctx.r11.u16);
loc_83233AB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3744
	ctx.r3.s64 = ctx.r11.s64 + 3744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233AC4"))) PPC_WEAK_FUNC(sub_83233AC4);
PPC_FUNC_IMPL(__imp__sub_83233AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233AC8"))) PPC_WEAK_FUNC(sub_83233AC8);
PPC_FUNC_IMPL(__imp__sub_83233AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18568, ctx.r11.u16);
	// ble cr6,0x83233ae8
	if (!cr6.gt) goto loc_83233AE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18568(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18568, ctx.r11.u16);
loc_83233AE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3752
	ctx.r3.s64 = ctx.r11.s64 + 3752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233AF4"))) PPC_WEAK_FUNC(sub_83233AF4);
PPC_FUNC_IMPL(__imp__sub_83233AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233AF8"))) PPC_WEAK_FUNC(sub_83233AF8);
PPC_FUNC_IMPL(__imp__sub_83233AF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18576, ctx.r11.u16);
	// ble cr6,0x83233b18
	if (!cr6.gt) goto loc_83233B18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18576(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18576, ctx.r11.u16);
loc_83233B18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3760
	ctx.r3.s64 = ctx.r11.s64 + 3760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233B24"))) PPC_WEAK_FUNC(sub_83233B24);
PPC_FUNC_IMPL(__imp__sub_83233B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233B28"))) PPC_WEAK_FUNC(sub_83233B28);
PPC_FUNC_IMPL(__imp__sub_83233B28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18584, ctx.r11.u16);
	// ble cr6,0x83233b48
	if (!cr6.gt) goto loc_83233B48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18584(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18584, ctx.r11.u16);
loc_83233B48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3768
	ctx.r3.s64 = ctx.r11.s64 + 3768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233B54"))) PPC_WEAK_FUNC(sub_83233B54);
PPC_FUNC_IMPL(__imp__sub_83233B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233B58"))) PPC_WEAK_FUNC(sub_83233B58);
PPC_FUNC_IMPL(__imp__sub_83233B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18592, ctx.r11.u16);
	// ble cr6,0x83233b78
	if (!cr6.gt) goto loc_83233B78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18592(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18592, ctx.r11.u16);
loc_83233B78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3776
	ctx.r3.s64 = ctx.r11.s64 + 3776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233B84"))) PPC_WEAK_FUNC(sub_83233B84);
PPC_FUNC_IMPL(__imp__sub_83233B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233B88"))) PPC_WEAK_FUNC(sub_83233B88);
PPC_FUNC_IMPL(__imp__sub_83233B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18600, ctx.r11.u16);
	// ble cr6,0x83233ba8
	if (!cr6.gt) goto loc_83233BA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18600(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18600, ctx.r11.u16);
loc_83233BA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3784
	ctx.r3.s64 = ctx.r11.s64 + 3784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233BB4"))) PPC_WEAK_FUNC(sub_83233BB4);
PPC_FUNC_IMPL(__imp__sub_83233BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233BB8"))) PPC_WEAK_FUNC(sub_83233BB8);
PPC_FUNC_IMPL(__imp__sub_83233BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18608, ctx.r11.u16);
	// ble cr6,0x83233bd8
	if (!cr6.gt) goto loc_83233BD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18608, ctx.r11.u16);
loc_83233BD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3792
	ctx.r3.s64 = ctx.r11.s64 + 3792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233BE4"))) PPC_WEAK_FUNC(sub_83233BE4);
PPC_FUNC_IMPL(__imp__sub_83233BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233BE8"))) PPC_WEAK_FUNC(sub_83233BE8);
PPC_FUNC_IMPL(__imp__sub_83233BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18616, ctx.r11.u16);
	// ble cr6,0x83233c08
	if (!cr6.gt) goto loc_83233C08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18616(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18616, ctx.r11.u16);
loc_83233C08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3800
	ctx.r3.s64 = ctx.r11.s64 + 3800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233C14"))) PPC_WEAK_FUNC(sub_83233C14);
PPC_FUNC_IMPL(__imp__sub_83233C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233C18"))) PPC_WEAK_FUNC(sub_83233C18);
PPC_FUNC_IMPL(__imp__sub_83233C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18624, ctx.r11.u16);
	// ble cr6,0x83233c38
	if (!cr6.gt) goto loc_83233C38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18624(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18624, ctx.r11.u16);
loc_83233C38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3808
	ctx.r3.s64 = ctx.r11.s64 + 3808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233C44"))) PPC_WEAK_FUNC(sub_83233C44);
PPC_FUNC_IMPL(__imp__sub_83233C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233C48"))) PPC_WEAK_FUNC(sub_83233C48);
PPC_FUNC_IMPL(__imp__sub_83233C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18632, ctx.r11.u16);
	// ble cr6,0x83233c68
	if (!cr6.gt) goto loc_83233C68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18632, ctx.r11.u16);
loc_83233C68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3816
	ctx.r3.s64 = ctx.r11.s64 + 3816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233C74"))) PPC_WEAK_FUNC(sub_83233C74);
PPC_FUNC_IMPL(__imp__sub_83233C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233C78"))) PPC_WEAK_FUNC(sub_83233C78);
PPC_FUNC_IMPL(__imp__sub_83233C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18640, ctx.r11.u16);
	// ble cr6,0x83233c98
	if (!cr6.gt) goto loc_83233C98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18640(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18640, ctx.r11.u16);
loc_83233C98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3824
	ctx.r3.s64 = ctx.r11.s64 + 3824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233CA4"))) PPC_WEAK_FUNC(sub_83233CA4);
PPC_FUNC_IMPL(__imp__sub_83233CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233CA8"))) PPC_WEAK_FUNC(sub_83233CA8);
PPC_FUNC_IMPL(__imp__sub_83233CA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3832
	ctx.r3.s64 = ctx.r11.s64 + 3832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233CB4"))) PPC_WEAK_FUNC(sub_83233CB4);
PPC_FUNC_IMPL(__imp__sub_83233CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233CB8"))) PPC_WEAK_FUNC(sub_83233CB8);
PPC_FUNC_IMPL(__imp__sub_83233CB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,18652(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18652);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19604(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19604, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83233CD4"))) PPC_WEAK_FUNC(sub_83233CD4);
PPC_FUNC_IMPL(__imp__sub_83233CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233CD8"))) PPC_WEAK_FUNC(sub_83233CD8);
PPC_FUNC_IMPL(__imp__sub_83233CD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19588
	ctx.r7.s64 = ctx.r8.s64 + 19588;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19588(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19588);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19588(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19588, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83233D00"))) PPC_WEAK_FUNC(sub_83233D00);
PPC_FUNC_IMPL(__imp__sub_83233D00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19608
	ctx.r3.s64 = ctx.r11.s64 + 19608;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233D14"))) PPC_WEAK_FUNC(sub_83233D14);
PPC_FUNC_IMPL(__imp__sub_83233D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233D18"))) PPC_WEAK_FUNC(sub_83233D18);
PPC_FUNC_IMPL(__imp__sub_83233D18) {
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
	// addi r31,r11,19592
	ctx.r31.s64 = ctx.r11.s64 + 19592;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83233D40;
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

__attribute__((alias("__imp__sub_83233D5C"))) PPC_WEAK_FUNC(sub_83233D5C);
PPC_FUNC_IMPL(__imp__sub_83233D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233D60"))) PPC_WEAK_FUNC(sub_83233D60);
PPC_FUNC_IMPL(__imp__sub_83233D60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3840
	ctx.r3.s64 = ctx.r11.s64 + 3840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233D6C"))) PPC_WEAK_FUNC(sub_83233D6C);
PPC_FUNC_IMPL(__imp__sub_83233D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233D70"))) PPC_WEAK_FUNC(sub_83233D70);
PPC_FUNC_IMPL(__imp__sub_83233D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18696, ctx.r11.u16);
	// ble cr6,0x83233d90
	if (!cr6.gt) goto loc_83233D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18696(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18696, ctx.r11.u16);
loc_83233D90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3848
	ctx.r3.s64 = ctx.r11.s64 + 3848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233D9C"))) PPC_WEAK_FUNC(sub_83233D9C);
PPC_FUNC_IMPL(__imp__sub_83233D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233DA0"))) PPC_WEAK_FUNC(sub_83233DA0);
PPC_FUNC_IMPL(__imp__sub_83233DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18704, ctx.r11.u16);
	// ble cr6,0x83233dc0
	if (!cr6.gt) goto loc_83233DC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18704, ctx.r11.u16);
loc_83233DC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3856
	ctx.r3.s64 = ctx.r11.s64 + 3856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233DCC"))) PPC_WEAK_FUNC(sub_83233DCC);
PPC_FUNC_IMPL(__imp__sub_83233DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233DD0"))) PPC_WEAK_FUNC(sub_83233DD0);
PPC_FUNC_IMPL(__imp__sub_83233DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18712, ctx.r11.u16);
	// ble cr6,0x83233df0
	if (!cr6.gt) goto loc_83233DF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18712(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18712, ctx.r11.u16);
loc_83233DF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3864
	ctx.r3.s64 = ctx.r11.s64 + 3864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233DFC"))) PPC_WEAK_FUNC(sub_83233DFC);
PPC_FUNC_IMPL(__imp__sub_83233DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233E00"))) PPC_WEAK_FUNC(sub_83233E00);
PPC_FUNC_IMPL(__imp__sub_83233E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18720, ctx.r11.u16);
	// ble cr6,0x83233e20
	if (!cr6.gt) goto loc_83233E20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18720(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18720, ctx.r11.u16);
loc_83233E20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3872
	ctx.r3.s64 = ctx.r11.s64 + 3872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233E2C"))) PPC_WEAK_FUNC(sub_83233E2C);
PPC_FUNC_IMPL(__imp__sub_83233E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233E30"))) PPC_WEAK_FUNC(sub_83233E30);
PPC_FUNC_IMPL(__imp__sub_83233E30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18728, ctx.r11.u16);
	// ble cr6,0x83233e50
	if (!cr6.gt) goto loc_83233E50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18728(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18728, ctx.r11.u16);
loc_83233E50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3880
	ctx.r3.s64 = ctx.r11.s64 + 3880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233E5C"))) PPC_WEAK_FUNC(sub_83233E5C);
PPC_FUNC_IMPL(__imp__sub_83233E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233E60"))) PPC_WEAK_FUNC(sub_83233E60);
PPC_FUNC_IMPL(__imp__sub_83233E60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18736, ctx.r11.u16);
	// ble cr6,0x83233e80
	if (!cr6.gt) goto loc_83233E80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18736(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18736, ctx.r11.u16);
loc_83233E80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3888
	ctx.r3.s64 = ctx.r11.s64 + 3888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233E8C"))) PPC_WEAK_FUNC(sub_83233E8C);
PPC_FUNC_IMPL(__imp__sub_83233E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233E90"))) PPC_WEAK_FUNC(sub_83233E90);
PPC_FUNC_IMPL(__imp__sub_83233E90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18744, ctx.r11.u16);
	// ble cr6,0x83233eb0
	if (!cr6.gt) goto loc_83233EB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18744(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18744, ctx.r11.u16);
loc_83233EB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3896
	ctx.r3.s64 = ctx.r11.s64 + 3896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233EBC"))) PPC_WEAK_FUNC(sub_83233EBC);
PPC_FUNC_IMPL(__imp__sub_83233EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233EC0"))) PPC_WEAK_FUNC(sub_83233EC0);
PPC_FUNC_IMPL(__imp__sub_83233EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18752, ctx.r11.u16);
	// ble cr6,0x83233ee0
	if (!cr6.gt) goto loc_83233EE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18752(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18752, ctx.r11.u16);
loc_83233EE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3904
	ctx.r3.s64 = ctx.r11.s64 + 3904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233EEC"))) PPC_WEAK_FUNC(sub_83233EEC);
PPC_FUNC_IMPL(__imp__sub_83233EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233EF0"))) PPC_WEAK_FUNC(sub_83233EF0);
PPC_FUNC_IMPL(__imp__sub_83233EF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18760, ctx.r11.u16);
	// ble cr6,0x83233f10
	if (!cr6.gt) goto loc_83233F10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18760, ctx.r11.u16);
loc_83233F10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3912
	ctx.r3.s64 = ctx.r11.s64 + 3912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233F1C"))) PPC_WEAK_FUNC(sub_83233F1C);
PPC_FUNC_IMPL(__imp__sub_83233F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233F20"))) PPC_WEAK_FUNC(sub_83233F20);
PPC_FUNC_IMPL(__imp__sub_83233F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18768, ctx.r11.u16);
	// ble cr6,0x83233f40
	if (!cr6.gt) goto loc_83233F40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18768(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18768, ctx.r11.u16);
loc_83233F40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3920
	ctx.r3.s64 = ctx.r11.s64 + 3920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233F4C"))) PPC_WEAK_FUNC(sub_83233F4C);
PPC_FUNC_IMPL(__imp__sub_83233F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233F50"))) PPC_WEAK_FUNC(sub_83233F50);
PPC_FUNC_IMPL(__imp__sub_83233F50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18776, ctx.r11.u16);
	// ble cr6,0x83233f70
	if (!cr6.gt) goto loc_83233F70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18776(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18776, ctx.r11.u16);
loc_83233F70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3928
	ctx.r3.s64 = ctx.r11.s64 + 3928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233F7C"))) PPC_WEAK_FUNC(sub_83233F7C);
PPC_FUNC_IMPL(__imp__sub_83233F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233F80"))) PPC_WEAK_FUNC(sub_83233F80);
PPC_FUNC_IMPL(__imp__sub_83233F80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3936
	ctx.r3.s64 = ctx.r11.s64 + 3936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233F8C"))) PPC_WEAK_FUNC(sub_83233F8C);
PPC_FUNC_IMPL(__imp__sub_83233F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233F90"))) PPC_WEAK_FUNC(sub_83233F90);
PPC_FUNC_IMPL(__imp__sub_83233F90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,18788(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18788);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19632(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19632, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83233FAC"))) PPC_WEAK_FUNC(sub_83233FAC);
PPC_FUNC_IMPL(__imp__sub_83233FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233FB0"))) PPC_WEAK_FUNC(sub_83233FB0);
PPC_FUNC_IMPL(__imp__sub_83233FB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19616
	ctx.r7.s64 = ctx.r8.s64 + 19616;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19616(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19616);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19616(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19616, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83233FD8"))) PPC_WEAK_FUNC(sub_83233FD8);
PPC_FUNC_IMPL(__imp__sub_83233FD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19636
	ctx.r3.s64 = ctx.r11.s64 + 19636;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83233FEC"))) PPC_WEAK_FUNC(sub_83233FEC);
PPC_FUNC_IMPL(__imp__sub_83233FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83233FF0"))) PPC_WEAK_FUNC(sub_83233FF0);
PPC_FUNC_IMPL(__imp__sub_83233FF0) {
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
	// addi r31,r11,19620
	ctx.r31.s64 = ctx.r11.s64 + 19620;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83234018;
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

__attribute__((alias("__imp__sub_83234034"))) PPC_WEAK_FUNC(sub_83234034);
PPC_FUNC_IMPL(__imp__sub_83234034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234038"))) PPC_WEAK_FUNC(sub_83234038);
PPC_FUNC_IMPL(__imp__sub_83234038) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3944
	ctx.r3.s64 = ctx.r11.s64 + 3944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234044"))) PPC_WEAK_FUNC(sub_83234044);
PPC_FUNC_IMPL(__imp__sub_83234044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234048"))) PPC_WEAK_FUNC(sub_83234048);
PPC_FUNC_IMPL(__imp__sub_83234048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18832, ctx.r11.u16);
	// ble cr6,0x83234068
	if (!cr6.gt) goto loc_83234068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18832, ctx.r11.u16);
loc_83234068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3952
	ctx.r3.s64 = ctx.r11.s64 + 3952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234074"))) PPC_WEAK_FUNC(sub_83234074);
PPC_FUNC_IMPL(__imp__sub_83234074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234078"))) PPC_WEAK_FUNC(sub_83234078);
PPC_FUNC_IMPL(__imp__sub_83234078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18840, ctx.r11.u16);
	// ble cr6,0x83234098
	if (!cr6.gt) goto loc_83234098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18840, ctx.r11.u16);
loc_83234098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3960
	ctx.r3.s64 = ctx.r11.s64 + 3960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832340A4"))) PPC_WEAK_FUNC(sub_832340A4);
PPC_FUNC_IMPL(__imp__sub_832340A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832340A8"))) PPC_WEAK_FUNC(sub_832340A8);
PPC_FUNC_IMPL(__imp__sub_832340A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18848, ctx.r11.u16);
	// ble cr6,0x832340c8
	if (!cr6.gt) goto loc_832340C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18848, ctx.r11.u16);
loc_832340C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3968
	ctx.r3.s64 = ctx.r11.s64 + 3968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832340D4"))) PPC_WEAK_FUNC(sub_832340D4);
PPC_FUNC_IMPL(__imp__sub_832340D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832340D8"))) PPC_WEAK_FUNC(sub_832340D8);
PPC_FUNC_IMPL(__imp__sub_832340D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18856, ctx.r11.u16);
	// ble cr6,0x832340f8
	if (!cr6.gt) goto loc_832340F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18856, ctx.r11.u16);
loc_832340F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3976
	ctx.r3.s64 = ctx.r11.s64 + 3976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234104"))) PPC_WEAK_FUNC(sub_83234104);
PPC_FUNC_IMPL(__imp__sub_83234104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234108"))) PPC_WEAK_FUNC(sub_83234108);
PPC_FUNC_IMPL(__imp__sub_83234108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18864, ctx.r11.u16);
	// ble cr6,0x83234128
	if (!cr6.gt) goto loc_83234128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18864, ctx.r11.u16);
loc_83234128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3984
	ctx.r3.s64 = ctx.r11.s64 + 3984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234134"))) PPC_WEAK_FUNC(sub_83234134);
PPC_FUNC_IMPL(__imp__sub_83234134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234138"))) PPC_WEAK_FUNC(sub_83234138);
PPC_FUNC_IMPL(__imp__sub_83234138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18872, ctx.r11.u16);
	// ble cr6,0x83234158
	if (!cr6.gt) goto loc_83234158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18872, ctx.r11.u16);
loc_83234158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,3992
	ctx.r3.s64 = ctx.r11.s64 + 3992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234164"))) PPC_WEAK_FUNC(sub_83234164);
PPC_FUNC_IMPL(__imp__sub_83234164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234168"))) PPC_WEAK_FUNC(sub_83234168);
PPC_FUNC_IMPL(__imp__sub_83234168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18880, ctx.r11.u16);
	// ble cr6,0x83234188
	if (!cr6.gt) goto loc_83234188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18880, ctx.r11.u16);
loc_83234188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4000
	ctx.r3.s64 = ctx.r11.s64 + 4000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234194"))) PPC_WEAK_FUNC(sub_83234194);
PPC_FUNC_IMPL(__imp__sub_83234194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234198"))) PPC_WEAK_FUNC(sub_83234198);
PPC_FUNC_IMPL(__imp__sub_83234198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18888, ctx.r11.u16);
	// ble cr6,0x832341b8
	if (!cr6.gt) goto loc_832341B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18888, ctx.r11.u16);
loc_832341B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4008
	ctx.r3.s64 = ctx.r11.s64 + 4008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832341C4"))) PPC_WEAK_FUNC(sub_832341C4);
PPC_FUNC_IMPL(__imp__sub_832341C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832341C8"))) PPC_WEAK_FUNC(sub_832341C8);
PPC_FUNC_IMPL(__imp__sub_832341C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18896, ctx.r11.u16);
	// ble cr6,0x832341e8
	if (!cr6.gt) goto loc_832341E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18896(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18896, ctx.r11.u16);
loc_832341E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4016
	ctx.r3.s64 = ctx.r11.s64 + 4016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832341F4"))) PPC_WEAK_FUNC(sub_832341F4);
PPC_FUNC_IMPL(__imp__sub_832341F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832341F8"))) PPC_WEAK_FUNC(sub_832341F8);
PPC_FUNC_IMPL(__imp__sub_832341F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18904, ctx.r11.u16);
	// ble cr6,0x83234218
	if (!cr6.gt) goto loc_83234218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18904(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18904, ctx.r11.u16);
loc_83234218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4024
	ctx.r3.s64 = ctx.r11.s64 + 4024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234224"))) PPC_WEAK_FUNC(sub_83234224);
PPC_FUNC_IMPL(__imp__sub_83234224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234228"))) PPC_WEAK_FUNC(sub_83234228);
PPC_FUNC_IMPL(__imp__sub_83234228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18912, ctx.r11.u16);
	// ble cr6,0x83234248
	if (!cr6.gt) goto loc_83234248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18912(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18912, ctx.r11.u16);
loc_83234248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4032
	ctx.r3.s64 = ctx.r11.s64 + 4032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234254"))) PPC_WEAK_FUNC(sub_83234254);
PPC_FUNC_IMPL(__imp__sub_83234254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234258"))) PPC_WEAK_FUNC(sub_83234258);
PPC_FUNC_IMPL(__imp__sub_83234258) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4040
	ctx.r3.s64 = ctx.r11.s64 + 4040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234264"))) PPC_WEAK_FUNC(sub_83234264);
PPC_FUNC_IMPL(__imp__sub_83234264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234268"))) PPC_WEAK_FUNC(sub_83234268);
PPC_FUNC_IMPL(__imp__sub_83234268) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,18924(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18924);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19648(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19648, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83234284"))) PPC_WEAK_FUNC(sub_83234284);
PPC_FUNC_IMPL(__imp__sub_83234284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234288"))) PPC_WEAK_FUNC(sub_83234288);
PPC_FUNC_IMPL(__imp__sub_83234288) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19644
	ctx.r7.s64 = ctx.r8.s64 + 19644;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19644(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19644);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19644(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19644, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832342B0"))) PPC_WEAK_FUNC(sub_832342B0);
PPC_FUNC_IMPL(__imp__sub_832342B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19652
	ctx.r7.s64 = ctx.r8.s64 + 19652;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19652(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19652);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19652(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19652, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832342D8"))) PPC_WEAK_FUNC(sub_832342D8);
PPC_FUNC_IMPL(__imp__sub_832342D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4048
	ctx.r3.s64 = ctx.r11.s64 + 4048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832342E4"))) PPC_WEAK_FUNC(sub_832342E4);
PPC_FUNC_IMPL(__imp__sub_832342E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832342E8"))) PPC_WEAK_FUNC(sub_832342E8);
PPC_FUNC_IMPL(__imp__sub_832342E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18968, ctx.r11.u16);
	// ble cr6,0x83234308
	if (!cr6.gt) goto loc_83234308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18968(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18968, ctx.r11.u16);
loc_83234308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4056
	ctx.r3.s64 = ctx.r11.s64 + 4056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234314"))) PPC_WEAK_FUNC(sub_83234314);
PPC_FUNC_IMPL(__imp__sub_83234314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234318"))) PPC_WEAK_FUNC(sub_83234318);
PPC_FUNC_IMPL(__imp__sub_83234318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18976, ctx.r11.u16);
	// ble cr6,0x83234338
	if (!cr6.gt) goto loc_83234338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18976(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18976, ctx.r11.u16);
loc_83234338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4064
	ctx.r3.s64 = ctx.r11.s64 + 4064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234344"))) PPC_WEAK_FUNC(sub_83234344);
PPC_FUNC_IMPL(__imp__sub_83234344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234348"))) PPC_WEAK_FUNC(sub_83234348);
PPC_FUNC_IMPL(__imp__sub_83234348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18984, ctx.r11.u16);
	// ble cr6,0x83234368
	if (!cr6.gt) goto loc_83234368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18984(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18984, ctx.r11.u16);
loc_83234368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4072
	ctx.r3.s64 = ctx.r11.s64 + 4072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234374"))) PPC_WEAK_FUNC(sub_83234374);
PPC_FUNC_IMPL(__imp__sub_83234374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234378"))) PPC_WEAK_FUNC(sub_83234378);
PPC_FUNC_IMPL(__imp__sub_83234378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,18992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18992, ctx.r11.u16);
	// ble cr6,0x83234398
	if (!cr6.gt) goto loc_83234398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,18992(r10)
	PPC_STORE_U16(ctx.r10.u32 + 18992, ctx.r11.u16);
loc_83234398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4080
	ctx.r3.s64 = ctx.r11.s64 + 4080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832343A4"))) PPC_WEAK_FUNC(sub_832343A4);
PPC_FUNC_IMPL(__imp__sub_832343A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832343A8"))) PPC_WEAK_FUNC(sub_832343A8);
PPC_FUNC_IMPL(__imp__sub_832343A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19000, ctx.r11.u16);
	// ble cr6,0x832343c8
	if (!cr6.gt) goto loc_832343C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19000(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19000, ctx.r11.u16);
loc_832343C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4088
	ctx.r3.s64 = ctx.r11.s64 + 4088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832343D4"))) PPC_WEAK_FUNC(sub_832343D4);
PPC_FUNC_IMPL(__imp__sub_832343D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832343D8"))) PPC_WEAK_FUNC(sub_832343D8);
PPC_FUNC_IMPL(__imp__sub_832343D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19008, ctx.r11.u16);
	// ble cr6,0x832343f8
	if (!cr6.gt) goto loc_832343F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19008, ctx.r11.u16);
loc_832343F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4096
	ctx.r3.s64 = ctx.r11.s64 + 4096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234404"))) PPC_WEAK_FUNC(sub_83234404);
PPC_FUNC_IMPL(__imp__sub_83234404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234408"))) PPC_WEAK_FUNC(sub_83234408);
PPC_FUNC_IMPL(__imp__sub_83234408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19016, ctx.r11.u16);
	// ble cr6,0x83234428
	if (!cr6.gt) goto loc_83234428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19016(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19016, ctx.r11.u16);
loc_83234428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4104
	ctx.r3.s64 = ctx.r11.s64 + 4104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234434"))) PPC_WEAK_FUNC(sub_83234434);
PPC_FUNC_IMPL(__imp__sub_83234434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234438"))) PPC_WEAK_FUNC(sub_83234438);
PPC_FUNC_IMPL(__imp__sub_83234438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19024, ctx.r11.u16);
	// ble cr6,0x83234458
	if (!cr6.gt) goto loc_83234458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19024(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19024, ctx.r11.u16);
loc_83234458:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4112
	ctx.r3.s64 = ctx.r11.s64 + 4112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234464"))) PPC_WEAK_FUNC(sub_83234464);
PPC_FUNC_IMPL(__imp__sub_83234464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234468"))) PPC_WEAK_FUNC(sub_83234468);
PPC_FUNC_IMPL(__imp__sub_83234468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19032, ctx.r11.u16);
	// ble cr6,0x83234488
	if (!cr6.gt) goto loc_83234488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19032(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19032, ctx.r11.u16);
loc_83234488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4120
	ctx.r3.s64 = ctx.r11.s64 + 4120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234494"))) PPC_WEAK_FUNC(sub_83234494);
PPC_FUNC_IMPL(__imp__sub_83234494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234498"))) PPC_WEAK_FUNC(sub_83234498);
PPC_FUNC_IMPL(__imp__sub_83234498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19040, ctx.r11.u16);
	// ble cr6,0x832344b8
	if (!cr6.gt) goto loc_832344B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19040(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19040, ctx.r11.u16);
loc_832344B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4128
	ctx.r3.s64 = ctx.r11.s64 + 4128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832344C4"))) PPC_WEAK_FUNC(sub_832344C4);
PPC_FUNC_IMPL(__imp__sub_832344C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832344C8"))) PPC_WEAK_FUNC(sub_832344C8);
PPC_FUNC_IMPL(__imp__sub_832344C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,18960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,19048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19048, ctx.r11.u16);
	// ble cr6,0x832344e8
	if (!cr6.gt) goto loc_832344E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,19048(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19048, ctx.r11.u16);
loc_832344E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4136
	ctx.r3.s64 = ctx.r11.s64 + 4136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832344F4"))) PPC_WEAK_FUNC(sub_832344F4);
PPC_FUNC_IMPL(__imp__sub_832344F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832344F8"))) PPC_WEAK_FUNC(sub_832344F8);
PPC_FUNC_IMPL(__imp__sub_832344F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4144
	ctx.r3.s64 = ctx.r11.s64 + 4144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234504"))) PPC_WEAK_FUNC(sub_83234504);
PPC_FUNC_IMPL(__imp__sub_83234504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234508"))) PPC_WEAK_FUNC(sub_83234508);
PPC_FUNC_IMPL(__imp__sub_83234508) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,19060(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 19060);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19656(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19656, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83234524"))) PPC_WEAK_FUNC(sub_83234524);
PPC_FUNC_IMPL(__imp__sub_83234524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234528"))) PPC_WEAK_FUNC(sub_83234528);
PPC_FUNC_IMPL(__imp__sub_83234528) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19660
	ctx.r7.s64 = ctx.r8.s64 + 19660;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19660(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19660);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19660(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19660, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83234550"))) PPC_WEAK_FUNC(sub_83234550);
PPC_FUNC_IMPL(__imp__sub_83234550) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4152
	ctx.r3.s64 = ctx.r11.s64 + 4152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323455C"))) PPC_WEAK_FUNC(sub_8323455C);
PPC_FUNC_IMPL(__imp__sub_8323455C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234560"))) PPC_WEAK_FUNC(sub_83234560);
PPC_FUNC_IMPL(__imp__sub_83234560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20144, ctx.r11.u16);
	// ble cr6,0x83234580
	if (!cr6.gt) goto loc_83234580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20144(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20144, ctx.r11.u16);
loc_83234580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4160
	ctx.r3.s64 = ctx.r11.s64 + 4160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323458C"))) PPC_WEAK_FUNC(sub_8323458C);
PPC_FUNC_IMPL(__imp__sub_8323458C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234590"))) PPC_WEAK_FUNC(sub_83234590);
PPC_FUNC_IMPL(__imp__sub_83234590) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20152, ctx.r11.u16);
	// ble cr6,0x832345b0
	if (!cr6.gt) goto loc_832345B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20152(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20152, ctx.r11.u16);
loc_832345B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4168
	ctx.r3.s64 = ctx.r11.s64 + 4168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832345BC"))) PPC_WEAK_FUNC(sub_832345BC);
PPC_FUNC_IMPL(__imp__sub_832345BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832345C0"))) PPC_WEAK_FUNC(sub_832345C0);
PPC_FUNC_IMPL(__imp__sub_832345C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20160, ctx.r11.u16);
	// ble cr6,0x832345e0
	if (!cr6.gt) goto loc_832345E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20160(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20160, ctx.r11.u16);
loc_832345E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4176
	ctx.r3.s64 = ctx.r11.s64 + 4176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832345EC"))) PPC_WEAK_FUNC(sub_832345EC);
PPC_FUNC_IMPL(__imp__sub_832345EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832345F0"))) PPC_WEAK_FUNC(sub_832345F0);
PPC_FUNC_IMPL(__imp__sub_832345F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20168, ctx.r11.u16);
	// ble cr6,0x83234610
	if (!cr6.gt) goto loc_83234610;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20168(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20168, ctx.r11.u16);
loc_83234610:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4184
	ctx.r3.s64 = ctx.r11.s64 + 4184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323461C"))) PPC_WEAK_FUNC(sub_8323461C);
PPC_FUNC_IMPL(__imp__sub_8323461C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234620"))) PPC_WEAK_FUNC(sub_83234620);
PPC_FUNC_IMPL(__imp__sub_83234620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20176, ctx.r11.u16);
	// ble cr6,0x83234640
	if (!cr6.gt) goto loc_83234640;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20176(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20176, ctx.r11.u16);
loc_83234640:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4192
	ctx.r3.s64 = ctx.r11.s64 + 4192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323464C"))) PPC_WEAK_FUNC(sub_8323464C);
PPC_FUNC_IMPL(__imp__sub_8323464C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234650"))) PPC_WEAK_FUNC(sub_83234650);
PPC_FUNC_IMPL(__imp__sub_83234650) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20184, ctx.r11.u16);
	// ble cr6,0x83234670
	if (!cr6.gt) goto loc_83234670;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20184(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20184, ctx.r11.u16);
loc_83234670:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4200
	ctx.r3.s64 = ctx.r11.s64 + 4200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323467C"))) PPC_WEAK_FUNC(sub_8323467C);
PPC_FUNC_IMPL(__imp__sub_8323467C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234680"))) PPC_WEAK_FUNC(sub_83234680);
PPC_FUNC_IMPL(__imp__sub_83234680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20192, ctx.r11.u16);
	// ble cr6,0x832346a0
	if (!cr6.gt) goto loc_832346A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20192(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20192, ctx.r11.u16);
loc_832346A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4208
	ctx.r3.s64 = ctx.r11.s64 + 4208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832346AC"))) PPC_WEAK_FUNC(sub_832346AC);
PPC_FUNC_IMPL(__imp__sub_832346AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832346B0"))) PPC_WEAK_FUNC(sub_832346B0);
PPC_FUNC_IMPL(__imp__sub_832346B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20200, ctx.r11.u16);
	// ble cr6,0x832346d0
	if (!cr6.gt) goto loc_832346D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20200, ctx.r11.u16);
loc_832346D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4216
	ctx.r3.s64 = ctx.r11.s64 + 4216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832346DC"))) PPC_WEAK_FUNC(sub_832346DC);
PPC_FUNC_IMPL(__imp__sub_832346DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832346E0"))) PPC_WEAK_FUNC(sub_832346E0);
PPC_FUNC_IMPL(__imp__sub_832346E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20208, ctx.r11.u16);
	// ble cr6,0x83234700
	if (!cr6.gt) goto loc_83234700;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20208(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20208, ctx.r11.u16);
loc_83234700:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4224
	ctx.r3.s64 = ctx.r11.s64 + 4224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323470C"))) PPC_WEAK_FUNC(sub_8323470C);
PPC_FUNC_IMPL(__imp__sub_8323470C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234710"))) PPC_WEAK_FUNC(sub_83234710);
PPC_FUNC_IMPL(__imp__sub_83234710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20216, ctx.r11.u16);
	// ble cr6,0x83234730
	if (!cr6.gt) goto loc_83234730;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20216(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20216, ctx.r11.u16);
loc_83234730:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4232
	ctx.r3.s64 = ctx.r11.s64 + 4232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323473C"))) PPC_WEAK_FUNC(sub_8323473C);
PPC_FUNC_IMPL(__imp__sub_8323473C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234740"))) PPC_WEAK_FUNC(sub_83234740);
PPC_FUNC_IMPL(__imp__sub_83234740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,20136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,20224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20224, ctx.r11.u16);
	// ble cr6,0x83234760
	if (!cr6.gt) goto loc_83234760;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,20224(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20224, ctx.r11.u16);
loc_83234760:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4240
	ctx.r3.s64 = ctx.r11.s64 + 4240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323476C"))) PPC_WEAK_FUNC(sub_8323476C);
PPC_FUNC_IMPL(__imp__sub_8323476C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234770"))) PPC_WEAK_FUNC(sub_83234770);
PPC_FUNC_IMPL(__imp__sub_83234770) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4248
	ctx.r3.s64 = ctx.r11.s64 + 4248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323477C"))) PPC_WEAK_FUNC(sub_8323477C);
PPC_FUNC_IMPL(__imp__sub_8323477C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234780"))) PPC_WEAK_FUNC(sub_83234780);
PPC_FUNC_IMPL(__imp__sub_83234780) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,20236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20236);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19664(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19664, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323479C"))) PPC_WEAK_FUNC(sub_8323479C);
PPC_FUNC_IMPL(__imp__sub_8323479C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832347A0"))) PPC_WEAK_FUNC(sub_832347A0);
PPC_FUNC_IMPL(__imp__sub_832347A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19668
	ctx.r7.s64 = ctx.r8.s64 + 19668;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19668(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19668);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19668(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19668, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832347C8"))) PPC_WEAK_FUNC(sub_832347C8);
PPC_FUNC_IMPL(__imp__sub_832347C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4256
	ctx.r3.s64 = ctx.r11.s64 + 4256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832347D4"))) PPC_WEAK_FUNC(sub_832347D4);
PPC_FUNC_IMPL(__imp__sub_832347D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832347D8"))) PPC_WEAK_FUNC(sub_832347D8);
PPC_FUNC_IMPL(__imp__sub_832347D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21320, ctx.r11.u16);
	// ble cr6,0x832347f8
	if (!cr6.gt) goto loc_832347F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21320(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21320, ctx.r11.u16);
loc_832347F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4264
	ctx.r3.s64 = ctx.r11.s64 + 4264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234804"))) PPC_WEAK_FUNC(sub_83234804);
PPC_FUNC_IMPL(__imp__sub_83234804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234808"))) PPC_WEAK_FUNC(sub_83234808);
PPC_FUNC_IMPL(__imp__sub_83234808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21328, ctx.r11.u16);
	// ble cr6,0x83234828
	if (!cr6.gt) goto loc_83234828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21328, ctx.r11.u16);
loc_83234828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4272
	ctx.r3.s64 = ctx.r11.s64 + 4272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234834"))) PPC_WEAK_FUNC(sub_83234834);
PPC_FUNC_IMPL(__imp__sub_83234834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234838"))) PPC_WEAK_FUNC(sub_83234838);
PPC_FUNC_IMPL(__imp__sub_83234838) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21336, ctx.r11.u16);
	// ble cr6,0x83234858
	if (!cr6.gt) goto loc_83234858;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21336, ctx.r11.u16);
loc_83234858:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4280
	ctx.r3.s64 = ctx.r11.s64 + 4280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234864"))) PPC_WEAK_FUNC(sub_83234864);
PPC_FUNC_IMPL(__imp__sub_83234864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234868"))) PPC_WEAK_FUNC(sub_83234868);
PPC_FUNC_IMPL(__imp__sub_83234868) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21344, ctx.r11.u16);
	// ble cr6,0x83234888
	if (!cr6.gt) goto loc_83234888;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21344, ctx.r11.u16);
loc_83234888:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4288
	ctx.r3.s64 = ctx.r11.s64 + 4288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234894"))) PPC_WEAK_FUNC(sub_83234894);
PPC_FUNC_IMPL(__imp__sub_83234894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234898"))) PPC_WEAK_FUNC(sub_83234898);
PPC_FUNC_IMPL(__imp__sub_83234898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21352, ctx.r11.u16);
	// ble cr6,0x832348b8
	if (!cr6.gt) goto loc_832348B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21352, ctx.r11.u16);
loc_832348B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4296
	ctx.r3.s64 = ctx.r11.s64 + 4296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832348C4"))) PPC_WEAK_FUNC(sub_832348C4);
PPC_FUNC_IMPL(__imp__sub_832348C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832348C8"))) PPC_WEAK_FUNC(sub_832348C8);
PPC_FUNC_IMPL(__imp__sub_832348C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21360, ctx.r11.u16);
	// ble cr6,0x832348e8
	if (!cr6.gt) goto loc_832348E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21360, ctx.r11.u16);
loc_832348E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4304
	ctx.r3.s64 = ctx.r11.s64 + 4304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832348F4"))) PPC_WEAK_FUNC(sub_832348F4);
PPC_FUNC_IMPL(__imp__sub_832348F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832348F8"))) PPC_WEAK_FUNC(sub_832348F8);
PPC_FUNC_IMPL(__imp__sub_832348F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21368, ctx.r11.u16);
	// ble cr6,0x83234918
	if (!cr6.gt) goto loc_83234918;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21368(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21368, ctx.r11.u16);
loc_83234918:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4312
	ctx.r3.s64 = ctx.r11.s64 + 4312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234924"))) PPC_WEAK_FUNC(sub_83234924);
PPC_FUNC_IMPL(__imp__sub_83234924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234928"))) PPC_WEAK_FUNC(sub_83234928);
PPC_FUNC_IMPL(__imp__sub_83234928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21376, ctx.r11.u16);
	// ble cr6,0x83234948
	if (!cr6.gt) goto loc_83234948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21376(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21376, ctx.r11.u16);
loc_83234948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4320
	ctx.r3.s64 = ctx.r11.s64 + 4320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234954"))) PPC_WEAK_FUNC(sub_83234954);
PPC_FUNC_IMPL(__imp__sub_83234954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234958"))) PPC_WEAK_FUNC(sub_83234958);
PPC_FUNC_IMPL(__imp__sub_83234958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21384, ctx.r11.u16);
	// ble cr6,0x83234978
	if (!cr6.gt) goto loc_83234978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21384(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21384, ctx.r11.u16);
loc_83234978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4328
	ctx.r3.s64 = ctx.r11.s64 + 4328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83234984"))) PPC_WEAK_FUNC(sub_83234984);
PPC_FUNC_IMPL(__imp__sub_83234984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83234988"))) PPC_WEAK_FUNC(sub_83234988);
PPC_FUNC_IMPL(__imp__sub_83234988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21392, ctx.r11.u16);
	// ble cr6,0x832349a8
	if (!cr6.gt) goto loc_832349A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21392(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21392, ctx.r11.u16);
loc_832349A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4336
	ctx.r3.s64 = ctx.r11.s64 + 4336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832349B4"))) PPC_WEAK_FUNC(sub_832349B4);
PPC_FUNC_IMPL(__imp__sub_832349B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832349B8"))) PPC_WEAK_FUNC(sub_832349B8);
PPC_FUNC_IMPL(__imp__sub_832349B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,21312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 21312);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,21400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21400, ctx.r11.u16);
	// ble cr6,0x832349d8
	if (!cr6.gt) goto loc_832349D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,21400(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21400, ctx.r11.u16);
loc_832349D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4344
	ctx.r3.s64 = ctx.r11.s64 + 4344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832349E4"))) PPC_WEAK_FUNC(sub_832349E4);
PPC_FUNC_IMPL(__imp__sub_832349E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832349E8"))) PPC_WEAK_FUNC(sub_832349E8);
PPC_FUNC_IMPL(__imp__sub_832349E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,4352
	ctx.r3.s64 = ctx.r11.s64 + 4352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

