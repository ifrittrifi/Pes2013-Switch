#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8320B610"))) PPC_WEAK_FUNC(sub_8320B610);
PPC_FUNC_IMPL(__imp__sub_8320B610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21528, ctx.r11.u16);
	// ble cr6,0x8320b630
	if (!cr6.gt) goto loc_8320B630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21528, ctx.r11.u16);
loc_8320B630:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21096
	ctx.r3.s64 = ctx.r11.s64 + -21096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B63C"))) PPC_WEAK_FUNC(sub_8320B63C);
PPC_FUNC_IMPL(__imp__sub_8320B63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B640"))) PPC_WEAK_FUNC(sub_8320B640);
PPC_FUNC_IMPL(__imp__sub_8320B640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21608(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21608);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21520, ctx.r11.u16);
	// ble cr6,0x8320b660
	if (!cr6.gt) goto loc_8320B660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21520, ctx.r11.u16);
loc_8320B660:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21088
	ctx.r3.s64 = ctx.r11.s64 + -21088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B66C"))) PPC_WEAK_FUNC(sub_8320B66C);
PPC_FUNC_IMPL(__imp__sub_8320B66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B670"))) PPC_WEAK_FUNC(sub_8320B670);
PPC_FUNC_IMPL(__imp__sub_8320B670) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21080
	ctx.r3.s64 = ctx.r11.s64 + -21080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B67C"))) PPC_WEAK_FUNC(sub_8320B67C);
PPC_FUNC_IMPL(__imp__sub_8320B67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B680"))) PPC_WEAK_FUNC(sub_8320B680);
PPC_FUNC_IMPL(__imp__sub_8320B680) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-21508(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21508);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10232(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10232, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320B69C"))) PPC_WEAK_FUNC(sub_8320B69C);
PPC_FUNC_IMPL(__imp__sub_8320B69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B6A0"))) PPC_WEAK_FUNC(sub_8320B6A0);
PPC_FUNC_IMPL(__imp__sub_8320B6A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10236
	ctx.r3.s64 = ctx.r11.s64 + 10236;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B6B4"))) PPC_WEAK_FUNC(sub_8320B6B4);
PPC_FUNC_IMPL(__imp__sub_8320B6B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B6B8"))) PPC_WEAK_FUNC(sub_8320B6B8);
PPC_FUNC_IMPL(__imp__sub_8320B6B8) {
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
	// addi r31,r11,10220
	ctx.r31.s64 = ctx.r11.s64 + 10220;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320B6E0;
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

__attribute__((alias("__imp__sub_8320B6FC"))) PPC_WEAK_FUNC(sub_8320B6FC);
PPC_FUNC_IMPL(__imp__sub_8320B6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B700"))) PPC_WEAK_FUNC(sub_8320B700);
PPC_FUNC_IMPL(__imp__sub_8320B700) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21072
	ctx.r3.s64 = ctx.r11.s64 + -21072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B70C"))) PPC_WEAK_FUNC(sub_8320B70C);
PPC_FUNC_IMPL(__imp__sub_8320B70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B710"))) PPC_WEAK_FUNC(sub_8320B710);
PPC_FUNC_IMPL(__imp__sub_8320B710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21464, ctx.r11.u16);
	// ble cr6,0x8320b730
	if (!cr6.gt) goto loc_8320B730;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21464, ctx.r11.u16);
loc_8320B730:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21064
	ctx.r3.s64 = ctx.r11.s64 + -21064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B73C"))) PPC_WEAK_FUNC(sub_8320B73C);
PPC_FUNC_IMPL(__imp__sub_8320B73C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B740"))) PPC_WEAK_FUNC(sub_8320B740);
PPC_FUNC_IMPL(__imp__sub_8320B740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21456, ctx.r11.u16);
	// ble cr6,0x8320b760
	if (!cr6.gt) goto loc_8320B760;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21456, ctx.r11.u16);
loc_8320B760:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21056
	ctx.r3.s64 = ctx.r11.s64 + -21056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B76C"))) PPC_WEAK_FUNC(sub_8320B76C);
PPC_FUNC_IMPL(__imp__sub_8320B76C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B770"))) PPC_WEAK_FUNC(sub_8320B770);
PPC_FUNC_IMPL(__imp__sub_8320B770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21448, ctx.r11.u16);
	// ble cr6,0x8320b790
	if (!cr6.gt) goto loc_8320B790;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21448, ctx.r11.u16);
loc_8320B790:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21048
	ctx.r3.s64 = ctx.r11.s64 + -21048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B79C"))) PPC_WEAK_FUNC(sub_8320B79C);
PPC_FUNC_IMPL(__imp__sub_8320B79C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B7A0"))) PPC_WEAK_FUNC(sub_8320B7A0);
PPC_FUNC_IMPL(__imp__sub_8320B7A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21440, ctx.r11.u16);
	// ble cr6,0x8320b7c0
	if (!cr6.gt) goto loc_8320B7C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21440, ctx.r11.u16);
loc_8320B7C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21040
	ctx.r3.s64 = ctx.r11.s64 + -21040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B7CC"))) PPC_WEAK_FUNC(sub_8320B7CC);
PPC_FUNC_IMPL(__imp__sub_8320B7CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B7D0"))) PPC_WEAK_FUNC(sub_8320B7D0);
PPC_FUNC_IMPL(__imp__sub_8320B7D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21432, ctx.r11.u16);
	// ble cr6,0x8320b7f0
	if (!cr6.gt) goto loc_8320B7F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21432, ctx.r11.u16);
loc_8320B7F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21032
	ctx.r3.s64 = ctx.r11.s64 + -21032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B7FC"))) PPC_WEAK_FUNC(sub_8320B7FC);
PPC_FUNC_IMPL(__imp__sub_8320B7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B800"))) PPC_WEAK_FUNC(sub_8320B800);
PPC_FUNC_IMPL(__imp__sub_8320B800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21424, ctx.r11.u16);
	// ble cr6,0x8320b820
	if (!cr6.gt) goto loc_8320B820;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21424, ctx.r11.u16);
loc_8320B820:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21024
	ctx.r3.s64 = ctx.r11.s64 + -21024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B82C"))) PPC_WEAK_FUNC(sub_8320B82C);
PPC_FUNC_IMPL(__imp__sub_8320B82C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B830"))) PPC_WEAK_FUNC(sub_8320B830);
PPC_FUNC_IMPL(__imp__sub_8320B830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21416, ctx.r11.u16);
	// ble cr6,0x8320b850
	if (!cr6.gt) goto loc_8320B850;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21416, ctx.r11.u16);
loc_8320B850:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21016
	ctx.r3.s64 = ctx.r11.s64 + -21016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B85C"))) PPC_WEAK_FUNC(sub_8320B85C);
PPC_FUNC_IMPL(__imp__sub_8320B85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B860"))) PPC_WEAK_FUNC(sub_8320B860);
PPC_FUNC_IMPL(__imp__sub_8320B860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21408, ctx.r11.u16);
	// ble cr6,0x8320b880
	if (!cr6.gt) goto loc_8320B880;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21408, ctx.r11.u16);
loc_8320B880:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21008
	ctx.r3.s64 = ctx.r11.s64 + -21008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B88C"))) PPC_WEAK_FUNC(sub_8320B88C);
PPC_FUNC_IMPL(__imp__sub_8320B88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B890"))) PPC_WEAK_FUNC(sub_8320B890);
PPC_FUNC_IMPL(__imp__sub_8320B890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21400, ctx.r11.u16);
	// ble cr6,0x8320b8b0
	if (!cr6.gt) goto loc_8320B8B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21400, ctx.r11.u16);
loc_8320B8B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-21000
	ctx.r3.s64 = ctx.r11.s64 + -21000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B8BC"))) PPC_WEAK_FUNC(sub_8320B8BC);
PPC_FUNC_IMPL(__imp__sub_8320B8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B8C0"))) PPC_WEAK_FUNC(sub_8320B8C0);
PPC_FUNC_IMPL(__imp__sub_8320B8C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21392, ctx.r11.u16);
	// ble cr6,0x8320b8e0
	if (!cr6.gt) goto loc_8320B8E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21392, ctx.r11.u16);
loc_8320B8E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20992
	ctx.r3.s64 = ctx.r11.s64 + -20992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B8EC"))) PPC_WEAK_FUNC(sub_8320B8EC);
PPC_FUNC_IMPL(__imp__sub_8320B8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B8F0"))) PPC_WEAK_FUNC(sub_8320B8F0);
PPC_FUNC_IMPL(__imp__sub_8320B8F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21472(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21472);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21384, ctx.r11.u16);
	// ble cr6,0x8320b910
	if (!cr6.gt) goto loc_8320B910;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21384, ctx.r11.u16);
loc_8320B910:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20984
	ctx.r3.s64 = ctx.r11.s64 + -20984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B91C"))) PPC_WEAK_FUNC(sub_8320B91C);
PPC_FUNC_IMPL(__imp__sub_8320B91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B920"))) PPC_WEAK_FUNC(sub_8320B920);
PPC_FUNC_IMPL(__imp__sub_8320B920) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20976
	ctx.r3.s64 = ctx.r11.s64 + -20976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B92C"))) PPC_WEAK_FUNC(sub_8320B92C);
PPC_FUNC_IMPL(__imp__sub_8320B92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B930"))) PPC_WEAK_FUNC(sub_8320B930);
PPC_FUNC_IMPL(__imp__sub_8320B930) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-21372(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21372);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10260, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320B94C"))) PPC_WEAK_FUNC(sub_8320B94C);
PPC_FUNC_IMPL(__imp__sub_8320B94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B950"))) PPC_WEAK_FUNC(sub_8320B950);
PPC_FUNC_IMPL(__imp__sub_8320B950) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10244
	ctx.r7.s64 = ctx.r8.s64 + 10244;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10244(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10244);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10244(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10244, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320B978"))) PPC_WEAK_FUNC(sub_8320B978);
PPC_FUNC_IMPL(__imp__sub_8320B978) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10264
	ctx.r3.s64 = ctx.r11.s64 + 10264;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B98C"))) PPC_WEAK_FUNC(sub_8320B98C);
PPC_FUNC_IMPL(__imp__sub_8320B98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B990"))) PPC_WEAK_FUNC(sub_8320B990);
PPC_FUNC_IMPL(__imp__sub_8320B990) {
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
	// addi r31,r11,10248
	ctx.r31.s64 = ctx.r11.s64 + 10248;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320B9B8;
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

__attribute__((alias("__imp__sub_8320B9D4"))) PPC_WEAK_FUNC(sub_8320B9D4);
PPC_FUNC_IMPL(__imp__sub_8320B9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B9D8"))) PPC_WEAK_FUNC(sub_8320B9D8);
PPC_FUNC_IMPL(__imp__sub_8320B9D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20968
	ctx.r3.s64 = ctx.r11.s64 + -20968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320B9E4"))) PPC_WEAK_FUNC(sub_8320B9E4);
PPC_FUNC_IMPL(__imp__sub_8320B9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320B9E8"))) PPC_WEAK_FUNC(sub_8320B9E8);
PPC_FUNC_IMPL(__imp__sub_8320B9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21328, ctx.r11.u16);
	// ble cr6,0x8320ba08
	if (!cr6.gt) goto loc_8320BA08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21328, ctx.r11.u16);
loc_8320BA08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20960
	ctx.r3.s64 = ctx.r11.s64 + -20960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BA14"))) PPC_WEAK_FUNC(sub_8320BA14);
PPC_FUNC_IMPL(__imp__sub_8320BA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BA18"))) PPC_WEAK_FUNC(sub_8320BA18);
PPC_FUNC_IMPL(__imp__sub_8320BA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21320, ctx.r11.u16);
	// ble cr6,0x8320ba38
	if (!cr6.gt) goto loc_8320BA38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21320(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21320, ctx.r11.u16);
loc_8320BA38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20952
	ctx.r3.s64 = ctx.r11.s64 + -20952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BA44"))) PPC_WEAK_FUNC(sub_8320BA44);
PPC_FUNC_IMPL(__imp__sub_8320BA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BA48"))) PPC_WEAK_FUNC(sub_8320BA48);
PPC_FUNC_IMPL(__imp__sub_8320BA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21312, ctx.r11.u16);
	// ble cr6,0x8320ba68
	if (!cr6.gt) goto loc_8320BA68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21312, ctx.r11.u16);
loc_8320BA68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20944
	ctx.r3.s64 = ctx.r11.s64 + -20944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BA74"))) PPC_WEAK_FUNC(sub_8320BA74);
PPC_FUNC_IMPL(__imp__sub_8320BA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BA78"))) PPC_WEAK_FUNC(sub_8320BA78);
PPC_FUNC_IMPL(__imp__sub_8320BA78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21304, ctx.r11.u16);
	// ble cr6,0x8320ba98
	if (!cr6.gt) goto loc_8320BA98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21304, ctx.r11.u16);
loc_8320BA98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20936
	ctx.r3.s64 = ctx.r11.s64 + -20936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BAA4"))) PPC_WEAK_FUNC(sub_8320BAA4);
PPC_FUNC_IMPL(__imp__sub_8320BAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BAA8"))) PPC_WEAK_FUNC(sub_8320BAA8);
PPC_FUNC_IMPL(__imp__sub_8320BAA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21296, ctx.r11.u16);
	// ble cr6,0x8320bac8
	if (!cr6.gt) goto loc_8320BAC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21296, ctx.r11.u16);
loc_8320BAC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20928
	ctx.r3.s64 = ctx.r11.s64 + -20928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BAD4"))) PPC_WEAK_FUNC(sub_8320BAD4);
PPC_FUNC_IMPL(__imp__sub_8320BAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BAD8"))) PPC_WEAK_FUNC(sub_8320BAD8);
PPC_FUNC_IMPL(__imp__sub_8320BAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21288, ctx.r11.u16);
	// ble cr6,0x8320baf8
	if (!cr6.gt) goto loc_8320BAF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21288, ctx.r11.u16);
loc_8320BAF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20920
	ctx.r3.s64 = ctx.r11.s64 + -20920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BB04"))) PPC_WEAK_FUNC(sub_8320BB04);
PPC_FUNC_IMPL(__imp__sub_8320BB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BB08"))) PPC_WEAK_FUNC(sub_8320BB08);
PPC_FUNC_IMPL(__imp__sub_8320BB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21280, ctx.r11.u16);
	// ble cr6,0x8320bb28
	if (!cr6.gt) goto loc_8320BB28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21280, ctx.r11.u16);
loc_8320BB28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20912
	ctx.r3.s64 = ctx.r11.s64 + -20912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BB34"))) PPC_WEAK_FUNC(sub_8320BB34);
PPC_FUNC_IMPL(__imp__sub_8320BB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BB38"))) PPC_WEAK_FUNC(sub_8320BB38);
PPC_FUNC_IMPL(__imp__sub_8320BB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21272, ctx.r11.u16);
	// ble cr6,0x8320bb58
	if (!cr6.gt) goto loc_8320BB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21272, ctx.r11.u16);
loc_8320BB58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20904
	ctx.r3.s64 = ctx.r11.s64 + -20904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BB64"))) PPC_WEAK_FUNC(sub_8320BB64);
PPC_FUNC_IMPL(__imp__sub_8320BB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BB68"))) PPC_WEAK_FUNC(sub_8320BB68);
PPC_FUNC_IMPL(__imp__sub_8320BB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21264, ctx.r11.u16);
	// ble cr6,0x8320bb88
	if (!cr6.gt) goto loc_8320BB88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21264, ctx.r11.u16);
loc_8320BB88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20896
	ctx.r3.s64 = ctx.r11.s64 + -20896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BB94"))) PPC_WEAK_FUNC(sub_8320BB94);
PPC_FUNC_IMPL(__imp__sub_8320BB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BB98"))) PPC_WEAK_FUNC(sub_8320BB98);
PPC_FUNC_IMPL(__imp__sub_8320BB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21256, ctx.r11.u16);
	// ble cr6,0x8320bbb8
	if (!cr6.gt) goto loc_8320BBB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21256, ctx.r11.u16);
loc_8320BBB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20888
	ctx.r3.s64 = ctx.r11.s64 + -20888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BBC4"))) PPC_WEAK_FUNC(sub_8320BBC4);
PPC_FUNC_IMPL(__imp__sub_8320BBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BBC8"))) PPC_WEAK_FUNC(sub_8320BBC8);
PPC_FUNC_IMPL(__imp__sub_8320BBC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21336(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21336);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21248, ctx.r11.u16);
	// ble cr6,0x8320bbe8
	if (!cr6.gt) goto loc_8320BBE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21248, ctx.r11.u16);
loc_8320BBE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20880
	ctx.r3.s64 = ctx.r11.s64 + -20880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BBF4"))) PPC_WEAK_FUNC(sub_8320BBF4);
PPC_FUNC_IMPL(__imp__sub_8320BBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BBF8"))) PPC_WEAK_FUNC(sub_8320BBF8);
PPC_FUNC_IMPL(__imp__sub_8320BBF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20872
	ctx.r3.s64 = ctx.r11.s64 + -20872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BC04"))) PPC_WEAK_FUNC(sub_8320BC04);
PPC_FUNC_IMPL(__imp__sub_8320BC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BC08"))) PPC_WEAK_FUNC(sub_8320BC08);
PPC_FUNC_IMPL(__imp__sub_8320BC08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-21236(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21236);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10276, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320BC24"))) PPC_WEAK_FUNC(sub_8320BC24);
PPC_FUNC_IMPL(__imp__sub_8320BC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BC28"))) PPC_WEAK_FUNC(sub_8320BC28);
PPC_FUNC_IMPL(__imp__sub_8320BC28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10272
	ctx.r7.s64 = ctx.r8.s64 + 10272;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10272(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10272);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10272(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10272, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320BC50"))) PPC_WEAK_FUNC(sub_8320BC50);
PPC_FUNC_IMPL(__imp__sub_8320BC50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20864
	ctx.r3.s64 = ctx.r11.s64 + -20864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BC5C"))) PPC_WEAK_FUNC(sub_8320BC5C);
PPC_FUNC_IMPL(__imp__sub_8320BC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BC60"))) PPC_WEAK_FUNC(sub_8320BC60);
PPC_FUNC_IMPL(__imp__sub_8320BC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21192, ctx.r11.u16);
	// ble cr6,0x8320bc80
	if (!cr6.gt) goto loc_8320BC80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21192, ctx.r11.u16);
loc_8320BC80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20856
	ctx.r3.s64 = ctx.r11.s64 + -20856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BC8C"))) PPC_WEAK_FUNC(sub_8320BC8C);
PPC_FUNC_IMPL(__imp__sub_8320BC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BC90"))) PPC_WEAK_FUNC(sub_8320BC90);
PPC_FUNC_IMPL(__imp__sub_8320BC90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21184, ctx.r11.u16);
	// ble cr6,0x8320bcb0
	if (!cr6.gt) goto loc_8320BCB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21184, ctx.r11.u16);
loc_8320BCB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20848
	ctx.r3.s64 = ctx.r11.s64 + -20848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BCBC"))) PPC_WEAK_FUNC(sub_8320BCBC);
PPC_FUNC_IMPL(__imp__sub_8320BCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BCC0"))) PPC_WEAK_FUNC(sub_8320BCC0);
PPC_FUNC_IMPL(__imp__sub_8320BCC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21176, ctx.r11.u16);
	// ble cr6,0x8320bce0
	if (!cr6.gt) goto loc_8320BCE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21176, ctx.r11.u16);
loc_8320BCE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20840
	ctx.r3.s64 = ctx.r11.s64 + -20840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BCEC"))) PPC_WEAK_FUNC(sub_8320BCEC);
PPC_FUNC_IMPL(__imp__sub_8320BCEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BCF0"))) PPC_WEAK_FUNC(sub_8320BCF0);
PPC_FUNC_IMPL(__imp__sub_8320BCF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21168, ctx.r11.u16);
	// ble cr6,0x8320bd10
	if (!cr6.gt) goto loc_8320BD10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21168, ctx.r11.u16);
loc_8320BD10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20832
	ctx.r3.s64 = ctx.r11.s64 + -20832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BD1C"))) PPC_WEAK_FUNC(sub_8320BD1C);
PPC_FUNC_IMPL(__imp__sub_8320BD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BD20"))) PPC_WEAK_FUNC(sub_8320BD20);
PPC_FUNC_IMPL(__imp__sub_8320BD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21160, ctx.r11.u16);
	// ble cr6,0x8320bd40
	if (!cr6.gt) goto loc_8320BD40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21160, ctx.r11.u16);
loc_8320BD40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20824
	ctx.r3.s64 = ctx.r11.s64 + -20824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BD4C"))) PPC_WEAK_FUNC(sub_8320BD4C);
PPC_FUNC_IMPL(__imp__sub_8320BD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BD50"))) PPC_WEAK_FUNC(sub_8320BD50);
PPC_FUNC_IMPL(__imp__sub_8320BD50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21152, ctx.r11.u16);
	// ble cr6,0x8320bd70
	if (!cr6.gt) goto loc_8320BD70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21152, ctx.r11.u16);
loc_8320BD70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20816
	ctx.r3.s64 = ctx.r11.s64 + -20816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BD7C"))) PPC_WEAK_FUNC(sub_8320BD7C);
PPC_FUNC_IMPL(__imp__sub_8320BD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BD80"))) PPC_WEAK_FUNC(sub_8320BD80);
PPC_FUNC_IMPL(__imp__sub_8320BD80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21144, ctx.r11.u16);
	// ble cr6,0x8320bda0
	if (!cr6.gt) goto loc_8320BDA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21144(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21144, ctx.r11.u16);
loc_8320BDA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20808
	ctx.r3.s64 = ctx.r11.s64 + -20808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BDAC"))) PPC_WEAK_FUNC(sub_8320BDAC);
PPC_FUNC_IMPL(__imp__sub_8320BDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BDB0"))) PPC_WEAK_FUNC(sub_8320BDB0);
PPC_FUNC_IMPL(__imp__sub_8320BDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21136, ctx.r11.u16);
	// ble cr6,0x8320bdd0
	if (!cr6.gt) goto loc_8320BDD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21136, ctx.r11.u16);
loc_8320BDD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20800
	ctx.r3.s64 = ctx.r11.s64 + -20800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BDDC"))) PPC_WEAK_FUNC(sub_8320BDDC);
PPC_FUNC_IMPL(__imp__sub_8320BDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BDE0"))) PPC_WEAK_FUNC(sub_8320BDE0);
PPC_FUNC_IMPL(__imp__sub_8320BDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21128, ctx.r11.u16);
	// ble cr6,0x8320be00
	if (!cr6.gt) goto loc_8320BE00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21128, ctx.r11.u16);
loc_8320BE00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20792
	ctx.r3.s64 = ctx.r11.s64 + -20792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BE0C"))) PPC_WEAK_FUNC(sub_8320BE0C);
PPC_FUNC_IMPL(__imp__sub_8320BE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BE10"))) PPC_WEAK_FUNC(sub_8320BE10);
PPC_FUNC_IMPL(__imp__sub_8320BE10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21120, ctx.r11.u16);
	// ble cr6,0x8320be30
	if (!cr6.gt) goto loc_8320BE30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21120, ctx.r11.u16);
loc_8320BE30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20784
	ctx.r3.s64 = ctx.r11.s64 + -20784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BE3C"))) PPC_WEAK_FUNC(sub_8320BE3C);
PPC_FUNC_IMPL(__imp__sub_8320BE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BE40"))) PPC_WEAK_FUNC(sub_8320BE40);
PPC_FUNC_IMPL(__imp__sub_8320BE40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21200(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21200);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21112, ctx.r11.u16);
	// ble cr6,0x8320be60
	if (!cr6.gt) goto loc_8320BE60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21112, ctx.r11.u16);
loc_8320BE60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20776
	ctx.r3.s64 = ctx.r11.s64 + -20776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BE6C"))) PPC_WEAK_FUNC(sub_8320BE6C);
PPC_FUNC_IMPL(__imp__sub_8320BE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BE70"))) PPC_WEAK_FUNC(sub_8320BE70);
PPC_FUNC_IMPL(__imp__sub_8320BE70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20768
	ctx.r3.s64 = ctx.r11.s64 + -20768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BE7C"))) PPC_WEAK_FUNC(sub_8320BE7C);
PPC_FUNC_IMPL(__imp__sub_8320BE7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BE80"))) PPC_WEAK_FUNC(sub_8320BE80);
PPC_FUNC_IMPL(__imp__sub_8320BE80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-21100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21100);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10296(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10296, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320BE9C"))) PPC_WEAK_FUNC(sub_8320BE9C);
PPC_FUNC_IMPL(__imp__sub_8320BE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BEA0"))) PPC_WEAK_FUNC(sub_8320BEA0);
PPC_FUNC_IMPL(__imp__sub_8320BEA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10280
	ctx.r7.s64 = ctx.r8.s64 + 10280;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10280(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10280);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10280(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10280, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320BEC8"))) PPC_WEAK_FUNC(sub_8320BEC8);
PPC_FUNC_IMPL(__imp__sub_8320BEC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10300
	ctx.r3.s64 = ctx.r11.s64 + 10300;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BEDC"))) PPC_WEAK_FUNC(sub_8320BEDC);
PPC_FUNC_IMPL(__imp__sub_8320BEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BEE0"))) PPC_WEAK_FUNC(sub_8320BEE0);
PPC_FUNC_IMPL(__imp__sub_8320BEE0) {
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
	// addi r31,r11,10284
	ctx.r31.s64 = ctx.r11.s64 + 10284;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320BF08;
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

__attribute__((alias("__imp__sub_8320BF24"))) PPC_WEAK_FUNC(sub_8320BF24);
PPC_FUNC_IMPL(__imp__sub_8320BF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BF28"))) PPC_WEAK_FUNC(sub_8320BF28);
PPC_FUNC_IMPL(__imp__sub_8320BF28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20760
	ctx.r3.s64 = ctx.r11.s64 + -20760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BF34"))) PPC_WEAK_FUNC(sub_8320BF34);
PPC_FUNC_IMPL(__imp__sub_8320BF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BF38"))) PPC_WEAK_FUNC(sub_8320BF38);
PPC_FUNC_IMPL(__imp__sub_8320BF38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21056, ctx.r11.u16);
	// ble cr6,0x8320bf58
	if (!cr6.gt) goto loc_8320BF58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21056, ctx.r11.u16);
loc_8320BF58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20752
	ctx.r3.s64 = ctx.r11.s64 + -20752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BF64"))) PPC_WEAK_FUNC(sub_8320BF64);
PPC_FUNC_IMPL(__imp__sub_8320BF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BF68"))) PPC_WEAK_FUNC(sub_8320BF68);
PPC_FUNC_IMPL(__imp__sub_8320BF68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21048, ctx.r11.u16);
	// ble cr6,0x8320bf88
	if (!cr6.gt) goto loc_8320BF88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21048, ctx.r11.u16);
loc_8320BF88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20744
	ctx.r3.s64 = ctx.r11.s64 + -20744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BF94"))) PPC_WEAK_FUNC(sub_8320BF94);
PPC_FUNC_IMPL(__imp__sub_8320BF94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BF98"))) PPC_WEAK_FUNC(sub_8320BF98);
PPC_FUNC_IMPL(__imp__sub_8320BF98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21040, ctx.r11.u16);
	// ble cr6,0x8320bfb8
	if (!cr6.gt) goto loc_8320BFB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21040, ctx.r11.u16);
loc_8320BFB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20736
	ctx.r3.s64 = ctx.r11.s64 + -20736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BFC4"))) PPC_WEAK_FUNC(sub_8320BFC4);
PPC_FUNC_IMPL(__imp__sub_8320BFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BFC8"))) PPC_WEAK_FUNC(sub_8320BFC8);
PPC_FUNC_IMPL(__imp__sub_8320BFC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21032, ctx.r11.u16);
	// ble cr6,0x8320bfe8
	if (!cr6.gt) goto loc_8320BFE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21032, ctx.r11.u16);
loc_8320BFE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20728
	ctx.r3.s64 = ctx.r11.s64 + -20728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320BFF4"))) PPC_WEAK_FUNC(sub_8320BFF4);
PPC_FUNC_IMPL(__imp__sub_8320BFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320BFF8"))) PPC_WEAK_FUNC(sub_8320BFF8);
PPC_FUNC_IMPL(__imp__sub_8320BFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21024, ctx.r11.u16);
	// ble cr6,0x8320c018
	if (!cr6.gt) goto loc_8320C018;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21024, ctx.r11.u16);
loc_8320C018:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20720
	ctx.r3.s64 = ctx.r11.s64 + -20720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C024"))) PPC_WEAK_FUNC(sub_8320C024);
PPC_FUNC_IMPL(__imp__sub_8320C024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C028"))) PPC_WEAK_FUNC(sub_8320C028);
PPC_FUNC_IMPL(__imp__sub_8320C028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21016, ctx.r11.u16);
	// ble cr6,0x8320c048
	if (!cr6.gt) goto loc_8320C048;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21016, ctx.r11.u16);
loc_8320C048:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20712
	ctx.r3.s64 = ctx.r11.s64 + -20712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C054"))) PPC_WEAK_FUNC(sub_8320C054);
PPC_FUNC_IMPL(__imp__sub_8320C054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C058"))) PPC_WEAK_FUNC(sub_8320C058);
PPC_FUNC_IMPL(__imp__sub_8320C058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21008, ctx.r11.u16);
	// ble cr6,0x8320c078
	if (!cr6.gt) goto loc_8320C078;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21008, ctx.r11.u16);
loc_8320C078:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20704
	ctx.r3.s64 = ctx.r11.s64 + -20704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C084"))) PPC_WEAK_FUNC(sub_8320C084);
PPC_FUNC_IMPL(__imp__sub_8320C084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C088"))) PPC_WEAK_FUNC(sub_8320C088);
PPC_FUNC_IMPL(__imp__sub_8320C088) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-21000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21000, ctx.r11.u16);
	// ble cr6,0x8320c0a8
	if (!cr6.gt) goto loc_8320C0A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-21000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -21000, ctx.r11.u16);
loc_8320C0A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20696
	ctx.r3.s64 = ctx.r11.s64 + -20696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C0B4"))) PPC_WEAK_FUNC(sub_8320C0B4);
PPC_FUNC_IMPL(__imp__sub_8320C0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C0B8"))) PPC_WEAK_FUNC(sub_8320C0B8);
PPC_FUNC_IMPL(__imp__sub_8320C0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20992, ctx.r11.u16);
	// ble cr6,0x8320c0d8
	if (!cr6.gt) goto loc_8320C0D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20992, ctx.r11.u16);
loc_8320C0D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20688
	ctx.r3.s64 = ctx.r11.s64 + -20688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C0E4"))) PPC_WEAK_FUNC(sub_8320C0E4);
PPC_FUNC_IMPL(__imp__sub_8320C0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C0E8"))) PPC_WEAK_FUNC(sub_8320C0E8);
PPC_FUNC_IMPL(__imp__sub_8320C0E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20984, ctx.r11.u16);
	// ble cr6,0x8320c108
	if (!cr6.gt) goto loc_8320C108;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20984, ctx.r11.u16);
loc_8320C108:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20680
	ctx.r3.s64 = ctx.r11.s64 + -20680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C114"))) PPC_WEAK_FUNC(sub_8320C114);
PPC_FUNC_IMPL(__imp__sub_8320C114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C118"))) PPC_WEAK_FUNC(sub_8320C118);
PPC_FUNC_IMPL(__imp__sub_8320C118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-21064(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -21064);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20976, ctx.r11.u16);
	// ble cr6,0x8320c138
	if (!cr6.gt) goto loc_8320C138;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20976, ctx.r11.u16);
loc_8320C138:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20672
	ctx.r3.s64 = ctx.r11.s64 + -20672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C144"))) PPC_WEAK_FUNC(sub_8320C144);
PPC_FUNC_IMPL(__imp__sub_8320C144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C148"))) PPC_WEAK_FUNC(sub_8320C148);
PPC_FUNC_IMPL(__imp__sub_8320C148) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20664
	ctx.r3.s64 = ctx.r11.s64 + -20664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C154"))) PPC_WEAK_FUNC(sub_8320C154);
PPC_FUNC_IMPL(__imp__sub_8320C154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C158"))) PPC_WEAK_FUNC(sub_8320C158);
PPC_FUNC_IMPL(__imp__sub_8320C158) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-20964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20964);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10324(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10324, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320C174"))) PPC_WEAK_FUNC(sub_8320C174);
PPC_FUNC_IMPL(__imp__sub_8320C174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C178"))) PPC_WEAK_FUNC(sub_8320C178);
PPC_FUNC_IMPL(__imp__sub_8320C178) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10308
	ctx.r7.s64 = ctx.r8.s64 + 10308;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10308(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10308);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10308(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10308, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320C1A0"))) PPC_WEAK_FUNC(sub_8320C1A0);
PPC_FUNC_IMPL(__imp__sub_8320C1A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10328
	ctx.r3.s64 = ctx.r11.s64 + 10328;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C1B4"))) PPC_WEAK_FUNC(sub_8320C1B4);
PPC_FUNC_IMPL(__imp__sub_8320C1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C1B8"))) PPC_WEAK_FUNC(sub_8320C1B8);
PPC_FUNC_IMPL(__imp__sub_8320C1B8) {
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
	// addi r31,r11,10312
	ctx.r31.s64 = ctx.r11.s64 + 10312;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320C1E0;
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

__attribute__((alias("__imp__sub_8320C1FC"))) PPC_WEAK_FUNC(sub_8320C1FC);
PPC_FUNC_IMPL(__imp__sub_8320C1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C200"))) PPC_WEAK_FUNC(sub_8320C200);
PPC_FUNC_IMPL(__imp__sub_8320C200) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,10336
	ctx.r7.s64 = ctx.r8.s64 + 10336;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,10336(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10336);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,10336(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10336, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320C228"))) PPC_WEAK_FUNC(sub_8320C228);
PPC_FUNC_IMPL(__imp__sub_8320C228) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20656
	ctx.r3.s64 = ctx.r11.s64 + -20656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C234"))) PPC_WEAK_FUNC(sub_8320C234);
PPC_FUNC_IMPL(__imp__sub_8320C234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C238"))) PPC_WEAK_FUNC(sub_8320C238);
PPC_FUNC_IMPL(__imp__sub_8320C238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20680, ctx.r11.u16);
	// ble cr6,0x8320c258
	if (!cr6.gt) goto loc_8320C258;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20680, ctx.r11.u16);
loc_8320C258:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20648
	ctx.r3.s64 = ctx.r11.s64 + -20648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C264"))) PPC_WEAK_FUNC(sub_8320C264);
PPC_FUNC_IMPL(__imp__sub_8320C264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C268"))) PPC_WEAK_FUNC(sub_8320C268);
PPC_FUNC_IMPL(__imp__sub_8320C268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20672, ctx.r11.u16);
	// ble cr6,0x8320c288
	if (!cr6.gt) goto loc_8320C288;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20672, ctx.r11.u16);
loc_8320C288:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20640
	ctx.r3.s64 = ctx.r11.s64 + -20640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C294"))) PPC_WEAK_FUNC(sub_8320C294);
PPC_FUNC_IMPL(__imp__sub_8320C294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C298"))) PPC_WEAK_FUNC(sub_8320C298);
PPC_FUNC_IMPL(__imp__sub_8320C298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20664, ctx.r11.u16);
	// ble cr6,0x8320c2b8
	if (!cr6.gt) goto loc_8320C2B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20664, ctx.r11.u16);
loc_8320C2B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20632
	ctx.r3.s64 = ctx.r11.s64 + -20632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C2C4"))) PPC_WEAK_FUNC(sub_8320C2C4);
PPC_FUNC_IMPL(__imp__sub_8320C2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C2C8"))) PPC_WEAK_FUNC(sub_8320C2C8);
PPC_FUNC_IMPL(__imp__sub_8320C2C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20656, ctx.r11.u16);
	// ble cr6,0x8320c2e8
	if (!cr6.gt) goto loc_8320C2E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20656, ctx.r11.u16);
loc_8320C2E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20624
	ctx.r3.s64 = ctx.r11.s64 + -20624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C2F4"))) PPC_WEAK_FUNC(sub_8320C2F4);
PPC_FUNC_IMPL(__imp__sub_8320C2F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C2F8"))) PPC_WEAK_FUNC(sub_8320C2F8);
PPC_FUNC_IMPL(__imp__sub_8320C2F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20648, ctx.r11.u16);
	// ble cr6,0x8320c318
	if (!cr6.gt) goto loc_8320C318;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20648, ctx.r11.u16);
loc_8320C318:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20616
	ctx.r3.s64 = ctx.r11.s64 + -20616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C324"))) PPC_WEAK_FUNC(sub_8320C324);
PPC_FUNC_IMPL(__imp__sub_8320C324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C328"))) PPC_WEAK_FUNC(sub_8320C328);
PPC_FUNC_IMPL(__imp__sub_8320C328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20640, ctx.r11.u16);
	// ble cr6,0x8320c348
	if (!cr6.gt) goto loc_8320C348;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20640, ctx.r11.u16);
loc_8320C348:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20608
	ctx.r3.s64 = ctx.r11.s64 + -20608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C354"))) PPC_WEAK_FUNC(sub_8320C354);
PPC_FUNC_IMPL(__imp__sub_8320C354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C358"))) PPC_WEAK_FUNC(sub_8320C358);
PPC_FUNC_IMPL(__imp__sub_8320C358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20632, ctx.r11.u16);
	// ble cr6,0x8320c378
	if (!cr6.gt) goto loc_8320C378;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20632, ctx.r11.u16);
loc_8320C378:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20600
	ctx.r3.s64 = ctx.r11.s64 + -20600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C384"))) PPC_WEAK_FUNC(sub_8320C384);
PPC_FUNC_IMPL(__imp__sub_8320C384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C388"))) PPC_WEAK_FUNC(sub_8320C388);
PPC_FUNC_IMPL(__imp__sub_8320C388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20624, ctx.r11.u16);
	// ble cr6,0x8320c3a8
	if (!cr6.gt) goto loc_8320C3A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20624, ctx.r11.u16);
loc_8320C3A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20592
	ctx.r3.s64 = ctx.r11.s64 + -20592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C3B4"))) PPC_WEAK_FUNC(sub_8320C3B4);
PPC_FUNC_IMPL(__imp__sub_8320C3B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C3B8"))) PPC_WEAK_FUNC(sub_8320C3B8);
PPC_FUNC_IMPL(__imp__sub_8320C3B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20616, ctx.r11.u16);
	// ble cr6,0x8320c3d8
	if (!cr6.gt) goto loc_8320C3D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20616, ctx.r11.u16);
loc_8320C3D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20584
	ctx.r3.s64 = ctx.r11.s64 + -20584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C3E4"))) PPC_WEAK_FUNC(sub_8320C3E4);
PPC_FUNC_IMPL(__imp__sub_8320C3E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C3E8"))) PPC_WEAK_FUNC(sub_8320C3E8);
PPC_FUNC_IMPL(__imp__sub_8320C3E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20608, ctx.r11.u16);
	// ble cr6,0x8320c408
	if (!cr6.gt) goto loc_8320C408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20608, ctx.r11.u16);
loc_8320C408:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20576
	ctx.r3.s64 = ctx.r11.s64 + -20576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C414"))) PPC_WEAK_FUNC(sub_8320C414);
PPC_FUNC_IMPL(__imp__sub_8320C414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C418"))) PPC_WEAK_FUNC(sub_8320C418);
PPC_FUNC_IMPL(__imp__sub_8320C418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-20688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-20600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20600, ctx.r11.u16);
	// ble cr6,0x8320c438
	if (!cr6.gt) goto loc_8320C438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20600, ctx.r11.u16);
loc_8320C438:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20568
	ctx.r3.s64 = ctx.r11.s64 + -20568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C444"))) PPC_WEAK_FUNC(sub_8320C444);
PPC_FUNC_IMPL(__imp__sub_8320C444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C448"))) PPC_WEAK_FUNC(sub_8320C448);
PPC_FUNC_IMPL(__imp__sub_8320C448) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20560
	ctx.r3.s64 = ctx.r11.s64 + -20560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C454"))) PPC_WEAK_FUNC(sub_8320C454);
PPC_FUNC_IMPL(__imp__sub_8320C454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C458"))) PPC_WEAK_FUNC(sub_8320C458);
PPC_FUNC_IMPL(__imp__sub_8320C458) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-20588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -20588);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,10352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 10352, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320C474"))) PPC_WEAK_FUNC(sub_8320C474);
PPC_FUNC_IMPL(__imp__sub_8320C474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C478"))) PPC_WEAK_FUNC(sub_8320C478);
PPC_FUNC_IMPL(__imp__sub_8320C478) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,10356
	ctx.r3.s64 = ctx.r11.s64 + 10356;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C48C"))) PPC_WEAK_FUNC(sub_8320C48C);
PPC_FUNC_IMPL(__imp__sub_8320C48C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C490"))) PPC_WEAK_FUNC(sub_8320C490);
PPC_FUNC_IMPL(__imp__sub_8320C490) {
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
	// addi r31,r11,10340
	ctx.r31.s64 = ctx.r11.s64 + 10340;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8320C4B8;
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

__attribute__((alias("__imp__sub_8320C4D4"))) PPC_WEAK_FUNC(sub_8320C4D4);
PPC_FUNC_IMPL(__imp__sub_8320C4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C4D8"))) PPC_WEAK_FUNC(sub_8320C4D8);
PPC_FUNC_IMPL(__imp__sub_8320C4D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20552
	ctx.r3.s64 = ctx.r11.s64 + -20552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C4E4"))) PPC_WEAK_FUNC(sub_8320C4E4);
PPC_FUNC_IMPL(__imp__sub_8320C4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C4E8"))) PPC_WEAK_FUNC(sub_8320C4E8);
PPC_FUNC_IMPL(__imp__sub_8320C4E8) {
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
	// sth r11,-20544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20544, ctx.r11.u16);
	// ble cr6,0x8320c508
	if (!cr6.gt) goto loc_8320C508;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20544, ctx.r11.u16);
loc_8320C508:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20544
	ctx.r3.s64 = ctx.r11.s64 + -20544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C514"))) PPC_WEAK_FUNC(sub_8320C514);
PPC_FUNC_IMPL(__imp__sub_8320C514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C518"))) PPC_WEAK_FUNC(sub_8320C518);
PPC_FUNC_IMPL(__imp__sub_8320C518) {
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
	// sth r11,-20536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20536, ctx.r11.u16);
	// ble cr6,0x8320c538
	if (!cr6.gt) goto loc_8320C538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20536, ctx.r11.u16);
loc_8320C538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20536
	ctx.r3.s64 = ctx.r11.s64 + -20536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C544"))) PPC_WEAK_FUNC(sub_8320C544);
PPC_FUNC_IMPL(__imp__sub_8320C544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C548"))) PPC_WEAK_FUNC(sub_8320C548);
PPC_FUNC_IMPL(__imp__sub_8320C548) {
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
	// sth r11,-20528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20528, ctx.r11.u16);
	// ble cr6,0x8320c568
	if (!cr6.gt) goto loc_8320C568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20528, ctx.r11.u16);
loc_8320C568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20528
	ctx.r3.s64 = ctx.r11.s64 + -20528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C574"))) PPC_WEAK_FUNC(sub_8320C574);
PPC_FUNC_IMPL(__imp__sub_8320C574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C578"))) PPC_WEAK_FUNC(sub_8320C578);
PPC_FUNC_IMPL(__imp__sub_8320C578) {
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
	// sth r11,-20520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20520, ctx.r11.u16);
	// ble cr6,0x8320c598
	if (!cr6.gt) goto loc_8320C598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20520, ctx.r11.u16);
loc_8320C598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20520
	ctx.r3.s64 = ctx.r11.s64 + -20520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320C5A4"))) PPC_WEAK_FUNC(sub_8320C5A4);
PPC_FUNC_IMPL(__imp__sub_8320C5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8320C5A8"))) PPC_WEAK_FUNC(sub_8320C5A8);
PPC_FUNC_IMPL(__imp__sub_8320C5A8) {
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
	// sth r11,-20512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20512, ctx.r11.u16);
	// ble cr6,0x8320c5c8
	if (!cr6.gt) goto loc_8320C5C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-20512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -20512, ctx.r11.u16);
loc_8320C5C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-20512
	ctx.r3.s64 = ctx.r11.s64 + -20512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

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

