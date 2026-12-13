#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8323A7C8"))) PPC_WEAK_FUNC(sub_8323A7C8);
PPC_FUNC_IMPL(__imp__sub_8323A7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27596);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27684, ctx.r11.u16);
	// ble cr6,0x8323a7e8
	if (!cr6.gt) goto loc_8323A7E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27684, ctx.r11.u16);
loc_8323A7E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8120
	ctx.r3.s64 = ctx.r11.s64 + 8120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A7F4"))) PPC_WEAK_FUNC(sub_8323A7F4);
PPC_FUNC_IMPL(__imp__sub_8323A7F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A7F8"))) PPC_WEAK_FUNC(sub_8323A7F8);
PPC_FUNC_IMPL(__imp__sub_8323A7F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8128
	ctx.r3.s64 = ctx.r11.s64 + 8128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A804"))) PPC_WEAK_FUNC(sub_8323A804);
PPC_FUNC_IMPL(__imp__sub_8323A804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A808"))) PPC_WEAK_FUNC(sub_8323A808);
PPC_FUNC_IMPL(__imp__sub_8323A808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,27696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27696);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20312(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20312, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A824"))) PPC_WEAK_FUNC(sub_8323A824);
PPC_FUNC_IMPL(__imp__sub_8323A824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A828"))) PPC_WEAK_FUNC(sub_8323A828);
PPC_FUNC_IMPL(__imp__sub_8323A828) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20296
	ctx.r7.s64 = ctx.r8.s64 + 20296;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20296(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20296);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20296(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20296, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A850"))) PPC_WEAK_FUNC(sub_8323A850);
PPC_FUNC_IMPL(__imp__sub_8323A850) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20316
	ctx.r3.s64 = ctx.r11.s64 + 20316;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A864"))) PPC_WEAK_FUNC(sub_8323A864);
PPC_FUNC_IMPL(__imp__sub_8323A864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A868"))) PPC_WEAK_FUNC(sub_8323A868);
PPC_FUNC_IMPL(__imp__sub_8323A868) {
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
	// addi r31,r11,20300
	ctx.r31.s64 = ctx.r11.s64 + 20300;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323A890;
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

__attribute__((alias("__imp__sub_8323A8AC"))) PPC_WEAK_FUNC(sub_8323A8AC);
PPC_FUNC_IMPL(__imp__sub_8323A8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A8B0"))) PPC_WEAK_FUNC(sub_8323A8B0);
PPC_FUNC_IMPL(__imp__sub_8323A8B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20324
	ctx.r7.s64 = ctx.r8.s64 + 20324;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20324(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20324);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20324(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20324, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323A8D8"))) PPC_WEAK_FUNC(sub_8323A8D8);
PPC_FUNC_IMPL(__imp__sub_8323A8D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8136
	ctx.r3.s64 = ctx.r11.s64 + 8136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A8E4"))) PPC_WEAK_FUNC(sub_8323A8E4);
PPC_FUNC_IMPL(__imp__sub_8323A8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A8E8"))) PPC_WEAK_FUNC(sub_8323A8E8);
PPC_FUNC_IMPL(__imp__sub_8323A8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27740, ctx.r11.u16);
	// ble cr6,0x8323a908
	if (!cr6.gt) goto loc_8323A908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27740(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27740, ctx.r11.u16);
loc_8323A908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8144
	ctx.r3.s64 = ctx.r11.s64 + 8144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A914"))) PPC_WEAK_FUNC(sub_8323A914);
PPC_FUNC_IMPL(__imp__sub_8323A914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A918"))) PPC_WEAK_FUNC(sub_8323A918);
PPC_FUNC_IMPL(__imp__sub_8323A918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27748, ctx.r11.u16);
	// ble cr6,0x8323a938
	if (!cr6.gt) goto loc_8323A938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27748(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27748, ctx.r11.u16);
loc_8323A938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8152
	ctx.r3.s64 = ctx.r11.s64 + 8152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A944"))) PPC_WEAK_FUNC(sub_8323A944);
PPC_FUNC_IMPL(__imp__sub_8323A944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A948"))) PPC_WEAK_FUNC(sub_8323A948);
PPC_FUNC_IMPL(__imp__sub_8323A948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27756(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27756, ctx.r11.u16);
	// ble cr6,0x8323a968
	if (!cr6.gt) goto loc_8323A968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27756(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27756, ctx.r11.u16);
loc_8323A968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8160
	ctx.r3.s64 = ctx.r11.s64 + 8160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A974"))) PPC_WEAK_FUNC(sub_8323A974);
PPC_FUNC_IMPL(__imp__sub_8323A974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A978"))) PPC_WEAK_FUNC(sub_8323A978);
PPC_FUNC_IMPL(__imp__sub_8323A978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27764, ctx.r11.u16);
	// ble cr6,0x8323a998
	if (!cr6.gt) goto loc_8323A998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27764, ctx.r11.u16);
loc_8323A998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8168
	ctx.r3.s64 = ctx.r11.s64 + 8168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A9A4"))) PPC_WEAK_FUNC(sub_8323A9A4);
PPC_FUNC_IMPL(__imp__sub_8323A9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A9A8"))) PPC_WEAK_FUNC(sub_8323A9A8);
PPC_FUNC_IMPL(__imp__sub_8323A9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27772, ctx.r11.u16);
	// ble cr6,0x8323a9c8
	if (!cr6.gt) goto loc_8323A9C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27772, ctx.r11.u16);
loc_8323A9C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8176
	ctx.r3.s64 = ctx.r11.s64 + 8176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323A9D4"))) PPC_WEAK_FUNC(sub_8323A9D4);
PPC_FUNC_IMPL(__imp__sub_8323A9D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323A9D8"))) PPC_WEAK_FUNC(sub_8323A9D8);
PPC_FUNC_IMPL(__imp__sub_8323A9D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27780, ctx.r11.u16);
	// ble cr6,0x8323a9f8
	if (!cr6.gt) goto loc_8323A9F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27780, ctx.r11.u16);
loc_8323A9F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8184
	ctx.r3.s64 = ctx.r11.s64 + 8184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AA04"))) PPC_WEAK_FUNC(sub_8323AA04);
PPC_FUNC_IMPL(__imp__sub_8323AA04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AA08"))) PPC_WEAK_FUNC(sub_8323AA08);
PPC_FUNC_IMPL(__imp__sub_8323AA08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27788, ctx.r11.u16);
	// ble cr6,0x8323aa28
	if (!cr6.gt) goto loc_8323AA28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27788, ctx.r11.u16);
loc_8323AA28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8192
	ctx.r3.s64 = ctx.r11.s64 + 8192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AA34"))) PPC_WEAK_FUNC(sub_8323AA34);
PPC_FUNC_IMPL(__imp__sub_8323AA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AA38"))) PPC_WEAK_FUNC(sub_8323AA38);
PPC_FUNC_IMPL(__imp__sub_8323AA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27796, ctx.r11.u16);
	// ble cr6,0x8323aa58
	if (!cr6.gt) goto loc_8323AA58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27796, ctx.r11.u16);
loc_8323AA58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8200
	ctx.r3.s64 = ctx.r11.s64 + 8200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AA64"))) PPC_WEAK_FUNC(sub_8323AA64);
PPC_FUNC_IMPL(__imp__sub_8323AA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AA68"))) PPC_WEAK_FUNC(sub_8323AA68);
PPC_FUNC_IMPL(__imp__sub_8323AA68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27804, ctx.r11.u16);
	// ble cr6,0x8323aa88
	if (!cr6.gt) goto loc_8323AA88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27804, ctx.r11.u16);
loc_8323AA88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8208
	ctx.r3.s64 = ctx.r11.s64 + 8208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AA94"))) PPC_WEAK_FUNC(sub_8323AA94);
PPC_FUNC_IMPL(__imp__sub_8323AA94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AA98"))) PPC_WEAK_FUNC(sub_8323AA98);
PPC_FUNC_IMPL(__imp__sub_8323AA98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27812, ctx.r11.u16);
	// ble cr6,0x8323aab8
	if (!cr6.gt) goto loc_8323AAB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27812, ctx.r11.u16);
loc_8323AAB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8216
	ctx.r3.s64 = ctx.r11.s64 + 8216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AAC4"))) PPC_WEAK_FUNC(sub_8323AAC4);
PPC_FUNC_IMPL(__imp__sub_8323AAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AAC8"))) PPC_WEAK_FUNC(sub_8323AAC8);
PPC_FUNC_IMPL(__imp__sub_8323AAC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27732);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27820, ctx.r11.u16);
	// ble cr6,0x8323aae8
	if (!cr6.gt) goto loc_8323AAE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27820, ctx.r11.u16);
loc_8323AAE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8224
	ctx.r3.s64 = ctx.r11.s64 + 8224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AAF4"))) PPC_WEAK_FUNC(sub_8323AAF4);
PPC_FUNC_IMPL(__imp__sub_8323AAF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AAF8"))) PPC_WEAK_FUNC(sub_8323AAF8);
PPC_FUNC_IMPL(__imp__sub_8323AAF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8232
	ctx.r3.s64 = ctx.r11.s64 + 8232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AB04"))) PPC_WEAK_FUNC(sub_8323AB04);
PPC_FUNC_IMPL(__imp__sub_8323AB04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB08"))) PPC_WEAK_FUNC(sub_8323AB08);
PPC_FUNC_IMPL(__imp__sub_8323AB08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,27832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27832);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20328(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20328, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323AB24"))) PPC_WEAK_FUNC(sub_8323AB24);
PPC_FUNC_IMPL(__imp__sub_8323AB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB28"))) PPC_WEAK_FUNC(sub_8323AB28);
PPC_FUNC_IMPL(__imp__sub_8323AB28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8240
	ctx.r3.s64 = ctx.r11.s64 + 8240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AB34"))) PPC_WEAK_FUNC(sub_8323AB34);
PPC_FUNC_IMPL(__imp__sub_8323AB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB38"))) PPC_WEAK_FUNC(sub_8323AB38);
PPC_FUNC_IMPL(__imp__sub_8323AB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27940, ctx.r11.u16);
	// ble cr6,0x8323ab58
	if (!cr6.gt) goto loc_8323AB58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27940, ctx.r11.u16);
loc_8323AB58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8248
	ctx.r3.s64 = ctx.r11.s64 + 8248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AB64"))) PPC_WEAK_FUNC(sub_8323AB64);
PPC_FUNC_IMPL(__imp__sub_8323AB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB68"))) PPC_WEAK_FUNC(sub_8323AB68);
PPC_FUNC_IMPL(__imp__sub_8323AB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27948, ctx.r11.u16);
	// ble cr6,0x8323ab88
	if (!cr6.gt) goto loc_8323AB88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27948, ctx.r11.u16);
loc_8323AB88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8256
	ctx.r3.s64 = ctx.r11.s64 + 8256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AB94"))) PPC_WEAK_FUNC(sub_8323AB94);
PPC_FUNC_IMPL(__imp__sub_8323AB94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AB98"))) PPC_WEAK_FUNC(sub_8323AB98);
PPC_FUNC_IMPL(__imp__sub_8323AB98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27956, ctx.r11.u16);
	// ble cr6,0x8323abb8
	if (!cr6.gt) goto loc_8323ABB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27956, ctx.r11.u16);
loc_8323ABB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8264
	ctx.r3.s64 = ctx.r11.s64 + 8264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ABC4"))) PPC_WEAK_FUNC(sub_8323ABC4);
PPC_FUNC_IMPL(__imp__sub_8323ABC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ABC8"))) PPC_WEAK_FUNC(sub_8323ABC8);
PPC_FUNC_IMPL(__imp__sub_8323ABC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27964, ctx.r11.u16);
	// ble cr6,0x8323abe8
	if (!cr6.gt) goto loc_8323ABE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27964, ctx.r11.u16);
loc_8323ABE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8272
	ctx.r3.s64 = ctx.r11.s64 + 8272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ABF4"))) PPC_WEAK_FUNC(sub_8323ABF4);
PPC_FUNC_IMPL(__imp__sub_8323ABF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ABF8"))) PPC_WEAK_FUNC(sub_8323ABF8);
PPC_FUNC_IMPL(__imp__sub_8323ABF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27972, ctx.r11.u16);
	// ble cr6,0x8323ac18
	if (!cr6.gt) goto loc_8323AC18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27972, ctx.r11.u16);
loc_8323AC18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8280
	ctx.r3.s64 = ctx.r11.s64 + 8280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AC24"))) PPC_WEAK_FUNC(sub_8323AC24);
PPC_FUNC_IMPL(__imp__sub_8323AC24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AC28"))) PPC_WEAK_FUNC(sub_8323AC28);
PPC_FUNC_IMPL(__imp__sub_8323AC28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27980, ctx.r11.u16);
	// ble cr6,0x8323ac48
	if (!cr6.gt) goto loc_8323AC48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27980, ctx.r11.u16);
loc_8323AC48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8288
	ctx.r3.s64 = ctx.r11.s64 + 8288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AC54"))) PPC_WEAK_FUNC(sub_8323AC54);
PPC_FUNC_IMPL(__imp__sub_8323AC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AC58"))) PPC_WEAK_FUNC(sub_8323AC58);
PPC_FUNC_IMPL(__imp__sub_8323AC58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27988, ctx.r11.u16);
	// ble cr6,0x8323ac78
	if (!cr6.gt) goto loc_8323AC78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27988, ctx.r11.u16);
loc_8323AC78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8296
	ctx.r3.s64 = ctx.r11.s64 + 8296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AC84"))) PPC_WEAK_FUNC(sub_8323AC84);
PPC_FUNC_IMPL(__imp__sub_8323AC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AC88"))) PPC_WEAK_FUNC(sub_8323AC88);
PPC_FUNC_IMPL(__imp__sub_8323AC88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,27996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27996, ctx.r11.u16);
	// ble cr6,0x8323aca8
	if (!cr6.gt) goto loc_8323ACA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,27996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 27996, ctx.r11.u16);
loc_8323ACA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8304
	ctx.r3.s64 = ctx.r11.s64 + 8304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ACB4"))) PPC_WEAK_FUNC(sub_8323ACB4);
PPC_FUNC_IMPL(__imp__sub_8323ACB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ACB8"))) PPC_WEAK_FUNC(sub_8323ACB8);
PPC_FUNC_IMPL(__imp__sub_8323ACB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28004, ctx.r11.u16);
	// ble cr6,0x8323acd8
	if (!cr6.gt) goto loc_8323ACD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28004(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28004, ctx.r11.u16);
loc_8323ACD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8312
	ctx.r3.s64 = ctx.r11.s64 + 8312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ACE4"))) PPC_WEAK_FUNC(sub_8323ACE4);
PPC_FUNC_IMPL(__imp__sub_8323ACE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ACE8"))) PPC_WEAK_FUNC(sub_8323ACE8);
PPC_FUNC_IMPL(__imp__sub_8323ACE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28012, ctx.r11.u16);
	// ble cr6,0x8323ad08
	if (!cr6.gt) goto loc_8323AD08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28012(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28012, ctx.r11.u16);
loc_8323AD08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8320
	ctx.r3.s64 = ctx.r11.s64 + 8320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AD14"))) PPC_WEAK_FUNC(sub_8323AD14);
PPC_FUNC_IMPL(__imp__sub_8323AD14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AD18"))) PPC_WEAK_FUNC(sub_8323AD18);
PPC_FUNC_IMPL(__imp__sub_8323AD18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,27932(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 27932);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28020, ctx.r11.u16);
	// ble cr6,0x8323ad38
	if (!cr6.gt) goto loc_8323AD38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28020(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28020, ctx.r11.u16);
loc_8323AD38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8328
	ctx.r3.s64 = ctx.r11.s64 + 8328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AD44"))) PPC_WEAK_FUNC(sub_8323AD44);
PPC_FUNC_IMPL(__imp__sub_8323AD44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AD48"))) PPC_WEAK_FUNC(sub_8323AD48);
PPC_FUNC_IMPL(__imp__sub_8323AD48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8336
	ctx.r3.s64 = ctx.r11.s64 + 8336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AD54"))) PPC_WEAK_FUNC(sub_8323AD54);
PPC_FUNC_IMPL(__imp__sub_8323AD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AD58"))) PPC_WEAK_FUNC(sub_8323AD58);
PPC_FUNC_IMPL(__imp__sub_8323AD58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28032(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28032);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20336(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20336, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323AD74"))) PPC_WEAK_FUNC(sub_8323AD74);
PPC_FUNC_IMPL(__imp__sub_8323AD74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AD78"))) PPC_WEAK_FUNC(sub_8323AD78);
PPC_FUNC_IMPL(__imp__sub_8323AD78) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20332
	ctx.r7.s64 = ctx.r8.s64 + 20332;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20332(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20332);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20332(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20332, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323ADA0"))) PPC_WEAK_FUNC(sub_8323ADA0);
PPC_FUNC_IMPL(__imp__sub_8323ADA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8344
	ctx.r3.s64 = ctx.r11.s64 + 8344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ADAC"))) PPC_WEAK_FUNC(sub_8323ADAC);
PPC_FUNC_IMPL(__imp__sub_8323ADAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ADB0"))) PPC_WEAK_FUNC(sub_8323ADB0);
PPC_FUNC_IMPL(__imp__sub_8323ADB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28076, ctx.r11.u16);
	// ble cr6,0x8323add0
	if (!cr6.gt) goto loc_8323ADD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28076, ctx.r11.u16);
loc_8323ADD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8352
	ctx.r3.s64 = ctx.r11.s64 + 8352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323ADDC"))) PPC_WEAK_FUNC(sub_8323ADDC);
PPC_FUNC_IMPL(__imp__sub_8323ADDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323ADE0"))) PPC_WEAK_FUNC(sub_8323ADE0);
PPC_FUNC_IMPL(__imp__sub_8323ADE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28084, ctx.r11.u16);
	// ble cr6,0x8323ae00
	if (!cr6.gt) goto loc_8323AE00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28084, ctx.r11.u16);
loc_8323AE00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8360
	ctx.r3.s64 = ctx.r11.s64 + 8360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AE0C"))) PPC_WEAK_FUNC(sub_8323AE0C);
PPC_FUNC_IMPL(__imp__sub_8323AE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AE10"))) PPC_WEAK_FUNC(sub_8323AE10);
PPC_FUNC_IMPL(__imp__sub_8323AE10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28092, ctx.r11.u16);
	// ble cr6,0x8323ae30
	if (!cr6.gt) goto loc_8323AE30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28092, ctx.r11.u16);
loc_8323AE30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8368
	ctx.r3.s64 = ctx.r11.s64 + 8368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AE3C"))) PPC_WEAK_FUNC(sub_8323AE3C);
PPC_FUNC_IMPL(__imp__sub_8323AE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AE40"))) PPC_WEAK_FUNC(sub_8323AE40);
PPC_FUNC_IMPL(__imp__sub_8323AE40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28100, ctx.r11.u16);
	// ble cr6,0x8323ae60
	if (!cr6.gt) goto loc_8323AE60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28100, ctx.r11.u16);
loc_8323AE60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8376
	ctx.r3.s64 = ctx.r11.s64 + 8376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AE6C"))) PPC_WEAK_FUNC(sub_8323AE6C);
PPC_FUNC_IMPL(__imp__sub_8323AE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AE70"))) PPC_WEAK_FUNC(sub_8323AE70);
PPC_FUNC_IMPL(__imp__sub_8323AE70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28108, ctx.r11.u16);
	// ble cr6,0x8323ae90
	if (!cr6.gt) goto loc_8323AE90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28108, ctx.r11.u16);
loc_8323AE90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8384
	ctx.r3.s64 = ctx.r11.s64 + 8384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AE9C"))) PPC_WEAK_FUNC(sub_8323AE9C);
PPC_FUNC_IMPL(__imp__sub_8323AE9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AEA0"))) PPC_WEAK_FUNC(sub_8323AEA0);
PPC_FUNC_IMPL(__imp__sub_8323AEA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28116, ctx.r11.u16);
	// ble cr6,0x8323aec0
	if (!cr6.gt) goto loc_8323AEC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28116, ctx.r11.u16);
loc_8323AEC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8392
	ctx.r3.s64 = ctx.r11.s64 + 8392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AECC"))) PPC_WEAK_FUNC(sub_8323AECC);
PPC_FUNC_IMPL(__imp__sub_8323AECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AED0"))) PPC_WEAK_FUNC(sub_8323AED0);
PPC_FUNC_IMPL(__imp__sub_8323AED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28124, ctx.r11.u16);
	// ble cr6,0x8323aef0
	if (!cr6.gt) goto loc_8323AEF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28124(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28124, ctx.r11.u16);
loc_8323AEF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8400
	ctx.r3.s64 = ctx.r11.s64 + 8400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AEFC"))) PPC_WEAK_FUNC(sub_8323AEFC);
PPC_FUNC_IMPL(__imp__sub_8323AEFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AF00"))) PPC_WEAK_FUNC(sub_8323AF00);
PPC_FUNC_IMPL(__imp__sub_8323AF00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28132, ctx.r11.u16);
	// ble cr6,0x8323af20
	if (!cr6.gt) goto loc_8323AF20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28132(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28132, ctx.r11.u16);
loc_8323AF20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8408
	ctx.r3.s64 = ctx.r11.s64 + 8408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AF2C"))) PPC_WEAK_FUNC(sub_8323AF2C);
PPC_FUNC_IMPL(__imp__sub_8323AF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AF30"))) PPC_WEAK_FUNC(sub_8323AF30);
PPC_FUNC_IMPL(__imp__sub_8323AF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28140, ctx.r11.u16);
	// ble cr6,0x8323af50
	if (!cr6.gt) goto loc_8323AF50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28140(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28140, ctx.r11.u16);
loc_8323AF50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8416
	ctx.r3.s64 = ctx.r11.s64 + 8416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AF5C"))) PPC_WEAK_FUNC(sub_8323AF5C);
PPC_FUNC_IMPL(__imp__sub_8323AF5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AF60"))) PPC_WEAK_FUNC(sub_8323AF60);
PPC_FUNC_IMPL(__imp__sub_8323AF60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28148, ctx.r11.u16);
	// ble cr6,0x8323af80
	if (!cr6.gt) goto loc_8323AF80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28148(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28148, ctx.r11.u16);
loc_8323AF80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8424
	ctx.r3.s64 = ctx.r11.s64 + 8424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AF8C"))) PPC_WEAK_FUNC(sub_8323AF8C);
PPC_FUNC_IMPL(__imp__sub_8323AF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AF90"))) PPC_WEAK_FUNC(sub_8323AF90);
PPC_FUNC_IMPL(__imp__sub_8323AF90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28068);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28156, ctx.r11.u16);
	// ble cr6,0x8323afb0
	if (!cr6.gt) goto loc_8323AFB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28156(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28156, ctx.r11.u16);
loc_8323AFB0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8432
	ctx.r3.s64 = ctx.r11.s64 + 8432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AFBC"))) PPC_WEAK_FUNC(sub_8323AFBC);
PPC_FUNC_IMPL(__imp__sub_8323AFBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AFC0"))) PPC_WEAK_FUNC(sub_8323AFC0);
PPC_FUNC_IMPL(__imp__sub_8323AFC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8440
	ctx.r3.s64 = ctx.r11.s64 + 8440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323AFCC"))) PPC_WEAK_FUNC(sub_8323AFCC);
PPC_FUNC_IMPL(__imp__sub_8323AFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AFD0"))) PPC_WEAK_FUNC(sub_8323AFD0);
PPC_FUNC_IMPL(__imp__sub_8323AFD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28168(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20344(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20344, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323AFEC"))) PPC_WEAK_FUNC(sub_8323AFEC);
PPC_FUNC_IMPL(__imp__sub_8323AFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323AFF0"))) PPC_WEAK_FUNC(sub_8323AFF0);
PPC_FUNC_IMPL(__imp__sub_8323AFF0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20340
	ctx.r7.s64 = ctx.r8.s64 + 20340;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20340(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20340);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20340(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20340, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B018"))) PPC_WEAK_FUNC(sub_8323B018);
PPC_FUNC_IMPL(__imp__sub_8323B018) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20348
	ctx.r7.s64 = ctx.r8.s64 + 20348;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20348(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20348);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20348(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20348, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B040"))) PPC_WEAK_FUNC(sub_8323B040);
PPC_FUNC_IMPL(__imp__sub_8323B040) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8448
	ctx.r3.s64 = ctx.r11.s64 + 8448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B04C"))) PPC_WEAK_FUNC(sub_8323B04C);
PPC_FUNC_IMPL(__imp__sub_8323B04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B050"))) PPC_WEAK_FUNC(sub_8323B050);
PPC_FUNC_IMPL(__imp__sub_8323B050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28212(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28212, ctx.r11.u16);
	// ble cr6,0x8323b070
	if (!cr6.gt) goto loc_8323B070;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28212(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28212, ctx.r11.u16);
loc_8323B070:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8456
	ctx.r3.s64 = ctx.r11.s64 + 8456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B07C"))) PPC_WEAK_FUNC(sub_8323B07C);
PPC_FUNC_IMPL(__imp__sub_8323B07C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B080"))) PPC_WEAK_FUNC(sub_8323B080);
PPC_FUNC_IMPL(__imp__sub_8323B080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28220, ctx.r11.u16);
	// ble cr6,0x8323b0a0
	if (!cr6.gt) goto loc_8323B0A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28220, ctx.r11.u16);
loc_8323B0A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8464
	ctx.r3.s64 = ctx.r11.s64 + 8464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B0AC"))) PPC_WEAK_FUNC(sub_8323B0AC);
PPC_FUNC_IMPL(__imp__sub_8323B0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B0B0"))) PPC_WEAK_FUNC(sub_8323B0B0);
PPC_FUNC_IMPL(__imp__sub_8323B0B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28228, ctx.r11.u16);
	// ble cr6,0x8323b0d0
	if (!cr6.gt) goto loc_8323B0D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28228, ctx.r11.u16);
loc_8323B0D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8472
	ctx.r3.s64 = ctx.r11.s64 + 8472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B0DC"))) PPC_WEAK_FUNC(sub_8323B0DC);
PPC_FUNC_IMPL(__imp__sub_8323B0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B0E0"))) PPC_WEAK_FUNC(sub_8323B0E0);
PPC_FUNC_IMPL(__imp__sub_8323B0E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28236, ctx.r11.u16);
	// ble cr6,0x8323b100
	if (!cr6.gt) goto loc_8323B100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28236, ctx.r11.u16);
loc_8323B100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8480
	ctx.r3.s64 = ctx.r11.s64 + 8480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B10C"))) PPC_WEAK_FUNC(sub_8323B10C);
PPC_FUNC_IMPL(__imp__sub_8323B10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B110"))) PPC_WEAK_FUNC(sub_8323B110);
PPC_FUNC_IMPL(__imp__sub_8323B110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28244, ctx.r11.u16);
	// ble cr6,0x8323b130
	if (!cr6.gt) goto loc_8323B130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28244, ctx.r11.u16);
loc_8323B130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8488
	ctx.r3.s64 = ctx.r11.s64 + 8488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B13C"))) PPC_WEAK_FUNC(sub_8323B13C);
PPC_FUNC_IMPL(__imp__sub_8323B13C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B140"))) PPC_WEAK_FUNC(sub_8323B140);
PPC_FUNC_IMPL(__imp__sub_8323B140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28252, ctx.r11.u16);
	// ble cr6,0x8323b160
	if (!cr6.gt) goto loc_8323B160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28252, ctx.r11.u16);
loc_8323B160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8496
	ctx.r3.s64 = ctx.r11.s64 + 8496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B16C"))) PPC_WEAK_FUNC(sub_8323B16C);
PPC_FUNC_IMPL(__imp__sub_8323B16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B170"))) PPC_WEAK_FUNC(sub_8323B170);
PPC_FUNC_IMPL(__imp__sub_8323B170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28260, ctx.r11.u16);
	// ble cr6,0x8323b190
	if (!cr6.gt) goto loc_8323B190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28260, ctx.r11.u16);
loc_8323B190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8504
	ctx.r3.s64 = ctx.r11.s64 + 8504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B19C"))) PPC_WEAK_FUNC(sub_8323B19C);
PPC_FUNC_IMPL(__imp__sub_8323B19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B1A0"))) PPC_WEAK_FUNC(sub_8323B1A0);
PPC_FUNC_IMPL(__imp__sub_8323B1A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28268, ctx.r11.u16);
	// ble cr6,0x8323b1c0
	if (!cr6.gt) goto loc_8323B1C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28268, ctx.r11.u16);
loc_8323B1C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8512
	ctx.r3.s64 = ctx.r11.s64 + 8512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B1CC"))) PPC_WEAK_FUNC(sub_8323B1CC);
PPC_FUNC_IMPL(__imp__sub_8323B1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B1D0"))) PPC_WEAK_FUNC(sub_8323B1D0);
PPC_FUNC_IMPL(__imp__sub_8323B1D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28276, ctx.r11.u16);
	// ble cr6,0x8323b1f0
	if (!cr6.gt) goto loc_8323B1F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28276, ctx.r11.u16);
loc_8323B1F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8520
	ctx.r3.s64 = ctx.r11.s64 + 8520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B1FC"))) PPC_WEAK_FUNC(sub_8323B1FC);
PPC_FUNC_IMPL(__imp__sub_8323B1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B200"))) PPC_WEAK_FUNC(sub_8323B200);
PPC_FUNC_IMPL(__imp__sub_8323B200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28284, ctx.r11.u16);
	// ble cr6,0x8323b220
	if (!cr6.gt) goto loc_8323B220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28284, ctx.r11.u16);
loc_8323B220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8528
	ctx.r3.s64 = ctx.r11.s64 + 8528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B22C"))) PPC_WEAK_FUNC(sub_8323B22C);
PPC_FUNC_IMPL(__imp__sub_8323B22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B230"))) PPC_WEAK_FUNC(sub_8323B230);
PPC_FUNC_IMPL(__imp__sub_8323B230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28204(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28204);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28292, ctx.r11.u16);
	// ble cr6,0x8323b250
	if (!cr6.gt) goto loc_8323B250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28292, ctx.r11.u16);
loc_8323B250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8536
	ctx.r3.s64 = ctx.r11.s64 + 8536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B25C"))) PPC_WEAK_FUNC(sub_8323B25C);
PPC_FUNC_IMPL(__imp__sub_8323B25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B260"))) PPC_WEAK_FUNC(sub_8323B260);
PPC_FUNC_IMPL(__imp__sub_8323B260) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8544
	ctx.r3.s64 = ctx.r11.s64 + 8544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B26C"))) PPC_WEAK_FUNC(sub_8323B26C);
PPC_FUNC_IMPL(__imp__sub_8323B26C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B270"))) PPC_WEAK_FUNC(sub_8323B270);
PPC_FUNC_IMPL(__imp__sub_8323B270) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28304(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28304);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20352(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20352, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B28C"))) PPC_WEAK_FUNC(sub_8323B28C);
PPC_FUNC_IMPL(__imp__sub_8323B28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B290"))) PPC_WEAK_FUNC(sub_8323B290);
PPC_FUNC_IMPL(__imp__sub_8323B290) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8552
	ctx.r3.s64 = ctx.r11.s64 + 8552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B29C"))) PPC_WEAK_FUNC(sub_8323B29C);
PPC_FUNC_IMPL(__imp__sub_8323B29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B2A0"))) PPC_WEAK_FUNC(sub_8323B2A0);
PPC_FUNC_IMPL(__imp__sub_8323B2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28348, ctx.r11.u16);
	// ble cr6,0x8323b2c0
	if (!cr6.gt) goto loc_8323B2C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28348(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28348, ctx.r11.u16);
loc_8323B2C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8560
	ctx.r3.s64 = ctx.r11.s64 + 8560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B2CC"))) PPC_WEAK_FUNC(sub_8323B2CC);
PPC_FUNC_IMPL(__imp__sub_8323B2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B2D0"))) PPC_WEAK_FUNC(sub_8323B2D0);
PPC_FUNC_IMPL(__imp__sub_8323B2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28356, ctx.r11.u16);
	// ble cr6,0x8323b2f0
	if (!cr6.gt) goto loc_8323B2F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28356, ctx.r11.u16);
loc_8323B2F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8568
	ctx.r3.s64 = ctx.r11.s64 + 8568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B2FC"))) PPC_WEAK_FUNC(sub_8323B2FC);
PPC_FUNC_IMPL(__imp__sub_8323B2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B300"))) PPC_WEAK_FUNC(sub_8323B300);
PPC_FUNC_IMPL(__imp__sub_8323B300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28364, ctx.r11.u16);
	// ble cr6,0x8323b320
	if (!cr6.gt) goto loc_8323B320;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28364, ctx.r11.u16);
loc_8323B320:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8576
	ctx.r3.s64 = ctx.r11.s64 + 8576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B32C"))) PPC_WEAK_FUNC(sub_8323B32C);
PPC_FUNC_IMPL(__imp__sub_8323B32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B330"))) PPC_WEAK_FUNC(sub_8323B330);
PPC_FUNC_IMPL(__imp__sub_8323B330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28372, ctx.r11.u16);
	// ble cr6,0x8323b350
	if (!cr6.gt) goto loc_8323B350;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28372, ctx.r11.u16);
loc_8323B350:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8584
	ctx.r3.s64 = ctx.r11.s64 + 8584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B35C"))) PPC_WEAK_FUNC(sub_8323B35C);
PPC_FUNC_IMPL(__imp__sub_8323B35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B360"))) PPC_WEAK_FUNC(sub_8323B360);
PPC_FUNC_IMPL(__imp__sub_8323B360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28380, ctx.r11.u16);
	// ble cr6,0x8323b380
	if (!cr6.gt) goto loc_8323B380;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28380, ctx.r11.u16);
loc_8323B380:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8592
	ctx.r3.s64 = ctx.r11.s64 + 8592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B38C"))) PPC_WEAK_FUNC(sub_8323B38C);
PPC_FUNC_IMPL(__imp__sub_8323B38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B390"))) PPC_WEAK_FUNC(sub_8323B390);
PPC_FUNC_IMPL(__imp__sub_8323B390) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28388, ctx.r11.u16);
	// ble cr6,0x8323b3b0
	if (!cr6.gt) goto loc_8323B3B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28388, ctx.r11.u16);
loc_8323B3B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8600
	ctx.r3.s64 = ctx.r11.s64 + 8600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B3BC"))) PPC_WEAK_FUNC(sub_8323B3BC);
PPC_FUNC_IMPL(__imp__sub_8323B3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B3C0"))) PPC_WEAK_FUNC(sub_8323B3C0);
PPC_FUNC_IMPL(__imp__sub_8323B3C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28396, ctx.r11.u16);
	// ble cr6,0x8323b3e0
	if (!cr6.gt) goto loc_8323B3E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28396, ctx.r11.u16);
loc_8323B3E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8608
	ctx.r3.s64 = ctx.r11.s64 + 8608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B3EC"))) PPC_WEAK_FUNC(sub_8323B3EC);
PPC_FUNC_IMPL(__imp__sub_8323B3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B3F0"))) PPC_WEAK_FUNC(sub_8323B3F0);
PPC_FUNC_IMPL(__imp__sub_8323B3F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28404, ctx.r11.u16);
	// ble cr6,0x8323b410
	if (!cr6.gt) goto loc_8323B410;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28404, ctx.r11.u16);
loc_8323B410:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8616
	ctx.r3.s64 = ctx.r11.s64 + 8616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B41C"))) PPC_WEAK_FUNC(sub_8323B41C);
PPC_FUNC_IMPL(__imp__sub_8323B41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B420"))) PPC_WEAK_FUNC(sub_8323B420);
PPC_FUNC_IMPL(__imp__sub_8323B420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28412, ctx.r11.u16);
	// ble cr6,0x8323b440
	if (!cr6.gt) goto loc_8323B440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28412, ctx.r11.u16);
loc_8323B440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8624
	ctx.r3.s64 = ctx.r11.s64 + 8624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B44C"))) PPC_WEAK_FUNC(sub_8323B44C);
PPC_FUNC_IMPL(__imp__sub_8323B44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B450"))) PPC_WEAK_FUNC(sub_8323B450);
PPC_FUNC_IMPL(__imp__sub_8323B450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28420, ctx.r11.u16);
	// ble cr6,0x8323b470
	if (!cr6.gt) goto loc_8323B470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28420, ctx.r11.u16);
loc_8323B470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8632
	ctx.r3.s64 = ctx.r11.s64 + 8632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B47C"))) PPC_WEAK_FUNC(sub_8323B47C);
PPC_FUNC_IMPL(__imp__sub_8323B47C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B480"))) PPC_WEAK_FUNC(sub_8323B480);
PPC_FUNC_IMPL(__imp__sub_8323B480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28340(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28340);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28428, ctx.r11.u16);
	// ble cr6,0x8323b4a0
	if (!cr6.gt) goto loc_8323B4A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28428, ctx.r11.u16);
loc_8323B4A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8640
	ctx.r3.s64 = ctx.r11.s64 + 8640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B4AC"))) PPC_WEAK_FUNC(sub_8323B4AC);
PPC_FUNC_IMPL(__imp__sub_8323B4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B4B0"))) PPC_WEAK_FUNC(sub_8323B4B0);
PPC_FUNC_IMPL(__imp__sub_8323B4B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8648
	ctx.r3.s64 = ctx.r11.s64 + 8648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B4BC"))) PPC_WEAK_FUNC(sub_8323B4BC);
PPC_FUNC_IMPL(__imp__sub_8323B4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B4C0"))) PPC_WEAK_FUNC(sub_8323B4C0);
PPC_FUNC_IMPL(__imp__sub_8323B4C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28440(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28440);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20360, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B4DC"))) PPC_WEAK_FUNC(sub_8323B4DC);
PPC_FUNC_IMPL(__imp__sub_8323B4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B4E0"))) PPC_WEAK_FUNC(sub_8323B4E0);
PPC_FUNC_IMPL(__imp__sub_8323B4E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20356
	ctx.r7.s64 = ctx.r8.s64 + 20356;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20356(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20356);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20356(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20356, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B508"))) PPC_WEAK_FUNC(sub_8323B508);
PPC_FUNC_IMPL(__imp__sub_8323B508) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8656
	ctx.r3.s64 = ctx.r11.s64 + 8656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B514"))) PPC_WEAK_FUNC(sub_8323B514);
PPC_FUNC_IMPL(__imp__sub_8323B514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B518"))) PPC_WEAK_FUNC(sub_8323B518);
PPC_FUNC_IMPL(__imp__sub_8323B518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28484, ctx.r11.u16);
	// ble cr6,0x8323b538
	if (!cr6.gt) goto loc_8323B538;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28484(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28484, ctx.r11.u16);
loc_8323B538:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8664
	ctx.r3.s64 = ctx.r11.s64 + 8664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B544"))) PPC_WEAK_FUNC(sub_8323B544);
PPC_FUNC_IMPL(__imp__sub_8323B544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B548"))) PPC_WEAK_FUNC(sub_8323B548);
PPC_FUNC_IMPL(__imp__sub_8323B548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28492, ctx.r11.u16);
	// ble cr6,0x8323b568
	if (!cr6.gt) goto loc_8323B568;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28492, ctx.r11.u16);
loc_8323B568:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8672
	ctx.r3.s64 = ctx.r11.s64 + 8672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B574"))) PPC_WEAK_FUNC(sub_8323B574);
PPC_FUNC_IMPL(__imp__sub_8323B574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B578"))) PPC_WEAK_FUNC(sub_8323B578);
PPC_FUNC_IMPL(__imp__sub_8323B578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28500, ctx.r11.u16);
	// ble cr6,0x8323b598
	if (!cr6.gt) goto loc_8323B598;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28500, ctx.r11.u16);
loc_8323B598:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8680
	ctx.r3.s64 = ctx.r11.s64 + 8680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B5A4"))) PPC_WEAK_FUNC(sub_8323B5A4);
PPC_FUNC_IMPL(__imp__sub_8323B5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B5A8"))) PPC_WEAK_FUNC(sub_8323B5A8);
PPC_FUNC_IMPL(__imp__sub_8323B5A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28508, ctx.r11.u16);
	// ble cr6,0x8323b5c8
	if (!cr6.gt) goto loc_8323B5C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28508, ctx.r11.u16);
loc_8323B5C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8688
	ctx.r3.s64 = ctx.r11.s64 + 8688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B5D4"))) PPC_WEAK_FUNC(sub_8323B5D4);
PPC_FUNC_IMPL(__imp__sub_8323B5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B5D8"))) PPC_WEAK_FUNC(sub_8323B5D8);
PPC_FUNC_IMPL(__imp__sub_8323B5D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28516, ctx.r11.u16);
	// ble cr6,0x8323b5f8
	if (!cr6.gt) goto loc_8323B5F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28516, ctx.r11.u16);
loc_8323B5F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8696
	ctx.r3.s64 = ctx.r11.s64 + 8696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B604"))) PPC_WEAK_FUNC(sub_8323B604);
PPC_FUNC_IMPL(__imp__sub_8323B604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B608"))) PPC_WEAK_FUNC(sub_8323B608);
PPC_FUNC_IMPL(__imp__sub_8323B608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28524, ctx.r11.u16);
	// ble cr6,0x8323b628
	if (!cr6.gt) goto loc_8323B628;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28524, ctx.r11.u16);
loc_8323B628:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8704
	ctx.r3.s64 = ctx.r11.s64 + 8704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B634"))) PPC_WEAK_FUNC(sub_8323B634);
PPC_FUNC_IMPL(__imp__sub_8323B634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B638"))) PPC_WEAK_FUNC(sub_8323B638);
PPC_FUNC_IMPL(__imp__sub_8323B638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28532, ctx.r11.u16);
	// ble cr6,0x8323b658
	if (!cr6.gt) goto loc_8323B658;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28532, ctx.r11.u16);
loc_8323B658:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8712
	ctx.r3.s64 = ctx.r11.s64 + 8712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B664"))) PPC_WEAK_FUNC(sub_8323B664);
PPC_FUNC_IMPL(__imp__sub_8323B664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B668"))) PPC_WEAK_FUNC(sub_8323B668);
PPC_FUNC_IMPL(__imp__sub_8323B668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28540, ctx.r11.u16);
	// ble cr6,0x8323b688
	if (!cr6.gt) goto loc_8323B688;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28540, ctx.r11.u16);
loc_8323B688:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8720
	ctx.r3.s64 = ctx.r11.s64 + 8720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B694"))) PPC_WEAK_FUNC(sub_8323B694);
PPC_FUNC_IMPL(__imp__sub_8323B694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B698"))) PPC_WEAK_FUNC(sub_8323B698);
PPC_FUNC_IMPL(__imp__sub_8323B698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28548, ctx.r11.u16);
	// ble cr6,0x8323b6b8
	if (!cr6.gt) goto loc_8323B6B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28548, ctx.r11.u16);
loc_8323B6B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8728
	ctx.r3.s64 = ctx.r11.s64 + 8728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B6C4"))) PPC_WEAK_FUNC(sub_8323B6C4);
PPC_FUNC_IMPL(__imp__sub_8323B6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B6C8"))) PPC_WEAK_FUNC(sub_8323B6C8);
PPC_FUNC_IMPL(__imp__sub_8323B6C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28556, ctx.r11.u16);
	// ble cr6,0x8323b6e8
	if (!cr6.gt) goto loc_8323B6E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28556, ctx.r11.u16);
loc_8323B6E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8736
	ctx.r3.s64 = ctx.r11.s64 + 8736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B6F4"))) PPC_WEAK_FUNC(sub_8323B6F4);
PPC_FUNC_IMPL(__imp__sub_8323B6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B6F8"))) PPC_WEAK_FUNC(sub_8323B6F8);
PPC_FUNC_IMPL(__imp__sub_8323B6F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28476(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28476);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28564, ctx.r11.u16);
	// ble cr6,0x8323b718
	if (!cr6.gt) goto loc_8323B718;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28564, ctx.r11.u16);
loc_8323B718:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8744
	ctx.r3.s64 = ctx.r11.s64 + 8744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B724"))) PPC_WEAK_FUNC(sub_8323B724);
PPC_FUNC_IMPL(__imp__sub_8323B724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B728"))) PPC_WEAK_FUNC(sub_8323B728);
PPC_FUNC_IMPL(__imp__sub_8323B728) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8752
	ctx.r3.s64 = ctx.r11.s64 + 8752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B734"))) PPC_WEAK_FUNC(sub_8323B734);
PPC_FUNC_IMPL(__imp__sub_8323B734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B738"))) PPC_WEAK_FUNC(sub_8323B738);
PPC_FUNC_IMPL(__imp__sub_8323B738) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28576(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28576);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20380, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B754"))) PPC_WEAK_FUNC(sub_8323B754);
PPC_FUNC_IMPL(__imp__sub_8323B754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B758"))) PPC_WEAK_FUNC(sub_8323B758);
PPC_FUNC_IMPL(__imp__sub_8323B758) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20364
	ctx.r7.s64 = ctx.r8.s64 + 20364;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20364(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20364);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20364, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323B780"))) PPC_WEAK_FUNC(sub_8323B780);
PPC_FUNC_IMPL(__imp__sub_8323B780) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20384
	ctx.r3.s64 = ctx.r11.s64 + 20384;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B794"))) PPC_WEAK_FUNC(sub_8323B794);
PPC_FUNC_IMPL(__imp__sub_8323B794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B798"))) PPC_WEAK_FUNC(sub_8323B798);
PPC_FUNC_IMPL(__imp__sub_8323B798) {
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
	// addi r31,r11,20368
	ctx.r31.s64 = ctx.r11.s64 + 20368;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323B7C0;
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

__attribute__((alias("__imp__sub_8323B7DC"))) PPC_WEAK_FUNC(sub_8323B7DC);
PPC_FUNC_IMPL(__imp__sub_8323B7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B7E0"))) PPC_WEAK_FUNC(sub_8323B7E0);
PPC_FUNC_IMPL(__imp__sub_8323B7E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8760
	ctx.r3.s64 = ctx.r11.s64 + 8760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B7EC"))) PPC_WEAK_FUNC(sub_8323B7EC);
PPC_FUNC_IMPL(__imp__sub_8323B7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B7F0"))) PPC_WEAK_FUNC(sub_8323B7F0);
PPC_FUNC_IMPL(__imp__sub_8323B7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28620, ctx.r11.u16);
	// ble cr6,0x8323b810
	if (!cr6.gt) goto loc_8323B810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28620(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28620, ctx.r11.u16);
loc_8323B810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8768
	ctx.r3.s64 = ctx.r11.s64 + 8768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B81C"))) PPC_WEAK_FUNC(sub_8323B81C);
PPC_FUNC_IMPL(__imp__sub_8323B81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B820"))) PPC_WEAK_FUNC(sub_8323B820);
PPC_FUNC_IMPL(__imp__sub_8323B820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28628, ctx.r11.u16);
	// ble cr6,0x8323b840
	if (!cr6.gt) goto loc_8323B840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28628, ctx.r11.u16);
loc_8323B840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8776
	ctx.r3.s64 = ctx.r11.s64 + 8776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B84C"))) PPC_WEAK_FUNC(sub_8323B84C);
PPC_FUNC_IMPL(__imp__sub_8323B84C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B850"))) PPC_WEAK_FUNC(sub_8323B850);
PPC_FUNC_IMPL(__imp__sub_8323B850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28636, ctx.r11.u16);
	// ble cr6,0x8323b870
	if (!cr6.gt) goto loc_8323B870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28636, ctx.r11.u16);
loc_8323B870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8784
	ctx.r3.s64 = ctx.r11.s64 + 8784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B87C"))) PPC_WEAK_FUNC(sub_8323B87C);
PPC_FUNC_IMPL(__imp__sub_8323B87C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B880"))) PPC_WEAK_FUNC(sub_8323B880);
PPC_FUNC_IMPL(__imp__sub_8323B880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28644, ctx.r11.u16);
	// ble cr6,0x8323b8a0
	if (!cr6.gt) goto loc_8323B8A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28644, ctx.r11.u16);
loc_8323B8A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8792
	ctx.r3.s64 = ctx.r11.s64 + 8792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B8AC"))) PPC_WEAK_FUNC(sub_8323B8AC);
PPC_FUNC_IMPL(__imp__sub_8323B8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B8B0"))) PPC_WEAK_FUNC(sub_8323B8B0);
PPC_FUNC_IMPL(__imp__sub_8323B8B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28652, ctx.r11.u16);
	// ble cr6,0x8323b8d0
	if (!cr6.gt) goto loc_8323B8D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28652, ctx.r11.u16);
loc_8323B8D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8800
	ctx.r3.s64 = ctx.r11.s64 + 8800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B8DC"))) PPC_WEAK_FUNC(sub_8323B8DC);
PPC_FUNC_IMPL(__imp__sub_8323B8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B8E0"))) PPC_WEAK_FUNC(sub_8323B8E0);
PPC_FUNC_IMPL(__imp__sub_8323B8E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28660, ctx.r11.u16);
	// ble cr6,0x8323b900
	if (!cr6.gt) goto loc_8323B900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28660, ctx.r11.u16);
loc_8323B900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8808
	ctx.r3.s64 = ctx.r11.s64 + 8808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B90C"))) PPC_WEAK_FUNC(sub_8323B90C);
PPC_FUNC_IMPL(__imp__sub_8323B90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B910"))) PPC_WEAK_FUNC(sub_8323B910);
PPC_FUNC_IMPL(__imp__sub_8323B910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28668, ctx.r11.u16);
	// ble cr6,0x8323b930
	if (!cr6.gt) goto loc_8323B930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28668, ctx.r11.u16);
loc_8323B930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8816
	ctx.r3.s64 = ctx.r11.s64 + 8816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B93C"))) PPC_WEAK_FUNC(sub_8323B93C);
PPC_FUNC_IMPL(__imp__sub_8323B93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B940"))) PPC_WEAK_FUNC(sub_8323B940);
PPC_FUNC_IMPL(__imp__sub_8323B940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28676, ctx.r11.u16);
	// ble cr6,0x8323b960
	if (!cr6.gt) goto loc_8323B960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28676, ctx.r11.u16);
loc_8323B960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8824
	ctx.r3.s64 = ctx.r11.s64 + 8824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B96C"))) PPC_WEAK_FUNC(sub_8323B96C);
PPC_FUNC_IMPL(__imp__sub_8323B96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B970"))) PPC_WEAK_FUNC(sub_8323B970);
PPC_FUNC_IMPL(__imp__sub_8323B970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28684, ctx.r11.u16);
	// ble cr6,0x8323b990
	if (!cr6.gt) goto loc_8323B990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28684, ctx.r11.u16);
loc_8323B990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8832
	ctx.r3.s64 = ctx.r11.s64 + 8832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B99C"))) PPC_WEAK_FUNC(sub_8323B99C);
PPC_FUNC_IMPL(__imp__sub_8323B99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B9A0"))) PPC_WEAK_FUNC(sub_8323B9A0);
PPC_FUNC_IMPL(__imp__sub_8323B9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28692, ctx.r11.u16);
	// ble cr6,0x8323b9c0
	if (!cr6.gt) goto loc_8323B9C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28692, ctx.r11.u16);
loc_8323B9C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8840
	ctx.r3.s64 = ctx.r11.s64 + 8840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B9CC"))) PPC_WEAK_FUNC(sub_8323B9CC);
PPC_FUNC_IMPL(__imp__sub_8323B9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323B9D0"))) PPC_WEAK_FUNC(sub_8323B9D0);
PPC_FUNC_IMPL(__imp__sub_8323B9D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28612(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28612);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28700, ctx.r11.u16);
	// ble cr6,0x8323b9f0
	if (!cr6.gt) goto loc_8323B9F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28700, ctx.r11.u16);
loc_8323B9F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8848
	ctx.r3.s64 = ctx.r11.s64 + 8848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323B9FC"))) PPC_WEAK_FUNC(sub_8323B9FC);
PPC_FUNC_IMPL(__imp__sub_8323B9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BA00"))) PPC_WEAK_FUNC(sub_8323BA00);
PPC_FUNC_IMPL(__imp__sub_8323BA00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8856
	ctx.r3.s64 = ctx.r11.s64 + 8856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BA0C"))) PPC_WEAK_FUNC(sub_8323BA0C);
PPC_FUNC_IMPL(__imp__sub_8323BA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BA10"))) PPC_WEAK_FUNC(sub_8323BA10);
PPC_FUNC_IMPL(__imp__sub_8323BA10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28712(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28712);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20472(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20472, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323BA2C"))) PPC_WEAK_FUNC(sub_8323BA2C);
PPC_FUNC_IMPL(__imp__sub_8323BA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BA30"))) PPC_WEAK_FUNC(sub_8323BA30);
PPC_FUNC_IMPL(__imp__sub_8323BA30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20456
	ctx.r7.s64 = ctx.r8.s64 + 20456;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20456(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20456);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20456(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20456, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323BA58"))) PPC_WEAK_FUNC(sub_8323BA58);
PPC_FUNC_IMPL(__imp__sub_8323BA58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20476
	ctx.r3.s64 = ctx.r11.s64 + 20476;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BA6C"))) PPC_WEAK_FUNC(sub_8323BA6C);
PPC_FUNC_IMPL(__imp__sub_8323BA6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BA70"))) PPC_WEAK_FUNC(sub_8323BA70);
PPC_FUNC_IMPL(__imp__sub_8323BA70) {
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
	// addi r31,r11,20460
	ctx.r31.s64 = ctx.r11.s64 + 20460;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8323BA98;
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

__attribute__((alias("__imp__sub_8323BAB4"))) PPC_WEAK_FUNC(sub_8323BAB4);
PPC_FUNC_IMPL(__imp__sub_8323BAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BAB8"))) PPC_WEAK_FUNC(sub_8323BAB8);
PPC_FUNC_IMPL(__imp__sub_8323BAB8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20488
	ctx.r7.s64 = ctx.r8.s64 + 20488;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20488(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20488);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20488(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20488, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323BAE0"))) PPC_WEAK_FUNC(sub_8323BAE0);
PPC_FUNC_IMPL(__imp__sub_8323BAE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8864
	ctx.r3.s64 = ctx.r11.s64 + 8864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BAEC"))) PPC_WEAK_FUNC(sub_8323BAEC);
PPC_FUNC_IMPL(__imp__sub_8323BAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BAF0"))) PPC_WEAK_FUNC(sub_8323BAF0);
PPC_FUNC_IMPL(__imp__sub_8323BAF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28808, ctx.r11.u16);
	// ble cr6,0x8323bb10
	if (!cr6.gt) goto loc_8323BB10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28808(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28808, ctx.r11.u16);
loc_8323BB10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8872
	ctx.r3.s64 = ctx.r11.s64 + 8872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BB1C"))) PPC_WEAK_FUNC(sub_8323BB1C);
PPC_FUNC_IMPL(__imp__sub_8323BB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BB20"))) PPC_WEAK_FUNC(sub_8323BB20);
PPC_FUNC_IMPL(__imp__sub_8323BB20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28816, ctx.r11.u16);
	// ble cr6,0x8323bb40
	if (!cr6.gt) goto loc_8323BB40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28816, ctx.r11.u16);
loc_8323BB40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8880
	ctx.r3.s64 = ctx.r11.s64 + 8880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BB4C"))) PPC_WEAK_FUNC(sub_8323BB4C);
PPC_FUNC_IMPL(__imp__sub_8323BB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BB50"))) PPC_WEAK_FUNC(sub_8323BB50);
PPC_FUNC_IMPL(__imp__sub_8323BB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28824, ctx.r11.u16);
	// ble cr6,0x8323bb70
	if (!cr6.gt) goto loc_8323BB70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28824(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28824, ctx.r11.u16);
loc_8323BB70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8888
	ctx.r3.s64 = ctx.r11.s64 + 8888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BB7C"))) PPC_WEAK_FUNC(sub_8323BB7C);
PPC_FUNC_IMPL(__imp__sub_8323BB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BB80"))) PPC_WEAK_FUNC(sub_8323BB80);
PPC_FUNC_IMPL(__imp__sub_8323BB80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28832, ctx.r11.u16);
	// ble cr6,0x8323bba0
	if (!cr6.gt) goto loc_8323BBA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28832, ctx.r11.u16);
loc_8323BBA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8896
	ctx.r3.s64 = ctx.r11.s64 + 8896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BBAC"))) PPC_WEAK_FUNC(sub_8323BBAC);
PPC_FUNC_IMPL(__imp__sub_8323BBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BBB0"))) PPC_WEAK_FUNC(sub_8323BBB0);
PPC_FUNC_IMPL(__imp__sub_8323BBB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28840, ctx.r11.u16);
	// ble cr6,0x8323bbd0
	if (!cr6.gt) goto loc_8323BBD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28840(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28840, ctx.r11.u16);
loc_8323BBD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8904
	ctx.r3.s64 = ctx.r11.s64 + 8904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BBDC"))) PPC_WEAK_FUNC(sub_8323BBDC);
PPC_FUNC_IMPL(__imp__sub_8323BBDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BBE0"))) PPC_WEAK_FUNC(sub_8323BBE0);
PPC_FUNC_IMPL(__imp__sub_8323BBE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28848, ctx.r11.u16);
	// ble cr6,0x8323bc00
	if (!cr6.gt) goto loc_8323BC00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28848(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28848, ctx.r11.u16);
loc_8323BC00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8912
	ctx.r3.s64 = ctx.r11.s64 + 8912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BC0C"))) PPC_WEAK_FUNC(sub_8323BC0C);
PPC_FUNC_IMPL(__imp__sub_8323BC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BC10"))) PPC_WEAK_FUNC(sub_8323BC10);
PPC_FUNC_IMPL(__imp__sub_8323BC10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28856, ctx.r11.u16);
	// ble cr6,0x8323bc30
	if (!cr6.gt) goto loc_8323BC30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28856(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28856, ctx.r11.u16);
loc_8323BC30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8920
	ctx.r3.s64 = ctx.r11.s64 + 8920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BC3C"))) PPC_WEAK_FUNC(sub_8323BC3C);
PPC_FUNC_IMPL(__imp__sub_8323BC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BC40"))) PPC_WEAK_FUNC(sub_8323BC40);
PPC_FUNC_IMPL(__imp__sub_8323BC40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28864, ctx.r11.u16);
	// ble cr6,0x8323bc60
	if (!cr6.gt) goto loc_8323BC60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28864(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28864, ctx.r11.u16);
loc_8323BC60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8928
	ctx.r3.s64 = ctx.r11.s64 + 8928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BC6C"))) PPC_WEAK_FUNC(sub_8323BC6C);
PPC_FUNC_IMPL(__imp__sub_8323BC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BC70"))) PPC_WEAK_FUNC(sub_8323BC70);
PPC_FUNC_IMPL(__imp__sub_8323BC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28872, ctx.r11.u16);
	// ble cr6,0x8323bc90
	if (!cr6.gt) goto loc_8323BC90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28872(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28872, ctx.r11.u16);
loc_8323BC90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8936
	ctx.r3.s64 = ctx.r11.s64 + 8936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BC9C"))) PPC_WEAK_FUNC(sub_8323BC9C);
PPC_FUNC_IMPL(__imp__sub_8323BC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BCA0"))) PPC_WEAK_FUNC(sub_8323BCA0);
PPC_FUNC_IMPL(__imp__sub_8323BCA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28880, ctx.r11.u16);
	// ble cr6,0x8323bcc0
	if (!cr6.gt) goto loc_8323BCC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28880, ctx.r11.u16);
loc_8323BCC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8944
	ctx.r3.s64 = ctx.r11.s64 + 8944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BCCC"))) PPC_WEAK_FUNC(sub_8323BCCC);
PPC_FUNC_IMPL(__imp__sub_8323BCCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BCD0"))) PPC_WEAK_FUNC(sub_8323BCD0);
PPC_FUNC_IMPL(__imp__sub_8323BCD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28800(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28800);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28888, ctx.r11.u16);
	// ble cr6,0x8323bcf0
	if (!cr6.gt) goto loc_8323BCF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28888(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28888, ctx.r11.u16);
loc_8323BCF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8952
	ctx.r3.s64 = ctx.r11.s64 + 8952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BCFC"))) PPC_WEAK_FUNC(sub_8323BCFC);
PPC_FUNC_IMPL(__imp__sub_8323BCFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BD00"))) PPC_WEAK_FUNC(sub_8323BD00);
PPC_FUNC_IMPL(__imp__sub_8323BD00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8960
	ctx.r3.s64 = ctx.r11.s64 + 8960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BD0C"))) PPC_WEAK_FUNC(sub_8323BD0C);
PPC_FUNC_IMPL(__imp__sub_8323BD0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BD10"))) PPC_WEAK_FUNC(sub_8323BD10);
PPC_FUNC_IMPL(__imp__sub_8323BD10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,28900(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28900);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,21820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 21820, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323BD2C"))) PPC_WEAK_FUNC(sub_8323BD2C);
PPC_FUNC_IMPL(__imp__sub_8323BD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BD30"))) PPC_WEAK_FUNC(sub_8323BD30);
PPC_FUNC_IMPL(__imp__sub_8323BD30) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,21816
	ctx.r7.s64 = ctx.r8.s64 + 21816;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,21816(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 21816);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,21816(r8)
	PPC_STORE_U32(ctx.r8.u32 + 21816, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323BD58"))) PPC_WEAK_FUNC(sub_8323BD58);
PPC_FUNC_IMPL(__imp__sub_8323BD58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8968
	ctx.r3.s64 = ctx.r11.s64 + 8968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BD64"))) PPC_WEAK_FUNC(sub_8323BD64);
PPC_FUNC_IMPL(__imp__sub_8323BD64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8323BD68"))) PPC_WEAK_FUNC(sub_8323BD68);
PPC_FUNC_IMPL(__imp__sub_8323BD68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,28944(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28944);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,28952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28952, ctx.r11.u16);
	// ble cr6,0x8323bd88
	if (!cr6.gt) goto loc_8323BD88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,28952(r10)
	PPC_STORE_U16(ctx.r10.u32 + 28952, ctx.r11.u16);
loc_8323BD88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,8976
	ctx.r3.s64 = ctx.r11.s64 + 8976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323BD94"))) PPC_WEAK_FUNC(sub_8323BD94);
PPC_FUNC_IMPL(__imp__sub_8323BD94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

