#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831FD734"))) PPC_WEAK_FUNC(sub_831FD734);
PPC_FUNC_IMPL(__imp__sub_831FD734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD738"))) PPC_WEAK_FUNC(sub_831FD738);
PPC_FUNC_IMPL(__imp__sub_831FD738) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27184
	ctx.r3.s64 = ctx.r11.s64 + -27184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD744"))) PPC_WEAK_FUNC(sub_831FD744);
PPC_FUNC_IMPL(__imp__sub_831FD744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD748"))) PPC_WEAK_FUNC(sub_831FD748);
PPC_FUNC_IMPL(__imp__sub_831FD748) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29296(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29296);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3392, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FD764"))) PPC_WEAK_FUNC(sub_831FD764);
PPC_FUNC_IMPL(__imp__sub_831FD764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD768"))) PPC_WEAK_FUNC(sub_831FD768);
PPC_FUNC_IMPL(__imp__sub_831FD768) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3408
	ctx.r7.s64 = ctx.r8.s64 + -3408;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3408(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3408);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3408(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3408, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FD790"))) PPC_WEAK_FUNC(sub_831FD790);
PPC_FUNC_IMPL(__imp__sub_831FD790) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,-3388
	ctx.r3.s64 = ctx.r11.s64 + -3388;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD7A4"))) PPC_WEAK_FUNC(sub_831FD7A4);
PPC_FUNC_IMPL(__imp__sub_831FD7A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD7A8"))) PPC_WEAK_FUNC(sub_831FD7A8);
PPC_FUNC_IMPL(__imp__sub_831FD7A8) {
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
	// addi r31,r11,-3404
	ctx.r31.s64 = ctx.r11.s64 + -3404;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831FD7D0;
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

__attribute__((alias("__imp__sub_831FD7EC"))) PPC_WEAK_FUNC(sub_831FD7EC);
PPC_FUNC_IMPL(__imp__sub_831FD7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD7F0"))) PPC_WEAK_FUNC(sub_831FD7F0);
PPC_FUNC_IMPL(__imp__sub_831FD7F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27176
	ctx.r3.s64 = ctx.r11.s64 + -27176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD7FC"))) PPC_WEAK_FUNC(sub_831FD7FC);
PPC_FUNC_IMPL(__imp__sub_831FD7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD800"))) PPC_WEAK_FUNC(sub_831FD800);
PPC_FUNC_IMPL(__imp__sub_831FD800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29252, ctx.r11.u16);
	// ble cr6,0x831fd820
	if (!cr6.gt) goto loc_831FD820;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29252(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29252, ctx.r11.u16);
loc_831FD820:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27168
	ctx.r3.s64 = ctx.r11.s64 + -27168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD82C"))) PPC_WEAK_FUNC(sub_831FD82C);
PPC_FUNC_IMPL(__imp__sub_831FD82C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD830"))) PPC_WEAK_FUNC(sub_831FD830);
PPC_FUNC_IMPL(__imp__sub_831FD830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29244, ctx.r11.u16);
	// ble cr6,0x831fd850
	if (!cr6.gt) goto loc_831FD850;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29244(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29244, ctx.r11.u16);
loc_831FD850:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27160
	ctx.r3.s64 = ctx.r11.s64 + -27160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD85C"))) PPC_WEAK_FUNC(sub_831FD85C);
PPC_FUNC_IMPL(__imp__sub_831FD85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD860"))) PPC_WEAK_FUNC(sub_831FD860);
PPC_FUNC_IMPL(__imp__sub_831FD860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29236, ctx.r11.u16);
	// ble cr6,0x831fd880
	if (!cr6.gt) goto loc_831FD880;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29236(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29236, ctx.r11.u16);
loc_831FD880:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27152
	ctx.r3.s64 = ctx.r11.s64 + -27152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD88C"))) PPC_WEAK_FUNC(sub_831FD88C);
PPC_FUNC_IMPL(__imp__sub_831FD88C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD890"))) PPC_WEAK_FUNC(sub_831FD890);
PPC_FUNC_IMPL(__imp__sub_831FD890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29228, ctx.r11.u16);
	// ble cr6,0x831fd8b0
	if (!cr6.gt) goto loc_831FD8B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29228(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29228, ctx.r11.u16);
loc_831FD8B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27144
	ctx.r3.s64 = ctx.r11.s64 + -27144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD8BC"))) PPC_WEAK_FUNC(sub_831FD8BC);
PPC_FUNC_IMPL(__imp__sub_831FD8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD8C0"))) PPC_WEAK_FUNC(sub_831FD8C0);
PPC_FUNC_IMPL(__imp__sub_831FD8C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29220, ctx.r11.u16);
	// ble cr6,0x831fd8e0
	if (!cr6.gt) goto loc_831FD8E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29220(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29220, ctx.r11.u16);
loc_831FD8E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27136
	ctx.r3.s64 = ctx.r11.s64 + -27136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD8EC"))) PPC_WEAK_FUNC(sub_831FD8EC);
PPC_FUNC_IMPL(__imp__sub_831FD8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD8F0"))) PPC_WEAK_FUNC(sub_831FD8F0);
PPC_FUNC_IMPL(__imp__sub_831FD8F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29212(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29212, ctx.r11.u16);
	// ble cr6,0x831fd910
	if (!cr6.gt) goto loc_831FD910;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29212(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29212, ctx.r11.u16);
loc_831FD910:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27128
	ctx.r3.s64 = ctx.r11.s64 + -27128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD91C"))) PPC_WEAK_FUNC(sub_831FD91C);
PPC_FUNC_IMPL(__imp__sub_831FD91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD920"))) PPC_WEAK_FUNC(sub_831FD920);
PPC_FUNC_IMPL(__imp__sub_831FD920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29204(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29204, ctx.r11.u16);
	// ble cr6,0x831fd940
	if (!cr6.gt) goto loc_831FD940;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29204(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29204, ctx.r11.u16);
loc_831FD940:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27120
	ctx.r3.s64 = ctx.r11.s64 + -27120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD94C"))) PPC_WEAK_FUNC(sub_831FD94C);
PPC_FUNC_IMPL(__imp__sub_831FD94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD950"))) PPC_WEAK_FUNC(sub_831FD950);
PPC_FUNC_IMPL(__imp__sub_831FD950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29196(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29196, ctx.r11.u16);
	// ble cr6,0x831fd970
	if (!cr6.gt) goto loc_831FD970;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29196(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29196, ctx.r11.u16);
loc_831FD970:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27112
	ctx.r3.s64 = ctx.r11.s64 + -27112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD97C"))) PPC_WEAK_FUNC(sub_831FD97C);
PPC_FUNC_IMPL(__imp__sub_831FD97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD980"))) PPC_WEAK_FUNC(sub_831FD980);
PPC_FUNC_IMPL(__imp__sub_831FD980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29188(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29188, ctx.r11.u16);
	// ble cr6,0x831fd9a0
	if (!cr6.gt) goto loc_831FD9A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29188(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29188, ctx.r11.u16);
loc_831FD9A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27104
	ctx.r3.s64 = ctx.r11.s64 + -27104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD9AC"))) PPC_WEAK_FUNC(sub_831FD9AC);
PPC_FUNC_IMPL(__imp__sub_831FD9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD9B0"))) PPC_WEAK_FUNC(sub_831FD9B0);
PPC_FUNC_IMPL(__imp__sub_831FD9B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29180, ctx.r11.u16);
	// ble cr6,0x831fd9d0
	if (!cr6.gt) goto loc_831FD9D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29180(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29180, ctx.r11.u16);
loc_831FD9D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27096
	ctx.r3.s64 = ctx.r11.s64 + -27096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FD9DC"))) PPC_WEAK_FUNC(sub_831FD9DC);
PPC_FUNC_IMPL(__imp__sub_831FD9DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FD9E0"))) PPC_WEAK_FUNC(sub_831FD9E0);
PPC_FUNC_IMPL(__imp__sub_831FD9E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29260(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29260);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29172, ctx.r11.u16);
	// ble cr6,0x831fda00
	if (!cr6.gt) goto loc_831FDA00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29172(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29172, ctx.r11.u16);
loc_831FDA00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27088
	ctx.r3.s64 = ctx.r11.s64 + -27088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDA0C"))) PPC_WEAK_FUNC(sub_831FDA0C);
PPC_FUNC_IMPL(__imp__sub_831FDA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDA10"))) PPC_WEAK_FUNC(sub_831FDA10);
PPC_FUNC_IMPL(__imp__sub_831FDA10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27080
	ctx.r3.s64 = ctx.r11.s64 + -27080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDA1C"))) PPC_WEAK_FUNC(sub_831FDA1C);
PPC_FUNC_IMPL(__imp__sub_831FDA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDA20"))) PPC_WEAK_FUNC(sub_831FDA20);
PPC_FUNC_IMPL(__imp__sub_831FDA20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-29160(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29160);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-3364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -3364, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FDA3C"))) PPC_WEAK_FUNC(sub_831FDA3C);
PPC_FUNC_IMPL(__imp__sub_831FDA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDA40"))) PPC_WEAK_FUNC(sub_831FDA40);
PPC_FUNC_IMPL(__imp__sub_831FDA40) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-3380
	ctx.r7.s64 = ctx.r8.s64 + -3380;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-3380(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -3380);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-3380(r8)
	PPC_STORE_U32(ctx.r8.u32 + -3380, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831FDA68"))) PPC_WEAK_FUNC(sub_831FDA68);
PPC_FUNC_IMPL(__imp__sub_831FDA68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,-3360
	ctx.r3.s64 = ctx.r11.s64 + -3360;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDA7C"))) PPC_WEAK_FUNC(sub_831FDA7C);
PPC_FUNC_IMPL(__imp__sub_831FDA7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDA80"))) PPC_WEAK_FUNC(sub_831FDA80);
PPC_FUNC_IMPL(__imp__sub_831FDA80) {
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
	// addi r31,r11,-3376
	ctx.r31.s64 = ctx.r11.s64 + -3376;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831FDAA8;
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

__attribute__((alias("__imp__sub_831FDAC4"))) PPC_WEAK_FUNC(sub_831FDAC4);
PPC_FUNC_IMPL(__imp__sub_831FDAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDAC8"))) PPC_WEAK_FUNC(sub_831FDAC8);
PPC_FUNC_IMPL(__imp__sub_831FDAC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27072
	ctx.r3.s64 = ctx.r11.s64 + -27072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDAD4"))) PPC_WEAK_FUNC(sub_831FDAD4);
PPC_FUNC_IMPL(__imp__sub_831FDAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDAD8"))) PPC_WEAK_FUNC(sub_831FDAD8);
PPC_FUNC_IMPL(__imp__sub_831FDAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29116(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29116, ctx.r11.u16);
	// ble cr6,0x831fdaf8
	if (!cr6.gt) goto loc_831FDAF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29116(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29116, ctx.r11.u16);
loc_831FDAF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27064
	ctx.r3.s64 = ctx.r11.s64 + -27064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDB04"))) PPC_WEAK_FUNC(sub_831FDB04);
PPC_FUNC_IMPL(__imp__sub_831FDB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDB08"))) PPC_WEAK_FUNC(sub_831FDB08);
PPC_FUNC_IMPL(__imp__sub_831FDB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29108(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29108, ctx.r11.u16);
	// ble cr6,0x831fdb28
	if (!cr6.gt) goto loc_831FDB28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29108(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29108, ctx.r11.u16);
loc_831FDB28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27056
	ctx.r3.s64 = ctx.r11.s64 + -27056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDB34"))) PPC_WEAK_FUNC(sub_831FDB34);
PPC_FUNC_IMPL(__imp__sub_831FDB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDB38"))) PPC_WEAK_FUNC(sub_831FDB38);
PPC_FUNC_IMPL(__imp__sub_831FDB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29100(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29100, ctx.r11.u16);
	// ble cr6,0x831fdb58
	if (!cr6.gt) goto loc_831FDB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29100(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29100, ctx.r11.u16);
loc_831FDB58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27048
	ctx.r3.s64 = ctx.r11.s64 + -27048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDB64"))) PPC_WEAK_FUNC(sub_831FDB64);
PPC_FUNC_IMPL(__imp__sub_831FDB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDB68"))) PPC_WEAK_FUNC(sub_831FDB68);
PPC_FUNC_IMPL(__imp__sub_831FDB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29092, ctx.r11.u16);
	// ble cr6,0x831fdb88
	if (!cr6.gt) goto loc_831FDB88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29092, ctx.r11.u16);
loc_831FDB88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27040
	ctx.r3.s64 = ctx.r11.s64 + -27040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDB94"))) PPC_WEAK_FUNC(sub_831FDB94);
PPC_FUNC_IMPL(__imp__sub_831FDB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDB98"))) PPC_WEAK_FUNC(sub_831FDB98);
PPC_FUNC_IMPL(__imp__sub_831FDB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29084(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29084, ctx.r11.u16);
	// ble cr6,0x831fdbb8
	if (!cr6.gt) goto loc_831FDBB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29084(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29084, ctx.r11.u16);
loc_831FDBB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27032
	ctx.r3.s64 = ctx.r11.s64 + -27032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDBC4"))) PPC_WEAK_FUNC(sub_831FDBC4);
PPC_FUNC_IMPL(__imp__sub_831FDBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDBC8"))) PPC_WEAK_FUNC(sub_831FDBC8);
PPC_FUNC_IMPL(__imp__sub_831FDBC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29076(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29076, ctx.r11.u16);
	// ble cr6,0x831fdbe8
	if (!cr6.gt) goto loc_831FDBE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29076(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29076, ctx.r11.u16);
loc_831FDBE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27024
	ctx.r3.s64 = ctx.r11.s64 + -27024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDBF4"))) PPC_WEAK_FUNC(sub_831FDBF4);
PPC_FUNC_IMPL(__imp__sub_831FDBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDBF8"))) PPC_WEAK_FUNC(sub_831FDBF8);
PPC_FUNC_IMPL(__imp__sub_831FDBF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29068, ctx.r11.u16);
	// ble cr6,0x831fdc18
	if (!cr6.gt) goto loc_831FDC18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29068, ctx.r11.u16);
loc_831FDC18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27016
	ctx.r3.s64 = ctx.r11.s64 + -27016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDC24"))) PPC_WEAK_FUNC(sub_831FDC24);
PPC_FUNC_IMPL(__imp__sub_831FDC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDC28"))) PPC_WEAK_FUNC(sub_831FDC28);
PPC_FUNC_IMPL(__imp__sub_831FDC28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29060, ctx.r11.u16);
	// ble cr6,0x831fdc48
	if (!cr6.gt) goto loc_831FDC48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29060, ctx.r11.u16);
loc_831FDC48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27008
	ctx.r3.s64 = ctx.r11.s64 + -27008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDC54"))) PPC_WEAK_FUNC(sub_831FDC54);
PPC_FUNC_IMPL(__imp__sub_831FDC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDC58"))) PPC_WEAK_FUNC(sub_831FDC58);
PPC_FUNC_IMPL(__imp__sub_831FDC58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29052, ctx.r11.u16);
	// ble cr6,0x831fdc78
	if (!cr6.gt) goto loc_831FDC78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29052, ctx.r11.u16);
loc_831FDC78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-27000
	ctx.r3.s64 = ctx.r11.s64 + -27000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDC84"))) PPC_WEAK_FUNC(sub_831FDC84);
PPC_FUNC_IMPL(__imp__sub_831FDC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDC88"))) PPC_WEAK_FUNC(sub_831FDC88);
PPC_FUNC_IMPL(__imp__sub_831FDC88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29044, ctx.r11.u16);
	// ble cr6,0x831fdca8
	if (!cr6.gt) goto loc_831FDCA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29044, ctx.r11.u16);
loc_831FDCA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26992
	ctx.r3.s64 = ctx.r11.s64 + -26992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDCB4"))) PPC_WEAK_FUNC(sub_831FDCB4);
PPC_FUNC_IMPL(__imp__sub_831FDCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDCB8"))) PPC_WEAK_FUNC(sub_831FDCB8);
PPC_FUNC_IMPL(__imp__sub_831FDCB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29124(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29124);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29036, ctx.r11.u16);
	// ble cr6,0x831fdcd8
	if (!cr6.gt) goto loc_831FDCD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29036, ctx.r11.u16);
loc_831FDCD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26984
	ctx.r3.s64 = ctx.r11.s64 + -26984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831FDCE4"))) PPC_WEAK_FUNC(sub_831FDCE4);
PPC_FUNC_IMPL(__imp__sub_831FDCE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831FDCE8"))) PPC_WEAK_FUNC(sub_831FDCE8);
PPC_FUNC_IMPL(__imp__sub_831FDCE8) {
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
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r31,r11,-3352
	ctx.r31.s64 = ctx.r11.s64 + -3352;
	// addi r4,r10,20476
	ctx.r4.s64 = ctx.r10.s64 + 20476;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x831FDD10;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,21
	ctx.r10.s64 = 21;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r9,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r9.u32);
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// stw r10,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// li r9,21
	ctx.r9.s64 = 21;
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// li r11,78
	ctx.r11.s64 = 78;
	// stw r10,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// stw r9,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r9.u32);
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// stw r9,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r9.u32);
	// addi r4,r11,20460
	ctx.r4.s64 = ctx.r11.s64 + 20460;
	// bl 0x821ba028
	ctx.lr = 0x831FDD78;
	sub_821BA028(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r9.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// addi r3,r31,152
	ctx.r3.s64 = ctx.r31.s64 + 152;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stw r10,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r10.u32);
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// addi r4,r11,20444
	ctx.r4.s64 = ctx.r11.s64 + 20444;
	// bl 0x821ba028
	ctx.lr = 0x831FDDE0;
	sub_821BA028(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r9.u32);
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r10,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r10.u32);
	// stw r10,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r10.u32);
	// addi r3,r31,228
	ctx.r3.s64 = ctx.r31.s64 + 228;
	// stw r10,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r10.u32);
	// li r10,24
	ctx.r10.s64 = 24;
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r10,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r9.u32);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// addi r4,r10,20428
	ctx.r4.s64 = ctx.r10.s64 + 20428;
	// bl 0x821ba028
	ctx.lr = 0x831FDE44;
	sub_821BA028(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r9.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r10.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r9.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r10,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r10.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r10.u32);
	// stw r9,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r9.u32);
	// addi r4,r11,20412
	ctx.r4.s64 = ctx.r11.s64 + 20412;
	// bl 0x821ba028
	ctx.lr = 0x831FDEAC;
	sub_821BA028(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r9.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r10.u32);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r9.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// addi r3,r31,380
	ctx.r3.s64 = ctx.r31.s64 + 380;
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// li r11,26
	ctx.r11.s64 = 26;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r9,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r9.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r10.u32);
	// stw r9,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r9.u32);
	// addi r4,r11,20396
	ctx.r4.s64 = ctx.r11.s64 + 20396;
	// bl 0x821ba028
	ctx.lr = 0x831FDF14;
	sub_821BA028(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r9.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r10.u32);
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// addi r3,r31,456
	ctx.r3.s64 = ctx.r31.s64 + 456;
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r9,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r9.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r10.u32);
	// stw r9,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r9.u32);
	// addi r4,r11,20380
	ctx.r4.s64 = ctx.r11.s64 + 20380;
	// bl 0x821ba028
	ctx.lr = 0x831FDF7C;
	sub_821BA028(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r9.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r11,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r11.u32);
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// li r11,22
	ctx.r11.s64 = 22;
	// stw r10,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r10.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r9,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r9.u32);
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r10.u32);
	// stw r9,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r9.u32);
	// addi r4,r11,20364
	ctx.r4.s64 = ctx.r11.s64 + 20364;
	// bl 0x821ba028
	ctx.lr = 0x831FDFE4;
	sub_821BA028(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r10.u32);
	// stw r10,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r11.u32);
	// addi r3,r31,608
	ctx.r3.s64 = ctx.r31.s64 + 608;
	// stw r9,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r11.u32);
	// li r11,22
	ctx.r11.s64 = 22;
	// stw r10,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r10.u32);
	// li r10,13
	ctx.r10.s64 = 13;
	// stw r9,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r9.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r11.u32);
	// li r11,42
	ctx.r11.s64 = 42;
	// stw r10,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r9.u32);
	// stw r11,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r11.u32);
	// addi r4,r10,20344
	ctx.r4.s64 = ctx.r10.s64 + 20344;
	// bl 0x821ba028
	ctx.lr = 0x831FE04C;
	sub_821BA028(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 644, ctx.r9.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r10.u32);
	// stw r11,636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 636, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 652, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r9.u32);
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r11.u32);
	// addi r3,r31,684
	ctx.r3.s64 = ctx.r31.s64 + 684;
	// stw r11,660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 660, ctx.r11.u32);
	// li r11,28
	ctx.r11.s64 = 28;
	// stw r10,664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 664, ctx.r10.u32);
	// li r10,15
	ctx.r10.s64 = 15;
	// stw r9,668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 668, ctx.r9.u32);
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r11,672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 672, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 676, ctx.r10.u32);
	// stw r9,680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 680, ctx.r9.u32);
	// addi r4,r11,20328
	ctx.r4.s64 = ctx.r11.s64 + 20328;
	// bl 0x821ba028
	ctx.lr = 0x831FE0B4;
	sub_821BA028(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r11.u32);
	// stw r9,720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 720, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r9.u32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r11,724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 724, ctx.r11.u32);
	// addi r3,r31,760
	ctx.r3.s64 = ctx.r31.s64 + 760;
	// stw r11,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r11.u32);
	// li r11,22
	ctx.r11.s64 = 22;
	// stw r10,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r10.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// stw r9,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r9.u32);
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r10.u32);
	// stw r9,756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 756, ctx.r9.u32);
	// addi r4,r11,20312
	ctx.r4.s64 = ctx.r11.s64 + 20312;
	// bl 0x821ba028
	ctx.lr = 0x831FE11C;
	sub_821BA028(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r9.u32);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r10.u32);
	// stw r11,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 808, ctx.r9.u32);
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r11,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r11.u32);
	// addi r3,r31,836
	ctx.r3.s64 = ctx.r31.s64 + 836;
	// stw r11,812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 812, ctx.r11.u32);
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r10,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r10.u32);
	// li r10,17
	ctx.r10.s64 = 17;
	// stw r9,820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 820, ctx.r9.u32);
	// li r9,17
	ctx.r9.s64 = 17;
	// stw r11,824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 824, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 828, ctx.r10.u32);
	// stw r9,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r9.u32);
	// addi r4,r11,20296
	ctx.r4.s64 = ctx.r11.s64 + 20296;
	// bl 0x821ba028
	ctx.lr = 0x831FE184;
	sub_821BA028(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 872, ctx.r9.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 868, ctx.r10.u32);
	// stw r11,864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 864, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 880, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 884, ctx.r9.u32);
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r11,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r11.u32);
	// addi r3,r31,912
	ctx.r3.s64 = ctx.r31.s64 + 912;
	// stw r11,888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 888, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 892, ctx.r10.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// stw r9,896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 896, ctx.r9.u32);
	// li r9,19
	ctx.r9.s64 = 19;
	// stw r11,900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 900, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 904, ctx.r10.u32);
	// stw r9,908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 908, ctx.r9.u32);
	// addi r4,r11,20280
	ctx.r4.s64 = ctx.r11.s64 + 20280;
	// bl 0x821ba028
	ctx.lr = 0x831FE1EC;
	sub_821BA028(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 940, ctx.r11.u32);
	// stw r10,944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 944, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 948, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 956, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 952, ctx.r11.u32);
	// stw r9,960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 960, ctx.r9.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r11,964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 964, ctx.r11.u32);
	// li r11,34
	ctx.r11.s64 = 34;
	// stw r10,968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 968, ctx.r10.u32);
	// li r10,21
	ctx.r10.s64 = 21;
	// stw r9,972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 972, ctx.r9.u32);
	// li r9,21
	ctx.r9.s64 = 21;
	// stw r11,976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 976, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 980, ctx.r10.u32);
	// addi r3,r31,988
	ctx.r3.s64 = ctx.r31.s64 + 988;
	// stw r9,984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 984, ctx.r9.u32);
	// addi r4,r11,20260
	ctx.r4.s64 = ctx.r11.s64 + 20260;
	// bl 0x821ba028
	ctx.lr = 0x831FE254;
	sub_821BA028(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1032, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r10,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r10.u32);
	// stw r10,1028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1028, ctx.r10.u32);
	// addi r3,r31,1064
	ctx.r3.s64 = ctx.r31.s64 + 1064;
	// stw r10,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r10.u32);
	// li r10,38
	ctx.r10.s64 = 38;
	// stw r11,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r11.u32);
	// stw r9,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r9.u32);
	// addi r4,r10,20240
	ctx.r4.s64 = ctx.r10.s64 + 20240;
	// stw r11,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r11.u32);
	// bl 0x821ba028
	ctx.lr = 0x831FE2B8;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r10,1096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1096, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,1092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1092, ctx.r11.u32);
	// stw r9,1100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1100, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,1108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1108, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,1104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1104, ctx.r11.u32);
	// stw r11,1116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1116, ctx.r11.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r9,1112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1112, ctx.r9.u32);
	// addi r3,r31,1140
	ctx.r3.s64 = ctx.r31.s64 + 1140;
	// stw r10,1120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1120, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,1124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1124, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1128, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,1132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1132, ctx.r10.u32);
	// stw r9,1136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1136, ctx.r9.u32);
	// addi r4,r11,20220
	ctx.r4.s64 = ctx.r11.s64 + 20220;
	// bl 0x821ba028
	ctx.lr = 0x831FE320;
	sub_821BA028(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1168, ctx.r11.u32);
	// stw r10,1172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1172, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r9,1176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1176, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1180, ctx.r11.u32);
	// stw r10,1184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1184, ctx.r10.u32);
	// stw r9,1188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1188, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r11.u32);
	// stw r10,1196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1196, ctx.r10.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r9,1200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1200, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1204, ctx.r11.u32);
	// stw r10,1208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1208, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,1212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1212, ctx.r9.u32);
	// addi r3,r31,1216
	ctx.r3.s64 = ctx.r31.s64 + 1216;
	// addi r4,r11,20204
	ctx.r4.s64 = ctx.r11.s64 + 20204;
	// bl 0x821ba028
	ctx.lr = 0x831FE38C;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r10.u32);
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r9,1252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1252, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1244, ctx.r11.u32);
	// stw r10,1260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1260, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1264, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,1256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1256, ctx.r11.u32);
	// stw r11,1268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1268, ctx.r11.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r10,1272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1272, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,1276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1276, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1280, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,1284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1284, ctx.r10.u32);
	// addi r3,r31,1292
	ctx.r3.s64 = ctx.r31.s64 + 1292;
	// stw r9,1288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1288, ctx.r9.u32);
	// addi r4,r11,20188
	ctx.r4.s64 = ctx.r11.s64 + 20188;
	// bl 0x821ba028
	ctx.lr = 0x831FE3F8;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,1324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1324, ctx.r10.u32);
	// li r11,17
	ctx.r11.s64 = 17;
	// stw r9,1328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1328, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1320, ctx.r11.u32);
	// stw r10,1336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1336, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1340, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,1332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1332, ctx.r11.u32);
	// stw r11,1344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1344, ctx.r11.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r10,1348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1348, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,1352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1352, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1356, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,1360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1360, ctx.r10.u32);
	// addi r3,r31,1368
	ctx.r3.s64 = ctx.r31.s64 + 1368;
	// stw r9,1364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1364, ctx.r9.u32);
	// addi r4,r11,20168
	ctx.r4.s64 = ctx.r11.s64 + 20168;
	// bl 0x821ba028
	ctx.lr = 0x831FE464;
	sub_821BA028(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1396, ctx.r11.u32);
	// stw r10,1400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1400, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r9,1404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1404, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1408, ctx.r11.u32);
	// stw r10,1412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1412, ctx.r10.u32);
	// stw r9,1416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1416, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r11,1420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1420, ctx.r11.u32);
	// stw r10,1424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1424, ctx.r10.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r9,1428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1428, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1432, ctx.r11.u32);
	// stw r10,1436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1436, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,1440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1440, ctx.r9.u32);
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// addi r4,r11,20148
	ctx.r4.s64 = ctx.r11.s64 + 20148;
	// bl 0x821ba028
	ctx.lr = 0x831FE4D0;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r10.u32);
	// li r11,19
	ctx.r11.s64 = 19;
	// stw r9,1480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1480, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
	// stw r10,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1492, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,1484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1484, ctx.r11.u32);
	// stw r11,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r11.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r10,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r10.u32);
	// addi r3,r31,1520
	ctx.r3.s64 = ctx.r31.s64 + 1520;
	// stw r9,1516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1516, ctx.r9.u32);
	// addi r4,r11,20128
	ctx.r4.s64 = ctx.r11.s64 + 20128;
	// bl 0x821ba028
	ctx.lr = 0x831FE53C;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,1552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1552, ctx.r10.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r9,1556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1556, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1548, ctx.r11.u32);
	// stw r10,1564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1564, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1568, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,1560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1560, ctx.r11.u32);
	// stw r11,1572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1572, ctx.r11.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r10,1576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1576, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,1580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1580, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1584, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,1588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1588, ctx.r10.u32);
	// addi r3,r31,1596
	ctx.r3.s64 = ctx.r31.s64 + 1596;
	// stw r9,1592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1592, ctx.r9.u32);
	// addi r4,r11,20112
	ctx.r4.s64 = ctx.r11.s64 + 20112;
	// bl 0x821ba028
	ctx.lr = 0x831FE5A8;
	sub_821BA028(ctx, base);
	// li r11,21
	ctx.r11.s64 = 21;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r11.u32);
	// stw r10,1628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1628, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r9,1632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1632, ctx.r9.u32);
	// stw r11,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,1640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1640, ctx.r10.u32);
	// stw r11,1648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1648, ctx.r11.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r9,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r9.u32);
	// stw r10,1652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1652, ctx.r10.u32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r11,1660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1660, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1656, ctx.r9.u32);
	// stw r10,1664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1664, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,1668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1668, ctx.r11.u32);
	// addi r3,r31,1672
	ctx.r3.s64 = ctx.r31.s64 + 1672;
	// addi r4,r10,20092
	ctx.r4.s64 = ctx.r10.s64 + 20092;
	// bl 0x821ba028
	ctx.lr = 0x831FE614;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,1704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1704, ctx.r10.u32);
	// li r11,22
	ctx.r11.s64 = 22;
	// stw r9,1708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1708, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1700, ctx.r11.u32);
	// stw r10,1716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1716, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1720, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r11,1712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1712, ctx.r11.u32);
	// stw r11,1724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1724, ctx.r11.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r10,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,1732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1732, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1736, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,1740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1740, ctx.r10.u32);
	// addi r3,r31,1748
	ctx.r3.s64 = ctx.r31.s64 + 1748;
	// stw r9,1744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1744, ctx.r9.u32);
	// addi r4,r11,20072
	ctx.r4.s64 = ctx.r11.s64 + 20072;
	// bl 0x821ba028
	ctx.lr = 0x831FE680;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,1780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1780, ctx.r10.u32);
	// li r11,23
	ctx.r11.s64 = 23;
	// stw r9,1784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1784, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,1776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1776, ctx.r11.u32);
	// stw r10,1792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1792, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1796, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r11,1788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1788, ctx.r11.u32);
	// stw r11,1800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1800, ctx.r11.u32);
	// li r11,38
	ctx.r11.s64 = 38;
	// stw r10,1804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1804, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,1808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1808, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1812, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,1816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1816, ctx.r10.u32);
	// addi r3,r31,1824
	ctx.r3.s64 = ctx.r31.s64 + 1824;
	// stw r9,1820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1820, ctx.r9.u32);
	// addi r4,r11,20052
	ctx.r4.s64 = ctx.r11.s64 + 20052;
	// bl 0x821ba028
	ctx.lr = 0x831FE6EC;
	sub_821BA028(ctx, base);
	// li r11,24
	ctx.r11.s64 = 24;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,158
	ctx.r9.s64 = 158;
	// stw r11,1852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1852, ctx.r11.u32);
	// stw r10,1856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1856, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r9,1860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1860, ctx.r9.u32);
	// stw r11,1864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1864, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,1868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1868, ctx.r10.u32);
	// stw r11,1876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1876, ctx.r11.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r11,11
	ctx.r11.s64 = 11;
	// stw r9,1872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1872, ctx.r9.u32);
	// stw r10,1880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1880, ctx.r10.u32);
	// li r10,35
	ctx.r10.s64 = 35;
	// stw r11,1884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1884, ctx.r11.u32);
	// li r9,22
	ctx.r9.s64 = 22;
	// li r11,22
	ctx.r11.s64 = 22;
	// stw r10,1888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1888, ctx.r10.u32);
	// stw r9,1892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1892, ctx.r9.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,1896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1896, ctx.r11.u32);
	// addi r3,r31,1900
	ctx.r3.s64 = ctx.r31.s64 + 1900;
	// addi r4,r10,20040
	ctx.r4.s64 = ctx.r10.s64 + 20040;
	// bl 0x821ba028
	ctx.lr = 0x831FE758;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,1932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1932, ctx.r10.u32);
	// li r11,25
	ctx.r11.s64 = 25;
	// stw r9,1936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1936, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,1928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1928, ctx.r11.u32);
	// stw r10,1944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1944, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,1948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1948, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,1940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1940, ctx.r11.u32);
	// stw r11,1952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1952, ctx.r11.u32);
	// li r11,19
	ctx.r11.s64 = 19;
	// stw r10,1956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1956, ctx.r10.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r9,1960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1960, ctx.r9.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,1964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1964, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,1968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1968, ctx.r10.u32);
	// addi r3,r31,1976
	ctx.r3.s64 = ctx.r31.s64 + 1976;
	// stw r9,1972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1972, ctx.r9.u32);
	// addi r4,r11,20028
	ctx.r4.s64 = ctx.r11.s64 + 20028;
	// bl 0x821ba028
	ctx.lr = 0x831FE7C4;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,2008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2008, ctx.r10.u32);
	// li r11,26
	ctx.r11.s64 = 26;
	// stw r9,2012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2012, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,2004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2004, ctx.r11.u32);
	// stw r10,2020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2020, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2024, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,2016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2016, ctx.r11.u32);
	// stw r11,2028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2028, ctx.r11.u32);
	// li r11,25
	ctx.r11.s64 = 25;
	// stw r10,2032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2032, ctx.r10.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,2036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2036, ctx.r9.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,2040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2040, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,2044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2044, ctx.r10.u32);
	// addi r3,r31,2052
	ctx.r3.s64 = ctx.r31.s64 + 2052;
	// stw r9,2048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2048, ctx.r9.u32);
	// addi r4,r11,20016
	ctx.r4.s64 = ctx.r11.s64 + 20016;
	// bl 0x821ba028
	ctx.lr = 0x831FE830;
	sub_821BA028(ctx, base);
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,2080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2080, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,2084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2084, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,2092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2092, ctx.r11.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,2088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2088, ctx.r9.u32);
	// stw r10,2096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2096, ctx.r10.u32);
	// stw r11,2100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2100, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,12
	ctx.r9.s64 = 12;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r10,2104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2104, ctx.r10.u32);
	// stw r9,2108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2108, ctx.r9.u32);
	// li r10,17
	ctx.r10.s64 = 17;
	// stw r11,2112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2112, ctx.r11.u32);
	// li r9,10
	ctx.r9.s64 = 10;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r10,2116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2116, ctx.r10.u32);
	// stw r9,2120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2120, ctx.r9.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,2124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2124, ctx.r11.u32);
	// addi r3,r31,2128
	ctx.r3.s64 = ctx.r31.s64 + 2128;
	// addi r4,r10,20004
	ctx.r4.s64 = ctx.r10.s64 + 20004;
	// bl 0x821ba028
	ctx.lr = 0x831FE8A0;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,28
	ctx.r11.s64 = 28;
	// stw r10,2160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2160, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,2156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2156, ctx.r11.u32);
	// stw r9,2164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2164, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,2172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2172, ctx.r10.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r11.u32);
	// stw r11,2180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2180, ctx.r11.u32);
	// li r11,27
	ctx.r11.s64 = 27;
	// stw r9,2176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2176, ctx.r9.u32);
	// addi r3,r31,2204
	ctx.r3.s64 = ctx.r31.s64 + 2204;
	// stw r10,2184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2184, ctx.r10.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r9,2188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2188, ctx.r9.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,2192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2192, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,2196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2196, ctx.r10.u32);
	// stw r9,2200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2200, ctx.r9.u32);
	// addi r4,r11,19992
	ctx.r4.s64 = ctx.r11.s64 + 19992;
	// bl 0x821ba028
	ctx.lr = 0x831FE908;
	sub_821BA028(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,29
	ctx.r11.s64 = 29;
	// stw r9,2240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2240, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,2232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2232, ctx.r11.u32);
	// stw r10,2236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2236, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2252, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,2244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2244, ctx.r11.u32);
	// stw r11,2256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2256, ctx.r11.u32);
	// li r11,21
	ctx.r11.s64 = 21;
	// stw r10,2248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2248, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,2264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2264, ctx.r9.u32);
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,2268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2268, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,2260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2260, ctx.r10.u32);
	// addi r3,r31,2280
	ctx.r3.s64 = ctx.r31.s64 + 2280;
	// stw r10,2272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2272, ctx.r10.u32);
	// addi r4,r11,19980
	ctx.r4.s64 = ctx.r11.s64 + 19980;
	// stw r9,2276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2276, ctx.r9.u32);
	// bl 0x821ba028
	ctx.lr = 0x831FE970;
	sub_821BA028(ctx, base);
	// li r11,30
	ctx.r11.s64 = 30;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,2308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2308, ctx.r11.u32);
	// stw r10,2312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2312, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2316, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,2320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2320, ctx.r11.u32);
	// stw r10,2324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2324, ctx.r10.u32);
	// stw r9,2328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2328, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,2332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2332, ctx.r11.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r10,2336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2336, ctx.r10.u32);
	// li r11,23
	ctx.r11.s64 = 23;
	// stw r9,2340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2340, ctx.r9.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,2344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2344, ctx.r11.u32);
	// stw r10,2348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2348, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,2352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2352, ctx.r9.u32);
	// addi r3,r31,2356
	ctx.r3.s64 = ctx.r31.s64 + 2356;
	// addi r4,r11,19964
	ctx.r4.s64 = ctx.r11.s64 + 19964;
	// bl 0x821ba028
	ctx.lr = 0x831FE9DC;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,2388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2388, ctx.r10.u32);
	// li r11,31
	ctx.r11.s64 = 31;
	// stw r9,2392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2392, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,2384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2384, ctx.r11.u32);
	// stw r10,2400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2400, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2404, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,2396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2396, ctx.r11.u32);
	// stw r11,2408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2408, ctx.r11.u32);
	// li r11,23
	ctx.r11.s64 = 23;
	// stw r10,2412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2412, ctx.r10.u32);
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r9,2416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2416, ctx.r9.u32);
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,2420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2420, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,2424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2424, ctx.r10.u32);
	// addi r3,r31,2432
	ctx.r3.s64 = ctx.r31.s64 + 2432;
	// stw r9,2428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2428, ctx.r9.u32);
	// addi r4,r11,19948
	ctx.r4.s64 = ctx.r11.s64 + 19948;
	// bl 0x821ba028
	ctx.lr = 0x831FEA48;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,2464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2464, ctx.r10.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r9,2468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2468, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,2460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2460, ctx.r11.u32);
	// stw r10,2476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2476, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2480, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,2472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2472, ctx.r11.u32);
	// stw r11,2484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2484, ctx.r11.u32);
	// li r11,29
	ctx.r11.s64 = 29;
	// stw r10,2488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2488, ctx.r10.u32);
	// li r10,16
	ctx.r10.s64 = 16;
	// stw r9,2492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2492, ctx.r9.u32);
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,2496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2496, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,2500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2500, ctx.r10.u32);
	// addi r3,r31,2508
	ctx.r3.s64 = ctx.r31.s64 + 2508;
	// stw r9,2504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2504, ctx.r9.u32);
	// addi r4,r11,19936
	ctx.r4.s64 = ctx.r11.s64 + 19936;
	// bl 0x821ba028
	ctx.lr = 0x831FEAB4;
	sub_821BA028(ctx, base);
	// li r11,33
	ctx.r11.s64 = 33;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,2536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2536, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,2540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2540, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,2544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2544, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,2548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2548, ctx.r9.u32);
	// stw r10,2552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2552, ctx.r10.u32);
	// stw r11,2556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2556, ctx.r11.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,2560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2560, ctx.r9.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r10,2564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2564, ctx.r10.u32);
	// li r9,23
	ctx.r9.s64 = 23;
	// stw r11,2568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2568, ctx.r11.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r11,42
	ctx.r11.s64 = 42;
	// stw r9,2572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2572, ctx.r9.u32);
	// stw r10,2576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2576, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,2580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2580, ctx.r11.u32);
	// addi r3,r31,2584
	ctx.r3.s64 = ctx.r31.s64 + 2584;
	// addi r4,r10,19924
	ctx.r4.s64 = ctx.r10.s64 + 19924;
	// bl 0x821ba028
	ctx.lr = 0x831FEB20;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,2616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2616, ctx.r10.u32);
	// li r11,34
	ctx.r11.s64 = 34;
	// stw r9,2620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2620, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,2612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2612, ctx.r11.u32);
	// stw r10,2628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2628, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2632, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r11,2624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2624, ctx.r11.u32);
	// stw r11,2636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2636, ctx.r11.u32);
	// li r11,31
	ctx.r11.s64 = 31;
	// stw r10,2640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2640, ctx.r10.u32);
	// li r10,18
	ctx.r10.s64 = 18;
	// stw r9,2644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2644, ctx.r9.u32);
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,2648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2648, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,2652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2652, ctx.r10.u32);
	// addi r3,r31,2660
	ctx.r3.s64 = ctx.r31.s64 + 2660;
	// stw r9,2656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2656, ctx.r9.u32);
	// addi r4,r11,19908
	ctx.r4.s64 = ctx.r11.s64 + 19908;
	// bl 0x821ba028
	ctx.lr = 0x831FEB8C;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,2692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2692, ctx.r10.u32);
	// li r11,35
	ctx.r11.s64 = 35;
	// stw r9,2696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2696, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,2688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2688, ctx.r11.u32);
	// stw r10,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r11,2700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2700, ctx.r11.u32);
	// stw r11,2712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2712, ctx.r11.u32);
	// li r11,33
	ctx.r11.s64 = 33;
	// stw r10,2716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2716, ctx.r10.u32);
	// li r10,20
	ctx.r10.s64 = 20;
	// stw r9,2720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2720, ctx.r9.u32);
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,2724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2724, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,2728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2728, ctx.r10.u32);
	// addi r3,r31,2736
	ctx.r3.s64 = ctx.r31.s64 + 2736;
	// stw r9,2732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2732, ctx.r9.u32);
	// addi r4,r11,19880
	ctx.r4.s64 = ctx.r11.s64 + 19880;
	// bl 0x821ba028
	ctx.lr = 0x831FEBF8;
	sub_821BA028(ctx, base);
	// li r11,36
	ctx.r11.s64 = 36;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,37
	ctx.r9.s64 = 37;
	// stw r11,2764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2764, ctx.r11.u32);
	// stw r10,2768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2768, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2772, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,2776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2776, ctx.r11.u32);
	// stw r10,2780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2780, ctx.r10.u32);
	// stw r9,2784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2784, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,2788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2788, ctx.r11.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r10,2792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2792, ctx.r10.u32);
	// li r11,36
	ctx.r11.s64 = 36;
	// stw r9,2796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2796, ctx.r9.u32);
	// li r10,23
	ctx.r10.s64 = 23;
	// li r9,23
	ctx.r9.s64 = 23;
	// stw r11,2800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2800, ctx.r11.u32);
	// stw r10,2804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2804, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,2808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2808, ctx.r9.u32);
	// addi r3,r31,2812
	ctx.r3.s64 = ctx.r31.s64 + 2812;
	// addi r4,r11,19856
	ctx.r4.s64 = ctx.r11.s64 + 19856;
	// bl 0x821ba028
	ctx.lr = 0x831FEC64;
	sub_821BA028(ctx, base);
	// li r11,37
	ctx.r11.s64 = 37;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,2840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2840, ctx.r11.u32);
	// stw r10,2844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2844, ctx.r10.u32);
	// li r11,36
	ctx.r11.s64 = 36;
	// stw r9,2848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2848, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,2852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2852, ctx.r11.u32);
	// stw r10,2856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2856, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,2860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2860, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r11,2864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2864, ctx.r11.u32);
	// stw r10,2868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2868, ctx.r10.u32);
	// li r11,37
	ctx.r11.s64 = 37;
	// stw r9,2872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2872, ctx.r9.u32);
	// li r10,23
	ctx.r10.s64 = 23;
	// li r9,23
	ctx.r9.s64 = 23;
	// stw r11,2876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2876, ctx.r11.u32);
	// stw r10,2880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2880, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,2884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2884, ctx.r9.u32);
	// addi r3,r31,2888
	ctx.r3.s64 = ctx.r31.s64 + 2888;
	// addi r4,r11,19836
	ctx.r4.s64 = ctx.r11.s64 + 19836;
	// bl 0x821ba028
	ctx.lr = 0x831FECD4;
	sub_821BA028(ctx, base);
	// li r11,38
	ctx.r11.s64 = 38;
	// li r10,36
	ctx.r10.s64 = 36;
	// stw r11,2916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2916, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,2920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2920, ctx.r10.u32);
	// li r9,37
	ctx.r9.s64 = 37;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,2928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2928, ctx.r11.u32);
	// stw r9,2924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2924, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,2932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2932, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,2940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2940, ctx.r11.u32);
	// li r11,36
	ctx.r11.s64 = 36;
	// stw r10,2944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2944, ctx.r10.u32);
	// li r10,23
	ctx.r10.s64 = 23;
	// stw r9,2936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2936, ctx.r9.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r11,2952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2952, ctx.r11.u32);
	// li r11,23
	ctx.r11.s64 = 23;
	// stw r10,2956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2956, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,2948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2948, ctx.r9.u32);
	// addi r3,r31,2964
	ctx.r3.s64 = ctx.r31.s64 + 2964;
	// stw r11,2960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2960, ctx.r11.u32);
	// addi r4,r10,19816
	ctx.r4.s64 = ctx.r10.s64 + 19816;
	// bl 0x821ba028
	ctx.lr = 0x831FED40;
	sub_821BA028(ctx, base);
	// li r11,39
	ctx.r11.s64 = 39;
	// li r10,36
	ctx.r10.s64 = 36;
	// li r9,37
	ctx.r9.s64 = 37;
	// stw r11,2992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2992, ctx.r11.u32);
	// stw r10,2996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2996, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,3000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3000, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,3004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3004, ctx.r11.u32);
	// stw r10,3008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3008, ctx.r10.u32);
	// stw r9,3012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3012, ctx.r9.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r11,3016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3016, ctx.r11.u32);
	// li r11,36
	ctx.r11.s64 = 36;
	// stw r10,3020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3020, ctx.r10.u32);
	// li r10,23
	ctx.r10.s64 = 23;
	// stw r9,3024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3024, ctx.r9.u32);
	// li r9,23
	ctx.r9.s64 = 23;
	// stw r11,3028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3028, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,3032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3032, ctx.r10.u32);
	// addi r3,r31,3040
	ctx.r3.s64 = ctx.r31.s64 + 3040;
	// stw r9,3036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3036, ctx.r9.u32);
	// addi r4,r11,19804
	ctx.r4.s64 = ctx.r11.s64 + 19804;
	// bl 0x821ba028
	ctx.lr = 0x831FEDA8;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,41
	ctx.r9.s64 = 41;
	// stw r10,3072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3072, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,3076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3076, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,3068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3068, ctx.r11.u32);
	// stw r10,3084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3084, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3088, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3080, ctx.r11.u32);
	// stw r11,3092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3092, ctx.r11.u32);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r10,3096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3096, ctx.r10.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r9,3100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3100, ctx.r9.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3104, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,3108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3108, ctx.r10.u32);
	// addi r3,r31,3116
	ctx.r3.s64 = ctx.r31.s64 + 3116;
	// stw r9,3112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3112, ctx.r9.u32);
	// addi r4,r11,19788
	ctx.r4.s64 = ctx.r11.s64 + 19788;
	// bl 0x821ba028
	ctx.lr = 0x831FEE14;
	sub_821BA028(ctx, base);
	// li r11,41
	ctx.r11.s64 = 41;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,3144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3144, ctx.r11.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r10,3148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3148, ctx.r10.u32);
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,3156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3156, ctx.r11.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3152, ctx.r9.u32);
	// stw r10,3160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3160, ctx.r10.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,3168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3168, ctx.r11.u32);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r9,3164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3164, ctx.r9.u32);
	// stw r11,3172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3172, ctx.r11.u32);
	// li r9,61
	ctx.r9.s64 = 61;
	// stw r10,3176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3176, ctx.r10.u32);
	// li r11,30
	ctx.r11.s64 = 30;
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,3180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3180, ctx.r9.u32);
	// stw r11,3184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3184, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,3188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3188, ctx.r10.u32);
	// addi r3,r31,3192
	ctx.r3.s64 = ctx.r31.s64 + 3192;
	// addi r4,r11,19776
	ctx.r4.s64 = ctx.r11.s64 + 19776;
	// bl 0x821ba028
	ctx.lr = 0x831FEE84;
	sub_821BA028(ctx, base);
	// li r11,42
	ctx.r11.s64 = 42;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,3220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3220, ctx.r11.u32);
	// stw r10,3224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3224, ctx.r10.u32);
	// li r11,41
	ctx.r11.s64 = 41;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,3228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3228, ctx.r9.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,3232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3232, ctx.r11.u32);
	// stw r10,3236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3236, ctx.r10.u32);
	// stw r9,3240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3240, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3244, ctx.r11.u32);
	// stw r10,3248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3248, ctx.r10.u32);
	// li r11,62
	ctx.r11.s64 = 62;
	// stw r9,3252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3252, ctx.r9.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3256, ctx.r11.u32);
	// stw r10,3260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3260, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,3264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3264, ctx.r9.u32);
	// addi r3,r31,3268
	ctx.r3.s64 = ctx.r31.s64 + 3268;
	// addi r4,r11,19768
	ctx.r4.s64 = ctx.r11.s64 + 19768;
	// bl 0x821ba028
	ctx.lr = 0x831FEEF4;
	sub_821BA028(ctx, base);
	// li r11,43
	ctx.r11.s64 = 43;
	// li r10,41
	ctx.r10.s64 = 41;
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,3296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3296, ctx.r11.u32);
	// stw r10,3300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3300, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,3304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3304, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,3308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3308, ctx.r11.u32);
	// stw r10,3312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3312, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3316, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3320, ctx.r11.u32);
	// stw r10,3324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3324, ctx.r10.u32);
	// li r11,61
	ctx.r11.s64 = 61;
	// stw r9,3328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3328, ctx.r9.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3332, ctx.r11.u32);
	// stw r10,3336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3336, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,3340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3340, ctx.r9.u32);
	// addi r3,r31,3344
	ctx.r3.s64 = ctx.r31.s64 + 3344;
	// addi r4,r11,19760
	ctx.r4.s64 = ctx.r11.s64 + 19760;
	// bl 0x821ba028
	ctx.lr = 0x831FEF64;
	sub_821BA028(ctx, base);
	// li r11,44
	ctx.r11.s64 = 44;
	// li r10,41
	ctx.r10.s64 = 41;
	// stw r11,3372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3372, ctx.r11.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r10,3376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3376, ctx.r10.u32);
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,3384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3384, ctx.r11.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,3380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3380, ctx.r9.u32);
	// stw r11,3388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3388, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,3392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3392, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r9,3396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3396, ctx.r9.u32);
	// stw r11,3400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3400, ctx.r11.u32);
	// li r9,61
	ctx.r9.s64 = 61;
	// stw r10,3404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3404, ctx.r10.u32);
	// li r11,30
	ctx.r11.s64 = 30;
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,3408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3408, ctx.r9.u32);
	// stw r11,3412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3412, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,3416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3416, ctx.r10.u32);
	// addi r3,r31,3420
	ctx.r3.s64 = ctx.r31.s64 + 3420;
	// addi r4,r11,19752
	ctx.r4.s64 = ctx.r11.s64 + 19752;
	// bl 0x821ba028
	ctx.lr = 0x831FEFD4;
	sub_821BA028(ctx, base);
	// li r11,45
	ctx.r11.s64 = 45;
	// li r10,41
	ctx.r10.s64 = 41;
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,3448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3448, ctx.r11.u32);
	// stw r10,3452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3452, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,3456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3456, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,3460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3460, ctx.r11.u32);
	// stw r10,3464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3464, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3468, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3472, ctx.r11.u32);
	// stw r10,3476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3476, ctx.r10.u32);
	// li r11,61
	ctx.r11.s64 = 61;
	// stw r9,3480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3480, ctx.r9.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3484, ctx.r11.u32);
	// stw r10,3488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3488, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,3492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3492, ctx.r9.u32);
	// addi r3,r31,3496
	ctx.r3.s64 = ctx.r31.s64 + 3496;
	// addi r4,r11,19744
	ctx.r4.s64 = ctx.r11.s64 + 19744;
	// bl 0x821ba028
	ctx.lr = 0x831FF044;
	sub_821BA028(ctx, base);
	// li r11,46
	ctx.r11.s64 = 46;
	// li r10,41
	ctx.r10.s64 = 41;
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,3524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3524, ctx.r11.u32);
	// stw r10,3528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3528, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,3532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3532, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,3536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3536, ctx.r11.u32);
	// stw r10,3540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3540, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3544, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3548, ctx.r11.u32);
	// stw r10,3552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3552, ctx.r10.u32);
	// li r11,61
	ctx.r11.s64 = 61;
	// stw r9,3556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3556, ctx.r9.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3560, ctx.r11.u32);
	// stw r10,3564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3564, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,3568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3568, ctx.r9.u32);
	// addi r3,r31,3572
	ctx.r3.s64 = ctx.r31.s64 + 3572;
	// addi r4,r11,19736
	ctx.r4.s64 = ctx.r11.s64 + 19736;
	// bl 0x821ba028
	ctx.lr = 0x831FF0B4;
	sub_821BA028(ctx, base);
	// li r11,47
	ctx.r11.s64 = 47;
	// li r10,41
	ctx.r10.s64 = 41;
	// stw r11,3600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3600, ctx.r11.u32);
	// li r11,42
	ctx.r11.s64 = 42;
	// stw r10,3604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3604, ctx.r10.u32);
	// li r10,40
	ctx.r10.s64 = 40;
	// stw r11,3608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3608, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,3612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3612, ctx.r10.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,3620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3620, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r9,3616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3616, ctx.r9.u32);
	// stw r10,3624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3624, ctx.r10.u32);
	// li r10,61
	ctx.r10.s64 = 61;
	// stw r9,3628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3628, ctx.r9.u32);
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,3632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3632, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,3640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3640, ctx.r9.u32);
	// addi r3,r31,3648
	ctx.r3.s64 = ctx.r31.s64 + 3648;
	// stw r11,3644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3644, ctx.r11.u32);
	// addi r4,r10,19728
	ctx.r4.s64 = ctx.r10.s64 + 19728;
	// bl 0x821ba028
	ctx.lr = 0x831FF120;
	sub_821BA028(ctx, base);
	// li r11,48
	ctx.r11.s64 = 48;
	// li r10,41
	ctx.r10.s64 = 41;
	// stw r11,3676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3676, ctx.r11.u32);
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r10,3680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3680, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,3684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3684, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,3688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3688, ctx.r11.u32);
	// stw r10,3692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3692, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3696, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3700, ctx.r11.u32);
	// stw r10,3704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3704, ctx.r10.u32);
	// li r11,61
	ctx.r11.s64 = 61;
	// stw r9,3708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3708, ctx.r9.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3712, ctx.r11.u32);
	// stw r10,3716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3716, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,3720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3720, ctx.r9.u32);
	// addi r3,r31,3724
	ctx.r3.s64 = ctx.r31.s64 + 3724;
	// addi r4,r11,19720
	ctx.r4.s64 = ctx.r11.s64 + 19720;
	// bl 0x821ba028
	ctx.lr = 0x831FF190;
	sub_821BA028(ctx, base);
	// li r11,49
	ctx.r11.s64 = 49;
	// li r10,41
	ctx.r10.s64 = 41;
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,3752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3752, ctx.r11.u32);
	// stw r10,3756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3756, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,3760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3760, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,3764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3764, ctx.r11.u32);
	// stw r10,3768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3768, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3772, ctx.r9.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3776, ctx.r11.u32);
	// stw r10,3780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3780, ctx.r10.u32);
	// li r11,61
	ctx.r11.s64 = 61;
	// stw r9,3784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3784, ctx.r9.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3788, ctx.r11.u32);
	// stw r10,3792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3792, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,3796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3796, ctx.r9.u32);
	// addi r3,r31,3800
	ctx.r3.s64 = ctx.r31.s64 + 3800;
	// addi r4,r11,19712
	ctx.r4.s64 = ctx.r11.s64 + 19712;
	// bl 0x821ba028
	ctx.lr = 0x831FF200;
	sub_821BA028(ctx, base);
	// li r11,50
	ctx.r11.s64 = 50;
	// li r10,41
	ctx.r10.s64 = 41;
	// li r9,42
	ctx.r9.s64 = 42;
	// stw r11,3828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3828, ctx.r11.u32);
	// stw r10,3832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3832, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,3836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3836, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,3840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3840, ctx.r11.u32);
	// stw r10,3844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3844, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3848, ctx.r9.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3852, ctx.r11.u32);
	// stw r10,3856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3856, ctx.r10.u32);
	// li r11,61
	ctx.r11.s64 = 61;
	// stw r9,3860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3860, ctx.r9.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3864, ctx.r11.u32);
	// stw r10,3868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3868, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,3872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3872, ctx.r9.u32);
	// addi r3,r31,3876
	ctx.r3.s64 = ctx.r31.s64 + 3876;
	// addi r4,r11,19696
	ctx.r4.s64 = ctx.r11.s64 + 19696;
	// bl 0x821ba028
	ctx.lr = 0x831FF270;
	sub_821BA028(ctx, base);
	// li r11,51
	ctx.r11.s64 = 51;
	// li r10,40
	ctx.r10.s64 = 40;
	// stw r11,3904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3904, ctx.r11.u32);
	// li r9,41
	ctx.r9.s64 = 41;
	// stw r10,3908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3908, ctx.r10.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,3912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3912, ctx.r9.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,3920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3920, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,3924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3924, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,3916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3916, ctx.r11.u32);
	// stw r11,3928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3928, ctx.r11.u32);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r10,3932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3932, ctx.r10.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r9,3936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3936, ctx.r9.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,3940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3940, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,3944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3944, ctx.r10.u32);
	// addi r3,r31,3952
	ctx.r3.s64 = ctx.r31.s64 + 3952;
	// stw r9,3948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3948, ctx.r9.u32);
	// addi r4,r11,19680
	ctx.r4.s64 = ctx.r11.s64 + 19680;
	// bl 0x821ba028
	ctx.lr = 0x831FF2DC;
	sub_821BA028(ctx, base);
	// li r11,52
	ctx.r11.s64 = 52;
	// li r10,40
	ctx.r10.s64 = 40;
	// stw r11,3980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3980, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,3984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3984, ctx.r10.u32);
	// li r9,41
	ctx.r9.s64 = 41;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,3992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3992, ctx.r11.u32);
	// stw r9,3988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3988, ctx.r9.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,3996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3996, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,4004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4004, ctx.r11.u32);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r10,4008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4008, ctx.r10.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r9,4000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4000, ctx.r9.u32);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4016, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,4020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4020, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,4012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4012, ctx.r9.u32);
	// addi r3,r31,4028
	ctx.r3.s64 = ctx.r31.s64 + 4028;
	// stw r11,4024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4024, ctx.r11.u32);
	// addi r4,r10,19664
	ctx.r4.s64 = ctx.r10.s64 + 19664;
	// bl 0x821ba028
	ctx.lr = 0x831FF348;
	sub_821BA028(ctx, base);
	// li r10,40
	ctx.r10.s64 = 40;
	// li r9,41
	ctx.r9.s64 = 41;
	// stw r10,4060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4060, ctx.r10.u32);
	// li r11,53
	ctx.r11.s64 = 53;
	// stw r9,4064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4064, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,4056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4056, ctx.r11.u32);
	// stw r10,4072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4072, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4076, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4068, ctx.r11.u32);
	// stw r11,4080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4080, ctx.r11.u32);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r10,4084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4084, ctx.r10.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r9,4088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4088, ctx.r9.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,4092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4092, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4096, ctx.r10.u32);
	// addi r3,r31,4104
	ctx.r3.s64 = ctx.r31.s64 + 4104;
	// stw r9,4100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4100, ctx.r9.u32);
	// addi r4,r11,19648
	ctx.r4.s64 = ctx.r11.s64 + 19648;
	// bl 0x821ba028
	ctx.lr = 0x831FF3B4;
	sub_821BA028(ctx, base);
	// li r11,54
	ctx.r11.s64 = 54;
	// li r10,40
	ctx.r10.s64 = 40;
	// li r9,41
	ctx.r9.s64 = 41;
	// stw r10,4136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4136, ctx.r10.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,4140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4140, ctx.r9.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,4132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4132, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,4148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4148, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,4152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4152, ctx.r9.u32);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4144, ctx.r11.u32);
	// addi r3,r31,4180
	ctx.r3.s64 = ctx.r31.s64 + 4180;
	// stw r11,4156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4156, ctx.r11.u32);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r10,4160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4160, ctx.r10.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r9,4164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4164, ctx.r9.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,4168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4168, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4172, ctx.r10.u32);
	// stw r9,4176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4176, ctx.r9.u32);
	// addi r4,r11,19632
	ctx.r4.s64 = ctx.r11.s64 + 19632;
	// bl 0x821ba028
	ctx.lr = 0x831FF420;
	sub_821BA028(ctx, base);
	// li r11,55
	ctx.r11.s64 = 55;
	// li r10,40
	ctx.r10.s64 = 40;
	// stw r11,4208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4208, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,41
	ctx.r9.s64 = 41;
	// stw r10,4212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4212, ctx.r10.u32);
	// stw r11,4220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4220, ctx.r11.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r9,4216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4216, ctx.r9.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,4232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4232, ctx.r11.u32);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r10,4224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4224, ctx.r10.u32);
	// addi r3,r31,4256
	ctx.r3.s64 = ctx.r31.s64 + 4256;
	// stw r10,4236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4236, ctx.r10.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r9,4228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4228, ctx.r9.u32);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4244, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,4248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4248, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,4240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4240, ctx.r9.u32);
	// stw r11,4252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4252, ctx.r11.u32);
	// addi r4,r10,19616
	ctx.r4.s64 = ctx.r10.s64 + 19616;
	// bl 0x821ba028
	ctx.lr = 0x831FF488;
	sub_821BA028(ctx, base);
	// li r10,40
	ctx.r10.s64 = 40;
	// li r9,41
	ctx.r9.s64 = 41;
	// stw r10,4288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4288, ctx.r10.u32);
	// li r11,56
	ctx.r11.s64 = 56;
	// stw r9,4292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4292, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,4284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4284, ctx.r11.u32);
	// stw r10,4300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4300, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4304, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4296, ctx.r11.u32);
	// stw r11,4308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4308, ctx.r11.u32);
	// li r11,60
	ctx.r11.s64 = 60;
	// stw r10,4312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4312, ctx.r10.u32);
	// li r10,30
	ctx.r10.s64 = 30;
	// stw r9,4316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4316, ctx.r9.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,4320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4320, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4324, ctx.r10.u32);
	// addi r3,r31,4332
	ctx.r3.s64 = ctx.r31.s64 + 4332;
	// stw r9,4328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4328, ctx.r9.u32);
	// addi r4,r11,19600
	ctx.r4.s64 = ctx.r11.s64 + 19600;
	// bl 0x821ba028
	ctx.lr = 0x831FF4F4;
	sub_821BA028(ctx, base);
	// li r11,57
	ctx.r11.s64 = 57;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4360, ctx.r11.u32);
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,4364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4364, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,4368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4368, ctx.r9.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r10,4376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4376, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4380, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4372, ctx.r11.u32);
	// stw r11,4384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4384, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,4388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4388, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,4392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4392, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,4396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4396, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4400, ctx.r10.u32);
	// addi r3,r31,4408
	ctx.r3.s64 = ctx.r31.s64 + 4408;
	// stw r9,4404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4404, ctx.r9.u32);
	// addi r4,r11,19588
	ctx.r4.s64 = ctx.r11.s64 + 19588;
	// bl 0x821ba028
	ctx.lr = 0x831FF560;
	sub_821BA028(ctx, base);
	// li r11,58
	ctx.r11.s64 = 58;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,4436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4436, ctx.r11.u32);
	// stw r10,4440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4440, ctx.r10.u32);
	// li r11,57
	ctx.r11.s64 = 57;
	// stw r9,4444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4444, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,4448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4448, ctx.r11.u32);
	// stw r10,4452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4452, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4456, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4460, ctx.r11.u32);
	// stw r10,4464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4464, ctx.r10.u32);
	// li r11,64
	ctx.r11.s64 = 64;
	// stw r9,4468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4468, ctx.r9.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,4472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4472, ctx.r11.u32);
	// stw r10,4476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4476, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,4480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4480, ctx.r9.u32);
	// addi r3,r31,4484
	ctx.r3.s64 = ctx.r31.s64 + 4484;
	// addi r4,r11,19580
	ctx.r4.s64 = ctx.r11.s64 + 19580;
	// bl 0x821ba028
	ctx.lr = 0x831FF5D0;
	sub_821BA028(ctx, base);
	// li r10,57
	ctx.r10.s64 = 57;
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,4516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4516, ctx.r10.u32);
	// li r11,59
	ctx.r11.s64 = 59;
	// stw r9,4520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4520, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,4512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4512, ctx.r11.u32);
	// stw r10,4528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4528, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4532, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4524, ctx.r11.u32);
	// stw r11,4536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4536, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,4540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4540, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,4544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4544, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,4548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4548, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4552, ctx.r10.u32);
	// addi r3,r31,4560
	ctx.r3.s64 = ctx.r31.s64 + 4560;
	// stw r9,4556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4556, ctx.r9.u32);
	// addi r4,r11,19572
	ctx.r4.s64 = ctx.r11.s64 + 19572;
	// bl 0x821ba028
	ctx.lr = 0x831FF63C;
	sub_821BA028(ctx, base);
	// li r11,60
	ctx.r11.s64 = 60;
	// li r10,57
	ctx.r10.s64 = 57;
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,4592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4592, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,4596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4596, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,4588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4588, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,4604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4604, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,4608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4608, ctx.r9.u32);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4600, ctx.r11.u32);
	// addi r3,r31,4636
	ctx.r3.s64 = ctx.r31.s64 + 4636;
	// stw r11,4612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4612, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,4616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4616, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,4620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4620, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,4624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4624, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4628, ctx.r10.u32);
	// stw r9,4632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4632, ctx.r9.u32);
	// addi r4,r11,19564
	ctx.r4.s64 = ctx.r11.s64 + 19564;
	// bl 0x821ba028
	ctx.lr = 0x831FF6A8;
	sub_821BA028(ctx, base);
	// li r11,61
	ctx.r11.s64 = 61;
	// li r10,57
	ctx.r10.s64 = 57;
	// stw r11,4664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4664, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,4668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4668, ctx.r10.u32);
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r11,4676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4676, ctx.r11.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,4672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4672, ctx.r9.u32);
	// stw r11,4680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4680, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,4684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4684, ctx.r10.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r9,4688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4688, ctx.r9.u32);
	// stw r11,4692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4692, ctx.r11.u32);
	// li r9,63
	ctx.r9.s64 = 63;
	// stw r10,4696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4696, ctx.r10.u32);
	// li r11,31
	ctx.r11.s64 = 31;
	// li r10,33
	ctx.r10.s64 = 33;
	// stw r9,4700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4700, ctx.r9.u32);
	// stw r11,4704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4704, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4708, ctx.r10.u32);
	// addi r3,r31,4712
	ctx.r3.s64 = ctx.r31.s64 + 4712;
	// addi r4,r11,19556
	ctx.r4.s64 = ctx.r11.s64 + 19556;
	// bl 0x821ba028
	ctx.lr = 0x831FF718;
	sub_821BA028(ctx, base);
	// li r9,58
	ctx.r9.s64 = 58;
	// li r11,62
	ctx.r11.s64 = 62;
	// stw r9,4748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4748, ctx.r9.u32);
	// li r10,57
	ctx.r10.s64 = 57;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,4740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4740, ctx.r11.u32);
	// stw r10,4744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4744, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4760, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4752, ctx.r11.u32);
	// stw r11,4764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4764, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,4756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4756, ctx.r10.u32);
	// addi r3,r31,4788
	ctx.r3.s64 = ctx.r31.s64 + 4788;
	// stw r10,4768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4768, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,4772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4772, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,4776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4776, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4780, ctx.r10.u32);
	// stw r9,4784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4784, ctx.r9.u32);
	// addi r4,r11,19548
	ctx.r4.s64 = ctx.r11.s64 + 19548;
	// bl 0x821ba028
	ctx.lr = 0x831FF780;
	sub_821BA028(ctx, base);
	// li r11,63
	ctx.r11.s64 = 63;
	// li r10,57
	ctx.r10.s64 = 57;
	// stw r11,4816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4816, ctx.r11.u32);
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,4820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4820, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,4824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4824, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,4832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4832, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4836, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4828, ctx.r11.u32);
	// stw r11,4840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4840, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,4844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4844, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,4848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4848, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,4852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4852, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4856, ctx.r10.u32);
	// addi r3,r31,4864
	ctx.r3.s64 = ctx.r31.s64 + 4864;
	// stw r9,4860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4860, ctx.r9.u32);
	// addi r4,r11,19540
	ctx.r4.s64 = ctx.r11.s64 + 19540;
	// bl 0x821ba028
	ctx.lr = 0x831FF7EC;
	sub_821BA028(ctx, base);
	// li r11,64
	ctx.r11.s64 = 64;
	// li r10,57
	ctx.r10.s64 = 57;
	// stw r11,4892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4892, ctx.r11.u32);
	// li r11,58
	ctx.r11.s64 = 58;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,4896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4896, ctx.r10.u32);
	// stw r11,4900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4900, ctx.r11.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,4912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4912, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4908, ctx.r11.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r10,4904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4904, ctx.r10.u32);
	// stw r11,4920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4920, ctx.r11.u32);
	// li r11,31
	ctx.r11.s64 = 31;
	// stw r10,4916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4916, ctx.r10.u32);
	// li r10,63
	ctx.r10.s64 = 63;
	// stw r9,4924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4924, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,4932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4932, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,4928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4928, ctx.r10.u32);
	// addi r3,r31,4940
	ctx.r3.s64 = ctx.r31.s64 + 4940;
	// stw r9,4936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4936, ctx.r9.u32);
	// addi r4,r11,19532
	ctx.r4.s64 = ctx.r11.s64 + 19532;
	// bl 0x821ba028
	ctx.lr = 0x831FF858;
	sub_821BA028(ctx, base);
	// li r10,57
	ctx.r10.s64 = 57;
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,4972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4972, ctx.r10.u32);
	// li r11,65
	ctx.r11.s64 = 65;
	// stw r9,4976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4976, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,4968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4968, ctx.r11.u32);
	// stw r10,4984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4984, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,4988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4988, ctx.r9.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,4980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4980, ctx.r11.u32);
	// stw r11,4992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4992, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,4996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4996, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,5000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5000, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,5004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5004, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,5008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5008, ctx.r10.u32);
	// addi r3,r31,5016
	ctx.r3.s64 = ctx.r31.s64 + 5016;
	// stw r9,5012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5012, ctx.r9.u32);
	// addi r4,r11,19524
	ctx.r4.s64 = ctx.r11.s64 + 19524;
	// bl 0x821ba028
	ctx.lr = 0x831FF8C4;
	sub_821BA028(ctx, base);
	// li r11,66
	ctx.r11.s64 = 66;
	// li r10,57
	ctx.r10.s64 = 57;
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,5048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5048, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,5052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5052, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,5044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5044, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,5060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5060, ctx.r10.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r9,5064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5064, ctx.r9.u32);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,5056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5056, ctx.r11.u32);
	// addi r3,r31,5092
	ctx.r3.s64 = ctx.r31.s64 + 5092;
	// stw r11,5068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5068, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,5072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5072, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,5076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5076, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,5080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5080, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,5084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5084, ctx.r10.u32);
	// stw r9,5088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5088, ctx.r9.u32);
	// addi r4,r11,19516
	ctx.r4.s64 = ctx.r11.s64 + 19516;
	// bl 0x821ba028
	ctx.lr = 0x831FF930;
	sub_821BA028(ctx, base);
	// li r10,57
	ctx.r10.s64 = 57;
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,5124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5124, ctx.r10.u32);
	// li r11,67
	ctx.r11.s64 = 67;
	// stw r9,5128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5128, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,5120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5120, ctx.r11.u32);
	// stw r10,5136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5136, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5140, ctx.r9.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,5132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5132, ctx.r11.u32);
	// stw r11,5144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5144, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,5148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5148, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,5152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5152, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,5156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5156, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,5160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5160, ctx.r10.u32);
	// addi r3,r31,5168
	ctx.r3.s64 = ctx.r31.s64 + 5168;
	// stw r9,5164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5164, ctx.r9.u32);
	// addi r4,r11,19508
	ctx.r4.s64 = ctx.r11.s64 + 19508;
	// bl 0x821ba028
	ctx.lr = 0x831FF99C;
	sub_821BA028(ctx, base);
	// li r10,57
	ctx.r10.s64 = 57;
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,5200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5200, ctx.r10.u32);
	// li r11,68
	ctx.r11.s64 = 68;
	// stw r9,5204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5204, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,5196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5196, ctx.r11.u32);
	// stw r10,5212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5212, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5216, ctx.r9.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,5208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5208, ctx.r11.u32);
	// stw r11,5220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5220, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,5224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5224, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,5228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5228, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,5232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5232, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,5236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5236, ctx.r10.u32);
	// addi r3,r31,5244
	ctx.r3.s64 = ctx.r31.s64 + 5244;
	// stw r9,5240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5240, ctx.r9.u32);
	// addi r4,r11,19500
	ctx.r4.s64 = ctx.r11.s64 + 19500;
	// bl 0x821ba028
	ctx.lr = 0x831FFA08;
	sub_821BA028(ctx, base);
	// li r11,69
	ctx.r11.s64 = 69;
	// li r10,57
	ctx.r10.s64 = 57;
	// stw r11,5272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5272, ctx.r11.u32);
	// stw r10,5276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5276, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,58
	ctx.r9.s64 = 58;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,5284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5284, ctx.r11.u32);
	// stw r9,5280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5280, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,5288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5288, ctx.r10.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r11,5296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5296, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,5300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5300, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,5292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5292, ctx.r9.u32);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,5308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5308, ctx.r11.u32);
	// li r11,33
	ctx.r11.s64 = 33;
	// stw r10,5312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5312, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,5304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5304, ctx.r9.u32);
	// addi r3,r31,5320
	ctx.r3.s64 = ctx.r31.s64 + 5320;
	// stw r11,5316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5316, ctx.r11.u32);
	// addi r4,r10,19492
	ctx.r4.s64 = ctx.r10.s64 + 19492;
	// bl 0x821ba028
	ctx.lr = 0x831FFA74;
	sub_821BA028(ctx, base);
	// li r10,57
	ctx.r10.s64 = 57;
	// li r9,58
	ctx.r9.s64 = 58;
	// stw r10,5352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5352, ctx.r10.u32);
	// li r11,70
	ctx.r11.s64 = 70;
	// stw r9,5356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5356, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,5348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5348, ctx.r11.u32);
	// stw r10,5364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5364, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5368, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,5360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5360, ctx.r11.u32);
	// stw r11,5372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5372, ctx.r11.u32);
	// li r11,63
	ctx.r11.s64 = 63;
	// stw r10,5376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5376, ctx.r10.u32);
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r9,5380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5380, ctx.r9.u32);
	// li r9,33
	ctx.r9.s64 = 33;
	// stw r11,5384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5384, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,5388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5388, ctx.r10.u32);
	// addi r3,r31,5396
	ctx.r3.s64 = ctx.r31.s64 + 5396;
	// stw r9,5392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5392, ctx.r9.u32);
	// addi r4,r11,19480
	ctx.r4.s64 = ctx.r11.s64 + 19480;
	// bl 0x821ba028
	ctx.lr = 0x831FFAE0;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,72
	ctx.r9.s64 = 72;
	// stw r10,5428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5428, ctx.r10.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r9,5432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5432, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,5424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5424, ctx.r11.u32);
	// stw r10,5440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5440, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5444, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,5436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5436, ctx.r11.u32);
	// stw r11,5448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5448, ctx.r11.u32);
	// li r11,66
	ctx.r11.s64 = 66;
	// stw r10,5452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5452, ctx.r10.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,5456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5456, ctx.r9.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,5460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5460, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,5464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5464, ctx.r10.u32);
	// addi r3,r31,5472
	ctx.r3.s64 = ctx.r31.s64 + 5472;
	// stw r9,5468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5468, ctx.r9.u32);
	// addi r4,r11,19464
	ctx.r4.s64 = ctx.r11.s64 + 19464;
	// bl 0x821ba028
	ctx.lr = 0x831FFB4C;
	sub_821BA028(ctx, base);
	// li r11,72
	ctx.r11.s64 = 72;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r11,5500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5500, ctx.r11.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r10,5504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5504, ctx.r10.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,5512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5512, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,5516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5516, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,5508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5508, ctx.r9.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,5524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5524, ctx.r11.u32);
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r10,5528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5528, ctx.r10.u32);
	// li r10,67
	ctx.r10.s64 = 67;
	// stw r9,5520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5520, ctx.r9.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,5532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5532, ctx.r11.u32);
	// li r11,35
	ctx.r11.s64 = 35;
	// stw r10,5536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5536, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,5540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5540, ctx.r9.u32);
	// addi r3,r31,5548
	ctx.r3.s64 = ctx.r31.s64 + 5548;
	// stw r11,5544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5544, ctx.r11.u32);
	// addi r4,r10,19452
	ctx.r4.s64 = ctx.r10.s64 + 19452;
	// bl 0x821ba028
	ctx.lr = 0x831FFBBC;
	sub_821BA028(ctx, base);
	// li r11,73
	ctx.r11.s64 = 73;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,5576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5576, ctx.r11.u32);
	// stw r10,5580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5580, ctx.r10.u32);
	// li r11,72
	ctx.r11.s64 = 72;
	// stw r9,5584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5584, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,5588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5588, ctx.r11.u32);
	// stw r10,5592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5592, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5596, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,5600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5600, ctx.r11.u32);
	// stw r10,5604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5604, ctx.r10.u32);
	// li r11,68
	ctx.r11.s64 = 68;
	// stw r9,5608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5608, ctx.r9.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,5612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5612, ctx.r11.u32);
	// stw r10,5616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5616, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,5620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5620, ctx.r9.u32);
	// addi r3,r31,5624
	ctx.r3.s64 = ctx.r31.s64 + 5624;
	// addi r4,r11,19444
	ctx.r4.s64 = ctx.r11.s64 + 19444;
	// bl 0x821ba028
	ctx.lr = 0x831FFC2C;
	sub_821BA028(ctx, base);
	// li r11,74
	ctx.r11.s64 = 74;
	// li r10,72
	ctx.r10.s64 = 72;
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r11,5652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5652, ctx.r11.u32);
	// stw r10,5656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5656, ctx.r10.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r9,5660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5660, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,5664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5664, ctx.r11.u32);
	// stw r10,5668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5668, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5672, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,5676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5676, ctx.r11.u32);
	// stw r10,5680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5680, ctx.r10.u32);
	// li r11,67
	ctx.r11.s64 = 67;
	// stw r9,5684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5684, ctx.r9.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,5688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5688, ctx.r11.u32);
	// stw r10,5692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5692, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,5696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5696, ctx.r9.u32);
	// addi r3,r31,5700
	ctx.r3.s64 = ctx.r31.s64 + 5700;
	// addi r4,r11,19436
	ctx.r4.s64 = ctx.r11.s64 + 19436;
	// bl 0x821ba028
	ctx.lr = 0x831FFC9C;
	sub_821BA028(ctx, base);
	// li r11,75
	ctx.r11.s64 = 75;
	// li r10,72
	ctx.r10.s64 = 72;
	// stw r11,5728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5728, ctx.r11.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r10,5732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5732, ctx.r10.u32);
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r11,5740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5740, ctx.r11.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5736, ctx.r9.u32);
	// stw r10,5744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5744, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,5752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5752, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r9,5748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5748, ctx.r9.u32);
	// stw r10,5756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5756, ctx.r10.u32);
	// li r9,67
	ctx.r9.s64 = 67;
	// stw r11,5760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5760, ctx.r11.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,35
	ctx.r11.s64 = 35;
	// stw r9,5764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5764, ctx.r9.u32);
	// stw r10,5768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5768, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,5772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5772, ctx.r11.u32);
	// addi r3,r31,5776
	ctx.r3.s64 = ctx.r31.s64 + 5776;
	// addi r4,r10,19428
	ctx.r4.s64 = ctx.r10.s64 + 19428;
	// bl 0x821ba028
	ctx.lr = 0x831FFD0C;
	sub_821BA028(ctx, base);
	// li r11,76
	ctx.r11.s64 = 76;
	// li r10,72
	ctx.r10.s64 = 72;
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r11,5804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5804, ctx.r11.u32);
	// stw r10,5808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5808, ctx.r10.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r9,5812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5812, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,5816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5816, ctx.r11.u32);
	// stw r10,5820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5820, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5824, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,5828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5828, ctx.r11.u32);
	// stw r10,5832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5832, ctx.r10.u32);
	// li r11,67
	ctx.r11.s64 = 67;
	// stw r9,5836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5836, ctx.r9.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,5840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5840, ctx.r11.u32);
	// stw r10,5844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5844, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,5848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5848, ctx.r9.u32);
	// addi r3,r31,5852
	ctx.r3.s64 = ctx.r31.s64 + 5852;
	// addi r4,r11,19420
	ctx.r4.s64 = ctx.r11.s64 + 19420;
	// bl 0x821ba028
	ctx.lr = 0x831FFD7C;
	sub_821BA028(ctx, base);
	// li r11,77
	ctx.r11.s64 = 77;
	// li r10,72
	ctx.r10.s64 = 72;
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r11,5880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5880, ctx.r11.u32);
	// stw r10,5884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5884, ctx.r10.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r9,5888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5888, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,5892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5892, ctx.r11.u32);
	// stw r10,5896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5896, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,5900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5900, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,5904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5904, ctx.r11.u32);
	// li r11,67
	ctx.r11.s64 = 67;
	// stw r10,5908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5908, ctx.r10.u32);
	// stw r9,5912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5912, ctx.r9.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,5916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5916, ctx.r11.u32);
	// stw r10,5920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5920, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,5924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5924, ctx.r9.u32);
	// addi r3,r31,5928
	ctx.r3.s64 = ctx.r31.s64 + 5928;
	// addi r4,r11,19412
	ctx.r4.s64 = ctx.r11.s64 + 19412;
	// bl 0x821ba028
	ctx.lr = 0x831FFDEC;
	sub_821BA028(ctx, base);
	// li r11,78
	ctx.r11.s64 = 78;
	// li r10,72
	ctx.r10.s64 = 72;
	// stw r11,5956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5956, ctx.r11.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r10,5960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5960, ctx.r10.u32);
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r11,5968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5968, ctx.r11.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,5964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5964, ctx.r9.u32);
	// stw r10,5972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5972, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,5976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5976, ctx.r11.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r10,5980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5980, ctx.r10.u32);
	// stw r9,5984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5984, ctx.r9.u32);
	// li r10,67
	ctx.r10.s64 = 67;
	// stw r11,5988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5988, ctx.r11.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// li r11,35
	ctx.r11.s64 = 35;
	// stw r10,5992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5992, ctx.r10.u32);
	// stw r9,5996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5996, ctx.r9.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,6000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6000, ctx.r11.u32);
	// addi r3,r31,6004
	ctx.r3.s64 = ctx.r31.s64 + 6004;
	// addi r4,r10,19404
	ctx.r4.s64 = ctx.r10.s64 + 19404;
	// bl 0x821ba028
	ctx.lr = 0x831FFE5C;
	sub_821BA028(ctx, base);
	// li r11,79
	ctx.r11.s64 = 79;
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r11,6032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6032, ctx.r11.u32);
	// li r10,72
	ctx.r10.s64 = 72;
	// stw r9,6040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6040, ctx.r9.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,6036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6036, ctx.r10.u32);
	// stw r11,6044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6044, ctx.r11.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r9,6052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6052, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r10,6048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6048, ctx.r10.u32);
	// stw r11,6056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6056, ctx.r11.u32);
	// li r11,67
	ctx.r11.s64 = 67;
	// stw r10,6060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6060, ctx.r10.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,6064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6064, ctx.r9.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,6068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6068, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,6072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6072, ctx.r10.u32);
	// addi r3,r31,6080
	ctx.r3.s64 = ctx.r31.s64 + 6080;
	// stw r9,6076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6076, ctx.r9.u32);
	// addi r4,r11,19396
	ctx.r4.s64 = ctx.r11.s64 + 19396;
	// bl 0x821ba028
	ctx.lr = 0x831FFEC8;
	sub_821BA028(ctx, base);
	// li r11,80
	ctx.r11.s64 = 80;
	// li r10,72
	ctx.r10.s64 = 72;
	// stw r11,6108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6108, ctx.r11.u32);
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r10,6112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6112, ctx.r10.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r9,6116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6116, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,6120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6120, ctx.r11.u32);
	// stw r10,6124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6124, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r9,6128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6128, ctx.r9.u32);
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,6132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6132, ctx.r11.u32);
	// stw r10,6136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6136, ctx.r10.u32);
	// li r11,67
	ctx.r11.s64 = 67;
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,6140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6140, ctx.r9.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,6144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6144, ctx.r11.u32);
	// stw r10,6148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6148, ctx.r10.u32);
	// stw r9,6152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6152, ctx.r9.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r31,6156
	ctx.r3.s64 = ctx.r31.s64 + 6156;
	// addi r4,r11,19388
	ctx.r4.s64 = ctx.r11.s64 + 19388;
	// bl 0x821ba028
	ctx.lr = 0x831FFF38;
	sub_821BA028(ctx, base);
	// li r11,81
	ctx.r11.s64 = 81;
	// li r10,72
	ctx.r10.s64 = 72;
	// li r9,73
	ctx.r9.s64 = 73;
	// stw r11,6184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6184, ctx.r11.u32);
	// stw r10,6188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6188, ctx.r10.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r9,6192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6192, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,6196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6196, ctx.r11.u32);
	// stw r10,6200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6200, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,6204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6204, ctx.r9.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,6208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6208, ctx.r11.u32);
	// stw r10,6212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6212, ctx.r10.u32);
	// li r11,67
	ctx.r11.s64 = 67;
	// stw r9,6216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6216, ctx.r9.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,6220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6220, ctx.r11.u32);
	// stw r10,6224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6224, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,6228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6228, ctx.r9.u32);
	// addi r3,r31,6232
	ctx.r3.s64 = ctx.r31.s64 + 6232;
	// addi r4,r11,19372
	ctx.r4.s64 = ctx.r11.s64 + 19372;
	// bl 0x821ba028
	ctx.lr = 0x831FFFA8;
	sub_821BA028(ctx, base);
	// li r10,71
	ctx.r10.s64 = 71;
	// li r9,72
	ctx.r9.s64 = 72;
	// stw r10,6264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6264, ctx.r10.u32);
	// li r11,82
	ctx.r11.s64 = 82;
	// stw r9,6268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6268, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,6260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6260, ctx.r11.u32);
	// stw r10,6276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6276, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,6280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6280, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,6272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6272, ctx.r11.u32);
	// stw r11,6284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6284, ctx.r11.u32);
	// li r11,66
	ctx.r11.s64 = 66;
	// stw r10,6288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6288, ctx.r10.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,6292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6292, ctx.r9.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,6296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6296, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,6300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6300, ctx.r10.u32);
	// addi r3,r31,6308
	ctx.r3.s64 = ctx.r31.s64 + 6308;
	// stw r9,6304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6304, ctx.r9.u32);
	// addi r4,r11,19356
	ctx.r4.s64 = ctx.r11.s64 + 19356;
	// bl 0x821ba028
	ctx.lr = 0x83200014;
	sub_821BA028(ctx, base);
	// li r10,71
	ctx.r10.s64 = 71;
	// li r9,72
	ctx.r9.s64 = 72;
	// li r11,83
	ctx.r11.s64 = 83;
	// stw r10,6340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6340, ctx.r10.u32);
	// stw r9,6344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6344, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,6336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6336, ctx.r11.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,6352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6352, ctx.r10.u32);
	// stw r9,6356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6356, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,6348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6348, ctx.r11.u32);
	// stw r11,6360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6360, ctx.r11.u32);
	// li r11,66
	ctx.r11.s64 = 66;
	// stw r10,6364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6364, ctx.r10.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,6368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6368, ctx.r9.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,6372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6372, ctx.r11.u32);
	// stw r10,6376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6376, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,6380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6380, ctx.r9.u32);
	// addi r3,r31,6384
	ctx.r3.s64 = ctx.r31.s64 + 6384;
	// addi r4,r11,19340
	ctx.r4.s64 = ctx.r11.s64 + 19340;
	// bl 0x821ba028
	ctx.lr = 0x83200080;
	sub_821BA028(ctx, base);
	// li r11,84
	ctx.r11.s64 = 84;
	// li r10,71
	ctx.r10.s64 = 71;
	// stw r11,6412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6412, ctx.r11.u32);
	// li r11,72
	ctx.r11.s64 = 72;
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r10,6416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6416, ctx.r10.u32);
	// stw r11,6420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6420, ctx.r11.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,6428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6428, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,6432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6432, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r10,6424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6424, ctx.r10.u32);
	// stw r10,6436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6436, ctx.r10.u32);
	// li r10,66
	ctx.r10.s64 = 66;
	// stw r9,6440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6440, ctx.r9.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r11,6444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6444, ctx.r11.u32);
	// li r11,35
	ctx.r11.s64 = 35;
	// stw r10,6448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6448, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,6452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6452, ctx.r9.u32);
	// addi r3,r31,6460
	ctx.r3.s64 = ctx.r31.s64 + 6460;
	// stw r11,6456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6456, ctx.r11.u32);
	// addi r4,r10,19324
	ctx.r4.s64 = ctx.r10.s64 + 19324;
	// bl 0x821ba028
	ctx.lr = 0x832000EC;
	sub_821BA028(ctx, base);
	// li r10,71
	ctx.r10.s64 = 71;
	// li r9,72
	ctx.r9.s64 = 72;
	// stw r10,6492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6492, ctx.r10.u32);
	// li r11,85
	ctx.r11.s64 = 85;
	// stw r9,6496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6496, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,6488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6488, ctx.r11.u32);
	// stw r10,6504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6504, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,6508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6508, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,6500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6500, ctx.r11.u32);
	// stw r11,6512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6512, ctx.r11.u32);
	// li r11,66
	ctx.r11.s64 = 66;
	// stw r10,6516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6516, ctx.r10.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,6520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6520, ctx.r9.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,6524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6524, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,6528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6528, ctx.r10.u32);
	// addi r3,r31,6536
	ctx.r3.s64 = ctx.r31.s64 + 6536;
	// stw r9,6532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6532, ctx.r9.u32);
	// addi r4,r11,19308
	ctx.r4.s64 = ctx.r11.s64 + 19308;
	// bl 0x821ba028
	ctx.lr = 0x83200158;
	sub_821BA028(ctx, base);
	// li r10,71
	ctx.r10.s64 = 71;
	// li r9,72
	ctx.r9.s64 = 72;
	// li r11,86
	ctx.r11.s64 = 86;
	// stw r10,6568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6568, ctx.r10.u32);
	// stw r9,6572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6572, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,6564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6564, ctx.r11.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,6580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6580, ctx.r10.u32);
	// stw r9,6584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6584, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,6576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6576, ctx.r11.u32);
	// stw r11,6588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6588, ctx.r11.u32);
	// li r11,66
	ctx.r11.s64 = 66;
	// stw r10,6592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6592, ctx.r10.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,6596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6596, ctx.r9.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,6600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6600, ctx.r11.u32);
	// stw r10,6604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6604, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,6608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6608, ctx.r9.u32);
	// addi r3,r31,6612
	ctx.r3.s64 = ctx.r31.s64 + 6612;
	// addi r4,r11,19292
	ctx.r4.s64 = ctx.r11.s64 + 19292;
	// bl 0x821ba028
	ctx.lr = 0x832001C4;
	sub_821BA028(ctx, base);
	// li r9,72
	ctx.r9.s64 = 72;
	// li r11,87
	ctx.r11.s64 = 87;
	// stw r9,6648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6648, ctx.r9.u32);
	// li r10,71
	ctx.r10.s64 = 71;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,6640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6640, ctx.r11.u32);
	// stw r10,6644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6644, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,6660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6660, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,6652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6652, ctx.r11.u32);
	// stw r11,6664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6664, ctx.r11.u32);
	// li r11,66
	ctx.r11.s64 = 66;
	// stw r10,6656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6656, ctx.r10.u32);
	// addi r3,r31,6688
	ctx.r3.s64 = ctx.r31.s64 + 6688;
	// stw r10,6668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6668, ctx.r10.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r9,6672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6672, ctx.r9.u32);
	// li r9,35
	ctx.r9.s64 = 35;
	// stw r11,6676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6676, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,6680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6680, ctx.r10.u32);
	// stw r9,6684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6684, ctx.r9.u32);
	// addi r4,r11,19280
	ctx.r4.s64 = ctx.r11.s64 + 19280;
	// bl 0x821ba028
	ctx.lr = 0x8320022C;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,6720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6720, ctx.r10.u32);
	// li r11,88
	ctx.r11.s64 = 88;
	// stw r9,6724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6724, ctx.r9.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,6716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6716, ctx.r11.u32);
	// stw r10,6732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6732, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,6736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6736, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,6728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6728, ctx.r11.u32);
	// stw r11,6740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6740, ctx.r11.u32);
	// li r11,73
	ctx.r11.s64 = 73;
	// stw r10,6744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6744, ctx.r10.u32);
	// li r10,29
	ctx.r10.s64 = 29;
	// stw r9,6748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6748, ctx.r9.u32);
	// li r9,31
	ctx.r9.s64 = 31;
	// stw r11,6752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6752, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,6756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6756, ctx.r10.u32);
	// addi r3,r31,6764
	ctx.r3.s64 = ctx.r31.s64 + 6764;
	// stw r9,6760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6760, ctx.r9.u32);
	// addi r4,r11,19272
	ctx.r4.s64 = ctx.r11.s64 + 19272;
	// bl 0x821ba028
	ctx.lr = 0x83200298;
	sub_821BA028(ctx, base);
	// li r11,89
	ctx.r11.s64 = 89;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,6792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6792, ctx.r11.u32);
	// stw r10,6796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6796, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,6800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6800, ctx.r9.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,6804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6804, ctx.r11.u32);
	// stw r10,6808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6808, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,6812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6812, ctx.r9.u32);
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,6816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6816, ctx.r11.u32);
	// li r11,65
	ctx.r11.s64 = 65;
	// stw r10,6820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6820, ctx.r10.u32);
	// li r10,34
	ctx.r10.s64 = 34;
	// stw r9,6824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6824, ctx.r9.u32);
	// li r9,34
	ctx.r9.s64 = 34;
	// stw r11,6828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6828, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,6832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6832, ctx.r10.u32);
	// addi r3,r31,6840
	ctx.r3.s64 = ctx.r31.s64 + 6840;
	// stw r9,6836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6836, ctx.r9.u32);
	// addi r4,r11,19248
	ctx.r4.s64 = ctx.r11.s64 + 19248;
	// bl 0x821ba028
	ctx.lr = 0x83200304;
	sub_821BA028(ctx, base);
	// li r11,90
	ctx.r11.s64 = 90;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,6868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6868, ctx.r11.u32);
	// stw r10,6872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6872, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,6876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6876, ctx.r9.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,6880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6880, ctx.r11.u32);
	// stw r10,6884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6884, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,6888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6888, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,6892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6892, ctx.r11.u32);
	// stw r10,6896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6896, ctx.r10.u32);
	// li r11,52
	ctx.r11.s64 = 52;
	// stw r9,6900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6900, ctx.r9.u32);
	// li r10,24
	ctx.r10.s64 = 24;
	// li r9,24
	ctx.r9.s64 = 24;
	// stw r11,6904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6904, ctx.r11.u32);
	// stw r10,6908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6908, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,6912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6912, ctx.r9.u32);
	// addi r3,r31,6916
	ctx.r3.s64 = ctx.r31.s64 + 6916;
	// addi r4,r11,19224
	ctx.r4.s64 = ctx.r11.s64 + 19224;
	// bl 0x821ba028
	ctx.lr = 0x83200374;
	sub_821BA028(ctx, base);
	// li r11,91
	ctx.r11.s64 = 91;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,92
	ctx.r9.s64 = 92;
	// stw r11,6944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6944, ctx.r11.u32);
	// stw r10,6948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6948, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,6952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6952, ctx.r9.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,6956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6956, ctx.r11.u32);
	// stw r10,6960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6960, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,6964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6964, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,6968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6968, ctx.r11.u32);
	// stw r10,6972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6972, ctx.r10.u32);
	// li r11,56
	ctx.r11.s64 = 56;
	// stw r9,6976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6976, ctx.r9.u32);
	// li r10,26
	ctx.r10.s64 = 26;
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r11,6980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6980, ctx.r11.u32);
	// stw r10,6984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6984, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,6988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6988, ctx.r9.u32);
	// addi r3,r31,6992
	ctx.r3.s64 = ctx.r31.s64 + 6992;
	// addi r4,r11,19204
	ctx.r4.s64 = ctx.r11.s64 + 19204;
	// bl 0x821ba028
	ctx.lr = 0x832003E4;
	sub_821BA028(ctx, base);
	// li r11,92
	ctx.r11.s64 = 92;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,7020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7020, ctx.r11.u32);
	// li r11,91
	ctx.r11.s64 = 91;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,7024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7024, ctx.r10.u32);
	// stw r11,7032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7032, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r9,7028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7028, ctx.r9.u32);
	// stw r11,7044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7044, ctx.r11.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r11,57
	ctx.r11.s64 = 57;
	// stw r10,7036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7036, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,7040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7040, ctx.r9.u32);
	// stw r11,7056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7056, ctx.r11.u32);
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r10,7048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7048, ctx.r10.u32);
	// li r11,26
	ctx.r11.s64 = 26;
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r11,7060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7060, ctx.r11.u32);
	// stw r9,7052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7052, ctx.r9.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,7064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7064, ctx.r10.u32);
	// addi r3,r31,7068
	ctx.r3.s64 = ctx.r31.s64 + 7068;
	// addi r4,r11,19188
	ctx.r4.s64 = ctx.r11.s64 + 19188;
	// bl 0x821ba028
	ctx.lr = 0x83200454;
	sub_821BA028(ctx, base);
	// li r11,93
	ctx.r11.s64 = 93;
	// li r10,91
	ctx.r10.s64 = 91;
	// li r9,92
	ctx.r9.s64 = 92;
	// stw r11,7096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7096, ctx.r11.u32);
	// stw r10,7100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7100, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,7104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7104, ctx.r9.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,7108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7108, ctx.r11.u32);
	// stw r10,7112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7112, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,7116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7116, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,7120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7120, ctx.r11.u32);
	// stw r10,7124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7124, ctx.r10.u32);
	// li r11,56
	ctx.r11.s64 = 56;
	// stw r9,7128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7128, ctx.r9.u32);
	// li r10,26
	ctx.r10.s64 = 26;
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r11,7132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7132, ctx.r11.u32);
	// stw r10,7136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7136, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7140, ctx.r9.u32);
	// addi r3,r31,7144
	ctx.r3.s64 = ctx.r31.s64 + 7144;
	// addi r4,r11,19172
	ctx.r4.s64 = ctx.r11.s64 + 19172;
	// bl 0x821ba028
	ctx.lr = 0x832004C4;
	sub_821BA028(ctx, base);
	// li r11,94
	ctx.r11.s64 = 94;
	// li r10,91
	ctx.r10.s64 = 91;
	// li r9,92
	ctx.r9.s64 = 92;
	// stw r11,7172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7172, ctx.r11.u32);
	// stw r10,7176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7176, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,7180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7180, ctx.r9.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,7184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7184, ctx.r11.u32);
	// stw r10,7188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7188, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,7192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7192, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,7196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7196, ctx.r11.u32);
	// stw r10,7200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7200, ctx.r10.u32);
	// li r11,56
	ctx.r11.s64 = 56;
	// stw r9,7204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7204, ctx.r9.u32);
	// li r10,26
	ctx.r10.s64 = 26;
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r11,7208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7208, ctx.r11.u32);
	// stw r10,7212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7212, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7216, ctx.r9.u32);
	// addi r3,r31,7220
	ctx.r3.s64 = ctx.r31.s64 + 7220;
	// addi r4,r11,19156
	ctx.r4.s64 = ctx.r11.s64 + 19156;
	// bl 0x821ba028
	ctx.lr = 0x83200534;
	sub_821BA028(ctx, base);
	// li r11,95
	ctx.r11.s64 = 95;
	// li r10,91
	ctx.r10.s64 = 91;
	// stw r11,7248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7248, ctx.r11.u32);
	// li r9,92
	ctx.r9.s64 = 92;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,7252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7252, ctx.r10.u32);
	// stw r9,7256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7256, ctx.r9.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r11,7260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7260, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,7264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7264, ctx.r10.u32);
	// stw r11,7272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7272, ctx.r11.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r9,7268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7268, ctx.r9.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r10,7276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7276, ctx.r10.u32);
	// li r10,56
	ctx.r10.s64 = 56;
	// stw r11,7280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7280, ctx.r11.u32);
	// li r11,26
	ctx.r11.s64 = 26;
	// stw r10,7284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7284, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,7288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7288, ctx.r11.u32);
	// addi r3,r31,7296
	ctx.r3.s64 = ctx.r31.s64 + 7296;
	// stw r9,7292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7292, ctx.r9.u32);
	// addi r4,r10,19140
	ctx.r4.s64 = ctx.r10.s64 + 19140;
	// bl 0x821ba028
	ctx.lr = 0x832005A4;
	sub_821BA028(ctx, base);
	// li r11,96
	ctx.r11.s64 = 96;
	// li r10,91
	ctx.r10.s64 = 91;
	// li r9,92
	ctx.r9.s64 = 92;
	// stw r11,7324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7324, ctx.r11.u32);
	// stw r10,7328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7328, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,7332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7332, ctx.r9.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,7336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7336, ctx.r11.u32);
	// stw r10,7340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7340, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,7344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7344, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,7348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7348, ctx.r11.u32);
	// stw r10,7352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7352, ctx.r10.u32);
	// li r11,56
	ctx.r11.s64 = 56;
	// stw r9,7356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7356, ctx.r9.u32);
	// li r10,26
	ctx.r10.s64 = 26;
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r11,7360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7360, ctx.r11.u32);
	// stw r10,7364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7364, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7368, ctx.r9.u32);
	// addi r3,r31,7372
	ctx.r3.s64 = ctx.r31.s64 + 7372;
	// addi r4,r11,19124
	ctx.r4.s64 = ctx.r11.s64 + 19124;
	// bl 0x821ba028
	ctx.lr = 0x83200614;
	sub_821BA028(ctx, base);
	// li r11,97
	ctx.r11.s64 = 97;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,98
	ctx.r9.s64 = 98;
	// stw r11,7400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7400, ctx.r11.u32);
	// stw r10,7404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7404, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,7408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7408, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,7412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7412, ctx.r11.u32);
	// stw r10,7416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7416, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,7420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7420, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,7424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7424, ctx.r11.u32);
	// stw r10,7428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7428, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,7432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7432, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,7436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7436, ctx.r11.u32);
	// stw r10,7440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7440, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7444, ctx.r9.u32);
	// addi r3,r31,7448
	ctx.r3.s64 = ctx.r31.s64 + 7448;
	// addi r4,r11,19100
	ctx.r4.s64 = ctx.r11.s64 + 19100;
	// bl 0x821ba028
	ctx.lr = 0x83200684;
	sub_821BA028(ctx, base);
	// li r11,98
	ctx.r11.s64 = 98;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,7476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7476, ctx.r11.u32);
	// li r11,97
	ctx.r11.s64 = 97;
	// stw r10,7480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7480, ctx.r10.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r11,7488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7488, ctx.r11.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r9,99
	ctx.r9.s64 = 99;
	// stw r10,7492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7492, ctx.r10.u32);
	// stw r11,7496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7496, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,7484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7484, ctx.r9.u32);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,7504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7504, ctx.r11.u32);
	// stw r10,7500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7500, ctx.r10.u32);
	// li r10,49
	ctx.r10.s64 = 49;
	// stw r9,7508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7508, ctx.r9.u32);
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r10,7512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7512, ctx.r10.u32);
	// stw r11,7516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7516, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7520, ctx.r9.u32);
	// addi r3,r31,7524
	ctx.r3.s64 = ctx.r31.s64 + 7524;
	// addi r4,r11,19076
	ctx.r4.s64 = ctx.r11.s64 + 19076;
	// bl 0x821ba028
	ctx.lr = 0x832006F4;
	sub_821BA028(ctx, base);
	// li r11,99
	ctx.r11.s64 = 99;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,7552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7552, ctx.r11.u32);
	// stw r10,7556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7556, ctx.r10.u32);
	// li r11,98
	ctx.r11.s64 = 98;
	// stw r9,7560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7560, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,7564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7564, ctx.r11.u32);
	// stw r10,7568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7568, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,7572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7572, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,7576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7576, ctx.r11.u32);
	// stw r10,7580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7580, ctx.r10.u32);
	// li r11,50
	ctx.r11.s64 = 50;
	// stw r9,7584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7584, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,7588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7588, ctx.r11.u32);
	// stw r10,7592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7592, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7596, ctx.r9.u32);
	// addi r3,r31,7600
	ctx.r3.s64 = ctx.r31.s64 + 7600;
	// addi r4,r11,19060
	ctx.r4.s64 = ctx.r11.s64 + 19060;
	// bl 0x821ba028
	ctx.lr = 0x83200764;
	sub_821BA028(ctx, base);
	// li r11,100
	ctx.r11.s64 = 100;
	// li r10,98
	ctx.r10.s64 = 98;
	// li r9,99
	ctx.r9.s64 = 99;
	// stw r11,7628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7628, ctx.r11.u32);
	// stw r10,7632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7632, ctx.r10.u32);
	// li r11,97
	ctx.r11.s64 = 97;
	// stw r9,7636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7636, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,7640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7640, ctx.r11.u32);
	// stw r10,7644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7644, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,7648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7648, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,7652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7652, ctx.r11.u32);
	// stw r10,7656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7656, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,7660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7660, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,7664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7664, ctx.r11.u32);
	// stw r10,7668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7668, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7672, ctx.r9.u32);
	// addi r3,r31,7676
	ctx.r3.s64 = ctx.r31.s64 + 7676;
	// addi r4,r11,19044
	ctx.r4.s64 = ctx.r11.s64 + 19044;
	// bl 0x821ba028
	ctx.lr = 0x832007D4;
	sub_821BA028(ctx, base);
	// li r11,101
	ctx.r11.s64 = 101;
	// li r10,98
	ctx.r10.s64 = 98;
	// stw r11,7704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7704, ctx.r11.u32);
	// li r11,97
	ctx.r11.s64 = 97;
	// li r9,99
	ctx.r9.s64 = 99;
	// stw r10,7708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7708, ctx.r10.u32);
	// stw r11,7716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7716, ctx.r11.u32);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,7712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7712, ctx.r9.u32);
	// stw r11,7720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7720, ctx.r11.u32);
	// stw r10,7724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7724, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r9,7728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7728, ctx.r9.u32);
	// stw r11,7732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7732, ctx.r11.u32);
	// li r9,49
	ctx.r9.s64 = 49;
	// stw r10,7736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7736, ctx.r10.u32);
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,29
	ctx.r10.s64 = 29;
	// stw r9,7740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7740, ctx.r9.u32);
	// stw r11,7744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7744, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,7748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7748, ctx.r10.u32);
	// addi r3,r31,7752
	ctx.r3.s64 = ctx.r31.s64 + 7752;
	// addi r4,r11,19028
	ctx.r4.s64 = ctx.r11.s64 + 19028;
	// bl 0x821ba028
	ctx.lr = 0x83200844;
	sub_821BA028(ctx, base);
	// li r11,102
	ctx.r11.s64 = 102;
	// li r10,98
	ctx.r10.s64 = 98;
	// li r9,99
	ctx.r9.s64 = 99;
	// stw r11,7780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7780, ctx.r11.u32);
	// stw r10,7784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7784, ctx.r10.u32);
	// li r11,97
	ctx.r11.s64 = 97;
	// stw r9,7788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7788, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,7792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7792, ctx.r11.u32);
	// stw r10,7796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7796, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,7800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7800, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,7804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7804, ctx.r11.u32);
	// stw r10,7808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7808, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,7812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7812, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,7816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7816, ctx.r11.u32);
	// stw r10,7820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7820, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7824, ctx.r9.u32);
	// addi r3,r31,7828
	ctx.r3.s64 = ctx.r31.s64 + 7828;
	// addi r4,r11,19012
	ctx.r4.s64 = ctx.r11.s64 + 19012;
	// bl 0x821ba028
	ctx.lr = 0x832008B4;
	sub_821BA028(ctx, base);
	// li r11,103
	ctx.r11.s64 = 103;
	// li r10,98
	ctx.r10.s64 = 98;
	// li r9,99
	ctx.r9.s64 = 99;
	// stw r11,7856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7856, ctx.r11.u32);
	// stw r10,7860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7860, ctx.r10.u32);
	// li r11,97
	ctx.r11.s64 = 97;
	// stw r9,7864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7864, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,7868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7868, ctx.r11.u32);
	// stw r10,7872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7872, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,7876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7876, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,7880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7880, ctx.r11.u32);
	// stw r10,7884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7884, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,7888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7888, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,7892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7892, ctx.r11.u32);
	// stw r10,7896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7896, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7900, ctx.r9.u32);
	// addi r3,r31,7904
	ctx.r3.s64 = ctx.r31.s64 + 7904;
	// addi r4,r11,18992
	ctx.r4.s64 = ctx.r11.s64 + 18992;
	// bl 0x821ba028
	ctx.lr = 0x83200924;
	sub_821BA028(ctx, base);
	// li r11,104
	ctx.r11.s64 = 104;
	// li r10,97
	ctx.r10.s64 = 97;
	// stw r11,7932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7932, ctx.r11.u32);
	// li r11,98
	ctx.r11.s64 = 98;
	// stw r10,7936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7936, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,7940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7940, ctx.r11.u32);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,7948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7948, ctx.r11.u32);
	// stw r10,7944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7944, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,7952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7952, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r10,7956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7956, ctx.r10.u32);
	// stw r11,7960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7960, ctx.r11.u32);
	// li r10,49
	ctx.r10.s64 = 49;
	// stw r9,7964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7964, ctx.r9.u32);
	// li r11,27
	ctx.r11.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r10,7968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7968, ctx.r10.u32);
	// stw r11,7972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7972, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,7976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7976, ctx.r9.u32);
	// addi r3,r31,7980
	ctx.r3.s64 = ctx.r31.s64 + 7980;
	// addi r4,r11,18972
	ctx.r4.s64 = ctx.r11.s64 + 18972;
	// bl 0x821ba028
	ctx.lr = 0x83200994;
	sub_821BA028(ctx, base);
	// li r11,105
	ctx.r11.s64 = 105;
	// li r10,97
	ctx.r10.s64 = 97;
	// li r9,98
	ctx.r9.s64 = 98;
	// stw r11,8008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8008, ctx.r11.u32);
	// stw r10,8012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8012, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,8016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8016, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,8020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8020, ctx.r11.u32);
	// stw r10,8024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8024, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,8028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8028, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,8032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8032, ctx.r11.u32);
	// stw r10,8036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8036, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,8040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8040, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,8044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8044, ctx.r11.u32);
	// stw r10,8048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8048, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,8052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8052, ctx.r9.u32);
	// addi r3,r31,8056
	ctx.r3.s64 = ctx.r31.s64 + 8056;
	// addi r4,r11,18952
	ctx.r4.s64 = ctx.r11.s64 + 18952;
	// bl 0x821ba028
	ctx.lr = 0x83200A04;
	sub_821BA028(ctx, base);
	// li r11,106
	ctx.r11.s64 = 106;
	// li r10,97
	ctx.r10.s64 = 97;
	// li r9,98
	ctx.r9.s64 = 98;
	// stw r11,8084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8084, ctx.r11.u32);
	// stw r10,8088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8088, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,8092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8092, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,8096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8096, ctx.r11.u32);
	// stw r10,8100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8100, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,8104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8104, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,8108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8108, ctx.r11.u32);
	// stw r10,8112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8112, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,8116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8116, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,8120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8120, ctx.r11.u32);
	// stw r10,8124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8124, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,8128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8128, ctx.r9.u32);
	// addi r3,r31,8132
	ctx.r3.s64 = ctx.r31.s64 + 8132;
	// addi r4,r11,18932
	ctx.r4.s64 = ctx.r11.s64 + 18932;
	// bl 0x821ba028
	ctx.lr = 0x83200A74;
	sub_821BA028(ctx, base);
	// li r11,107
	ctx.r11.s64 = 107;
	// li r10,98
	ctx.r10.s64 = 98;
	// stw r11,8160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8160, ctx.r11.u32);
	// li r11,97
	ctx.r11.s64 = 97;
	// stw r10,8168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8168, ctx.r10.u32);
	// stw r11,8164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8164, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,8172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8172, ctx.r9.u32);
	// stw r11,8176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8176, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,8180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8180, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r9,8184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8184, ctx.r9.u32);
	// stw r11,8188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8188, ctx.r11.u32);
	// li r9,49
	ctx.r9.s64 = 49;
	// stw r10,8192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8192, ctx.r10.u32);
	// li r11,27
	ctx.r11.s64 = 27;
	// li r10,29
	ctx.r10.s64 = 29;
	// stw r9,8196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8196, ctx.r9.u32);
	// stw r11,8200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8200, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,8204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8204, ctx.r10.u32);
	// addi r3,r31,8208
	ctx.r3.s64 = ctx.r31.s64 + 8208;
	// addi r4,r11,18912
	ctx.r4.s64 = ctx.r11.s64 + 18912;
	// bl 0x821ba028
	ctx.lr = 0x83200AE4;
	sub_821BA028(ctx, base);
	// li r11,108
	ctx.r11.s64 = 108;
	// li r10,97
	ctx.r10.s64 = 97;
	// li r9,98
	ctx.r9.s64 = 98;
	// stw r11,8236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8236, ctx.r11.u32);
	// stw r10,8240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8240, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,8244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8244, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,8248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8248, ctx.r11.u32);
	// stw r10,8252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8252, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,8256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8256, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,8260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8260, ctx.r11.u32);
	// stw r10,8264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8264, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,8268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8268, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,8272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8272, ctx.r11.u32);
	// stw r10,8276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8276, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,8280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8280, ctx.r9.u32);
	// addi r3,r31,8284
	ctx.r3.s64 = ctx.r31.s64 + 8284;
	// addi r4,r11,18892
	ctx.r4.s64 = ctx.r11.s64 + 18892;
	// bl 0x821ba028
	ctx.lr = 0x83200B54;
	sub_821BA028(ctx, base);
	// li r11,109
	ctx.r11.s64 = 109;
	// li r10,97
	ctx.r10.s64 = 97;
	// li r9,98
	ctx.r9.s64 = 98;
	// stw r11,8312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8312, ctx.r11.u32);
	// stw r10,8316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8316, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,8320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8320, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,8324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8324, ctx.r11.u32);
	// stw r10,8328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8328, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,8332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8332, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,8336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8336, ctx.r11.u32);
	// stw r10,8340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8340, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,8344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8344, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,8348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8348, ctx.r11.u32);
	// stw r10,8352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8352, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,8356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8356, ctx.r9.u32);
	// addi r3,r31,8360
	ctx.r3.s64 = ctx.r31.s64 + 8360;
	// addi r4,r11,18872
	ctx.r4.s64 = ctx.r11.s64 + 18872;
	// bl 0x821ba028
	ctx.lr = 0x83200BC4;
	sub_821BA028(ctx, base);
	// li r11,110
	ctx.r11.s64 = 110;
	// li r10,97
	ctx.r10.s64 = 97;
	// li r9,98
	ctx.r9.s64 = 98;
	// stw r11,8388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8388, ctx.r11.u32);
	// stw r10,8392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8392, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,8396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8396, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,8400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8400, ctx.r11.u32);
	// stw r10,8404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8404, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,8408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8408, ctx.r9.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,8412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8412, ctx.r11.u32);
	// stw r10,8416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8416, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,8420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8420, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,8424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8424, ctx.r11.u32);
	// stw r10,8428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8428, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,8432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8432, ctx.r9.u32);
	// addi r3,r31,8436
	ctx.r3.s64 = ctx.r31.s64 + 8436;
	// addi r4,r11,18852
	ctx.r4.s64 = ctx.r11.s64 + 18852;
	// bl 0x821ba028
	ctx.lr = 0x83200C34;
	sub_821BA028(ctx, base);
	// li r11,111
	ctx.r11.s64 = 111;
	// li r10,97
	ctx.r10.s64 = 97;
	// li r9,98
	ctx.r9.s64 = 98;
	// stw r11,8464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8464, ctx.r11.u32);
	// stw r10,8468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8468, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,8472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8472, ctx.r9.u32);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,8476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8476, ctx.r11.u32);
	// stw r10,8480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8480, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,8484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8484, ctx.r9.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,8488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8488, ctx.r11.u32);
	// stw r10,8492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8492, ctx.r10.u32);
	// li r11,49
	ctx.r11.s64 = 49;
	// stw r9,8496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8496, ctx.r9.u32);
	// li r10,27
	ctx.r10.s64 = 27;
	// li r9,29
	ctx.r9.s64 = 29;
	// stw r11,8500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8500, ctx.r11.u32);
	// stw r10,8504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8504, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,8508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8508, ctx.r9.u32);
	// addi r3,r31,8512
	ctx.r3.s64 = ctx.r31.s64 + 8512;
	// addi r4,r11,18828
	ctx.r4.s64 = ctx.r11.s64 + 18828;
	// bl 0x821ba028
	ctx.lr = 0x83200CA4;
	sub_821BA028(ctx, base);
	// li r11,112
	ctx.r11.s64 = 112;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,8540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8540, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,8544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8544, ctx.r10.u32);
	// stw r9,8548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8548, ctx.r9.u32);
	// li r10,17
	ctx.r10.s64 = 17;
	// stw r11,8552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8552, ctx.r11.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,8556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8556, ctx.r10.u32);
	// stw r9,8560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8560, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,8564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8564, ctx.r11.u32);
	// li r9,15
	ctx.r9.s64 = 15;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r10,8568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8568, ctx.r10.u32);
	// stw r9,8572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8572, ctx.r9.u32);
	// li r10,25
	ctx.r10.s64 = 25;
	// stw r11,8576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8576, ctx.r11.u32);
	// li r9,25
	ctx.r9.s64 = 25;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,8580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8580, ctx.r10.u32);
	// addi r3,r31,8588
	ctx.r3.s64 = ctx.r31.s64 + 8588;
	// stw r9,8584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8584, ctx.r9.u32);
	// addi r4,r11,18804
	ctx.r4.s64 = ctx.r11.s64 + 18804;
	// bl 0x821ba028
	ctx.lr = 0x83200D14;
	sub_821BA028(ctx, base);
	// li r11,113
	ctx.r11.s64 = 113;
	// li r9,114
	ctx.r9.s64 = 114;
	// stw r11,8616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8616, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,8624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8624, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r10,8620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8620, ctx.r10.u32);
	// stw r11,8628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8628, ctx.r11.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,8636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8636, ctx.r9.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r10,8632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8632, ctx.r10.u32);
	// stw r11,8640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8640, ctx.r11.u32);
	// li r11,46
	ctx.r11.s64 = 46;
	// stw r10,8644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8644, ctx.r10.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r9,8648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8648, ctx.r9.u32);
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,8652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8652, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,8656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8656, ctx.r10.u32);
	// addi r3,r31,8664
	ctx.r3.s64 = ctx.r31.s64 + 8664;
	// stw r9,8660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8660, ctx.r9.u32);
	// addi r4,r11,18784
	ctx.r4.s64 = ctx.r11.s64 + 18784;
	// bl 0x821ba028
	ctx.lr = 0x83200D80;
	sub_821BA028(ctx, base);
	// li r11,114
	ctx.r11.s64 = 114;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,8692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8692, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,8700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8700, ctx.r9.u32);
	// li r11,113
	ctx.r11.s64 = 113;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,8696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8696, ctx.r10.u32);
	// stw r11,8704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8704, ctx.r11.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r9,8712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8712, ctx.r9.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r10,8708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8708, ctx.r10.u32);
	// stw r11,8716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8716, ctx.r11.u32);
	// li r11,47
	ctx.r11.s64 = 47;
	// stw r10,8720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8720, ctx.r10.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r9,8724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8724, ctx.r9.u32);
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,8728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8728, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,8732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8732, ctx.r10.u32);
	// addi r3,r31,8740
	ctx.r3.s64 = ctx.r31.s64 + 8740;
	// stw r9,8736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8736, ctx.r9.u32);
	// addi r4,r11,18768
	ctx.r4.s64 = ctx.r11.s64 + 18768;
	// bl 0x821ba028
	ctx.lr = 0x83200DEC;
	sub_821BA028(ctx, base);
	// li r11,115
	ctx.r11.s64 = 115;
	// li r10,113
	ctx.r10.s64 = 113;
	// stw r11,8768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8768, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,8772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8772, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,8780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8780, ctx.r11.u32);
	// li r9,114
	ctx.r9.s64 = 114;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,8784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8784, ctx.r10.u32);
	// stw r9,8776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8776, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,8792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8792, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r11,46
	ctx.r11.s64 = 46;
	// stw r10,8796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8796, ctx.r10.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r9,8788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8788, ctx.r9.u32);
	// stw r11,8804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8804, ctx.r11.u32);
	// li r9,18
	ctx.r9.s64 = 18;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r10,8808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8808, ctx.r10.u32);
	// stw r9,8800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8800, ctx.r9.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,8812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8812, ctx.r11.u32);
	// addi r3,r31,8816
	ctx.r3.s64 = ctx.r31.s64 + 8816;
	// addi r4,r10,18752
	ctx.r4.s64 = ctx.r10.s64 + 18752;
	// bl 0x821ba028
	ctx.lr = 0x83200E5C;
	sub_821BA028(ctx, base);
	// li r11,116
	ctx.r11.s64 = 116;
	// li r10,113
	ctx.r10.s64 = 113;
	// li r9,114
	ctx.r9.s64 = 114;
	// stw r11,8844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8844, ctx.r11.u32);
	// stw r10,8848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8848, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,8852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8852, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,8856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8856, ctx.r11.u32);
	// stw r10,8860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8860, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,8864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8864, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,8868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8868, ctx.r11.u32);
	// stw r10,8872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8872, ctx.r10.u32);
	// li r11,46
	ctx.r11.s64 = 46;
	// stw r9,8876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8876, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,8880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8880, ctx.r11.u32);
	// stw r10,8884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8884, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,8888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8888, ctx.r9.u32);
	// addi r3,r31,8892
	ctx.r3.s64 = ctx.r31.s64 + 8892;
	// addi r4,r11,18736
	ctx.r4.s64 = ctx.r11.s64 + 18736;
	// bl 0x821ba028
	ctx.lr = 0x83200ECC;
	sub_821BA028(ctx, base);
	// li r11,117
	ctx.r11.s64 = 117;
	// li r10,113
	ctx.r10.s64 = 113;
	// li r9,114
	ctx.r9.s64 = 114;
	// stw r11,8920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8920, ctx.r11.u32);
	// stw r10,8924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8924, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,8928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8928, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,8932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8932, ctx.r11.u32);
	// stw r10,8936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8936, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,8940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8940, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,8944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8944, ctx.r11.u32);
	// stw r10,8948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8948, ctx.r10.u32);
	// li r11,46
	ctx.r11.s64 = 46;
	// stw r9,8952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8952, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,8956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8956, ctx.r11.u32);
	// stw r10,8960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8960, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,8964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8964, ctx.r9.u32);
	// addi r3,r31,8968
	ctx.r3.s64 = ctx.r31.s64 + 8968;
	// addi r4,r11,18720
	ctx.r4.s64 = ctx.r11.s64 + 18720;
	// bl 0x821ba028
	ctx.lr = 0x83200F3C;
	sub_821BA028(ctx, base);
	// li r11,118
	ctx.r11.s64 = 118;
	// li r10,113
	ctx.r10.s64 = 113;
	// stw r11,8996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8996, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,9000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9000, ctx.r10.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,9008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9008, ctx.r11.u32);
	// li r9,114
	ctx.r9.s64 = 114;
	// stw r10,9012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9012, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,9004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9004, ctx.r9.u32);
	// stw r11,9020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9020, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,9024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9024, ctx.r10.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,46
	ctx.r10.s64 = 46;
	// stw r9,9016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9016, ctx.r9.u32);
	// stw r11,9028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9028, ctx.r11.u32);
	// li r9,28
	ctx.r9.s64 = 28;
	// stw r10,9032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9032, ctx.r10.u32);
	// li r11,30
	ctx.r11.s64 = 30;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r9,9036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9036, ctx.r9.u32);
	// addi r3,r31,9044
	ctx.r3.s64 = ctx.r31.s64 + 9044;
	// stw r11,9040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9040, ctx.r11.u32);
	// addi r4,r10,18704
	ctx.r4.s64 = ctx.r10.s64 + 18704;
	// bl 0x821ba028
	ctx.lr = 0x83200FAC;
	sub_821BA028(ctx, base);
	// li r11,119
	ctx.r11.s64 = 119;
	// li r10,113
	ctx.r10.s64 = 113;
	// li r9,114
	ctx.r9.s64 = 114;
	// stw r11,9072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9072, ctx.r11.u32);
	// stw r10,9076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9076, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9080, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,9084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9084, ctx.r11.u32);
	// stw r10,9088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9088, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9092, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,9096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9096, ctx.r11.u32);
	// stw r10,9100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9100, ctx.r10.u32);
	// li r11,46
	ctx.r11.s64 = 46;
	// stw r9,9104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9104, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9108, ctx.r11.u32);
	// stw r10,9112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9112, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,9116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9116, ctx.r9.u32);
	// addi r3,r31,9120
	ctx.r3.s64 = ctx.r31.s64 + 9120;
	// addi r4,r11,18688
	ctx.r4.s64 = ctx.r11.s64 + 18688;
	// bl 0x821ba028
	ctx.lr = 0x8320101C;
	sub_821BA028(ctx, base);
	// li r11,120
	ctx.r11.s64 = 120;
	// li r10,113
	ctx.r10.s64 = 113;
	// li r9,114
	ctx.r9.s64 = 114;
	// stw r11,9148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9148, ctx.r11.u32);
	// stw r10,9152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9152, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9156, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,9160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9160, ctx.r11.u32);
	// stw r10,9164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9164, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9168, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,9172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9172, ctx.r11.u32);
	// stw r10,9176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9176, ctx.r10.u32);
	// li r11,46
	ctx.r11.s64 = 46;
	// stw r9,9180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9180, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9184, ctx.r11.u32);
	// stw r10,9188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9188, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,9192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9192, ctx.r9.u32);
	// addi r3,r31,9196
	ctx.r3.s64 = ctx.r31.s64 + 9196;
	// addi r4,r11,18672
	ctx.r4.s64 = ctx.r11.s64 + 18672;
	// bl 0x821ba028
	ctx.lr = 0x8320108C;
	sub_821BA028(ctx, base);
	// li r11,121
	ctx.r11.s64 = 121;
	// li r10,113
	ctx.r10.s64 = 113;
	// stw r11,9224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9224, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,9228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9228, ctx.r10.u32);
	// li r9,114
	ctx.r9.s64 = 114;
	// li r10,12
	ctx.r10.s64 = 12;
	// stw r11,9236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9236, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9232, ctx.r9.u32);
	// stw r10,9240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9240, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r11,9248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9248, ctx.r11.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stw r9,9244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9244, ctx.r9.u32);
	// stw r10,9252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9252, ctx.r10.u32);
	// li r9,46
	ctx.r9.s64 = 46;
	// stw r11,9256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9256, ctx.r11.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r10,9264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9264, ctx.r10.u32);
	// stw r9,9260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9260, ctx.r9.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,9268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9268, ctx.r11.u32);
	// addi r3,r31,9272
	ctx.r3.s64 = ctx.r31.s64 + 9272;
	// addi r4,r10,18656
	ctx.r4.s64 = ctx.r10.s64 + 18656;
	// bl 0x821ba028
	ctx.lr = 0x832010FC;
	sub_821BA028(ctx, base);
	// li r11,122
	ctx.r11.s64 = 122;
	// li r10,113
	ctx.r10.s64 = 113;
	// li r9,114
	ctx.r9.s64 = 114;
	// stw r11,9300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9300, ctx.r11.u32);
	// stw r10,9304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9304, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9308, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,9312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9312, ctx.r11.u32);
	// stw r10,9316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9316, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9320, ctx.r9.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r11,9324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9324, ctx.r11.u32);
	// stw r10,9328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9328, ctx.r10.u32);
	// li r11,46
	ctx.r11.s64 = 46;
	// stw r9,9332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9332, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9336, ctx.r11.u32);
	// stw r10,9340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9340, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,9344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9344, ctx.r9.u32);
	// addi r3,r31,9348
	ctx.r3.s64 = ctx.r31.s64 + 9348;
	// addi r4,r11,18632
	ctx.r4.s64 = ctx.r11.s64 + 18632;
	// bl 0x821ba028
	ctx.lr = 0x8320116C;
	sub_821BA028(ctx, base);
	// li r11,123
	ctx.r11.s64 = 123;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,9376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9376, ctx.r11.u32);
	// stw r10,9380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9380, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9384, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,9388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9388, ctx.r11.u32);
	// stw r10,9392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9392, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9396, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,9400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9400, ctx.r11.u32);
	// stw r10,9404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9404, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,9408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9408, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9412, ctx.r11.u32);
	// stw r10,9416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9416, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,9420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9420, ctx.r9.u32);
	// addi r3,r31,9424
	ctx.r3.s64 = ctx.r31.s64 + 9424;
	// addi r4,r11,18604
	ctx.r4.s64 = ctx.r11.s64 + 18604;
	// bl 0x821ba028
	ctx.lr = 0x832011DC;
	sub_821BA028(ctx, base);
	// li r11,124
	ctx.r11.s64 = 124;
	// li r10,123
	ctx.r10.s64 = 123;
	// stw r11,9452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9452, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,9456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9456, ctx.r10.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,9464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9464, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,9468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9468, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,9472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9472, ctx.r11.u32);
	// stw r10,9476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9476, ctx.r10.u32);
	// li r11,12
	ctx.r11.s64 = 12;
	// stw r9,9460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9460, ctx.r9.u32);
	// li r10,40
	ctx.r10.s64 = 40;
	// stw r9,9480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9480, ctx.r9.u32);
	// stw r11,9484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9484, ctx.r11.u32);
	// li r9,28
	ctx.r9.s64 = 28;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r10,9488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9488, ctx.r10.u32);
	// stw r9,9492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9492, ctx.r9.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,9496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9496, ctx.r11.u32);
	// addi r3,r31,9500
	ctx.r3.s64 = ctx.r31.s64 + 9500;
	// addi r4,r10,18576
	ctx.r4.s64 = ctx.r10.s64 + 18576;
	// bl 0x821ba028
	ctx.lr = 0x83201248;
	sub_821BA028(ctx, base);
	// li r11,125
	ctx.r11.s64 = 125;
	// li r10,123
	ctx.r10.s64 = 123;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,9528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9528, ctx.r11.u32);
	// stw r10,9532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9532, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9536, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,9540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9540, ctx.r11.u32);
	// stw r10,9544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9544, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9548, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r11,9552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9552, ctx.r11.u32);
	// stw r10,9556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9556, ctx.r10.u32);
	// li r11,40
	ctx.r11.s64 = 40;
	// stw r9,9560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9560, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9564, ctx.r11.u32);
	// stw r10,9568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9568, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,9572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9572, ctx.r9.u32);
	// addi r3,r31,9576
	ctx.r3.s64 = ctx.r31.s64 + 9576;
	// addi r4,r11,18552
	ctx.r4.s64 = ctx.r11.s64 + 18552;
	// bl 0x821ba028
	ctx.lr = 0x832012B8;
	sub_821BA028(ctx, base);
	// li r11,126
	ctx.r11.s64 = 126;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,9604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9604, ctx.r11.u32);
	// stw r10,9608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9608, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9612, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,9616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9616, ctx.r11.u32);
	// stw r10,9620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9620, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9624, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,9628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9628, ctx.r11.u32);
	// stw r10,9632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9632, ctx.r10.u32);
	// li r11,45
	ctx.r11.s64 = 45;
	// stw r9,9636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9636, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9640, ctx.r11.u32);
	// stw r10,9644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9644, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,9648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9648, ctx.r9.u32);
	// addi r3,r31,9652
	ctx.r3.s64 = ctx.r31.s64 + 9652;
	// addi r4,r11,18524
	ctx.r4.s64 = ctx.r11.s64 + 18524;
	// bl 0x821ba028
	ctx.lr = 0x83201328;
	sub_821BA028(ctx, base);
	// li r11,127
	ctx.r11.s64 = 127;
	// li r10,126
	ctx.r10.s64 = 126;
	// stw r11,9680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9680, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,9684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9684, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,9688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9688, ctx.r11.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,9692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9692, ctx.r10.u32);
	// stw r11,9696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9696, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,9700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9700, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,9708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9708, ctx.r11.u32);
	// li r11,28
	ctx.r11.s64 = 28;
	// stw r10,9704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9704, ctx.r10.u32);
	// li r10,45
	ctx.r10.s64 = 45;
	// stw r9,9712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9712, ctx.r9.u32);
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9720, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,9716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9716, ctx.r10.u32);
	// addi r3,r31,9728
	ctx.r3.s64 = ctx.r31.s64 + 9728;
	// stw r9,9724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9724, ctx.r9.u32);
	// addi r4,r11,18496
	ctx.r4.s64 = ctx.r11.s64 + 18496;
	// bl 0x821ba028
	ctx.lr = 0x83201398;
	sub_821BA028(ctx, base);
	// li r11,128
	ctx.r11.s64 = 128;
	// li r10,126
	ctx.r10.s64 = 126;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,9756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9756, ctx.r11.u32);
	// stw r10,9760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9760, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9764, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,9768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9768, ctx.r11.u32);
	// stw r10,9772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9772, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9776, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,13
	ctx.r9.s64 = 13;
	// stw r11,9780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9780, ctx.r11.u32);
	// stw r10,9784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9784, ctx.r10.u32);
	// li r11,45
	ctx.r11.s64 = 45;
	// stw r9,9788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9788, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9792, ctx.r11.u32);
	// stw r10,9796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9796, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,9800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9800, ctx.r9.u32);
	// addi r3,r31,9804
	ctx.r3.s64 = ctx.r31.s64 + 9804;
	// addi r4,r11,18472
	ctx.r4.s64 = ctx.r11.s64 + 18472;
	// bl 0x821ba028
	ctx.lr = 0x83201408;
	sub_821BA028(ctx, base);
	// li r11,129
	ctx.r11.s64 = 129;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,9832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9832, ctx.r11.u32);
	// stw r10,9836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9836, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9840, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,9844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9844, ctx.r11.u32);
	// stw r10,9848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9848, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,9852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9852, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,9856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9856, ctx.r11.u32);
	// stw r10,9860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9860, ctx.r10.u32);
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r9,9864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9864, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,9868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9868, ctx.r11.u32);
	// stw r10,9872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9872, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,9876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9876, ctx.r9.u32);
	// addi r3,r31,9880
	ctx.r3.s64 = ctx.r31.s64 + 9880;
	// addi r4,r11,18444
	ctx.r4.s64 = ctx.r11.s64 + 18444;
	// bl 0x821ba028
	ctx.lr = 0x83201478;
	sub_821BA028(ctx, base);
	// li r11,130
	ctx.r11.s64 = 130;
	// li r10,129
	ctx.r10.s64 = 129;
	// stw r11,9908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9908, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,9912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9912, ctx.r10.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,9916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9916, ctx.r11.u32);
	// stw r9,9920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9920, ctx.r9.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,9924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9924, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,9928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9928, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r9,9932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9932, ctx.r9.u32);
	// stw r10,9936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9936, ctx.r10.u32);
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,9940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9940, ctx.r11.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r9,9944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9944, ctx.r9.u32);
	// stw r10,9948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9948, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,9952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9952, ctx.r11.u32);
	// addi r3,r31,9956
	ctx.r3.s64 = ctx.r31.s64 + 9956;
	// addi r4,r10,18416
	ctx.r4.s64 = ctx.r10.s64 + 18416;
	// bl 0x821ba028
	ctx.lr = 0x832014E8;
	sub_821BA028(ctx, base);
	// li r11,131
	ctx.r11.s64 = 131;
	// li r10,129
	ctx.r10.s64 = 129;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,9984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9984, ctx.r11.u32);
	// stw r10,9988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9988, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,9992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9992, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,9996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9996, ctx.r11.u32);
	// stw r10,10000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10000, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10004, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,10008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10008, ctx.r11.u32);
	// stw r10,10012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10012, ctx.r10.u32);
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r9,10016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10016, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,10020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10020, ctx.r11.u32);
	// stw r10,10024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10024, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,10028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10028, ctx.r9.u32);
	// addi r3,r31,10032
	ctx.r3.s64 = ctx.r31.s64 + 10032;
	// addi r4,r11,18388
	ctx.r4.s64 = ctx.r11.s64 + 18388;
	// bl 0x821ba028
	ctx.lr = 0x83201558;
	sub_821BA028(ctx, base);
	// li r11,132
	ctx.r11.s64 = 132;
	// li r10,129
	ctx.r10.s64 = 129;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10060, ctx.r11.u32);
	// stw r10,10064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10064, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,10068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10068, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,10072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10072, ctx.r11.u32);
	// stw r10,10076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10076, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10080, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,10084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10084, ctx.r11.u32);
	// stw r10,10088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10088, ctx.r10.u32);
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r9,10092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10092, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,10096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10096, ctx.r11.u32);
	// stw r10,10100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10100, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,10104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10104, ctx.r9.u32);
	// addi r3,r31,10108
	ctx.r3.s64 = ctx.r31.s64 + 10108;
	// addi r4,r11,18360
	ctx.r4.s64 = ctx.r11.s64 + 18360;
	// bl 0x821ba028
	ctx.lr = 0x832015C8;
	sub_821BA028(ctx, base);
	// li r11,133
	ctx.r11.s64 = 133;
	// li r10,129
	ctx.r10.s64 = 129;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10136, ctx.r11.u32);
	// stw r10,10140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10140, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,10144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10144, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,10148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10148, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,10152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10152, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,10156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10156, ctx.r9.u32);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,10160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10160, ctx.r11.u32);
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r10,10164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10164, ctx.r10.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r9,10168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10168, ctx.r9.u32);
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,10172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10172, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,10176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10176, ctx.r10.u32);
	// addi r3,r31,10184
	ctx.r3.s64 = ctx.r31.s64 + 10184;
	// stw r9,10180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10180, ctx.r9.u32);
	// addi r4,r11,18332
	ctx.r4.s64 = ctx.r11.s64 + 18332;
	// bl 0x821ba028
	ctx.lr = 0x83201638;
	sub_821BA028(ctx, base);
	// li r11,134
	ctx.r11.s64 = 134;
	// li r10,129
	ctx.r10.s64 = 129;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10212, ctx.r11.u32);
	// stw r10,10216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10216, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,10220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10220, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,10224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10224, ctx.r11.u32);
	// stw r10,10228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10228, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10232, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,10236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10236, ctx.r11.u32);
	// stw r10,10240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10240, ctx.r10.u32);
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r9,10244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10244, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,10248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10248, ctx.r11.u32);
	// stw r10,10252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10252, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,10256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10256, ctx.r9.u32);
	// addi r3,r31,10260
	ctx.r3.s64 = ctx.r31.s64 + 10260;
	// addi r4,r11,18304
	ctx.r4.s64 = ctx.r11.s64 + 18304;
	// bl 0x821ba028
	ctx.lr = 0x832016A8;
	sub_821BA028(ctx, base);
	// li r11,135
	ctx.r11.s64 = 135;
	// li r10,129
	ctx.r10.s64 = 129;
	// stw r11,10288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10288, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,10292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10292, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10300, ctx.r11.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10296, ctx.r9.u32);
	// stw r10,10304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10304, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,10312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10312, ctx.r11.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r9,10308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10308, ctx.r9.u32);
	// stw r10,10316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10316, ctx.r10.u32);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,10324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10324, ctx.r11.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r9,10320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10320, ctx.r9.u32);
	// stw r10,10328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10328, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,10332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10332, ctx.r11.u32);
	// addi r3,r31,10336
	ctx.r3.s64 = ctx.r31.s64 + 10336;
	// addi r4,r10,18276
	ctx.r4.s64 = ctx.r10.s64 + 18276;
	// bl 0x821ba028
	ctx.lr = 0x83201718;
	sub_821BA028(ctx, base);
	// li r11,136
	ctx.r11.s64 = 136;
	// li r10,129
	ctx.r10.s64 = 129;
	// stw r11,10364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10364, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,10368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10368, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,10372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10372, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,10376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10376, ctx.r11.u32);
	// stw r10,10380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10380, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10384, ctx.r9.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,10388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10388, ctx.r11.u32);
	// stw r10,10392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10392, ctx.r10.u32);
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r9,10396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10396, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,10400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10400, ctx.r11.u32);
	// stw r10,10404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10404, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,10408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10408, ctx.r9.u32);
	// addi r3,r31,10412
	ctx.r3.s64 = ctx.r31.s64 + 10412;
	// addi r4,r11,18248
	ctx.r4.s64 = ctx.r11.s64 + 18248;
	// bl 0x821ba028
	ctx.lr = 0x83201788;
	sub_821BA028(ctx, base);
	// li r11,137
	ctx.r11.s64 = 137;
	// li r10,129
	ctx.r10.s64 = 129;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10440, ctx.r11.u32);
	// stw r10,10444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10444, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,10448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10448, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,10452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10452, ctx.r11.u32);
	// stw r10,10456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10456, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10460, ctx.r9.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,10464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10464, ctx.r11.u32);
	// stw r10,10468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10468, ctx.r10.u32);
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r9,10472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10472, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,10476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10476, ctx.r11.u32);
	// stw r10,10480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10480, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,10484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10484, ctx.r9.u32);
	// addi r3,r31,10488
	ctx.r3.s64 = ctx.r31.s64 + 10488;
	// addi r4,r11,18220
	ctx.r4.s64 = ctx.r11.s64 + 18220;
	// bl 0x821ba028
	ctx.lr = 0x832017F8;
	sub_821BA028(ctx, base);
	// li r11,138
	ctx.r11.s64 = 138;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,10516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10516, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,10520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10520, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10528, ctx.r11.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10524, ctx.r9.u32);
	// stw r10,10532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10532, ctx.r10.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,10540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10540, ctx.r11.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r11,42
	ctx.r11.s64 = 42;
	// stw r9,10536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10536, ctx.r9.u32);
	// stw r10,10544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10544, ctx.r10.u32);
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r11,10552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10552, ctx.r11.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r9,10548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10548, ctx.r9.u32);
	// stw r10,10556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10556, ctx.r10.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,10560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10560, ctx.r11.u32);
	// addi r3,r31,10564
	ctx.r3.s64 = ctx.r31.s64 + 10564;
	// addi r4,r10,18188
	ctx.r4.s64 = ctx.r10.s64 + 18188;
	// bl 0x821ba028
	ctx.lr = 0x83201868;
	sub_821BA028(ctx, base);
	// li r11,139
	ctx.r11.s64 = 139;
	// li r10,138
	ctx.r10.s64 = 138;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,10596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10596, ctx.r10.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r9,10600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10600, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,10604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10604, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,10608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10608, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,10612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10612, ctx.r9.u32);
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r11,10616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10616, ctx.r11.u32);
	// li r11,42
	ctx.r11.s64 = 42;
	// stw r10,10620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10620, ctx.r10.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r9,10624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10624, ctx.r9.u32);
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,10628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10628, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,10632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10632, ctx.r10.u32);
	// addi r3,r31,10640
	ctx.r3.s64 = ctx.r31.s64 + 10640;
	// stw r9,10636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10636, ctx.r9.u32);
	// addi r4,r11,18160
	ctx.r4.s64 = ctx.r11.s64 + 18160;
	// bl 0x821ba028
	ctx.lr = 0x832018D8;
	sub_821BA028(ctx, base);
	// li r11,140
	ctx.r11.s64 = 140;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10668, ctx.r11.u32);
	// stw r10,10672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10672, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,10676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10676, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,10680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10680, ctx.r11.u32);
	// stw r10,10684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10684, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10688, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,10692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10692, ctx.r11.u32);
	// stw r10,10696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10696, ctx.r10.u32);
	// li r11,43
	ctx.r11.s64 = 43;
	// stw r9,10700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10700, ctx.r9.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// li r9,30
	ctx.r9.s64 = 30;
	// stw r11,10704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10704, ctx.r11.u32);
	// stw r10,10708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10708, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,10712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10712, ctx.r9.u32);
	// addi r3,r31,10716
	ctx.r3.s64 = ctx.r31.s64 + 10716;
	// addi r4,r11,18128
	ctx.r4.s64 = ctx.r11.s64 + 18128;
	// bl 0x821ba028
	ctx.lr = 0x83201948;
	sub_821BA028(ctx, base);
	// li r11,141
	ctx.r11.s64 = 141;
	// li r10,140
	ctx.r10.s64 = 140;
	// stw r11,10744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10744, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,10748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10748, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10756, ctx.r11.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10752, ctx.r9.u32);
	// stw r10,10760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10760, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,10768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10768, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r9,10764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10764, ctx.r9.u32);
	// stw r10,10772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10772, ctx.r10.u32);
	// li r10,43
	ctx.r10.s64 = 43;
	// stw r11,10776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10776, ctx.r11.u32);
	// li r9,28
	ctx.r9.s64 = 28;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r10,10780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10780, ctx.r10.u32);
	// stw r9,10784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10784, ctx.r9.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,10788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10788, ctx.r11.u32);
	// addi r3,r31,10792
	ctx.r3.s64 = ctx.r31.s64 + 10792;
	// addi r4,r10,18112
	ctx.r4.s64 = ctx.r10.s64 + 18112;
	// bl 0x821ba028
	ctx.lr = 0x832019B8;
	sub_821BA028(ctx, base);
	// li r11,142
	ctx.r11.s64 = 142;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,10820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10820, ctx.r11.u32);
	// stw r10,10824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10824, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,10828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10828, ctx.r9.u32);
	// li r10,13
	ctx.r10.s64 = 13;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,10832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10832, ctx.r11.u32);
	// stw r10,10836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10836, ctx.r10.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,10840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10840, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,19
	ctx.r9.s64 = 19;
	// stw r11,10844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10844, ctx.r11.u32);
	// stw r10,10848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10848, ctx.r10.u32);
	// li r11,58
	ctx.r11.s64 = 58;
	// stw r9,10852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10852, ctx.r9.u32);
	// li r10,36
	ctx.r10.s64 = 36;
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r11,10856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10856, ctx.r11.u32);
	// stw r10,10860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10860, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,10864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10864, ctx.r9.u32);
	// addi r3,r31,10868
	ctx.r3.s64 = ctx.r31.s64 + 10868;
	// addi r4,r11,18096
	ctx.r4.s64 = ctx.r11.s64 + 18096;
	// bl 0x821ba028
	ctx.lr = 0x83201A28;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,10900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10900, ctx.r10.u32);
	// li r11,143
	ctx.r11.s64 = 143;
	// stw r9,10904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10904, ctx.r9.u32);
	// li r10,14
	ctx.r10.s64 = 14;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,10896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10896, ctx.r11.u32);
	// stw r10,10912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10912, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,10916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10916, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,19
	ctx.r9.s64 = 19;
	// stw r11,10908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10908, ctx.r11.u32);
	// stw r11,10920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10920, ctx.r11.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r10,10924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10924, ctx.r10.u32);
	// li r10,35
	ctx.r10.s64 = 35;
	// stw r9,10928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10928, ctx.r9.u32);
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r11,10932(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10932, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,10936(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10936, ctx.r10.u32);
	// addi r3,r31,10944
	ctx.r3.s64 = ctx.r31.s64 + 10944;
	// stw r9,10940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10940, ctx.r9.u32);
	// addi r4,r11,18076
	ctx.r4.s64 = ctx.r11.s64 + 18076;
	// bl 0x821ba028
	ctx.lr = 0x83201A94;
	sub_821BA028(ctx, base);
	// li r11,144
	ctx.r11.s64 = 144;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,10972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10972, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,10976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10976, ctx.r10.u32);
	// li r10,15
	ctx.r10.s64 = 15;
	// stw r11,10984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10984, ctx.r11.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,10988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10988, ctx.r10.u32);
	// stw r11,10992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10992, ctx.r11.u32);
	// li r11,12
	ctx.r11.s64 = 12;
	// stw r9,10980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10980, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,19
	ctx.r9.s64 = 19;
	// stw r11,11000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11000, ctx.r11.u32);
	// li r11,37
	ctx.r11.s64 = 37;
	// stw r10,10996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10996, ctx.r10.u32);
	// stw r9,11004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11004, ctx.r9.u32);
	// li r10,72
	ctx.r10.s64 = 72;
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r11,11012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11012, ctx.r11.u32);
	// stw r10,11008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11008, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11016, ctx.r9.u32);
	// addi r3,r31,11020
	ctx.r3.s64 = ctx.r31.s64 + 11020;
	// addi r4,r11,18052
	ctx.r4.s64 = ctx.r11.s64 + 18052;
	// bl 0x821ba028
	ctx.lr = 0x83201B04;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,11052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11052, ctx.r10.u32);
	// li r11,145
	ctx.r11.s64 = 145;
	// stw r9,11056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11056, ctx.r9.u32);
	// li r10,15
	ctx.r10.s64 = 15;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,11048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11048, ctx.r11.u32);
	// stw r10,11064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11064, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,11068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11068, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,16
	ctx.r9.s64 = 16;
	// stw r11,11060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11060, ctx.r11.u32);
	// stw r11,11072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11072, ctx.r11.u32);
	// li r11,72
	ctx.r11.s64 = 72;
	// stw r10,11076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11076, ctx.r10.u32);
	// li r10,37
	ctx.r10.s64 = 37;
	// stw r9,11080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11080, ctx.r9.u32);
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r11,11084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11084, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,11088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11088, ctx.r10.u32);
	// addi r3,r31,11096
	ctx.r3.s64 = ctx.r31.s64 + 11096;
	// stw r9,11092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11092, ctx.r9.u32);
	// addi r4,r11,18044
	ctx.r4.s64 = ctx.r11.s64 + 18044;
	// bl 0x821ba028
	ctx.lr = 0x83201B70;
	sub_821BA028(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,11128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11128, ctx.r10.u32);
	// li r11,146
	ctx.r11.s64 = 146;
	// stw r9,11132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11132, ctx.r9.u32);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,11124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11124, ctx.r11.u32);
	// stw r10,11140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11140, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,11144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11144, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,19
	ctx.r9.s64 = 19;
	// stw r11,11136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11136, ctx.r11.u32);
	// stw r11,11148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11148, ctx.r11.u32);
	// li r11,71
	ctx.r11.s64 = 71;
	// stw r10,11152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11152, ctx.r10.u32);
	// li r10,35
	ctx.r10.s64 = 35;
	// stw r9,11156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11156, ctx.r9.u32);
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r11,11160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11160, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r10,11164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11164, ctx.r10.u32);
	// addi r3,r31,11172
	ctx.r3.s64 = ctx.r31.s64 + 11172;
	// stw r9,11168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11168, ctx.r9.u32);
	// addi r4,r11,18028
	ctx.r4.s64 = ctx.r11.s64 + 18028;
	// bl 0x821ba028
	ctx.lr = 0x83201BDC;
	sub_821BA028(ctx, base);
	// li r11,147
	ctx.r11.s64 = 147;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,11200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11200, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,11204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11204, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,11212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11212, ctx.r11.u32);
	// li r11,18
	ctx.r11.s64 = 18;
	// stw r10,11220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11220, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,11216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11216, ctx.r11.u32);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,13
	ctx.r10.s64 = 13;
	// stw r9,11208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11208, ctx.r9.u32);
	// stw r11,11228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11228, ctx.r11.u32);
	// li r11,33
	ctx.r11.s64 = 33;
	// stw r9,11224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11224, ctx.r9.u32);
	// li r9,69
	ctx.r9.s64 = 69;
	// stw r10,11232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11232, ctx.r10.u32);
	// li r10,36
	ctx.r10.s64 = 36;
	// stw r11,11240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11240, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11236, ctx.r9.u32);
	// addi r3,r31,11248
	ctx.r3.s64 = ctx.r31.s64 + 11248;
	// stw r10,11244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11244, ctx.r10.u32);
	// addi r4,r11,18004
	ctx.r4.s64 = ctx.r11.s64 + 18004;
	// bl 0x821ba028
	ctx.lr = 0x83201C48;
	sub_821BA028(ctx, base);
	// li r11,148
	ctx.r11.s64 = 148;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,149
	ctx.r9.s64 = 149;
	// stw r11,11276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11276, ctx.r11.u32);
	// stw r10,11280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11280, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,11284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11284, ctx.r9.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,11288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11288, ctx.r11.u32);
	// stw r10,11292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11292, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,11296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11296, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11300, ctx.r11.u32);
	// stw r10,11304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11304, ctx.r10.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r9,11308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11308, ctx.r9.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11312, ctx.r11.u32);
	// stw r10,11316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11316, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11320, ctx.r9.u32);
	// addi r3,r31,11324
	ctx.r3.s64 = ctx.r31.s64 + 11324;
	// addi r4,r11,17980
	ctx.r4.s64 = ctx.r11.s64 + 17980;
	// bl 0x821ba028
	ctx.lr = 0x83201CB8;
	sub_821BA028(ctx, base);
	// li r11,149
	ctx.r11.s64 = 149;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,11352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11352, ctx.r11.u32);
	// stw r10,11356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11356, ctx.r10.u32);
	// li r11,148
	ctx.r11.s64 = 148;
	// stw r9,11360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11360, ctx.r9.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,11364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11364, ctx.r11.u32);
	// stw r10,11368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11368, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,11372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11372, ctx.r9.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11376, ctx.r11.u32);
	// stw r10,11380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11380, ctx.r10.u32);
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r9,11384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11384, ctx.r9.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11388, ctx.r11.u32);
	// stw r10,11392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11392, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11396, ctx.r9.u32);
	// addi r3,r31,11400
	ctx.r3.s64 = ctx.r31.s64 + 11400;
	// addi r4,r11,17964
	ctx.r4.s64 = ctx.r11.s64 + 17964;
	// bl 0x821ba028
	ctx.lr = 0x83201D28;
	sub_821BA028(ctx, base);
	// li r11,150
	ctx.r11.s64 = 150;
	// li r10,148
	ctx.r10.s64 = 148;
	// stw r11,11428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11428, ctx.r11.u32);
	// li r11,149
	ctx.r11.s64 = 149;
	// stw r10,11432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11432, ctx.r10.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,19
	ctx.r9.s64 = 19;
	// stw r11,11436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11436, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,11440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11440, ctx.r10.u32);
	// stw r9,11444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11444, ctx.r9.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,11448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11448, ctx.r11.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r10,11452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11452, ctx.r10.u32);
	// stw r9,11456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11456, ctx.r9.u32);
	// li r10,13
	ctx.r10.s64 = 13;
	// li r9,47
	ctx.r9.s64 = 47;
	// stw r11,11460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11460, ctx.r11.u32);
	// li r11,39
	ctx.r11.s64 = 39;
	// stw r10,11464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11464, ctx.r10.u32);
	// stw r9,11468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11468, ctx.r9.u32);
	// stw r11,11472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11472, ctx.r11.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r3,r31,11476
	ctx.r3.s64 = ctx.r31.s64 + 11476;
	// addi r4,r10,17948
	ctx.r4.s64 = ctx.r10.s64 + 17948;
	// bl 0x821ba028
	ctx.lr = 0x83201D98;
	sub_821BA028(ctx, base);
	// li r11,151
	ctx.r11.s64 = 151;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,149
	ctx.r9.s64 = 149;
	// stw r11,11504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11504, ctx.r11.u32);
	// stw r10,11508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11508, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,11512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11512, ctx.r9.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,11516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11516, ctx.r11.u32);
	// stw r10,11520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11520, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,11524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11524, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11528, ctx.r11.u32);
	// stw r10,11532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11532, ctx.r10.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r9,11536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11536, ctx.r9.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11540, ctx.r11.u32);
	// stw r10,11544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11544, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11548, ctx.r9.u32);
	// addi r3,r31,11552
	ctx.r3.s64 = ctx.r31.s64 + 11552;
	// addi r4,r11,17932
	ctx.r4.s64 = ctx.r11.s64 + 17932;
	// bl 0x821ba028
	ctx.lr = 0x83201E08;
	sub_821BA028(ctx, base);
	// li r11,152
	ctx.r11.s64 = 152;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,149
	ctx.r9.s64 = 149;
	// stw r11,11580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11580, ctx.r11.u32);
	// stw r10,11584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11584, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,11588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11588, ctx.r9.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,11592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11592, ctx.r11.u32);
	// stw r10,11596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11596, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,11600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11600, ctx.r9.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11604, ctx.r11.u32);
	// stw r10,11608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11608, ctx.r10.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r9,11612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11612, ctx.r9.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11616, ctx.r11.u32);
	// stw r10,11620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11620, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11624, ctx.r9.u32);
	// addi r3,r31,11628
	ctx.r3.s64 = ctx.r31.s64 + 11628;
	// addi r4,r11,17916
	ctx.r4.s64 = ctx.r11.s64 + 17916;
	// bl 0x821ba028
	ctx.lr = 0x83201E78;
	sub_821BA028(ctx, base);
	// li r11,153
	ctx.r11.s64 = 153;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,149
	ctx.r9.s64 = 149;
	// stw r11,11656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11656, ctx.r11.u32);
	// stw r10,11660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11660, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,19
	ctx.r10.s64 = 19;
	// stw r9,11664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11664, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,11668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11668, ctx.r11.u32);
	// stw r10,11672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11672, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r9,11676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11676, ctx.r9.u32);
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11680, ctx.r11.u32);
	// stw r10,11684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11684, ctx.r10.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,47
	ctx.r10.s64 = 47;
	// stw r9,11688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11688, ctx.r9.u32);
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11692, ctx.r11.u32);
	// stw r10,11696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11696, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11700, ctx.r9.u32);
	// addi r3,r31,11704
	ctx.r3.s64 = ctx.r31.s64 + 11704;
	// addi r4,r11,17900
	ctx.r4.s64 = ctx.r11.s64 + 17900;
	// bl 0x821ba028
	ctx.lr = 0x83201EE8;
	sub_821BA028(ctx, base);
	// li r11,154
	ctx.r11.s64 = 154;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,149
	ctx.r9.s64 = 149;
	// stw r11,11732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11732, ctx.r11.u32);
	// stw r10,11736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11736, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,11740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11740, ctx.r9.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,11744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11744, ctx.r11.u32);
	// stw r10,11748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11748, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,11752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11752, ctx.r9.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11756(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11756, ctx.r11.u32);
	// stw r10,11760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11760, ctx.r10.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r9,11764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11764, ctx.r9.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11768, ctx.r11.u32);
	// stw r10,11772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11772, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11776, ctx.r9.u32);
	// addi r3,r31,11780
	ctx.r3.s64 = ctx.r31.s64 + 11780;
	// addi r4,r11,17884
	ctx.r4.s64 = ctx.r11.s64 + 17884;
	// bl 0x821ba028
	ctx.lr = 0x83201F58;
	sub_821BA028(ctx, base);
	// li r11,155
	ctx.r11.s64 = 155;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,149
	ctx.r9.s64 = 149;
	// stw r11,11808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11808, ctx.r11.u32);
	// stw r10,11812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11812, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,11816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11816, ctx.r9.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,11820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11820, ctx.r11.u32);
	// stw r10,11824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11824, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,11828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11828, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11832, ctx.r11.u32);
	// stw r10,11836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11836, ctx.r10.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r9,11840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11840, ctx.r9.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11844, ctx.r11.u32);
	// stw r10,11848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11848, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11852, ctx.r9.u32);
	// addi r3,r31,11856
	ctx.r3.s64 = ctx.r31.s64 + 11856;
	// addi r4,r11,17868
	ctx.r4.s64 = ctx.r11.s64 + 17868;
	// bl 0x821ba028
	ctx.lr = 0x83201FC8;
	sub_821BA028(ctx, base);
	// li r11,156
	ctx.r11.s64 = 156;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,149
	ctx.r9.s64 = 149;
	// stw r11,11884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11884, ctx.r11.u32);
	// stw r10,11888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11888, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,19
	ctx.r10.s64 = 19;
	// stw r9,11892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11892, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,11896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11896, ctx.r11.u32);
	// stw r10,11900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11900, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r9,11904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11904, ctx.r9.u32);
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11908, ctx.r11.u32);
	// stw r10,11912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11912, ctx.r10.u32);
	// stw r9,11916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11916, ctx.r9.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11920, ctx.r11.u32);
	// stw r10,11924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11924, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,11928(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11928, ctx.r9.u32);
	// addi r3,r31,11932
	ctx.r3.s64 = ctx.r31.s64 + 11932;
	// addi r4,r11,17852
	ctx.r4.s64 = ctx.r11.s64 + 17852;
	// bl 0x821ba028
	ctx.lr = 0x83202038;
	sub_821BA028(ctx, base);
	// li r11,157
	ctx.r11.s64 = 157;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,149
	ctx.r9.s64 = 149;
	// stw r11,11960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11960, ctx.r11.u32);
	// stw r10,11964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11964, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,11968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11968, ctx.r9.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,11972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11972, ctx.r11.u32);
	// stw r10,11976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11976, ctx.r10.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,11980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11980, ctx.r9.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,11984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11984, ctx.r11.u32);
	// stw r10,11988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11988, ctx.r10.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r9,11992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11992, ctx.r9.u32);
	// li r10,47
	ctx.r10.s64 = 47;
	// li r9,39
	ctx.r9.s64 = 39;
	// stw r11,11996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11996, ctx.r11.u32);
	// stw r10,12000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12000, ctx.r10.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r9,12004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12004, ctx.r9.u32);
	// addi r3,r31,12008
	ctx.r3.s64 = ctx.r31.s64 + 12008;
	// addi r4,r11,17828
	ctx.r4.s64 = ctx.r11.s64 + 17828;
	// bl 0x821ba028
	ctx.lr = 0x832020A8;
	sub_821BA028(ctx, base);
	// li r11,158
	ctx.r11.s64 = 158;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,12036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12036, ctx.r11.u32);
	// li r11,24
	ctx.r11.s64 = 24;
	// stw r10,12040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12040, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,12048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12048, ctx.r11.u32);
	// li r10,20
	ctx.r10.s64 = 20;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,12044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12044, ctx.r9.u32);
	// stw r10,12052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12052, ctx.r10.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,12060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12060, ctx.r11.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// li r11,77
	ctx.r11.s64 = 77;
	// stw r9,12056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12056, ctx.r9.u32);
	// stw r10,12064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12064, ctx.r10.u32);
	// li r9,11
	ctx.r9.s64 = 11;
	// stw r11,12072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12072, ctx.r11.u32);
	// li r10,46
	ctx.r10.s64 = 46;
	// li r11,41
	ctx.r11.s64 = 41;
	// stw r9,12068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12068, ctx.r9.u32);
	// stw r10,12076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12076, ctx.r10.u32);
	// lis r10,-31963
	ctx.r10.s64 = -2094727168;
	// stw r11,12080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12080, ctx.r11.u32);
	// addi r3,r10,-26976
	ctx.r3.s64 = ctx.r10.s64 + -26976;
	// bl 0x82a10528
	ctx.lr = 0x83202114;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_83202128"))) PPC_WEAK_FUNC(sub_83202128);
PPC_FUNC_IMPL(__imp__sub_83202128) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26888
	ctx.r3.s64 = ctx.r11.s64 + -26888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202134"))) PPC_WEAK_FUNC(sub_83202134);
PPC_FUNC_IMPL(__imp__sub_83202134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202138"))) PPC_WEAK_FUNC(sub_83202138);
PPC_FUNC_IMPL(__imp__sub_83202138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29020, ctx.r11.u16);
	// ble cr6,0x83202158
	if (!cr6.gt) goto loc_83202158;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29020, ctx.r11.u16);
loc_83202158:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26880
	ctx.r3.s64 = ctx.r11.s64 + -26880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202164"))) PPC_WEAK_FUNC(sub_83202164);
PPC_FUNC_IMPL(__imp__sub_83202164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202168"))) PPC_WEAK_FUNC(sub_83202168);
PPC_FUNC_IMPL(__imp__sub_83202168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29012, ctx.r11.u16);
	// ble cr6,0x83202188
	if (!cr6.gt) goto loc_83202188;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29012, ctx.r11.u16);
loc_83202188:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26872
	ctx.r3.s64 = ctx.r11.s64 + -26872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202194"))) PPC_WEAK_FUNC(sub_83202194);
PPC_FUNC_IMPL(__imp__sub_83202194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202198"))) PPC_WEAK_FUNC(sub_83202198);
PPC_FUNC_IMPL(__imp__sub_83202198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-29004(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29004, ctx.r11.u16);
	// ble cr6,0x832021b8
	if (!cr6.gt) goto loc_832021B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-29004(r10)
	PPC_STORE_U16(ctx.r10.u32 + -29004, ctx.r11.u16);
loc_832021B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26864
	ctx.r3.s64 = ctx.r11.s64 + -26864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832021C4"))) PPC_WEAK_FUNC(sub_832021C4);
PPC_FUNC_IMPL(__imp__sub_832021C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832021C8"))) PPC_WEAK_FUNC(sub_832021C8);
PPC_FUNC_IMPL(__imp__sub_832021C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28996(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28996, ctx.r11.u16);
	// ble cr6,0x832021e8
	if (!cr6.gt) goto loc_832021E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28996(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28996, ctx.r11.u16);
loc_832021E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26856
	ctx.r3.s64 = ctx.r11.s64 + -26856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832021F4"))) PPC_WEAK_FUNC(sub_832021F4);
PPC_FUNC_IMPL(__imp__sub_832021F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832021F8"))) PPC_WEAK_FUNC(sub_832021F8);
PPC_FUNC_IMPL(__imp__sub_832021F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28988, ctx.r11.u16);
	// ble cr6,0x83202218
	if (!cr6.gt) goto loc_83202218;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28988(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28988, ctx.r11.u16);
loc_83202218:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26848
	ctx.r3.s64 = ctx.r11.s64 + -26848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202224"))) PPC_WEAK_FUNC(sub_83202224);
PPC_FUNC_IMPL(__imp__sub_83202224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202228"))) PPC_WEAK_FUNC(sub_83202228);
PPC_FUNC_IMPL(__imp__sub_83202228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28980, ctx.r11.u16);
	// ble cr6,0x83202248
	if (!cr6.gt) goto loc_83202248;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28980(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28980, ctx.r11.u16);
loc_83202248:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26840
	ctx.r3.s64 = ctx.r11.s64 + -26840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202254"))) PPC_WEAK_FUNC(sub_83202254);
PPC_FUNC_IMPL(__imp__sub_83202254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202258"))) PPC_WEAK_FUNC(sub_83202258);
PPC_FUNC_IMPL(__imp__sub_83202258) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28972, ctx.r11.u16);
	// ble cr6,0x83202278
	if (!cr6.gt) goto loc_83202278;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28972(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28972, ctx.r11.u16);
loc_83202278:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26832
	ctx.r3.s64 = ctx.r11.s64 + -26832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202284"))) PPC_WEAK_FUNC(sub_83202284);
PPC_FUNC_IMPL(__imp__sub_83202284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202288"))) PPC_WEAK_FUNC(sub_83202288);
PPC_FUNC_IMPL(__imp__sub_83202288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28964, ctx.r11.u16);
	// ble cr6,0x832022a8
	if (!cr6.gt) goto loc_832022A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28964(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28964, ctx.r11.u16);
loc_832022A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26824
	ctx.r3.s64 = ctx.r11.s64 + -26824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832022B4"))) PPC_WEAK_FUNC(sub_832022B4);
PPC_FUNC_IMPL(__imp__sub_832022B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832022B8"))) PPC_WEAK_FUNC(sub_832022B8);
PPC_FUNC_IMPL(__imp__sub_832022B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28956, ctx.r11.u16);
	// ble cr6,0x832022d8
	if (!cr6.gt) goto loc_832022D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28956, ctx.r11.u16);
loc_832022D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26816
	ctx.r3.s64 = ctx.r11.s64 + -26816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832022E4"))) PPC_WEAK_FUNC(sub_832022E4);
PPC_FUNC_IMPL(__imp__sub_832022E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832022E8"))) PPC_WEAK_FUNC(sub_832022E8);
PPC_FUNC_IMPL(__imp__sub_832022E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28948, ctx.r11.u16);
	// ble cr6,0x83202308
	if (!cr6.gt) goto loc_83202308;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28948, ctx.r11.u16);
loc_83202308:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26808
	ctx.r3.s64 = ctx.r11.s64 + -26808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202314"))) PPC_WEAK_FUNC(sub_83202314);
PPC_FUNC_IMPL(__imp__sub_83202314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202318"))) PPC_WEAK_FUNC(sub_83202318);
PPC_FUNC_IMPL(__imp__sub_83202318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-29028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -29028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28940, ctx.r11.u16);
	// ble cr6,0x83202338
	if (!cr6.gt) goto loc_83202338;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28940, ctx.r11.u16);
loc_83202338:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26800
	ctx.r3.s64 = ctx.r11.s64 + -26800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202344"))) PPC_WEAK_FUNC(sub_83202344);
PPC_FUNC_IMPL(__imp__sub_83202344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202348"))) PPC_WEAK_FUNC(sub_83202348);
PPC_FUNC_IMPL(__imp__sub_83202348) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26792
	ctx.r3.s64 = ctx.r11.s64 + -26792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202354"))) PPC_WEAK_FUNC(sub_83202354);
PPC_FUNC_IMPL(__imp__sub_83202354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202358"))) PPC_WEAK_FUNC(sub_83202358);
PPC_FUNC_IMPL(__imp__sub_83202358) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-28928(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28928);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,8748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8748, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83202374"))) PPC_WEAK_FUNC(sub_83202374);
PPC_FUNC_IMPL(__imp__sub_83202374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202378"))) PPC_WEAK_FUNC(sub_83202378);
PPC_FUNC_IMPL(__imp__sub_83202378) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8732
	ctx.r7.s64 = ctx.r8.s64 + 8732;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8732(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8732);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8732(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8732, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832023A0"))) PPC_WEAK_FUNC(sub_832023A0);
PPC_FUNC_IMPL(__imp__sub_832023A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,8752
	ctx.r3.s64 = ctx.r11.s64 + 8752;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832023B4"))) PPC_WEAK_FUNC(sub_832023B4);
PPC_FUNC_IMPL(__imp__sub_832023B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832023B8"))) PPC_WEAK_FUNC(sub_832023B8);
PPC_FUNC_IMPL(__imp__sub_832023B8) {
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
	// addi r31,r11,8736
	ctx.r31.s64 = ctx.r11.s64 + 8736;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832023E0;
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

__attribute__((alias("__imp__sub_832023FC"))) PPC_WEAK_FUNC(sub_832023FC);
PPC_FUNC_IMPL(__imp__sub_832023FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202400"))) PPC_WEAK_FUNC(sub_83202400);
PPC_FUNC_IMPL(__imp__sub_83202400) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8760
	ctx.r7.s64 = ctx.r8.s64 + 8760;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8760(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8760);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8760(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8760, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83202428"))) PPC_WEAK_FUNC(sub_83202428);
PPC_FUNC_IMPL(__imp__sub_83202428) {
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
	// addi r3,r11,8776
	ctx.r3.s64 = ctx.r11.s64 + 8776;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83202448;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26784
	ctx.r3.s64 = ctx.r11.s64 + -26784;
	// bl 0x82a10528
	ctx.lr = 0x83202454;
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

__attribute__((alias("__imp__sub_83202464"))) PPC_WEAK_FUNC(sub_83202464);
PPC_FUNC_IMPL(__imp__sub_83202464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202468"))) PPC_WEAK_FUNC(sub_83202468);
PPC_FUNC_IMPL(__imp__sub_83202468) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-28892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28892);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,8796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8796, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83202484"))) PPC_WEAK_FUNC(sub_83202484);
PPC_FUNC_IMPL(__imp__sub_83202484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202488"))) PPC_WEAK_FUNC(sub_83202488);
PPC_FUNC_IMPL(__imp__sub_83202488) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26768
	ctx.r3.s64 = ctx.r11.s64 + -26768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202494"))) PPC_WEAK_FUNC(sub_83202494);
PPC_FUNC_IMPL(__imp__sub_83202494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202498"))) PPC_WEAK_FUNC(sub_83202498);
PPC_FUNC_IMPL(__imp__sub_83202498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28868, ctx.r11.u16);
	// ble cr6,0x832024b8
	if (!cr6.gt) goto loc_832024B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28868(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28868, ctx.r11.u16);
loc_832024B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26760
	ctx.r3.s64 = ctx.r11.s64 + -26760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832024C4"))) PPC_WEAK_FUNC(sub_832024C4);
PPC_FUNC_IMPL(__imp__sub_832024C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832024C8"))) PPC_WEAK_FUNC(sub_832024C8);
PPC_FUNC_IMPL(__imp__sub_832024C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28860, ctx.r11.u16);
	// ble cr6,0x832024e8
	if (!cr6.gt) goto loc_832024E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28860(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28860, ctx.r11.u16);
loc_832024E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26752
	ctx.r3.s64 = ctx.r11.s64 + -26752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832024F4"))) PPC_WEAK_FUNC(sub_832024F4);
PPC_FUNC_IMPL(__imp__sub_832024F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832024F8"))) PPC_WEAK_FUNC(sub_832024F8);
PPC_FUNC_IMPL(__imp__sub_832024F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28852, ctx.r11.u16);
	// ble cr6,0x83202518
	if (!cr6.gt) goto loc_83202518;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28852(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28852, ctx.r11.u16);
loc_83202518:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26744
	ctx.r3.s64 = ctx.r11.s64 + -26744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202524"))) PPC_WEAK_FUNC(sub_83202524);
PPC_FUNC_IMPL(__imp__sub_83202524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202528"))) PPC_WEAK_FUNC(sub_83202528);
PPC_FUNC_IMPL(__imp__sub_83202528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28844, ctx.r11.u16);
	// ble cr6,0x83202548
	if (!cr6.gt) goto loc_83202548;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28844(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28844, ctx.r11.u16);
loc_83202548:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26736
	ctx.r3.s64 = ctx.r11.s64 + -26736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202554"))) PPC_WEAK_FUNC(sub_83202554);
PPC_FUNC_IMPL(__imp__sub_83202554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202558"))) PPC_WEAK_FUNC(sub_83202558);
PPC_FUNC_IMPL(__imp__sub_83202558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28836, ctx.r11.u16);
	// ble cr6,0x83202578
	if (!cr6.gt) goto loc_83202578;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28836(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28836, ctx.r11.u16);
loc_83202578:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26728
	ctx.r3.s64 = ctx.r11.s64 + -26728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202584"))) PPC_WEAK_FUNC(sub_83202584);
PPC_FUNC_IMPL(__imp__sub_83202584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202588"))) PPC_WEAK_FUNC(sub_83202588);
PPC_FUNC_IMPL(__imp__sub_83202588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28828, ctx.r11.u16);
	// ble cr6,0x832025a8
	if (!cr6.gt) goto loc_832025A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28828(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28828, ctx.r11.u16);
loc_832025A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26720
	ctx.r3.s64 = ctx.r11.s64 + -26720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832025B4"))) PPC_WEAK_FUNC(sub_832025B4);
PPC_FUNC_IMPL(__imp__sub_832025B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832025B8"))) PPC_WEAK_FUNC(sub_832025B8);
PPC_FUNC_IMPL(__imp__sub_832025B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28820, ctx.r11.u16);
	// ble cr6,0x832025d8
	if (!cr6.gt) goto loc_832025D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28820, ctx.r11.u16);
loc_832025D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26712
	ctx.r3.s64 = ctx.r11.s64 + -26712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832025E4"))) PPC_WEAK_FUNC(sub_832025E4);
PPC_FUNC_IMPL(__imp__sub_832025E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832025E8"))) PPC_WEAK_FUNC(sub_832025E8);
PPC_FUNC_IMPL(__imp__sub_832025E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28812, ctx.r11.u16);
	// ble cr6,0x83202608
	if (!cr6.gt) goto loc_83202608;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28812, ctx.r11.u16);
loc_83202608:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26704
	ctx.r3.s64 = ctx.r11.s64 + -26704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202614"))) PPC_WEAK_FUNC(sub_83202614);
PPC_FUNC_IMPL(__imp__sub_83202614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202618"))) PPC_WEAK_FUNC(sub_83202618);
PPC_FUNC_IMPL(__imp__sub_83202618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28804, ctx.r11.u16);
	// ble cr6,0x83202638
	if (!cr6.gt) goto loc_83202638;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28804, ctx.r11.u16);
loc_83202638:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26696
	ctx.r3.s64 = ctx.r11.s64 + -26696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202644"))) PPC_WEAK_FUNC(sub_83202644);
PPC_FUNC_IMPL(__imp__sub_83202644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202648"))) PPC_WEAK_FUNC(sub_83202648);
PPC_FUNC_IMPL(__imp__sub_83202648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28796, ctx.r11.u16);
	// ble cr6,0x83202668
	if (!cr6.gt) goto loc_83202668;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28796, ctx.r11.u16);
loc_83202668:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26688
	ctx.r3.s64 = ctx.r11.s64 + -26688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202674"))) PPC_WEAK_FUNC(sub_83202674);
PPC_FUNC_IMPL(__imp__sub_83202674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202678"))) PPC_WEAK_FUNC(sub_83202678);
PPC_FUNC_IMPL(__imp__sub_83202678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28876(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28876);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28788, ctx.r11.u16);
	// ble cr6,0x83202698
	if (!cr6.gt) goto loc_83202698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28788, ctx.r11.u16);
loc_83202698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26680
	ctx.r3.s64 = ctx.r11.s64 + -26680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832026A4"))) PPC_WEAK_FUNC(sub_832026A4);
PPC_FUNC_IMPL(__imp__sub_832026A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832026A8"))) PPC_WEAK_FUNC(sub_832026A8);
PPC_FUNC_IMPL(__imp__sub_832026A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26672
	ctx.r3.s64 = ctx.r11.s64 + -26672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832026B4"))) PPC_WEAK_FUNC(sub_832026B4);
PPC_FUNC_IMPL(__imp__sub_832026B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832026B8"))) PPC_WEAK_FUNC(sub_832026B8);
PPC_FUNC_IMPL(__imp__sub_832026B8) {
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
	// addi r3,r11,8808
	ctx.r3.s64 = ctx.r11.s64 + 8808;
	// bl 0x82fc8220
	ctx.lr = 0x832026D0;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26664
	ctx.r3.s64 = ctx.r11.s64 + -26664;
	// bl 0x82a10528
	ctx.lr = 0x832026DC;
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

__attribute__((alias("__imp__sub_832026EC"))) PPC_WEAK_FUNC(sub_832026EC);
PPC_FUNC_IMPL(__imp__sub_832026EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832026F0"))) PPC_WEAK_FUNC(sub_832026F0);
PPC_FUNC_IMPL(__imp__sub_832026F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,8800
	ctx.r3.s64 = ctx.r11.s64 + 8800;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202704"))) PPC_WEAK_FUNC(sub_83202704);
PPC_FUNC_IMPL(__imp__sub_83202704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202708"))) PPC_WEAK_FUNC(sub_83202708);
PPC_FUNC_IMPL(__imp__sub_83202708) {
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
	// addi r31,r11,8764
	ctx.r31.s64 = ctx.r11.s64 + 8764;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83202730;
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

__attribute__((alias("__imp__sub_8320274C"))) PPC_WEAK_FUNC(sub_8320274C);
PPC_FUNC_IMPL(__imp__sub_8320274C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202750"))) PPC_WEAK_FUNC(sub_83202750);
PPC_FUNC_IMPL(__imp__sub_83202750) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26648
	ctx.r3.s64 = ctx.r11.s64 + -26648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320275C"))) PPC_WEAK_FUNC(sub_8320275C);
PPC_FUNC_IMPL(__imp__sub_8320275C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202760"))) PPC_WEAK_FUNC(sub_83202760);
PPC_FUNC_IMPL(__imp__sub_83202760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28748, ctx.r11.u16);
	// ble cr6,0x83202780
	if (!cr6.gt) goto loc_83202780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28748, ctx.r11.u16);
loc_83202780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26640
	ctx.r3.s64 = ctx.r11.s64 + -26640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320278C"))) PPC_WEAK_FUNC(sub_8320278C);
PPC_FUNC_IMPL(__imp__sub_8320278C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202790"))) PPC_WEAK_FUNC(sub_83202790);
PPC_FUNC_IMPL(__imp__sub_83202790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28740, ctx.r11.u16);
	// ble cr6,0x832027b0
	if (!cr6.gt) goto loc_832027B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28740, ctx.r11.u16);
loc_832027B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26632
	ctx.r3.s64 = ctx.r11.s64 + -26632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832027BC"))) PPC_WEAK_FUNC(sub_832027BC);
PPC_FUNC_IMPL(__imp__sub_832027BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832027C0"))) PPC_WEAK_FUNC(sub_832027C0);
PPC_FUNC_IMPL(__imp__sub_832027C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28732, ctx.r11.u16);
	// ble cr6,0x832027e0
	if (!cr6.gt) goto loc_832027E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28732(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28732, ctx.r11.u16);
loc_832027E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26624
	ctx.r3.s64 = ctx.r11.s64 + -26624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832027EC"))) PPC_WEAK_FUNC(sub_832027EC);
PPC_FUNC_IMPL(__imp__sub_832027EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832027F0"))) PPC_WEAK_FUNC(sub_832027F0);
PPC_FUNC_IMPL(__imp__sub_832027F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28724, ctx.r11.u16);
	// ble cr6,0x83202810
	if (!cr6.gt) goto loc_83202810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28724(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28724, ctx.r11.u16);
loc_83202810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26616
	ctx.r3.s64 = ctx.r11.s64 + -26616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320281C"))) PPC_WEAK_FUNC(sub_8320281C);
PPC_FUNC_IMPL(__imp__sub_8320281C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202820"))) PPC_WEAK_FUNC(sub_83202820);
PPC_FUNC_IMPL(__imp__sub_83202820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28716, ctx.r11.u16);
	// ble cr6,0x83202840
	if (!cr6.gt) goto loc_83202840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28716(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28716, ctx.r11.u16);
loc_83202840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26608
	ctx.r3.s64 = ctx.r11.s64 + -26608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320284C"))) PPC_WEAK_FUNC(sub_8320284C);
PPC_FUNC_IMPL(__imp__sub_8320284C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202850"))) PPC_WEAK_FUNC(sub_83202850);
PPC_FUNC_IMPL(__imp__sub_83202850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28708, ctx.r11.u16);
	// ble cr6,0x83202870
	if (!cr6.gt) goto loc_83202870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28708(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28708, ctx.r11.u16);
loc_83202870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26600
	ctx.r3.s64 = ctx.r11.s64 + -26600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320287C"))) PPC_WEAK_FUNC(sub_8320287C);
PPC_FUNC_IMPL(__imp__sub_8320287C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202880"))) PPC_WEAK_FUNC(sub_83202880);
PPC_FUNC_IMPL(__imp__sub_83202880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28700, ctx.r11.u16);
	// ble cr6,0x832028a0
	if (!cr6.gt) goto loc_832028A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28700(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28700, ctx.r11.u16);
loc_832028A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26592
	ctx.r3.s64 = ctx.r11.s64 + -26592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832028AC"))) PPC_WEAK_FUNC(sub_832028AC);
PPC_FUNC_IMPL(__imp__sub_832028AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832028B0"))) PPC_WEAK_FUNC(sub_832028B0);
PPC_FUNC_IMPL(__imp__sub_832028B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28692, ctx.r11.u16);
	// ble cr6,0x832028d0
	if (!cr6.gt) goto loc_832028D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28692(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28692, ctx.r11.u16);
loc_832028D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26584
	ctx.r3.s64 = ctx.r11.s64 + -26584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832028DC"))) PPC_WEAK_FUNC(sub_832028DC);
PPC_FUNC_IMPL(__imp__sub_832028DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832028E0"))) PPC_WEAK_FUNC(sub_832028E0);
PPC_FUNC_IMPL(__imp__sub_832028E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28684, ctx.r11.u16);
	// ble cr6,0x83202900
	if (!cr6.gt) goto loc_83202900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28684, ctx.r11.u16);
loc_83202900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26576
	ctx.r3.s64 = ctx.r11.s64 + -26576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320290C"))) PPC_WEAK_FUNC(sub_8320290C);
PPC_FUNC_IMPL(__imp__sub_8320290C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202910"))) PPC_WEAK_FUNC(sub_83202910);
PPC_FUNC_IMPL(__imp__sub_83202910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28676, ctx.r11.u16);
	// ble cr6,0x83202930
	if (!cr6.gt) goto loc_83202930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28676, ctx.r11.u16);
loc_83202930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26568
	ctx.r3.s64 = ctx.r11.s64 + -26568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320293C"))) PPC_WEAK_FUNC(sub_8320293C);
PPC_FUNC_IMPL(__imp__sub_8320293C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202940"))) PPC_WEAK_FUNC(sub_83202940);
PPC_FUNC_IMPL(__imp__sub_83202940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28668, ctx.r11.u16);
	// ble cr6,0x83202960
	if (!cr6.gt) goto loc_83202960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28668, ctx.r11.u16);
loc_83202960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26560
	ctx.r3.s64 = ctx.r11.s64 + -26560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320296C"))) PPC_WEAK_FUNC(sub_8320296C);
PPC_FUNC_IMPL(__imp__sub_8320296C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202970"))) PPC_WEAK_FUNC(sub_83202970);
PPC_FUNC_IMPL(__imp__sub_83202970) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26552
	ctx.r3.s64 = ctx.r11.s64 + -26552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320297C"))) PPC_WEAK_FUNC(sub_8320297C);
PPC_FUNC_IMPL(__imp__sub_8320297C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202980"))) PPC_WEAK_FUNC(sub_83202980);
PPC_FUNC_IMPL(__imp__sub_83202980) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-28656(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28656);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,8868(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8868, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8320299C"))) PPC_WEAK_FUNC(sub_8320299C);
PPC_FUNC_IMPL(__imp__sub_8320299C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832029A0"))) PPC_WEAK_FUNC(sub_832029A0);
PPC_FUNC_IMPL(__imp__sub_832029A0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8832
	ctx.r7.s64 = ctx.r8.s64 + 8832;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8832(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8832);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8832(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8832, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832029C8"))) PPC_WEAK_FUNC(sub_832029C8);
PPC_FUNC_IMPL(__imp__sub_832029C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,8872
	ctx.r3.s64 = ctx.r11.s64 + 8872;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832029DC"))) PPC_WEAK_FUNC(sub_832029DC);
PPC_FUNC_IMPL(__imp__sub_832029DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832029E0"))) PPC_WEAK_FUNC(sub_832029E0);
PPC_FUNC_IMPL(__imp__sub_832029E0) {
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
	// addi r31,r11,8836
	ctx.r31.s64 = ctx.r11.s64 + 8836;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83202A08;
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

__attribute__((alias("__imp__sub_83202A24"))) PPC_WEAK_FUNC(sub_83202A24);
PPC_FUNC_IMPL(__imp__sub_83202A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202A28"))) PPC_WEAK_FUNC(sub_83202A28);
PPC_FUNC_IMPL(__imp__sub_83202A28) {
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
	// addi r3,r11,8848
	ctx.r3.s64 = ctx.r11.s64 + 8848;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83202A48;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26544
	ctx.r3.s64 = ctx.r11.s64 + -26544;
	// bl 0x82a10528
	ctx.lr = 0x83202A54;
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

__attribute__((alias("__imp__sub_83202A64"))) PPC_WEAK_FUNC(sub_83202A64);
PPC_FUNC_IMPL(__imp__sub_83202A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202A68"))) PPC_WEAK_FUNC(sub_83202A68);
PPC_FUNC_IMPL(__imp__sub_83202A68) {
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
	// addi r3,r11,8880
	ctx.r3.s64 = ctx.r11.s64 + 8880;
	// bl 0x82fc8220
	ctx.lr = 0x83202A80;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26528
	ctx.r3.s64 = ctx.r11.s64 + -26528;
	// bl 0x82a10528
	ctx.lr = 0x83202A8C;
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

__attribute__((alias("__imp__sub_83202A9C"))) PPC_WEAK_FUNC(sub_83202A9C);
PPC_FUNC_IMPL(__imp__sub_83202A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202AA0"))) PPC_WEAK_FUNC(sub_83202AA0);
PPC_FUNC_IMPL(__imp__sub_83202AA0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8904
	ctx.r7.s64 = ctx.r8.s64 + 8904;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8904(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8904);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8904(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8904, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83202AC8"))) PPC_WEAK_FUNC(sub_83202AC8);
PPC_FUNC_IMPL(__imp__sub_83202AC8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8908
	ctx.r7.s64 = ctx.r8.s64 + 8908;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8908(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8908);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8908(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8908, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83202AF0"))) PPC_WEAK_FUNC(sub_83202AF0);
PPC_FUNC_IMPL(__imp__sub_83202AF0) {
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
	// addi r3,r11,8912
	ctx.r3.s64 = ctx.r11.s64 + 8912;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83202B10;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26512
	ctx.r3.s64 = ctx.r11.s64 + -26512;
	// bl 0x82a10528
	ctx.lr = 0x83202B1C;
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

__attribute__((alias("__imp__sub_83202B2C"))) PPC_WEAK_FUNC(sub_83202B2C);
PPC_FUNC_IMPL(__imp__sub_83202B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202B30"))) PPC_WEAK_FUNC(sub_83202B30);
PPC_FUNC_IMPL(__imp__sub_83202B30) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-28616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28616);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,8932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8932, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83202B4C"))) PPC_WEAK_FUNC(sub_83202B4C);
PPC_FUNC_IMPL(__imp__sub_83202B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202B50"))) PPC_WEAK_FUNC(sub_83202B50);
PPC_FUNC_IMPL(__imp__sub_83202B50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26496
	ctx.r3.s64 = ctx.r11.s64 + -26496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202B5C"))) PPC_WEAK_FUNC(sub_83202B5C);
PPC_FUNC_IMPL(__imp__sub_83202B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202B60"))) PPC_WEAK_FUNC(sub_83202B60);
PPC_FUNC_IMPL(__imp__sub_83202B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28592, ctx.r11.u16);
	// ble cr6,0x83202b80
	if (!cr6.gt) goto loc_83202B80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28592(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28592, ctx.r11.u16);
loc_83202B80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26488
	ctx.r3.s64 = ctx.r11.s64 + -26488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202B8C"))) PPC_WEAK_FUNC(sub_83202B8C);
PPC_FUNC_IMPL(__imp__sub_83202B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202B90"))) PPC_WEAK_FUNC(sub_83202B90);
PPC_FUNC_IMPL(__imp__sub_83202B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28584, ctx.r11.u16);
	// ble cr6,0x83202bb0
	if (!cr6.gt) goto loc_83202BB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28584(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28584, ctx.r11.u16);
loc_83202BB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26480
	ctx.r3.s64 = ctx.r11.s64 + -26480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202BBC"))) PPC_WEAK_FUNC(sub_83202BBC);
PPC_FUNC_IMPL(__imp__sub_83202BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202BC0"))) PPC_WEAK_FUNC(sub_83202BC0);
PPC_FUNC_IMPL(__imp__sub_83202BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28576, ctx.r11.u16);
	// ble cr6,0x83202be0
	if (!cr6.gt) goto loc_83202BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28576(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28576, ctx.r11.u16);
loc_83202BE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26472
	ctx.r3.s64 = ctx.r11.s64 + -26472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202BEC"))) PPC_WEAK_FUNC(sub_83202BEC);
PPC_FUNC_IMPL(__imp__sub_83202BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202BF0"))) PPC_WEAK_FUNC(sub_83202BF0);
PPC_FUNC_IMPL(__imp__sub_83202BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28568, ctx.r11.u16);
	// ble cr6,0x83202c10
	if (!cr6.gt) goto loc_83202C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28568(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28568, ctx.r11.u16);
loc_83202C10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26464
	ctx.r3.s64 = ctx.r11.s64 + -26464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202C1C"))) PPC_WEAK_FUNC(sub_83202C1C);
PPC_FUNC_IMPL(__imp__sub_83202C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202C20"))) PPC_WEAK_FUNC(sub_83202C20);
PPC_FUNC_IMPL(__imp__sub_83202C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28560, ctx.r11.u16);
	// ble cr6,0x83202c40
	if (!cr6.gt) goto loc_83202C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28560(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28560, ctx.r11.u16);
loc_83202C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26456
	ctx.r3.s64 = ctx.r11.s64 + -26456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202C4C"))) PPC_WEAK_FUNC(sub_83202C4C);
PPC_FUNC_IMPL(__imp__sub_83202C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202C50"))) PPC_WEAK_FUNC(sub_83202C50);
PPC_FUNC_IMPL(__imp__sub_83202C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28552, ctx.r11.u16);
	// ble cr6,0x83202c70
	if (!cr6.gt) goto loc_83202C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28552(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28552, ctx.r11.u16);
loc_83202C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26448
	ctx.r3.s64 = ctx.r11.s64 + -26448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202C7C"))) PPC_WEAK_FUNC(sub_83202C7C);
PPC_FUNC_IMPL(__imp__sub_83202C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202C80"))) PPC_WEAK_FUNC(sub_83202C80);
PPC_FUNC_IMPL(__imp__sub_83202C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28544, ctx.r11.u16);
	// ble cr6,0x83202ca0
	if (!cr6.gt) goto loc_83202CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28544, ctx.r11.u16);
loc_83202CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26440
	ctx.r3.s64 = ctx.r11.s64 + -26440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202CAC"))) PPC_WEAK_FUNC(sub_83202CAC);
PPC_FUNC_IMPL(__imp__sub_83202CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202CB0"))) PPC_WEAK_FUNC(sub_83202CB0);
PPC_FUNC_IMPL(__imp__sub_83202CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28536, ctx.r11.u16);
	// ble cr6,0x83202cd0
	if (!cr6.gt) goto loc_83202CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28536, ctx.r11.u16);
loc_83202CD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26432
	ctx.r3.s64 = ctx.r11.s64 + -26432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202CDC"))) PPC_WEAK_FUNC(sub_83202CDC);
PPC_FUNC_IMPL(__imp__sub_83202CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202CE0"))) PPC_WEAK_FUNC(sub_83202CE0);
PPC_FUNC_IMPL(__imp__sub_83202CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28528, ctx.r11.u16);
	// ble cr6,0x83202d00
	if (!cr6.gt) goto loc_83202D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28528, ctx.r11.u16);
loc_83202D00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26424
	ctx.r3.s64 = ctx.r11.s64 + -26424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202D0C"))) PPC_WEAK_FUNC(sub_83202D0C);
PPC_FUNC_IMPL(__imp__sub_83202D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202D10"))) PPC_WEAK_FUNC(sub_83202D10);
PPC_FUNC_IMPL(__imp__sub_83202D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28520, ctx.r11.u16);
	// ble cr6,0x83202d30
	if (!cr6.gt) goto loc_83202D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28520, ctx.r11.u16);
loc_83202D30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26416
	ctx.r3.s64 = ctx.r11.s64 + -26416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202D3C"))) PPC_WEAK_FUNC(sub_83202D3C);
PPC_FUNC_IMPL(__imp__sub_83202D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202D40"))) PPC_WEAK_FUNC(sub_83202D40);
PPC_FUNC_IMPL(__imp__sub_83202D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28600(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28600);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28512, ctx.r11.u16);
	// ble cr6,0x83202d60
	if (!cr6.gt) goto loc_83202D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28512, ctx.r11.u16);
loc_83202D60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26408
	ctx.r3.s64 = ctx.r11.s64 + -26408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202D6C"))) PPC_WEAK_FUNC(sub_83202D6C);
PPC_FUNC_IMPL(__imp__sub_83202D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202D70"))) PPC_WEAK_FUNC(sub_83202D70);
PPC_FUNC_IMPL(__imp__sub_83202D70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26400
	ctx.r3.s64 = ctx.r11.s64 + -26400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202D7C"))) PPC_WEAK_FUNC(sub_83202D7C);
PPC_FUNC_IMPL(__imp__sub_83202D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202D80"))) PPC_WEAK_FUNC(sub_83202D80);
PPC_FUNC_IMPL(__imp__sub_83202D80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// addi r10,r10,-28480
	ctx.r10.s64 = ctx.r10.s64 + -28480;
	// addi r9,r9,8912
	ctx.r9.s64 = ctx.r9.s64 + 8912;
	// ld r11,-28616(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + -28616);
	// lis r7,-31963
	ctx.r7.s64 = -2094727168;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// addi r3,r7,-26392
	ctx.r3.s64 = ctx.r7.s64 + -26392;
	// std r11,16(r10)
	PPC_STORE_U64(ctx.r10.u32 + 16, ctx.r11.u64);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202DB8"))) PPC_WEAK_FUNC(sub_83202DB8);
PPC_FUNC_IMPL(__imp__sub_83202DB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26384
	ctx.r3.s64 = ctx.r11.s64 + -26384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202DC4"))) PPC_WEAK_FUNC(sub_83202DC4);
PPC_FUNC_IMPL(__imp__sub_83202DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202DC8"))) PPC_WEAK_FUNC(sub_83202DC8);
PPC_FUNC_IMPL(__imp__sub_83202DC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28448, ctx.r11.u16);
	// ble cr6,0x83202de8
	if (!cr6.gt) goto loc_83202DE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28448, ctx.r11.u16);
loc_83202DE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26376
	ctx.r3.s64 = ctx.r11.s64 + -26376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202DF4"))) PPC_WEAK_FUNC(sub_83202DF4);
PPC_FUNC_IMPL(__imp__sub_83202DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202DF8"))) PPC_WEAK_FUNC(sub_83202DF8);
PPC_FUNC_IMPL(__imp__sub_83202DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28440, ctx.r11.u16);
	// ble cr6,0x83202e18
	if (!cr6.gt) goto loc_83202E18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28440(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28440, ctx.r11.u16);
loc_83202E18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26368
	ctx.r3.s64 = ctx.r11.s64 + -26368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202E24"))) PPC_WEAK_FUNC(sub_83202E24);
PPC_FUNC_IMPL(__imp__sub_83202E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202E28"))) PPC_WEAK_FUNC(sub_83202E28);
PPC_FUNC_IMPL(__imp__sub_83202E28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28432, ctx.r11.u16);
	// ble cr6,0x83202e48
	if (!cr6.gt) goto loc_83202E48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28432(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28432, ctx.r11.u16);
loc_83202E48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26360
	ctx.r3.s64 = ctx.r11.s64 + -26360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202E54"))) PPC_WEAK_FUNC(sub_83202E54);
PPC_FUNC_IMPL(__imp__sub_83202E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202E58"))) PPC_WEAK_FUNC(sub_83202E58);
PPC_FUNC_IMPL(__imp__sub_83202E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28424, ctx.r11.u16);
	// ble cr6,0x83202e78
	if (!cr6.gt) goto loc_83202E78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28424(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28424, ctx.r11.u16);
loc_83202E78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26352
	ctx.r3.s64 = ctx.r11.s64 + -26352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202E84"))) PPC_WEAK_FUNC(sub_83202E84);
PPC_FUNC_IMPL(__imp__sub_83202E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202E88"))) PPC_WEAK_FUNC(sub_83202E88);
PPC_FUNC_IMPL(__imp__sub_83202E88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28416, ctx.r11.u16);
	// ble cr6,0x83202ea8
	if (!cr6.gt) goto loc_83202EA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28416, ctx.r11.u16);
loc_83202EA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26344
	ctx.r3.s64 = ctx.r11.s64 + -26344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202EB4"))) PPC_WEAK_FUNC(sub_83202EB4);
PPC_FUNC_IMPL(__imp__sub_83202EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202EB8"))) PPC_WEAK_FUNC(sub_83202EB8);
PPC_FUNC_IMPL(__imp__sub_83202EB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28408, ctx.r11.u16);
	// ble cr6,0x83202ed8
	if (!cr6.gt) goto loc_83202ED8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28408, ctx.r11.u16);
loc_83202ED8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26336
	ctx.r3.s64 = ctx.r11.s64 + -26336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202EE4"))) PPC_WEAK_FUNC(sub_83202EE4);
PPC_FUNC_IMPL(__imp__sub_83202EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202EE8"))) PPC_WEAK_FUNC(sub_83202EE8);
PPC_FUNC_IMPL(__imp__sub_83202EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28400, ctx.r11.u16);
	// ble cr6,0x83202f08
	if (!cr6.gt) goto loc_83202F08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28400, ctx.r11.u16);
loc_83202F08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26328
	ctx.r3.s64 = ctx.r11.s64 + -26328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202F14"))) PPC_WEAK_FUNC(sub_83202F14);
PPC_FUNC_IMPL(__imp__sub_83202F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202F18"))) PPC_WEAK_FUNC(sub_83202F18);
PPC_FUNC_IMPL(__imp__sub_83202F18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28392, ctx.r11.u16);
	// ble cr6,0x83202f38
	if (!cr6.gt) goto loc_83202F38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28392, ctx.r11.u16);
loc_83202F38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26320
	ctx.r3.s64 = ctx.r11.s64 + -26320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202F44"))) PPC_WEAK_FUNC(sub_83202F44);
PPC_FUNC_IMPL(__imp__sub_83202F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202F48"))) PPC_WEAK_FUNC(sub_83202F48);
PPC_FUNC_IMPL(__imp__sub_83202F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28384, ctx.r11.u16);
	// ble cr6,0x83202f68
	if (!cr6.gt) goto loc_83202F68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28384, ctx.r11.u16);
loc_83202F68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26312
	ctx.r3.s64 = ctx.r11.s64 + -26312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202F74"))) PPC_WEAK_FUNC(sub_83202F74);
PPC_FUNC_IMPL(__imp__sub_83202F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202F78"))) PPC_WEAK_FUNC(sub_83202F78);
PPC_FUNC_IMPL(__imp__sub_83202F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28376, ctx.r11.u16);
	// ble cr6,0x83202f98
	if (!cr6.gt) goto loc_83202F98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28376, ctx.r11.u16);
loc_83202F98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26304
	ctx.r3.s64 = ctx.r11.s64 + -26304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202FA4"))) PPC_WEAK_FUNC(sub_83202FA4);
PPC_FUNC_IMPL(__imp__sub_83202FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202FA8"))) PPC_WEAK_FUNC(sub_83202FA8);
PPC_FUNC_IMPL(__imp__sub_83202FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28456(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28456);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28368, ctx.r11.u16);
	// ble cr6,0x83202fc8
	if (!cr6.gt) goto loc_83202FC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28368, ctx.r11.u16);
loc_83202FC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26296
	ctx.r3.s64 = ctx.r11.s64 + -26296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202FD4"))) PPC_WEAK_FUNC(sub_83202FD4);
PPC_FUNC_IMPL(__imp__sub_83202FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202FD8"))) PPC_WEAK_FUNC(sub_83202FD8);
PPC_FUNC_IMPL(__imp__sub_83202FD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26288
	ctx.r3.s64 = ctx.r11.s64 + -26288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83202FE4"))) PPC_WEAK_FUNC(sub_83202FE4);
PPC_FUNC_IMPL(__imp__sub_83202FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83202FE8"))) PPC_WEAK_FUNC(sub_83202FE8);
PPC_FUNC_IMPL(__imp__sub_83202FE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-28356(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28356);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,8952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 8952, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203004"))) PPC_WEAK_FUNC(sub_83203004);
PPC_FUNC_IMPL(__imp__sub_83203004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203008"))) PPC_WEAK_FUNC(sub_83203008);
PPC_FUNC_IMPL(__imp__sub_83203008) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8936
	ctx.r7.s64 = ctx.r8.s64 + 8936;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8936(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8936);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8936(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8936, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83203030"))) PPC_WEAK_FUNC(sub_83203030);
PPC_FUNC_IMPL(__imp__sub_83203030) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,8956
	ctx.r3.s64 = ctx.r11.s64 + 8956;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203044"))) PPC_WEAK_FUNC(sub_83203044);
PPC_FUNC_IMPL(__imp__sub_83203044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203048"))) PPC_WEAK_FUNC(sub_83203048);
PPC_FUNC_IMPL(__imp__sub_83203048) {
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
	// addi r31,r11,8940
	ctx.r31.s64 = ctx.r11.s64 + 8940;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83203070;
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

__attribute__((alias("__imp__sub_8320308C"))) PPC_WEAK_FUNC(sub_8320308C);
PPC_FUNC_IMPL(__imp__sub_8320308C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203090"))) PPC_WEAK_FUNC(sub_83203090);
PPC_FUNC_IMPL(__imp__sub_83203090) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,8964
	ctx.r7.s64 = ctx.r8.s64 + 8964;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,8964(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8964);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,8964(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8964, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832030B8"))) PPC_WEAK_FUNC(sub_832030B8);
PPC_FUNC_IMPL(__imp__sub_832030B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26280
	ctx.r3.s64 = ctx.r11.s64 + -26280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832030C4"))) PPC_WEAK_FUNC(sub_832030C4);
PPC_FUNC_IMPL(__imp__sub_832030C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832030C8"))) PPC_WEAK_FUNC(sub_832030C8);
PPC_FUNC_IMPL(__imp__sub_832030C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28312, ctx.r11.u16);
	// ble cr6,0x832030e8
	if (!cr6.gt) goto loc_832030E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28312(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28312, ctx.r11.u16);
loc_832030E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26272
	ctx.r3.s64 = ctx.r11.s64 + -26272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832030F4"))) PPC_WEAK_FUNC(sub_832030F4);
PPC_FUNC_IMPL(__imp__sub_832030F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832030F8"))) PPC_WEAK_FUNC(sub_832030F8);
PPC_FUNC_IMPL(__imp__sub_832030F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28304, ctx.r11.u16);
	// ble cr6,0x83203118
	if (!cr6.gt) goto loc_83203118;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28304(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28304, ctx.r11.u16);
loc_83203118:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26264
	ctx.r3.s64 = ctx.r11.s64 + -26264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203124"))) PPC_WEAK_FUNC(sub_83203124);
PPC_FUNC_IMPL(__imp__sub_83203124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203128"))) PPC_WEAK_FUNC(sub_83203128);
PPC_FUNC_IMPL(__imp__sub_83203128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28296, ctx.r11.u16);
	// ble cr6,0x83203148
	if (!cr6.gt) goto loc_83203148;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28296(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28296, ctx.r11.u16);
loc_83203148:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26256
	ctx.r3.s64 = ctx.r11.s64 + -26256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203154"))) PPC_WEAK_FUNC(sub_83203154);
PPC_FUNC_IMPL(__imp__sub_83203154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203158"))) PPC_WEAK_FUNC(sub_83203158);
PPC_FUNC_IMPL(__imp__sub_83203158) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28288, ctx.r11.u16);
	// ble cr6,0x83203178
	if (!cr6.gt) goto loc_83203178;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28288(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28288, ctx.r11.u16);
loc_83203178:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26248
	ctx.r3.s64 = ctx.r11.s64 + -26248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83203184"))) PPC_WEAK_FUNC(sub_83203184);
PPC_FUNC_IMPL(__imp__sub_83203184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83203188"))) PPC_WEAK_FUNC(sub_83203188);
PPC_FUNC_IMPL(__imp__sub_83203188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28280, ctx.r11.u16);
	// ble cr6,0x832031a8
	if (!cr6.gt) goto loc_832031A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28280, ctx.r11.u16);
loc_832031A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26240
	ctx.r3.s64 = ctx.r11.s64 + -26240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832031B4"))) PPC_WEAK_FUNC(sub_832031B4);
PPC_FUNC_IMPL(__imp__sub_832031B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832031B8"))) PPC_WEAK_FUNC(sub_832031B8);
PPC_FUNC_IMPL(__imp__sub_832031B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-28320(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -28320);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-28272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28272, ctx.r11.u16);
	// ble cr6,0x832031d8
	if (!cr6.gt) goto loc_832031D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-28272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -28272, ctx.r11.u16);
loc_832031D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-26232
	ctx.r3.s64 = ctx.r11.s64 + -26232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832031E4"))) PPC_WEAK_FUNC(sub_832031E4);
PPC_FUNC_IMPL(__imp__sub_832031E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

