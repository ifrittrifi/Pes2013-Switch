#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83241618"))) PPC_WEAK_FUNC(sub_83241618);
PPC_FUNC_IMPL(__imp__sub_83241618) {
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
	// addi r3,r11,22964
	ctx.r3.s64 = ctx.r11.s64 + 22964;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83241638;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12424
	ctx.r3.s64 = ctx.r11.s64 + 12424;
	// bl 0x82a10528
	ctx.lr = 0x83241644;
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

__attribute__((alias("__imp__sub_83241654"))) PPC_WEAK_FUNC(sub_83241654);
PPC_FUNC_IMPL(__imp__sub_83241654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241658"))) PPC_WEAK_FUNC(sub_83241658);
PPC_FUNC_IMPL(__imp__sub_83241658) {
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
	// addi r3,r11,22988
	ctx.r3.s64 = ctx.r11.s64 + 22988;
	// bl 0x82fc8220
	ctx.lr = 0x83241670;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12440
	ctx.r3.s64 = ctx.r11.s64 + 12440;
	// bl 0x82a10528
	ctx.lr = 0x8324167C;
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

__attribute__((alias("__imp__sub_8324168C"))) PPC_WEAK_FUNC(sub_8324168C);
PPC_FUNC_IMPL(__imp__sub_8324168C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241690"))) PPC_WEAK_FUNC(sub_83241690);
PPC_FUNC_IMPL(__imp__sub_83241690) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12456
	ctx.r3.s64 = ctx.r11.s64 + 12456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324169C"))) PPC_WEAK_FUNC(sub_8324169C);
PPC_FUNC_IMPL(__imp__sub_8324169C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832416A0"))) PPC_WEAK_FUNC(sub_832416A0);
PPC_FUNC_IMPL(__imp__sub_832416A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31820, ctx.r11.u16);
	// ble cr6,0x832416c0
	if (!cr6.gt) goto loc_832416C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31820, ctx.r11.u16);
loc_832416C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12464
	ctx.r3.s64 = ctx.r11.s64 + 12464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832416CC"))) PPC_WEAK_FUNC(sub_832416CC);
PPC_FUNC_IMPL(__imp__sub_832416CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832416D0"))) PPC_WEAK_FUNC(sub_832416D0);
PPC_FUNC_IMPL(__imp__sub_832416D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31812, ctx.r11.u16);
	// ble cr6,0x832416f0
	if (!cr6.gt) goto loc_832416F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31812, ctx.r11.u16);
loc_832416F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12472
	ctx.r3.s64 = ctx.r11.s64 + 12472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832416FC"))) PPC_WEAK_FUNC(sub_832416FC);
PPC_FUNC_IMPL(__imp__sub_832416FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241700"))) PPC_WEAK_FUNC(sub_83241700);
PPC_FUNC_IMPL(__imp__sub_83241700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31804, ctx.r11.u16);
	// ble cr6,0x83241720
	if (!cr6.gt) goto loc_83241720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31804, ctx.r11.u16);
loc_83241720:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12480
	ctx.r3.s64 = ctx.r11.s64 + 12480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324172C"))) PPC_WEAK_FUNC(sub_8324172C);
PPC_FUNC_IMPL(__imp__sub_8324172C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241730"))) PPC_WEAK_FUNC(sub_83241730);
PPC_FUNC_IMPL(__imp__sub_83241730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31796, ctx.r11.u16);
	// ble cr6,0x83241750
	if (!cr6.gt) goto loc_83241750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31796, ctx.r11.u16);
loc_83241750:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12488
	ctx.r3.s64 = ctx.r11.s64 + 12488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324175C"))) PPC_WEAK_FUNC(sub_8324175C);
PPC_FUNC_IMPL(__imp__sub_8324175C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241760"))) PPC_WEAK_FUNC(sub_83241760);
PPC_FUNC_IMPL(__imp__sub_83241760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31788, ctx.r11.u16);
	// ble cr6,0x83241780
	if (!cr6.gt) goto loc_83241780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31788, ctx.r11.u16);
loc_83241780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12496
	ctx.r3.s64 = ctx.r11.s64 + 12496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324178C"))) PPC_WEAK_FUNC(sub_8324178C);
PPC_FUNC_IMPL(__imp__sub_8324178C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241790"))) PPC_WEAK_FUNC(sub_83241790);
PPC_FUNC_IMPL(__imp__sub_83241790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31780, ctx.r11.u16);
	// ble cr6,0x832417b0
	if (!cr6.gt) goto loc_832417B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31780, ctx.r11.u16);
loc_832417B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12504
	ctx.r3.s64 = ctx.r11.s64 + 12504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832417BC"))) PPC_WEAK_FUNC(sub_832417BC);
PPC_FUNC_IMPL(__imp__sub_832417BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832417C0"))) PPC_WEAK_FUNC(sub_832417C0);
PPC_FUNC_IMPL(__imp__sub_832417C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31772, ctx.r11.u16);
	// ble cr6,0x832417e0
	if (!cr6.gt) goto loc_832417E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31772, ctx.r11.u16);
loc_832417E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12512
	ctx.r3.s64 = ctx.r11.s64 + 12512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832417EC"))) PPC_WEAK_FUNC(sub_832417EC);
PPC_FUNC_IMPL(__imp__sub_832417EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832417F0"))) PPC_WEAK_FUNC(sub_832417F0);
PPC_FUNC_IMPL(__imp__sub_832417F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31764, ctx.r11.u16);
	// ble cr6,0x83241810
	if (!cr6.gt) goto loc_83241810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31764, ctx.r11.u16);
loc_83241810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12520
	ctx.r3.s64 = ctx.r11.s64 + 12520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324181C"))) PPC_WEAK_FUNC(sub_8324181C);
PPC_FUNC_IMPL(__imp__sub_8324181C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241820"))) PPC_WEAK_FUNC(sub_83241820);
PPC_FUNC_IMPL(__imp__sub_83241820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31756, ctx.r11.u16);
	// ble cr6,0x83241840
	if (!cr6.gt) goto loc_83241840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31756, ctx.r11.u16);
loc_83241840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12528
	ctx.r3.s64 = ctx.r11.s64 + 12528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324184C"))) PPC_WEAK_FUNC(sub_8324184C);
PPC_FUNC_IMPL(__imp__sub_8324184C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241850"))) PPC_WEAK_FUNC(sub_83241850);
PPC_FUNC_IMPL(__imp__sub_83241850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31748, ctx.r11.u16);
	// ble cr6,0x83241870
	if (!cr6.gt) goto loc_83241870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31748, ctx.r11.u16);
loc_83241870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12536
	ctx.r3.s64 = ctx.r11.s64 + 12536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324187C"))) PPC_WEAK_FUNC(sub_8324187C);
PPC_FUNC_IMPL(__imp__sub_8324187C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241880"))) PPC_WEAK_FUNC(sub_83241880);
PPC_FUNC_IMPL(__imp__sub_83241880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31740, ctx.r11.u16);
	// ble cr6,0x832418a0
	if (!cr6.gt) goto loc_832418A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31740, ctx.r11.u16);
loc_832418A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12544
	ctx.r3.s64 = ctx.r11.s64 + 12544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832418AC"))) PPC_WEAK_FUNC(sub_832418AC);
PPC_FUNC_IMPL(__imp__sub_832418AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832418B0"))) PPC_WEAK_FUNC(sub_832418B0);
PPC_FUNC_IMPL(__imp__sub_832418B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12552
	ctx.r3.s64 = ctx.r11.s64 + 12552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832418BC"))) PPC_WEAK_FUNC(sub_832418BC);
PPC_FUNC_IMPL(__imp__sub_832418BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832418C0"))) PPC_WEAK_FUNC(sub_832418C0);
PPC_FUNC_IMPL(__imp__sub_832418C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31728);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23036, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832418DC"))) PPC_WEAK_FUNC(sub_832418DC);
PPC_FUNC_IMPL(__imp__sub_832418DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832418E0"))) PPC_WEAK_FUNC(sub_832418E0);
PPC_FUNC_IMPL(__imp__sub_832418E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23012
	ctx.r7.s64 = ctx.r8.s64 + 23012;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23012(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23012);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23012(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23012, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241908"))) PPC_WEAK_FUNC(sub_83241908);
PPC_FUNC_IMPL(__imp__sub_83241908) {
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
	// addi r3,r11,23016
	ctx.r3.s64 = ctx.r11.s64 + 23016;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83241928;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12560
	ctx.r3.s64 = ctx.r11.s64 + 12560;
	// bl 0x82a10528
	ctx.lr = 0x83241934;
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

__attribute__((alias("__imp__sub_83241944"))) PPC_WEAK_FUNC(sub_83241944);
PPC_FUNC_IMPL(__imp__sub_83241944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241948"))) PPC_WEAK_FUNC(sub_83241948);
PPC_FUNC_IMPL(__imp__sub_83241948) {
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
	// addi r3,r11,23040
	ctx.r3.s64 = ctx.r11.s64 + 23040;
	// bl 0x82fc8220
	ctx.lr = 0x83241960;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12576
	ctx.r3.s64 = ctx.r11.s64 + 12576;
	// bl 0x82a10528
	ctx.lr = 0x8324196C;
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

__attribute__((alias("__imp__sub_8324197C"))) PPC_WEAK_FUNC(sub_8324197C);
PPC_FUNC_IMPL(__imp__sub_8324197C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241980"))) PPC_WEAK_FUNC(sub_83241980);
PPC_FUNC_IMPL(__imp__sub_83241980) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12592
	ctx.r3.s64 = ctx.r11.s64 + 12592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324198C"))) PPC_WEAK_FUNC(sub_8324198C);
PPC_FUNC_IMPL(__imp__sub_8324198C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241990"))) PPC_WEAK_FUNC(sub_83241990);
PPC_FUNC_IMPL(__imp__sub_83241990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31680, ctx.r11.u16);
	// ble cr6,0x832419b0
	if (!cr6.gt) goto loc_832419B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31680, ctx.r11.u16);
loc_832419B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12600
	ctx.r3.s64 = ctx.r11.s64 + 12600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832419BC"))) PPC_WEAK_FUNC(sub_832419BC);
PPC_FUNC_IMPL(__imp__sub_832419BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832419C0"))) PPC_WEAK_FUNC(sub_832419C0);
PPC_FUNC_IMPL(__imp__sub_832419C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31672, ctx.r11.u16);
	// ble cr6,0x832419e0
	if (!cr6.gt) goto loc_832419E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31672, ctx.r11.u16);
loc_832419E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12608
	ctx.r3.s64 = ctx.r11.s64 + 12608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832419EC"))) PPC_WEAK_FUNC(sub_832419EC);
PPC_FUNC_IMPL(__imp__sub_832419EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832419F0"))) PPC_WEAK_FUNC(sub_832419F0);
PPC_FUNC_IMPL(__imp__sub_832419F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31664, ctx.r11.u16);
	// ble cr6,0x83241a10
	if (!cr6.gt) goto loc_83241A10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31664, ctx.r11.u16);
loc_83241A10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12616
	ctx.r3.s64 = ctx.r11.s64 + 12616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241A1C"))) PPC_WEAK_FUNC(sub_83241A1C);
PPC_FUNC_IMPL(__imp__sub_83241A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241A20"))) PPC_WEAK_FUNC(sub_83241A20);
PPC_FUNC_IMPL(__imp__sub_83241A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31656, ctx.r11.u16);
	// ble cr6,0x83241a40
	if (!cr6.gt) goto loc_83241A40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31656, ctx.r11.u16);
loc_83241A40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12624
	ctx.r3.s64 = ctx.r11.s64 + 12624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241A4C"))) PPC_WEAK_FUNC(sub_83241A4C);
PPC_FUNC_IMPL(__imp__sub_83241A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241A50"))) PPC_WEAK_FUNC(sub_83241A50);
PPC_FUNC_IMPL(__imp__sub_83241A50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31648, ctx.r11.u16);
	// ble cr6,0x83241a70
	if (!cr6.gt) goto loc_83241A70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31648, ctx.r11.u16);
loc_83241A70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12632
	ctx.r3.s64 = ctx.r11.s64 + 12632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241A7C"))) PPC_WEAK_FUNC(sub_83241A7C);
PPC_FUNC_IMPL(__imp__sub_83241A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241A80"))) PPC_WEAK_FUNC(sub_83241A80);
PPC_FUNC_IMPL(__imp__sub_83241A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31640, ctx.r11.u16);
	// ble cr6,0x83241aa0
	if (!cr6.gt) goto loc_83241AA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31640, ctx.r11.u16);
loc_83241AA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12640
	ctx.r3.s64 = ctx.r11.s64 + 12640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241AAC"))) PPC_WEAK_FUNC(sub_83241AAC);
PPC_FUNC_IMPL(__imp__sub_83241AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241AB0"))) PPC_WEAK_FUNC(sub_83241AB0);
PPC_FUNC_IMPL(__imp__sub_83241AB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31632, ctx.r11.u16);
	// ble cr6,0x83241ad0
	if (!cr6.gt) goto loc_83241AD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31632, ctx.r11.u16);
loc_83241AD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12648
	ctx.r3.s64 = ctx.r11.s64 + 12648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241ADC"))) PPC_WEAK_FUNC(sub_83241ADC);
PPC_FUNC_IMPL(__imp__sub_83241ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241AE0"))) PPC_WEAK_FUNC(sub_83241AE0);
PPC_FUNC_IMPL(__imp__sub_83241AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31624, ctx.r11.u16);
	// ble cr6,0x83241b00
	if (!cr6.gt) goto loc_83241B00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31624, ctx.r11.u16);
loc_83241B00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12656
	ctx.r3.s64 = ctx.r11.s64 + 12656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241B0C"))) PPC_WEAK_FUNC(sub_83241B0C);
PPC_FUNC_IMPL(__imp__sub_83241B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241B10"))) PPC_WEAK_FUNC(sub_83241B10);
PPC_FUNC_IMPL(__imp__sub_83241B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31616, ctx.r11.u16);
	// ble cr6,0x83241b30
	if (!cr6.gt) goto loc_83241B30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31616, ctx.r11.u16);
loc_83241B30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12664
	ctx.r3.s64 = ctx.r11.s64 + 12664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241B3C"))) PPC_WEAK_FUNC(sub_83241B3C);
PPC_FUNC_IMPL(__imp__sub_83241B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241B40"))) PPC_WEAK_FUNC(sub_83241B40);
PPC_FUNC_IMPL(__imp__sub_83241B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31608, ctx.r11.u16);
	// ble cr6,0x83241b60
	if (!cr6.gt) goto loc_83241B60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31608, ctx.r11.u16);
loc_83241B60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12672
	ctx.r3.s64 = ctx.r11.s64 + 12672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241B6C"))) PPC_WEAK_FUNC(sub_83241B6C);
PPC_FUNC_IMPL(__imp__sub_83241B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241B70"))) PPC_WEAK_FUNC(sub_83241B70);
PPC_FUNC_IMPL(__imp__sub_83241B70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31600, ctx.r11.u16);
	// ble cr6,0x83241b90
	if (!cr6.gt) goto loc_83241B90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31600, ctx.r11.u16);
loc_83241B90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12680
	ctx.r3.s64 = ctx.r11.s64 + 12680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241B9C"))) PPC_WEAK_FUNC(sub_83241B9C);
PPC_FUNC_IMPL(__imp__sub_83241B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241BA0"))) PPC_WEAK_FUNC(sub_83241BA0);
PPC_FUNC_IMPL(__imp__sub_83241BA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12688
	ctx.r3.s64 = ctx.r11.s64 + 12688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241BAC"))) PPC_WEAK_FUNC(sub_83241BAC);
PPC_FUNC_IMPL(__imp__sub_83241BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241BB0"))) PPC_WEAK_FUNC(sub_83241BB0);
PPC_FUNC_IMPL(__imp__sub_83241BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31588);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23100, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241BCC"))) PPC_WEAK_FUNC(sub_83241BCC);
PPC_FUNC_IMPL(__imp__sub_83241BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241BD0"))) PPC_WEAK_FUNC(sub_83241BD0);
PPC_FUNC_IMPL(__imp__sub_83241BD0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23084
	ctx.r7.s64 = ctx.r8.s64 + 23084;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23084(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23084);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23084(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23084, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241BF8"))) PPC_WEAK_FUNC(sub_83241BF8);
PPC_FUNC_IMPL(__imp__sub_83241BF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23104
	ctx.r3.s64 = ctx.r11.s64 + 23104;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241C0C"))) PPC_WEAK_FUNC(sub_83241C0C);
PPC_FUNC_IMPL(__imp__sub_83241C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241C10"))) PPC_WEAK_FUNC(sub_83241C10);
PPC_FUNC_IMPL(__imp__sub_83241C10) {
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
	// addi r31,r11,23088
	ctx.r31.s64 = ctx.r11.s64 + 23088;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83241C38;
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

__attribute__((alias("__imp__sub_83241C54"))) PPC_WEAK_FUNC(sub_83241C54);
PPC_FUNC_IMPL(__imp__sub_83241C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241C58"))) PPC_WEAK_FUNC(sub_83241C58);
PPC_FUNC_IMPL(__imp__sub_83241C58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12696
	ctx.r3.s64 = ctx.r11.s64 + 12696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241C64"))) PPC_WEAK_FUNC(sub_83241C64);
PPC_FUNC_IMPL(__imp__sub_83241C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241C68"))) PPC_WEAK_FUNC(sub_83241C68);
PPC_FUNC_IMPL(__imp__sub_83241C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31540, ctx.r11.u16);
	// ble cr6,0x83241c88
	if (!cr6.gt) goto loc_83241C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31540(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31540, ctx.r11.u16);
loc_83241C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12704
	ctx.r3.s64 = ctx.r11.s64 + 12704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241C94"))) PPC_WEAK_FUNC(sub_83241C94);
PPC_FUNC_IMPL(__imp__sub_83241C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241C98"))) PPC_WEAK_FUNC(sub_83241C98);
PPC_FUNC_IMPL(__imp__sub_83241C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31532, ctx.r11.u16);
	// ble cr6,0x83241cb8
	if (!cr6.gt) goto loc_83241CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31532(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31532, ctx.r11.u16);
loc_83241CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12712
	ctx.r3.s64 = ctx.r11.s64 + 12712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241CC4"))) PPC_WEAK_FUNC(sub_83241CC4);
PPC_FUNC_IMPL(__imp__sub_83241CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241CC8"))) PPC_WEAK_FUNC(sub_83241CC8);
PPC_FUNC_IMPL(__imp__sub_83241CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31524, ctx.r11.u16);
	// ble cr6,0x83241ce8
	if (!cr6.gt) goto loc_83241CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31524(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31524, ctx.r11.u16);
loc_83241CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12720
	ctx.r3.s64 = ctx.r11.s64 + 12720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241CF4"))) PPC_WEAK_FUNC(sub_83241CF4);
PPC_FUNC_IMPL(__imp__sub_83241CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241CF8"))) PPC_WEAK_FUNC(sub_83241CF8);
PPC_FUNC_IMPL(__imp__sub_83241CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31516, ctx.r11.u16);
	// ble cr6,0x83241d18
	if (!cr6.gt) goto loc_83241D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31516(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31516, ctx.r11.u16);
loc_83241D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12728
	ctx.r3.s64 = ctx.r11.s64 + 12728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241D24"))) PPC_WEAK_FUNC(sub_83241D24);
PPC_FUNC_IMPL(__imp__sub_83241D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241D28"))) PPC_WEAK_FUNC(sub_83241D28);
PPC_FUNC_IMPL(__imp__sub_83241D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31508, ctx.r11.u16);
	// ble cr6,0x83241d48
	if (!cr6.gt) goto loc_83241D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31508(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31508, ctx.r11.u16);
loc_83241D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12736
	ctx.r3.s64 = ctx.r11.s64 + 12736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241D54"))) PPC_WEAK_FUNC(sub_83241D54);
PPC_FUNC_IMPL(__imp__sub_83241D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241D58"))) PPC_WEAK_FUNC(sub_83241D58);
PPC_FUNC_IMPL(__imp__sub_83241D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31500, ctx.r11.u16);
	// ble cr6,0x83241d78
	if (!cr6.gt) goto loc_83241D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31500(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31500, ctx.r11.u16);
loc_83241D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12744
	ctx.r3.s64 = ctx.r11.s64 + 12744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241D84"))) PPC_WEAK_FUNC(sub_83241D84);
PPC_FUNC_IMPL(__imp__sub_83241D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241D88"))) PPC_WEAK_FUNC(sub_83241D88);
PPC_FUNC_IMPL(__imp__sub_83241D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31492, ctx.r11.u16);
	// ble cr6,0x83241da8
	if (!cr6.gt) goto loc_83241DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31492(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31492, ctx.r11.u16);
loc_83241DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12752
	ctx.r3.s64 = ctx.r11.s64 + 12752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241DB4"))) PPC_WEAK_FUNC(sub_83241DB4);
PPC_FUNC_IMPL(__imp__sub_83241DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241DB8"))) PPC_WEAK_FUNC(sub_83241DB8);
PPC_FUNC_IMPL(__imp__sub_83241DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31484, ctx.r11.u16);
	// ble cr6,0x83241dd8
	if (!cr6.gt) goto loc_83241DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31484(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31484, ctx.r11.u16);
loc_83241DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12760
	ctx.r3.s64 = ctx.r11.s64 + 12760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241DE4"))) PPC_WEAK_FUNC(sub_83241DE4);
PPC_FUNC_IMPL(__imp__sub_83241DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241DE8"))) PPC_WEAK_FUNC(sub_83241DE8);
PPC_FUNC_IMPL(__imp__sub_83241DE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31476, ctx.r11.u16);
	// ble cr6,0x83241e08
	if (!cr6.gt) goto loc_83241E08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31476(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31476, ctx.r11.u16);
loc_83241E08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12768
	ctx.r3.s64 = ctx.r11.s64 + 12768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241E14"))) PPC_WEAK_FUNC(sub_83241E14);
PPC_FUNC_IMPL(__imp__sub_83241E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241E18"))) PPC_WEAK_FUNC(sub_83241E18);
PPC_FUNC_IMPL(__imp__sub_83241E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31468, ctx.r11.u16);
	// ble cr6,0x83241e38
	if (!cr6.gt) goto loc_83241E38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31468(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31468, ctx.r11.u16);
loc_83241E38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12776
	ctx.r3.s64 = ctx.r11.s64 + 12776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241E44"))) PPC_WEAK_FUNC(sub_83241E44);
PPC_FUNC_IMPL(__imp__sub_83241E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241E48"))) PPC_WEAK_FUNC(sub_83241E48);
PPC_FUNC_IMPL(__imp__sub_83241E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31548(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31548);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31460, ctx.r11.u16);
	// ble cr6,0x83241e68
	if (!cr6.gt) goto loc_83241E68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31460(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31460, ctx.r11.u16);
loc_83241E68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12784
	ctx.r3.s64 = ctx.r11.s64 + 12784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241E74"))) PPC_WEAK_FUNC(sub_83241E74);
PPC_FUNC_IMPL(__imp__sub_83241E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241E78"))) PPC_WEAK_FUNC(sub_83241E78);
PPC_FUNC_IMPL(__imp__sub_83241E78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12792
	ctx.r3.s64 = ctx.r11.s64 + 12792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241E84"))) PPC_WEAK_FUNC(sub_83241E84);
PPC_FUNC_IMPL(__imp__sub_83241E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241E88"))) PPC_WEAK_FUNC(sub_83241E88);
PPC_FUNC_IMPL(__imp__sub_83241E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31448);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23148, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241EA4"))) PPC_WEAK_FUNC(sub_83241EA4);
PPC_FUNC_IMPL(__imp__sub_83241EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241EA8"))) PPC_WEAK_FUNC(sub_83241EA8);
PPC_FUNC_IMPL(__imp__sub_83241EA8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23112
	ctx.r7.s64 = ctx.r8.s64 + 23112;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23112(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23112);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23112(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23112, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83241ED0"))) PPC_WEAK_FUNC(sub_83241ED0);
PPC_FUNC_IMPL(__imp__sub_83241ED0) {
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
	// addi r3,r11,23128
	ctx.r3.s64 = ctx.r11.s64 + 23128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83241EF0;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12800
	ctx.r3.s64 = ctx.r11.s64 + 12800;
	// bl 0x82a10528
	ctx.lr = 0x83241EFC;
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

__attribute__((alias("__imp__sub_83241F0C"))) PPC_WEAK_FUNC(sub_83241F0C);
PPC_FUNC_IMPL(__imp__sub_83241F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241F10"))) PPC_WEAK_FUNC(sub_83241F10);
PPC_FUNC_IMPL(__imp__sub_83241F10) {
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
	// addi r3,r11,23160
	ctx.r3.s64 = ctx.r11.s64 + 23160;
	// bl 0x82fc8220
	ctx.lr = 0x83241F28;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12816
	ctx.r3.s64 = ctx.r11.s64 + 12816;
	// bl 0x82a10528
	ctx.lr = 0x83241F34;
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

__attribute__((alias("__imp__sub_83241F44"))) PPC_WEAK_FUNC(sub_83241F44);
PPC_FUNC_IMPL(__imp__sub_83241F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241F48"))) PPC_WEAK_FUNC(sub_83241F48);
PPC_FUNC_IMPL(__imp__sub_83241F48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23152
	ctx.r3.s64 = ctx.r11.s64 + 23152;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241F5C"))) PPC_WEAK_FUNC(sub_83241F5C);
PPC_FUNC_IMPL(__imp__sub_83241F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241F60"))) PPC_WEAK_FUNC(sub_83241F60);
PPC_FUNC_IMPL(__imp__sub_83241F60) {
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
	// addi r31,r11,23116
	ctx.r31.s64 = ctx.r11.s64 + 23116;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83241F88;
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

__attribute__((alias("__imp__sub_83241FA4"))) PPC_WEAK_FUNC(sub_83241FA4);
PPC_FUNC_IMPL(__imp__sub_83241FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241FA8"))) PPC_WEAK_FUNC(sub_83241FA8);
PPC_FUNC_IMPL(__imp__sub_83241FA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12832
	ctx.r3.s64 = ctx.r11.s64 + 12832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241FB4"))) PPC_WEAK_FUNC(sub_83241FB4);
PPC_FUNC_IMPL(__imp__sub_83241FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241FB8"))) PPC_WEAK_FUNC(sub_83241FB8);
PPC_FUNC_IMPL(__imp__sub_83241FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31400, ctx.r11.u16);
	// ble cr6,0x83241fd8
	if (!cr6.gt) goto loc_83241FD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31400, ctx.r11.u16);
loc_83241FD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12840
	ctx.r3.s64 = ctx.r11.s64 + 12840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83241FE4"))) PPC_WEAK_FUNC(sub_83241FE4);
PPC_FUNC_IMPL(__imp__sub_83241FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83241FE8"))) PPC_WEAK_FUNC(sub_83241FE8);
PPC_FUNC_IMPL(__imp__sub_83241FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31392, ctx.r11.u16);
	// ble cr6,0x83242008
	if (!cr6.gt) goto loc_83242008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31392, ctx.r11.u16);
loc_83242008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12848
	ctx.r3.s64 = ctx.r11.s64 + 12848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242014"))) PPC_WEAK_FUNC(sub_83242014);
PPC_FUNC_IMPL(__imp__sub_83242014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242018"))) PPC_WEAK_FUNC(sub_83242018);
PPC_FUNC_IMPL(__imp__sub_83242018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31384, ctx.r11.u16);
	// ble cr6,0x83242038
	if (!cr6.gt) goto loc_83242038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31384, ctx.r11.u16);
loc_83242038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12856
	ctx.r3.s64 = ctx.r11.s64 + 12856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242044"))) PPC_WEAK_FUNC(sub_83242044);
PPC_FUNC_IMPL(__imp__sub_83242044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242048"))) PPC_WEAK_FUNC(sub_83242048);
PPC_FUNC_IMPL(__imp__sub_83242048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31376, ctx.r11.u16);
	// ble cr6,0x83242068
	if (!cr6.gt) goto loc_83242068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31376, ctx.r11.u16);
loc_83242068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12864
	ctx.r3.s64 = ctx.r11.s64 + 12864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242074"))) PPC_WEAK_FUNC(sub_83242074);
PPC_FUNC_IMPL(__imp__sub_83242074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242078"))) PPC_WEAK_FUNC(sub_83242078);
PPC_FUNC_IMPL(__imp__sub_83242078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31368, ctx.r11.u16);
	// ble cr6,0x83242098
	if (!cr6.gt) goto loc_83242098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31368, ctx.r11.u16);
loc_83242098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12872
	ctx.r3.s64 = ctx.r11.s64 + 12872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832420A4"))) PPC_WEAK_FUNC(sub_832420A4);
PPC_FUNC_IMPL(__imp__sub_832420A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832420A8"))) PPC_WEAK_FUNC(sub_832420A8);
PPC_FUNC_IMPL(__imp__sub_832420A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31360, ctx.r11.u16);
	// ble cr6,0x832420c8
	if (!cr6.gt) goto loc_832420C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31360, ctx.r11.u16);
loc_832420C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12880
	ctx.r3.s64 = ctx.r11.s64 + 12880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832420D4"))) PPC_WEAK_FUNC(sub_832420D4);
PPC_FUNC_IMPL(__imp__sub_832420D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832420D8"))) PPC_WEAK_FUNC(sub_832420D8);
PPC_FUNC_IMPL(__imp__sub_832420D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31352, ctx.r11.u16);
	// ble cr6,0x832420f8
	if (!cr6.gt) goto loc_832420F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31352, ctx.r11.u16);
loc_832420F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12888
	ctx.r3.s64 = ctx.r11.s64 + 12888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242104"))) PPC_WEAK_FUNC(sub_83242104);
PPC_FUNC_IMPL(__imp__sub_83242104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242108"))) PPC_WEAK_FUNC(sub_83242108);
PPC_FUNC_IMPL(__imp__sub_83242108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31344, ctx.r11.u16);
	// ble cr6,0x83242128
	if (!cr6.gt) goto loc_83242128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31344, ctx.r11.u16);
loc_83242128:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12896
	ctx.r3.s64 = ctx.r11.s64 + 12896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242134"))) PPC_WEAK_FUNC(sub_83242134);
PPC_FUNC_IMPL(__imp__sub_83242134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242138"))) PPC_WEAK_FUNC(sub_83242138);
PPC_FUNC_IMPL(__imp__sub_83242138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31336, ctx.r11.u16);
	// ble cr6,0x83242158
	if (!cr6.gt) goto loc_83242158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31336, ctx.r11.u16);
loc_83242158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12904
	ctx.r3.s64 = ctx.r11.s64 + 12904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242164"))) PPC_WEAK_FUNC(sub_83242164);
PPC_FUNC_IMPL(__imp__sub_83242164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242168"))) PPC_WEAK_FUNC(sub_83242168);
PPC_FUNC_IMPL(__imp__sub_83242168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31328, ctx.r11.u16);
	// ble cr6,0x83242188
	if (!cr6.gt) goto loc_83242188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31328, ctx.r11.u16);
loc_83242188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12912
	ctx.r3.s64 = ctx.r11.s64 + 12912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242194"))) PPC_WEAK_FUNC(sub_83242194);
PPC_FUNC_IMPL(__imp__sub_83242194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242198"))) PPC_WEAK_FUNC(sub_83242198);
PPC_FUNC_IMPL(__imp__sub_83242198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31408(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31408);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31320, ctx.r11.u16);
	// ble cr6,0x832421b8
	if (!cr6.gt) goto loc_832421B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31320, ctx.r11.u16);
loc_832421B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12920
	ctx.r3.s64 = ctx.r11.s64 + 12920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832421C4"))) PPC_WEAK_FUNC(sub_832421C4);
PPC_FUNC_IMPL(__imp__sub_832421C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832421C8"))) PPC_WEAK_FUNC(sub_832421C8);
PPC_FUNC_IMPL(__imp__sub_832421C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12928
	ctx.r3.s64 = ctx.r11.s64 + 12928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832421D4"))) PPC_WEAK_FUNC(sub_832421D4);
PPC_FUNC_IMPL(__imp__sub_832421D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832421D8"))) PPC_WEAK_FUNC(sub_832421D8);
PPC_FUNC_IMPL(__imp__sub_832421D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31308(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31308);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23200(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23200, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832421F4"))) PPC_WEAK_FUNC(sub_832421F4);
PPC_FUNC_IMPL(__imp__sub_832421F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832421F8"))) PPC_WEAK_FUNC(sub_832421F8);
PPC_FUNC_IMPL(__imp__sub_832421F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23184
	ctx.r7.s64 = ctx.r8.s64 + 23184;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23184(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23184);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23184(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23184, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83242220"))) PPC_WEAK_FUNC(sub_83242220);
PPC_FUNC_IMPL(__imp__sub_83242220) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23204
	ctx.r3.s64 = ctx.r11.s64 + 23204;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242234"))) PPC_WEAK_FUNC(sub_83242234);
PPC_FUNC_IMPL(__imp__sub_83242234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242238"))) PPC_WEAK_FUNC(sub_83242238);
PPC_FUNC_IMPL(__imp__sub_83242238) {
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
	// addi r31,r11,23188
	ctx.r31.s64 = ctx.r11.s64 + 23188;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83242260;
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

__attribute__((alias("__imp__sub_8324227C"))) PPC_WEAK_FUNC(sub_8324227C);
PPC_FUNC_IMPL(__imp__sub_8324227C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242280"))) PPC_WEAK_FUNC(sub_83242280);
PPC_FUNC_IMPL(__imp__sub_83242280) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23212
	ctx.r7.s64 = ctx.r8.s64 + 23212;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23212(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23212);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23212(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23212, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832422A8"))) PPC_WEAK_FUNC(sub_832422A8);
PPC_FUNC_IMPL(__imp__sub_832422A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12936
	ctx.r3.s64 = ctx.r11.s64 + 12936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832422B4"))) PPC_WEAK_FUNC(sub_832422B4);
PPC_FUNC_IMPL(__imp__sub_832422B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832422B8"))) PPC_WEAK_FUNC(sub_832422B8);
PPC_FUNC_IMPL(__imp__sub_832422B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31264, ctx.r11.u16);
	// ble cr6,0x832422d8
	if (!cr6.gt) goto loc_832422D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31264, ctx.r11.u16);
loc_832422D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12944
	ctx.r3.s64 = ctx.r11.s64 + 12944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832422E4"))) PPC_WEAK_FUNC(sub_832422E4);
PPC_FUNC_IMPL(__imp__sub_832422E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832422E8"))) PPC_WEAK_FUNC(sub_832422E8);
PPC_FUNC_IMPL(__imp__sub_832422E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31256, ctx.r11.u16);
	// ble cr6,0x83242308
	if (!cr6.gt) goto loc_83242308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31256, ctx.r11.u16);
loc_83242308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12952
	ctx.r3.s64 = ctx.r11.s64 + 12952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242314"))) PPC_WEAK_FUNC(sub_83242314);
PPC_FUNC_IMPL(__imp__sub_83242314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242318"))) PPC_WEAK_FUNC(sub_83242318);
PPC_FUNC_IMPL(__imp__sub_83242318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31248, ctx.r11.u16);
	// ble cr6,0x83242338
	if (!cr6.gt) goto loc_83242338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31248, ctx.r11.u16);
loc_83242338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12960
	ctx.r3.s64 = ctx.r11.s64 + 12960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242344"))) PPC_WEAK_FUNC(sub_83242344);
PPC_FUNC_IMPL(__imp__sub_83242344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242348"))) PPC_WEAK_FUNC(sub_83242348);
PPC_FUNC_IMPL(__imp__sub_83242348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31240, ctx.r11.u16);
	// ble cr6,0x83242368
	if (!cr6.gt) goto loc_83242368;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31240, ctx.r11.u16);
loc_83242368:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12968
	ctx.r3.s64 = ctx.r11.s64 + 12968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242374"))) PPC_WEAK_FUNC(sub_83242374);
PPC_FUNC_IMPL(__imp__sub_83242374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242378"))) PPC_WEAK_FUNC(sub_83242378);
PPC_FUNC_IMPL(__imp__sub_83242378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31232, ctx.r11.u16);
	// ble cr6,0x83242398
	if (!cr6.gt) goto loc_83242398;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31232, ctx.r11.u16);
loc_83242398:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12976
	ctx.r3.s64 = ctx.r11.s64 + 12976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832423A4"))) PPC_WEAK_FUNC(sub_832423A4);
PPC_FUNC_IMPL(__imp__sub_832423A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832423A8"))) PPC_WEAK_FUNC(sub_832423A8);
PPC_FUNC_IMPL(__imp__sub_832423A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31224, ctx.r11.u16);
	// ble cr6,0x832423c8
	if (!cr6.gt) goto loc_832423C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31224, ctx.r11.u16);
loc_832423C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12984
	ctx.r3.s64 = ctx.r11.s64 + 12984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832423D4"))) PPC_WEAK_FUNC(sub_832423D4);
PPC_FUNC_IMPL(__imp__sub_832423D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832423D8"))) PPC_WEAK_FUNC(sub_832423D8);
PPC_FUNC_IMPL(__imp__sub_832423D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31216, ctx.r11.u16);
	// ble cr6,0x832423f8
	if (!cr6.gt) goto loc_832423F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31216, ctx.r11.u16);
loc_832423F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,12992
	ctx.r3.s64 = ctx.r11.s64 + 12992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242404"))) PPC_WEAK_FUNC(sub_83242404);
PPC_FUNC_IMPL(__imp__sub_83242404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242408"))) PPC_WEAK_FUNC(sub_83242408);
PPC_FUNC_IMPL(__imp__sub_83242408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31208, ctx.r11.u16);
	// ble cr6,0x83242428
	if (!cr6.gt) goto loc_83242428;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31208, ctx.r11.u16);
loc_83242428:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13000
	ctx.r3.s64 = ctx.r11.s64 + 13000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242434"))) PPC_WEAK_FUNC(sub_83242434);
PPC_FUNC_IMPL(__imp__sub_83242434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242438"))) PPC_WEAK_FUNC(sub_83242438);
PPC_FUNC_IMPL(__imp__sub_83242438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31200, ctx.r11.u16);
	// ble cr6,0x83242458
	if (!cr6.gt) goto loc_83242458;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31200, ctx.r11.u16);
loc_83242458:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13008
	ctx.r3.s64 = ctx.r11.s64 + 13008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242464"))) PPC_WEAK_FUNC(sub_83242464);
PPC_FUNC_IMPL(__imp__sub_83242464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242468"))) PPC_WEAK_FUNC(sub_83242468);
PPC_FUNC_IMPL(__imp__sub_83242468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31192, ctx.r11.u16);
	// ble cr6,0x83242488
	if (!cr6.gt) goto loc_83242488;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31192, ctx.r11.u16);
loc_83242488:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13016
	ctx.r3.s64 = ctx.r11.s64 + 13016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242494"))) PPC_WEAK_FUNC(sub_83242494);
PPC_FUNC_IMPL(__imp__sub_83242494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242498"))) PPC_WEAK_FUNC(sub_83242498);
PPC_FUNC_IMPL(__imp__sub_83242498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31272(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31272);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31184, ctx.r11.u16);
	// ble cr6,0x832424b8
	if (!cr6.gt) goto loc_832424B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31184, ctx.r11.u16);
loc_832424B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13024
	ctx.r3.s64 = ctx.r11.s64 + 13024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832424C4"))) PPC_WEAK_FUNC(sub_832424C4);
PPC_FUNC_IMPL(__imp__sub_832424C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832424C8"))) PPC_WEAK_FUNC(sub_832424C8);
PPC_FUNC_IMPL(__imp__sub_832424C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13032
	ctx.r3.s64 = ctx.r11.s64 + 13032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832424D4"))) PPC_WEAK_FUNC(sub_832424D4);
PPC_FUNC_IMPL(__imp__sub_832424D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832424D8"))) PPC_WEAK_FUNC(sub_832424D8);
PPC_FUNC_IMPL(__imp__sub_832424D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31172(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31172);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23228, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832424F4"))) PPC_WEAK_FUNC(sub_832424F4);
PPC_FUNC_IMPL(__imp__sub_832424F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832424F8"))) PPC_WEAK_FUNC(sub_832424F8);
PPC_FUNC_IMPL(__imp__sub_832424F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23232
	ctx.r3.s64 = ctx.r11.s64 + 23232;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324250C"))) PPC_WEAK_FUNC(sub_8324250C);
PPC_FUNC_IMPL(__imp__sub_8324250C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242510"))) PPC_WEAK_FUNC(sub_83242510);
PPC_FUNC_IMPL(__imp__sub_83242510) {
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
	// addi r31,r11,23216
	ctx.r31.s64 = ctx.r11.s64 + 23216;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83242538;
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

__attribute__((alias("__imp__sub_83242554"))) PPC_WEAK_FUNC(sub_83242554);
PPC_FUNC_IMPL(__imp__sub_83242554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242558"))) PPC_WEAK_FUNC(sub_83242558);
PPC_FUNC_IMPL(__imp__sub_83242558) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13040
	ctx.r3.s64 = ctx.r11.s64 + 13040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242564"))) PPC_WEAK_FUNC(sub_83242564);
PPC_FUNC_IMPL(__imp__sub_83242564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242568"))) PPC_WEAK_FUNC(sub_83242568);
PPC_FUNC_IMPL(__imp__sub_83242568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31128, ctx.r11.u16);
	// ble cr6,0x83242588
	if (!cr6.gt) goto loc_83242588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31128, ctx.r11.u16);
loc_83242588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13048
	ctx.r3.s64 = ctx.r11.s64 + 13048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242594"))) PPC_WEAK_FUNC(sub_83242594);
PPC_FUNC_IMPL(__imp__sub_83242594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242598"))) PPC_WEAK_FUNC(sub_83242598);
PPC_FUNC_IMPL(__imp__sub_83242598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31120, ctx.r11.u16);
	// ble cr6,0x832425b8
	if (!cr6.gt) goto loc_832425B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31120, ctx.r11.u16);
loc_832425B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13056
	ctx.r3.s64 = ctx.r11.s64 + 13056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832425C4"))) PPC_WEAK_FUNC(sub_832425C4);
PPC_FUNC_IMPL(__imp__sub_832425C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832425C8"))) PPC_WEAK_FUNC(sub_832425C8);
PPC_FUNC_IMPL(__imp__sub_832425C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31112, ctx.r11.u16);
	// ble cr6,0x832425e8
	if (!cr6.gt) goto loc_832425E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31112, ctx.r11.u16);
loc_832425E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13064
	ctx.r3.s64 = ctx.r11.s64 + 13064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832425F4"))) PPC_WEAK_FUNC(sub_832425F4);
PPC_FUNC_IMPL(__imp__sub_832425F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832425F8"))) PPC_WEAK_FUNC(sub_832425F8);
PPC_FUNC_IMPL(__imp__sub_832425F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31104, ctx.r11.u16);
	// ble cr6,0x83242618
	if (!cr6.gt) goto loc_83242618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31104, ctx.r11.u16);
loc_83242618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13072
	ctx.r3.s64 = ctx.r11.s64 + 13072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242624"))) PPC_WEAK_FUNC(sub_83242624);
PPC_FUNC_IMPL(__imp__sub_83242624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242628"))) PPC_WEAK_FUNC(sub_83242628);
PPC_FUNC_IMPL(__imp__sub_83242628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31096, ctx.r11.u16);
	// ble cr6,0x83242648
	if (!cr6.gt) goto loc_83242648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31096, ctx.r11.u16);
loc_83242648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13080
	ctx.r3.s64 = ctx.r11.s64 + 13080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242654"))) PPC_WEAK_FUNC(sub_83242654);
PPC_FUNC_IMPL(__imp__sub_83242654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242658"))) PPC_WEAK_FUNC(sub_83242658);
PPC_FUNC_IMPL(__imp__sub_83242658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31088, ctx.r11.u16);
	// ble cr6,0x83242678
	if (!cr6.gt) goto loc_83242678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31088, ctx.r11.u16);
loc_83242678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13088
	ctx.r3.s64 = ctx.r11.s64 + 13088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242684"))) PPC_WEAK_FUNC(sub_83242684);
PPC_FUNC_IMPL(__imp__sub_83242684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242688"))) PPC_WEAK_FUNC(sub_83242688);
PPC_FUNC_IMPL(__imp__sub_83242688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31080, ctx.r11.u16);
	// ble cr6,0x832426a8
	if (!cr6.gt) goto loc_832426A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31080, ctx.r11.u16);
loc_832426A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13096
	ctx.r3.s64 = ctx.r11.s64 + 13096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832426B4"))) PPC_WEAK_FUNC(sub_832426B4);
PPC_FUNC_IMPL(__imp__sub_832426B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832426B8"))) PPC_WEAK_FUNC(sub_832426B8);
PPC_FUNC_IMPL(__imp__sub_832426B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31072, ctx.r11.u16);
	// ble cr6,0x832426d8
	if (!cr6.gt) goto loc_832426D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31072, ctx.r11.u16);
loc_832426D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13104
	ctx.r3.s64 = ctx.r11.s64 + 13104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832426E4"))) PPC_WEAK_FUNC(sub_832426E4);
PPC_FUNC_IMPL(__imp__sub_832426E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832426E8"))) PPC_WEAK_FUNC(sub_832426E8);
PPC_FUNC_IMPL(__imp__sub_832426E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31064, ctx.r11.u16);
	// ble cr6,0x83242708
	if (!cr6.gt) goto loc_83242708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31064, ctx.r11.u16);
loc_83242708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13112
	ctx.r3.s64 = ctx.r11.s64 + 13112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242714"))) PPC_WEAK_FUNC(sub_83242714);
PPC_FUNC_IMPL(__imp__sub_83242714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242718"))) PPC_WEAK_FUNC(sub_83242718);
PPC_FUNC_IMPL(__imp__sub_83242718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31056, ctx.r11.u16);
	// ble cr6,0x83242738
	if (!cr6.gt) goto loc_83242738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31056, ctx.r11.u16);
loc_83242738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13120
	ctx.r3.s64 = ctx.r11.s64 + 13120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242744"))) PPC_WEAK_FUNC(sub_83242744);
PPC_FUNC_IMPL(__imp__sub_83242744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242748"))) PPC_WEAK_FUNC(sub_83242748);
PPC_FUNC_IMPL(__imp__sub_83242748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-31136(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31136);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31048, ctx.r11.u16);
	// ble cr6,0x83242768
	if (!cr6.gt) goto loc_83242768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31048, ctx.r11.u16);
loc_83242768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13128
	ctx.r3.s64 = ctx.r11.s64 + 13128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242774"))) PPC_WEAK_FUNC(sub_83242774);
PPC_FUNC_IMPL(__imp__sub_83242774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242778"))) PPC_WEAK_FUNC(sub_83242778);
PPC_FUNC_IMPL(__imp__sub_83242778) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13136
	ctx.r3.s64 = ctx.r11.s64 + 13136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242784"))) PPC_WEAK_FUNC(sub_83242784);
PPC_FUNC_IMPL(__imp__sub_83242784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242788"))) PPC_WEAK_FUNC(sub_83242788);
PPC_FUNC_IMPL(__imp__sub_83242788) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-31036(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31036);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23276, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832427A4"))) PPC_WEAK_FUNC(sub_832427A4);
PPC_FUNC_IMPL(__imp__sub_832427A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832427A8"))) PPC_WEAK_FUNC(sub_832427A8);
PPC_FUNC_IMPL(__imp__sub_832427A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23240
	ctx.r7.s64 = ctx.r8.s64 + 23240;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23240(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23240);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23240(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23240, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832427D0"))) PPC_WEAK_FUNC(sub_832427D0);
PPC_FUNC_IMPL(__imp__sub_832427D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23280
	ctx.r3.s64 = ctx.r11.s64 + 23280;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832427E4"))) PPC_WEAK_FUNC(sub_832427E4);
PPC_FUNC_IMPL(__imp__sub_832427E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832427E8"))) PPC_WEAK_FUNC(sub_832427E8);
PPC_FUNC_IMPL(__imp__sub_832427E8) {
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
	// addi r31,r11,23244
	ctx.r31.s64 = ctx.r11.s64 + 23244;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83242810;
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

__attribute__((alias("__imp__sub_8324282C"))) PPC_WEAK_FUNC(sub_8324282C);
PPC_FUNC_IMPL(__imp__sub_8324282C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242830"))) PPC_WEAK_FUNC(sub_83242830);
PPC_FUNC_IMPL(__imp__sub_83242830) {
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
	// addi r3,r11,23256
	ctx.r3.s64 = ctx.r11.s64 + 23256;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83242850;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13144
	ctx.r3.s64 = ctx.r11.s64 + 13144;
	// bl 0x82a10528
	ctx.lr = 0x8324285C;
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

__attribute__((alias("__imp__sub_8324286C"))) PPC_WEAK_FUNC(sub_8324286C);
PPC_FUNC_IMPL(__imp__sub_8324286C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242870"))) PPC_WEAK_FUNC(sub_83242870);
PPC_FUNC_IMPL(__imp__sub_83242870) {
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
	// addi r3,r11,23288
	ctx.r3.s64 = ctx.r11.s64 + 23288;
	// bl 0x82fc8220
	ctx.lr = 0x83242888;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13160
	ctx.r3.s64 = ctx.r11.s64 + 13160;
	// bl 0x82a10528
	ctx.lr = 0x83242894;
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

__attribute__((alias("__imp__sub_832428A4"))) PPC_WEAK_FUNC(sub_832428A4);
PPC_FUNC_IMPL(__imp__sub_832428A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832428A8"))) PPC_WEAK_FUNC(sub_832428A8);
PPC_FUNC_IMPL(__imp__sub_832428A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,23312
	ctx.r7.s64 = ctx.r8.s64 + 23312;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,23312(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23312);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,23312(r8)
	PPC_STORE_U32(ctx.r8.u32 + 23312, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832428D0"))) PPC_WEAK_FUNC(sub_832428D0);
PPC_FUNC_IMPL(__imp__sub_832428D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13176
	ctx.r3.s64 = ctx.r11.s64 + 13176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832428DC"))) PPC_WEAK_FUNC(sub_832428DC);
PPC_FUNC_IMPL(__imp__sub_832428DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832428E0"))) PPC_WEAK_FUNC(sub_832428E0);
PPC_FUNC_IMPL(__imp__sub_832428E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30988, ctx.r11.u16);
	// ble cr6,0x83242900
	if (!cr6.gt) goto loc_83242900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30988, ctx.r11.u16);
loc_83242900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13184
	ctx.r3.s64 = ctx.r11.s64 + 13184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324290C"))) PPC_WEAK_FUNC(sub_8324290C);
PPC_FUNC_IMPL(__imp__sub_8324290C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242910"))) PPC_WEAK_FUNC(sub_83242910);
PPC_FUNC_IMPL(__imp__sub_83242910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30980, ctx.r11.u16);
	// ble cr6,0x83242930
	if (!cr6.gt) goto loc_83242930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30980, ctx.r11.u16);
loc_83242930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13192
	ctx.r3.s64 = ctx.r11.s64 + 13192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324293C"))) PPC_WEAK_FUNC(sub_8324293C);
PPC_FUNC_IMPL(__imp__sub_8324293C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242940"))) PPC_WEAK_FUNC(sub_83242940);
PPC_FUNC_IMPL(__imp__sub_83242940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30972, ctx.r11.u16);
	// ble cr6,0x83242960
	if (!cr6.gt) goto loc_83242960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30972, ctx.r11.u16);
loc_83242960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13200
	ctx.r3.s64 = ctx.r11.s64 + 13200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324296C"))) PPC_WEAK_FUNC(sub_8324296C);
PPC_FUNC_IMPL(__imp__sub_8324296C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242970"))) PPC_WEAK_FUNC(sub_83242970);
PPC_FUNC_IMPL(__imp__sub_83242970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30964, ctx.r11.u16);
	// ble cr6,0x83242990
	if (!cr6.gt) goto loc_83242990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30964, ctx.r11.u16);
loc_83242990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13208
	ctx.r3.s64 = ctx.r11.s64 + 13208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324299C"))) PPC_WEAK_FUNC(sub_8324299C);
PPC_FUNC_IMPL(__imp__sub_8324299C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832429A0"))) PPC_WEAK_FUNC(sub_832429A0);
PPC_FUNC_IMPL(__imp__sub_832429A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30956, ctx.r11.u16);
	// ble cr6,0x832429c0
	if (!cr6.gt) goto loc_832429C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30956, ctx.r11.u16);
loc_832429C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13216
	ctx.r3.s64 = ctx.r11.s64 + 13216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832429CC"))) PPC_WEAK_FUNC(sub_832429CC);
PPC_FUNC_IMPL(__imp__sub_832429CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832429D0"))) PPC_WEAK_FUNC(sub_832429D0);
PPC_FUNC_IMPL(__imp__sub_832429D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30948, ctx.r11.u16);
	// ble cr6,0x832429f0
	if (!cr6.gt) goto loc_832429F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30948, ctx.r11.u16);
loc_832429F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13224
	ctx.r3.s64 = ctx.r11.s64 + 13224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832429FC"))) PPC_WEAK_FUNC(sub_832429FC);
PPC_FUNC_IMPL(__imp__sub_832429FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242A00"))) PPC_WEAK_FUNC(sub_83242A00);
PPC_FUNC_IMPL(__imp__sub_83242A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30940, ctx.r11.u16);
	// ble cr6,0x83242a20
	if (!cr6.gt) goto loc_83242A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30940, ctx.r11.u16);
loc_83242A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13232
	ctx.r3.s64 = ctx.r11.s64 + 13232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242A2C"))) PPC_WEAK_FUNC(sub_83242A2C);
PPC_FUNC_IMPL(__imp__sub_83242A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242A30"))) PPC_WEAK_FUNC(sub_83242A30);
PPC_FUNC_IMPL(__imp__sub_83242A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30932, ctx.r11.u16);
	// ble cr6,0x83242a50
	if (!cr6.gt) goto loc_83242A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30932, ctx.r11.u16);
loc_83242A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13240
	ctx.r3.s64 = ctx.r11.s64 + 13240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242A5C"))) PPC_WEAK_FUNC(sub_83242A5C);
PPC_FUNC_IMPL(__imp__sub_83242A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242A60"))) PPC_WEAK_FUNC(sub_83242A60);
PPC_FUNC_IMPL(__imp__sub_83242A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30924, ctx.r11.u16);
	// ble cr6,0x83242a80
	if (!cr6.gt) goto loc_83242A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30924, ctx.r11.u16);
loc_83242A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13248
	ctx.r3.s64 = ctx.r11.s64 + 13248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242A8C"))) PPC_WEAK_FUNC(sub_83242A8C);
PPC_FUNC_IMPL(__imp__sub_83242A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242A90"))) PPC_WEAK_FUNC(sub_83242A90);
PPC_FUNC_IMPL(__imp__sub_83242A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30916, ctx.r11.u16);
	// ble cr6,0x83242ab0
	if (!cr6.gt) goto loc_83242AB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30916, ctx.r11.u16);
loc_83242AB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13256
	ctx.r3.s64 = ctx.r11.s64 + 13256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242ABC"))) PPC_WEAK_FUNC(sub_83242ABC);
PPC_FUNC_IMPL(__imp__sub_83242ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242AC0"))) PPC_WEAK_FUNC(sub_83242AC0);
PPC_FUNC_IMPL(__imp__sub_83242AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30996);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30908, ctx.r11.u16);
	// ble cr6,0x83242ae0
	if (!cr6.gt) goto loc_83242AE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30908, ctx.r11.u16);
loc_83242AE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242AEC"))) PPC_WEAK_FUNC(sub_83242AEC);
PPC_FUNC_IMPL(__imp__sub_83242AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242AF0"))) PPC_WEAK_FUNC(sub_83242AF0);
PPC_FUNC_IMPL(__imp__sub_83242AF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13272
	ctx.r3.s64 = ctx.r11.s64 + 13272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242AFC"))) PPC_WEAK_FUNC(sub_83242AFC);
PPC_FUNC_IMPL(__imp__sub_83242AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242B00"))) PPC_WEAK_FUNC(sub_83242B00);
PPC_FUNC_IMPL(__imp__sub_83242B00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-30896(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30896);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,23328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 23328, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83242B1C"))) PPC_WEAK_FUNC(sub_83242B1C);
PPC_FUNC_IMPL(__imp__sub_83242B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242B20"))) PPC_WEAK_FUNC(sub_83242B20);
PPC_FUNC_IMPL(__imp__sub_83242B20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,23332
	ctx.r3.s64 = ctx.r11.s64 + 23332;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242B34"))) PPC_WEAK_FUNC(sub_83242B34);
PPC_FUNC_IMPL(__imp__sub_83242B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242B38"))) PPC_WEAK_FUNC(sub_83242B38);
PPC_FUNC_IMPL(__imp__sub_83242B38) {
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
	// addi r31,r11,23316
	ctx.r31.s64 = ctx.r11.s64 + 23316;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83242B60;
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

__attribute__((alias("__imp__sub_83242B7C"))) PPC_WEAK_FUNC(sub_83242B7C);
PPC_FUNC_IMPL(__imp__sub_83242B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242B80"))) PPC_WEAK_FUNC(sub_83242B80);
PPC_FUNC_IMPL(__imp__sub_83242B80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13280
	ctx.r3.s64 = ctx.r11.s64 + 13280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242B8C"))) PPC_WEAK_FUNC(sub_83242B8C);
PPC_FUNC_IMPL(__imp__sub_83242B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242B90"))) PPC_WEAK_FUNC(sub_83242B90);
PPC_FUNC_IMPL(__imp__sub_83242B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30852, ctx.r11.u16);
	// ble cr6,0x83242bb0
	if (!cr6.gt) goto loc_83242BB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30852, ctx.r11.u16);
loc_83242BB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13288
	ctx.r3.s64 = ctx.r11.s64 + 13288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242BBC"))) PPC_WEAK_FUNC(sub_83242BBC);
PPC_FUNC_IMPL(__imp__sub_83242BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242BC0"))) PPC_WEAK_FUNC(sub_83242BC0);
PPC_FUNC_IMPL(__imp__sub_83242BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30844, ctx.r11.u16);
	// ble cr6,0x83242be0
	if (!cr6.gt) goto loc_83242BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30844, ctx.r11.u16);
loc_83242BE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13296
	ctx.r3.s64 = ctx.r11.s64 + 13296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242BEC"))) PPC_WEAK_FUNC(sub_83242BEC);
PPC_FUNC_IMPL(__imp__sub_83242BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242BF0"))) PPC_WEAK_FUNC(sub_83242BF0);
PPC_FUNC_IMPL(__imp__sub_83242BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30836, ctx.r11.u16);
	// ble cr6,0x83242c10
	if (!cr6.gt) goto loc_83242C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30836, ctx.r11.u16);
loc_83242C10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13304
	ctx.r3.s64 = ctx.r11.s64 + 13304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242C1C"))) PPC_WEAK_FUNC(sub_83242C1C);
PPC_FUNC_IMPL(__imp__sub_83242C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242C20"))) PPC_WEAK_FUNC(sub_83242C20);
PPC_FUNC_IMPL(__imp__sub_83242C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30828, ctx.r11.u16);
	// ble cr6,0x83242c40
	if (!cr6.gt) goto loc_83242C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30828, ctx.r11.u16);
loc_83242C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13312
	ctx.r3.s64 = ctx.r11.s64 + 13312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242C4C"))) PPC_WEAK_FUNC(sub_83242C4C);
PPC_FUNC_IMPL(__imp__sub_83242C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242C50"))) PPC_WEAK_FUNC(sub_83242C50);
PPC_FUNC_IMPL(__imp__sub_83242C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30820, ctx.r11.u16);
	// ble cr6,0x83242c70
	if (!cr6.gt) goto loc_83242C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30820, ctx.r11.u16);
loc_83242C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13320
	ctx.r3.s64 = ctx.r11.s64 + 13320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83242C7C"))) PPC_WEAK_FUNC(sub_83242C7C);
PPC_FUNC_IMPL(__imp__sub_83242C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83242C80"))) PPC_WEAK_FUNC(sub_83242C80);
PPC_FUNC_IMPL(__imp__sub_83242C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lhz r11,-30860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30860);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30812, ctx.r11.u16);
	// ble cr6,0x83242ca0
	if (!cr6.gt) goto loc_83242CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30812, ctx.r11.u16);
loc_83242CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,13328
	ctx.r3.s64 = ctx.r11.s64 + 13328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

