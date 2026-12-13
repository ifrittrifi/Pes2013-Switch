#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832365D0"))) PPC_WEAK_FUNC(sub_832365D0);
PPC_FUNC_IMPL(__imp__sub_832365D0) {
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
	// addi r31,r11,19840
	ctx.r31.s64 = ctx.r11.s64 + 19840;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832365F8;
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

__attribute__((alias("__imp__sub_83236614"))) PPC_WEAK_FUNC(sub_83236614);
PPC_FUNC_IMPL(__imp__sub_83236614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236618"))) PPC_WEAK_FUNC(sub_83236618);
PPC_FUNC_IMPL(__imp__sub_83236618) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5536
	ctx.r3.s64 = ctx.r11.s64 + 5536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236624"))) PPC_WEAK_FUNC(sub_83236624);
PPC_FUNC_IMPL(__imp__sub_83236624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236628"))) PPC_WEAK_FUNC(sub_83236628);
PPC_FUNC_IMPL(__imp__sub_83236628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24220, ctx.r11.u16);
	// ble cr6,0x83236648
	if (!cr6.gt) goto loc_83236648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24220, ctx.r11.u16);
loc_83236648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5544
	ctx.r3.s64 = ctx.r11.s64 + 5544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236654"))) PPC_WEAK_FUNC(sub_83236654);
PPC_FUNC_IMPL(__imp__sub_83236654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236658"))) PPC_WEAK_FUNC(sub_83236658);
PPC_FUNC_IMPL(__imp__sub_83236658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24228, ctx.r11.u16);
	// ble cr6,0x83236678
	if (!cr6.gt) goto loc_83236678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24228, ctx.r11.u16);
loc_83236678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5552
	ctx.r3.s64 = ctx.r11.s64 + 5552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236684"))) PPC_WEAK_FUNC(sub_83236684);
PPC_FUNC_IMPL(__imp__sub_83236684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236688"))) PPC_WEAK_FUNC(sub_83236688);
PPC_FUNC_IMPL(__imp__sub_83236688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24236, ctx.r11.u16);
	// ble cr6,0x832366a8
	if (!cr6.gt) goto loc_832366A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24236, ctx.r11.u16);
loc_832366A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5560
	ctx.r3.s64 = ctx.r11.s64 + 5560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832366B4"))) PPC_WEAK_FUNC(sub_832366B4);
PPC_FUNC_IMPL(__imp__sub_832366B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832366B8"))) PPC_WEAK_FUNC(sub_832366B8);
PPC_FUNC_IMPL(__imp__sub_832366B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24244, ctx.r11.u16);
	// ble cr6,0x832366d8
	if (!cr6.gt) goto loc_832366D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24244, ctx.r11.u16);
loc_832366D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5568
	ctx.r3.s64 = ctx.r11.s64 + 5568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832366E4"))) PPC_WEAK_FUNC(sub_832366E4);
PPC_FUNC_IMPL(__imp__sub_832366E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832366E8"))) PPC_WEAK_FUNC(sub_832366E8);
PPC_FUNC_IMPL(__imp__sub_832366E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24252, ctx.r11.u16);
	// ble cr6,0x83236708
	if (!cr6.gt) goto loc_83236708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24252, ctx.r11.u16);
loc_83236708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5576
	ctx.r3.s64 = ctx.r11.s64 + 5576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236714"))) PPC_WEAK_FUNC(sub_83236714);
PPC_FUNC_IMPL(__imp__sub_83236714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236718"))) PPC_WEAK_FUNC(sub_83236718);
PPC_FUNC_IMPL(__imp__sub_83236718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24260, ctx.r11.u16);
	// ble cr6,0x83236738
	if (!cr6.gt) goto loc_83236738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24260(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24260, ctx.r11.u16);
loc_83236738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5584
	ctx.r3.s64 = ctx.r11.s64 + 5584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236744"))) PPC_WEAK_FUNC(sub_83236744);
PPC_FUNC_IMPL(__imp__sub_83236744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236748"))) PPC_WEAK_FUNC(sub_83236748);
PPC_FUNC_IMPL(__imp__sub_83236748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24268, ctx.r11.u16);
	// ble cr6,0x83236768
	if (!cr6.gt) goto loc_83236768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24268(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24268, ctx.r11.u16);
loc_83236768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5592
	ctx.r3.s64 = ctx.r11.s64 + 5592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236774"))) PPC_WEAK_FUNC(sub_83236774);
PPC_FUNC_IMPL(__imp__sub_83236774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236778"))) PPC_WEAK_FUNC(sub_83236778);
PPC_FUNC_IMPL(__imp__sub_83236778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24276, ctx.r11.u16);
	// ble cr6,0x83236798
	if (!cr6.gt) goto loc_83236798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24276(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24276, ctx.r11.u16);
loc_83236798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5600
	ctx.r3.s64 = ctx.r11.s64 + 5600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832367A4"))) PPC_WEAK_FUNC(sub_832367A4);
PPC_FUNC_IMPL(__imp__sub_832367A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832367A8"))) PPC_WEAK_FUNC(sub_832367A8);
PPC_FUNC_IMPL(__imp__sub_832367A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24284, ctx.r11.u16);
	// ble cr6,0x832367c8
	if (!cr6.gt) goto loc_832367C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24284(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24284, ctx.r11.u16);
loc_832367C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5608
	ctx.r3.s64 = ctx.r11.s64 + 5608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832367D4"))) PPC_WEAK_FUNC(sub_832367D4);
PPC_FUNC_IMPL(__imp__sub_832367D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832367D8"))) PPC_WEAK_FUNC(sub_832367D8);
PPC_FUNC_IMPL(__imp__sub_832367D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24292, ctx.r11.u16);
	// ble cr6,0x832367f8
	if (!cr6.gt) goto loc_832367F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24292(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24292, ctx.r11.u16);
loc_832367F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5616
	ctx.r3.s64 = ctx.r11.s64 + 5616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236804"))) PPC_WEAK_FUNC(sub_83236804);
PPC_FUNC_IMPL(__imp__sub_83236804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236808"))) PPC_WEAK_FUNC(sub_83236808);
PPC_FUNC_IMPL(__imp__sub_83236808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24212);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24300, ctx.r11.u16);
	// ble cr6,0x83236828
	if (!cr6.gt) goto loc_83236828;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24300(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24300, ctx.r11.u16);
loc_83236828:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5624
	ctx.r3.s64 = ctx.r11.s64 + 5624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236834"))) PPC_WEAK_FUNC(sub_83236834);
PPC_FUNC_IMPL(__imp__sub_83236834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236838"))) PPC_WEAK_FUNC(sub_83236838);
PPC_FUNC_IMPL(__imp__sub_83236838) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5632
	ctx.r3.s64 = ctx.r11.s64 + 5632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236844"))) PPC_WEAK_FUNC(sub_83236844);
PPC_FUNC_IMPL(__imp__sub_83236844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236848"))) PPC_WEAK_FUNC(sub_83236848);
PPC_FUNC_IMPL(__imp__sub_83236848) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24312(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24312);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19880(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19880, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236864"))) PPC_WEAK_FUNC(sub_83236864);
PPC_FUNC_IMPL(__imp__sub_83236864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236868"))) PPC_WEAK_FUNC(sub_83236868);
PPC_FUNC_IMPL(__imp__sub_83236868) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19864
	ctx.r7.s64 = ctx.r8.s64 + 19864;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19864(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19864);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19864(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19864, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236890"))) PPC_WEAK_FUNC(sub_83236890);
PPC_FUNC_IMPL(__imp__sub_83236890) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19884
	ctx.r3.s64 = ctx.r11.s64 + 19884;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832368A4"))) PPC_WEAK_FUNC(sub_832368A4);
PPC_FUNC_IMPL(__imp__sub_832368A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832368A8"))) PPC_WEAK_FUNC(sub_832368A8);
PPC_FUNC_IMPL(__imp__sub_832368A8) {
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
	// addi r31,r11,19868
	ctx.r31.s64 = ctx.r11.s64 + 19868;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832368D0;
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

__attribute__((alias("__imp__sub_832368EC"))) PPC_WEAK_FUNC(sub_832368EC);
PPC_FUNC_IMPL(__imp__sub_832368EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832368F0"))) PPC_WEAK_FUNC(sub_832368F0);
PPC_FUNC_IMPL(__imp__sub_832368F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19892
	ctx.r7.s64 = ctx.r8.s64 + 19892;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19892(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19892);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19892(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19892, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236918"))) PPC_WEAK_FUNC(sub_83236918);
PPC_FUNC_IMPL(__imp__sub_83236918) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5640
	ctx.r3.s64 = ctx.r11.s64 + 5640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236924"))) PPC_WEAK_FUNC(sub_83236924);
PPC_FUNC_IMPL(__imp__sub_83236924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236928"))) PPC_WEAK_FUNC(sub_83236928);
PPC_FUNC_IMPL(__imp__sub_83236928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24356, ctx.r11.u16);
	// ble cr6,0x83236948
	if (!cr6.gt) goto loc_83236948;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24356(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24356, ctx.r11.u16);
loc_83236948:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5648
	ctx.r3.s64 = ctx.r11.s64 + 5648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236954"))) PPC_WEAK_FUNC(sub_83236954);
PPC_FUNC_IMPL(__imp__sub_83236954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236958"))) PPC_WEAK_FUNC(sub_83236958);
PPC_FUNC_IMPL(__imp__sub_83236958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24364, ctx.r11.u16);
	// ble cr6,0x83236978
	if (!cr6.gt) goto loc_83236978;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24364(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24364, ctx.r11.u16);
loc_83236978:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5656
	ctx.r3.s64 = ctx.r11.s64 + 5656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236984"))) PPC_WEAK_FUNC(sub_83236984);
PPC_FUNC_IMPL(__imp__sub_83236984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236988"))) PPC_WEAK_FUNC(sub_83236988);
PPC_FUNC_IMPL(__imp__sub_83236988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24372, ctx.r11.u16);
	// ble cr6,0x832369a8
	if (!cr6.gt) goto loc_832369A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24372(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24372, ctx.r11.u16);
loc_832369A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5664
	ctx.r3.s64 = ctx.r11.s64 + 5664;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832369B4"))) PPC_WEAK_FUNC(sub_832369B4);
PPC_FUNC_IMPL(__imp__sub_832369B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832369B8"))) PPC_WEAK_FUNC(sub_832369B8);
PPC_FUNC_IMPL(__imp__sub_832369B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24380, ctx.r11.u16);
	// ble cr6,0x832369d8
	if (!cr6.gt) goto loc_832369D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24380(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24380, ctx.r11.u16);
loc_832369D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5672
	ctx.r3.s64 = ctx.r11.s64 + 5672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832369E4"))) PPC_WEAK_FUNC(sub_832369E4);
PPC_FUNC_IMPL(__imp__sub_832369E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832369E8"))) PPC_WEAK_FUNC(sub_832369E8);
PPC_FUNC_IMPL(__imp__sub_832369E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24388, ctx.r11.u16);
	// ble cr6,0x83236a08
	if (!cr6.gt) goto loc_83236A08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24388(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24388, ctx.r11.u16);
loc_83236A08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5680
	ctx.r3.s64 = ctx.r11.s64 + 5680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236A14"))) PPC_WEAK_FUNC(sub_83236A14);
PPC_FUNC_IMPL(__imp__sub_83236A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236A18"))) PPC_WEAK_FUNC(sub_83236A18);
PPC_FUNC_IMPL(__imp__sub_83236A18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24396, ctx.r11.u16);
	// ble cr6,0x83236a38
	if (!cr6.gt) goto loc_83236A38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24396(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24396, ctx.r11.u16);
loc_83236A38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5688
	ctx.r3.s64 = ctx.r11.s64 + 5688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236A44"))) PPC_WEAK_FUNC(sub_83236A44);
PPC_FUNC_IMPL(__imp__sub_83236A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236A48"))) PPC_WEAK_FUNC(sub_83236A48);
PPC_FUNC_IMPL(__imp__sub_83236A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24404, ctx.r11.u16);
	// ble cr6,0x83236a68
	if (!cr6.gt) goto loc_83236A68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24404(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24404, ctx.r11.u16);
loc_83236A68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5696
	ctx.r3.s64 = ctx.r11.s64 + 5696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236A74"))) PPC_WEAK_FUNC(sub_83236A74);
PPC_FUNC_IMPL(__imp__sub_83236A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236A78"))) PPC_WEAK_FUNC(sub_83236A78);
PPC_FUNC_IMPL(__imp__sub_83236A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24412, ctx.r11.u16);
	// ble cr6,0x83236a98
	if (!cr6.gt) goto loc_83236A98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24412(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24412, ctx.r11.u16);
loc_83236A98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5704
	ctx.r3.s64 = ctx.r11.s64 + 5704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236AA4"))) PPC_WEAK_FUNC(sub_83236AA4);
PPC_FUNC_IMPL(__imp__sub_83236AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236AA8"))) PPC_WEAK_FUNC(sub_83236AA8);
PPC_FUNC_IMPL(__imp__sub_83236AA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24420, ctx.r11.u16);
	// ble cr6,0x83236ac8
	if (!cr6.gt) goto loc_83236AC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24420(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24420, ctx.r11.u16);
loc_83236AC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5712
	ctx.r3.s64 = ctx.r11.s64 + 5712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236AD4"))) PPC_WEAK_FUNC(sub_83236AD4);
PPC_FUNC_IMPL(__imp__sub_83236AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236AD8"))) PPC_WEAK_FUNC(sub_83236AD8);
PPC_FUNC_IMPL(__imp__sub_83236AD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24428, ctx.r11.u16);
	// ble cr6,0x83236af8
	if (!cr6.gt) goto loc_83236AF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24428(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24428, ctx.r11.u16);
loc_83236AF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5720
	ctx.r3.s64 = ctx.r11.s64 + 5720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236B04"))) PPC_WEAK_FUNC(sub_83236B04);
PPC_FUNC_IMPL(__imp__sub_83236B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B08"))) PPC_WEAK_FUNC(sub_83236B08);
PPC_FUNC_IMPL(__imp__sub_83236B08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24348(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24348);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24436(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24436, ctx.r11.u16);
	// ble cr6,0x83236b28
	if (!cr6.gt) goto loc_83236B28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24436(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24436, ctx.r11.u16);
loc_83236B28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5728
	ctx.r3.s64 = ctx.r11.s64 + 5728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236B34"))) PPC_WEAK_FUNC(sub_83236B34);
PPC_FUNC_IMPL(__imp__sub_83236B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B38"))) PPC_WEAK_FUNC(sub_83236B38);
PPC_FUNC_IMPL(__imp__sub_83236B38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5736
	ctx.r3.s64 = ctx.r11.s64 + 5736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236B44"))) PPC_WEAK_FUNC(sub_83236B44);
PPC_FUNC_IMPL(__imp__sub_83236B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B48"))) PPC_WEAK_FUNC(sub_83236B48);
PPC_FUNC_IMPL(__imp__sub_83236B48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24448(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24448);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19908(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19908, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236B64"))) PPC_WEAK_FUNC(sub_83236B64);
PPC_FUNC_IMPL(__imp__sub_83236B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B68"))) PPC_WEAK_FUNC(sub_83236B68);
PPC_FUNC_IMPL(__imp__sub_83236B68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19912
	ctx.r3.s64 = ctx.r11.s64 + 19912;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236B7C"))) PPC_WEAK_FUNC(sub_83236B7C);
PPC_FUNC_IMPL(__imp__sub_83236B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236B80"))) PPC_WEAK_FUNC(sub_83236B80);
PPC_FUNC_IMPL(__imp__sub_83236B80) {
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
	// addi r31,r11,19896
	ctx.r31.s64 = ctx.r11.s64 + 19896;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83236BA8;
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

__attribute__((alias("__imp__sub_83236BC4"))) PPC_WEAK_FUNC(sub_83236BC4);
PPC_FUNC_IMPL(__imp__sub_83236BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236BC8"))) PPC_WEAK_FUNC(sub_83236BC8);
PPC_FUNC_IMPL(__imp__sub_83236BC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5744
	ctx.r3.s64 = ctx.r11.s64 + 5744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236BD4"))) PPC_WEAK_FUNC(sub_83236BD4);
PPC_FUNC_IMPL(__imp__sub_83236BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236BD8"))) PPC_WEAK_FUNC(sub_83236BD8);
PPC_FUNC_IMPL(__imp__sub_83236BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24492, ctx.r11.u16);
	// ble cr6,0x83236bf8
	if (!cr6.gt) goto loc_83236BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24492(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24492, ctx.r11.u16);
loc_83236BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5752
	ctx.r3.s64 = ctx.r11.s64 + 5752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236C04"))) PPC_WEAK_FUNC(sub_83236C04);
PPC_FUNC_IMPL(__imp__sub_83236C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236C08"))) PPC_WEAK_FUNC(sub_83236C08);
PPC_FUNC_IMPL(__imp__sub_83236C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24500, ctx.r11.u16);
	// ble cr6,0x83236c28
	if (!cr6.gt) goto loc_83236C28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24500(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24500, ctx.r11.u16);
loc_83236C28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5760
	ctx.r3.s64 = ctx.r11.s64 + 5760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236C34"))) PPC_WEAK_FUNC(sub_83236C34);
PPC_FUNC_IMPL(__imp__sub_83236C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236C38"))) PPC_WEAK_FUNC(sub_83236C38);
PPC_FUNC_IMPL(__imp__sub_83236C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24508, ctx.r11.u16);
	// ble cr6,0x83236c58
	if (!cr6.gt) goto loc_83236C58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24508(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24508, ctx.r11.u16);
loc_83236C58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5768
	ctx.r3.s64 = ctx.r11.s64 + 5768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236C64"))) PPC_WEAK_FUNC(sub_83236C64);
PPC_FUNC_IMPL(__imp__sub_83236C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236C68"))) PPC_WEAK_FUNC(sub_83236C68);
PPC_FUNC_IMPL(__imp__sub_83236C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24516, ctx.r11.u16);
	// ble cr6,0x83236c88
	if (!cr6.gt) goto loc_83236C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24516, ctx.r11.u16);
loc_83236C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5776
	ctx.r3.s64 = ctx.r11.s64 + 5776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236C94"))) PPC_WEAK_FUNC(sub_83236C94);
PPC_FUNC_IMPL(__imp__sub_83236C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236C98"))) PPC_WEAK_FUNC(sub_83236C98);
PPC_FUNC_IMPL(__imp__sub_83236C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24524, ctx.r11.u16);
	// ble cr6,0x83236cb8
	if (!cr6.gt) goto loc_83236CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24524(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24524, ctx.r11.u16);
loc_83236CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5784
	ctx.r3.s64 = ctx.r11.s64 + 5784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236CC4"))) PPC_WEAK_FUNC(sub_83236CC4);
PPC_FUNC_IMPL(__imp__sub_83236CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236CC8"))) PPC_WEAK_FUNC(sub_83236CC8);
PPC_FUNC_IMPL(__imp__sub_83236CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24532, ctx.r11.u16);
	// ble cr6,0x83236ce8
	if (!cr6.gt) goto loc_83236CE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24532(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24532, ctx.r11.u16);
loc_83236CE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5792
	ctx.r3.s64 = ctx.r11.s64 + 5792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236CF4"))) PPC_WEAK_FUNC(sub_83236CF4);
PPC_FUNC_IMPL(__imp__sub_83236CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236CF8"))) PPC_WEAK_FUNC(sub_83236CF8);
PPC_FUNC_IMPL(__imp__sub_83236CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24540, ctx.r11.u16);
	// ble cr6,0x83236d18
	if (!cr6.gt) goto loc_83236D18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24540(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24540, ctx.r11.u16);
loc_83236D18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5800
	ctx.r3.s64 = ctx.r11.s64 + 5800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236D24"))) PPC_WEAK_FUNC(sub_83236D24);
PPC_FUNC_IMPL(__imp__sub_83236D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236D28"))) PPC_WEAK_FUNC(sub_83236D28);
PPC_FUNC_IMPL(__imp__sub_83236D28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24548, ctx.r11.u16);
	// ble cr6,0x83236d48
	if (!cr6.gt) goto loc_83236D48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24548(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24548, ctx.r11.u16);
loc_83236D48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5808
	ctx.r3.s64 = ctx.r11.s64 + 5808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236D54"))) PPC_WEAK_FUNC(sub_83236D54);
PPC_FUNC_IMPL(__imp__sub_83236D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236D58"))) PPC_WEAK_FUNC(sub_83236D58);
PPC_FUNC_IMPL(__imp__sub_83236D58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24556, ctx.r11.u16);
	// ble cr6,0x83236d78
	if (!cr6.gt) goto loc_83236D78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24556(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24556, ctx.r11.u16);
loc_83236D78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5816
	ctx.r3.s64 = ctx.r11.s64 + 5816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236D84"))) PPC_WEAK_FUNC(sub_83236D84);
PPC_FUNC_IMPL(__imp__sub_83236D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236D88"))) PPC_WEAK_FUNC(sub_83236D88);
PPC_FUNC_IMPL(__imp__sub_83236D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24564, ctx.r11.u16);
	// ble cr6,0x83236da8
	if (!cr6.gt) goto loc_83236DA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24564(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24564, ctx.r11.u16);
loc_83236DA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5824
	ctx.r3.s64 = ctx.r11.s64 + 5824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236DB4"))) PPC_WEAK_FUNC(sub_83236DB4);
PPC_FUNC_IMPL(__imp__sub_83236DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236DB8"))) PPC_WEAK_FUNC(sub_83236DB8);
PPC_FUNC_IMPL(__imp__sub_83236DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24484(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24484);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24572, ctx.r11.u16);
	// ble cr6,0x83236dd8
	if (!cr6.gt) goto loc_83236DD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24572(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24572, ctx.r11.u16);
loc_83236DD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5832
	ctx.r3.s64 = ctx.r11.s64 + 5832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236DE4"))) PPC_WEAK_FUNC(sub_83236DE4);
PPC_FUNC_IMPL(__imp__sub_83236DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236DE8"))) PPC_WEAK_FUNC(sub_83236DE8);
PPC_FUNC_IMPL(__imp__sub_83236DE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5840
	ctx.r3.s64 = ctx.r11.s64 + 5840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236DF4"))) PPC_WEAK_FUNC(sub_83236DF4);
PPC_FUNC_IMPL(__imp__sub_83236DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236DF8"))) PPC_WEAK_FUNC(sub_83236DF8);
PPC_FUNC_IMPL(__imp__sub_83236DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24584);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19936(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19936, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236E14"))) PPC_WEAK_FUNC(sub_83236E14);
PPC_FUNC_IMPL(__imp__sub_83236E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236E18"))) PPC_WEAK_FUNC(sub_83236E18);
PPC_FUNC_IMPL(__imp__sub_83236E18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19920
	ctx.r7.s64 = ctx.r8.s64 + 19920;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19920(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19920);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19920(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19920, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83236E40"))) PPC_WEAK_FUNC(sub_83236E40);
PPC_FUNC_IMPL(__imp__sub_83236E40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19940
	ctx.r3.s64 = ctx.r11.s64 + 19940;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236E54"))) PPC_WEAK_FUNC(sub_83236E54);
PPC_FUNC_IMPL(__imp__sub_83236E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236E58"))) PPC_WEAK_FUNC(sub_83236E58);
PPC_FUNC_IMPL(__imp__sub_83236E58) {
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
	// addi r31,r11,19924
	ctx.r31.s64 = ctx.r11.s64 + 19924;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83236E80;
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

__attribute__((alias("__imp__sub_83236E9C"))) PPC_WEAK_FUNC(sub_83236E9C);
PPC_FUNC_IMPL(__imp__sub_83236E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236EA0"))) PPC_WEAK_FUNC(sub_83236EA0);
PPC_FUNC_IMPL(__imp__sub_83236EA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5848
	ctx.r3.s64 = ctx.r11.s64 + 5848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236EAC"))) PPC_WEAK_FUNC(sub_83236EAC);
PPC_FUNC_IMPL(__imp__sub_83236EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236EB0"))) PPC_WEAK_FUNC(sub_83236EB0);
PPC_FUNC_IMPL(__imp__sub_83236EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24628, ctx.r11.u16);
	// ble cr6,0x83236ed0
	if (!cr6.gt) goto loc_83236ED0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24628(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24628, ctx.r11.u16);
loc_83236ED0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5856
	ctx.r3.s64 = ctx.r11.s64 + 5856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236EDC"))) PPC_WEAK_FUNC(sub_83236EDC);
PPC_FUNC_IMPL(__imp__sub_83236EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236EE0"))) PPC_WEAK_FUNC(sub_83236EE0);
PPC_FUNC_IMPL(__imp__sub_83236EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24636, ctx.r11.u16);
	// ble cr6,0x83236f00
	if (!cr6.gt) goto loc_83236F00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24636(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24636, ctx.r11.u16);
loc_83236F00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5864
	ctx.r3.s64 = ctx.r11.s64 + 5864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236F0C"))) PPC_WEAK_FUNC(sub_83236F0C);
PPC_FUNC_IMPL(__imp__sub_83236F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236F10"))) PPC_WEAK_FUNC(sub_83236F10);
PPC_FUNC_IMPL(__imp__sub_83236F10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24644, ctx.r11.u16);
	// ble cr6,0x83236f30
	if (!cr6.gt) goto loc_83236F30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24644(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24644, ctx.r11.u16);
loc_83236F30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5872
	ctx.r3.s64 = ctx.r11.s64 + 5872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236F3C"))) PPC_WEAK_FUNC(sub_83236F3C);
PPC_FUNC_IMPL(__imp__sub_83236F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236F40"))) PPC_WEAK_FUNC(sub_83236F40);
PPC_FUNC_IMPL(__imp__sub_83236F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24652, ctx.r11.u16);
	// ble cr6,0x83236f60
	if (!cr6.gt) goto loc_83236F60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24652(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24652, ctx.r11.u16);
loc_83236F60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5880
	ctx.r3.s64 = ctx.r11.s64 + 5880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236F6C"))) PPC_WEAK_FUNC(sub_83236F6C);
PPC_FUNC_IMPL(__imp__sub_83236F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236F70"))) PPC_WEAK_FUNC(sub_83236F70);
PPC_FUNC_IMPL(__imp__sub_83236F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24660, ctx.r11.u16);
	// ble cr6,0x83236f90
	if (!cr6.gt) goto loc_83236F90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24660(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24660, ctx.r11.u16);
loc_83236F90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5888
	ctx.r3.s64 = ctx.r11.s64 + 5888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236F9C"))) PPC_WEAK_FUNC(sub_83236F9C);
PPC_FUNC_IMPL(__imp__sub_83236F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236FA0"))) PPC_WEAK_FUNC(sub_83236FA0);
PPC_FUNC_IMPL(__imp__sub_83236FA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24668, ctx.r11.u16);
	// ble cr6,0x83236fc0
	if (!cr6.gt) goto loc_83236FC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24668(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24668, ctx.r11.u16);
loc_83236FC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5896
	ctx.r3.s64 = ctx.r11.s64 + 5896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236FCC"))) PPC_WEAK_FUNC(sub_83236FCC);
PPC_FUNC_IMPL(__imp__sub_83236FCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83236FD0"))) PPC_WEAK_FUNC(sub_83236FD0);
PPC_FUNC_IMPL(__imp__sub_83236FD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24676, ctx.r11.u16);
	// ble cr6,0x83236ff0
	if (!cr6.gt) goto loc_83236FF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24676, ctx.r11.u16);
loc_83236FF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5904
	ctx.r3.s64 = ctx.r11.s64 + 5904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83236FFC"))) PPC_WEAK_FUNC(sub_83236FFC);
PPC_FUNC_IMPL(__imp__sub_83236FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237000"))) PPC_WEAK_FUNC(sub_83237000);
PPC_FUNC_IMPL(__imp__sub_83237000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24684, ctx.r11.u16);
	// ble cr6,0x83237020
	if (!cr6.gt) goto loc_83237020;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24684(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24684, ctx.r11.u16);
loc_83237020:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5912
	ctx.r3.s64 = ctx.r11.s64 + 5912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323702C"))) PPC_WEAK_FUNC(sub_8323702C);
PPC_FUNC_IMPL(__imp__sub_8323702C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237030"))) PPC_WEAK_FUNC(sub_83237030);
PPC_FUNC_IMPL(__imp__sub_83237030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24692, ctx.r11.u16);
	// ble cr6,0x83237050
	if (!cr6.gt) goto loc_83237050;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24692(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24692, ctx.r11.u16);
loc_83237050:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5920
	ctx.r3.s64 = ctx.r11.s64 + 5920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323705C"))) PPC_WEAK_FUNC(sub_8323705C);
PPC_FUNC_IMPL(__imp__sub_8323705C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237060"))) PPC_WEAK_FUNC(sub_83237060);
PPC_FUNC_IMPL(__imp__sub_83237060) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24700, ctx.r11.u16);
	// ble cr6,0x83237080
	if (!cr6.gt) goto loc_83237080;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24700(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24700, ctx.r11.u16);
loc_83237080:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5928
	ctx.r3.s64 = ctx.r11.s64 + 5928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323708C"))) PPC_WEAK_FUNC(sub_8323708C);
PPC_FUNC_IMPL(__imp__sub_8323708C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237090"))) PPC_WEAK_FUNC(sub_83237090);
PPC_FUNC_IMPL(__imp__sub_83237090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24620(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24620);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24708, ctx.r11.u16);
	// ble cr6,0x832370b0
	if (!cr6.gt) goto loc_832370B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24708(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24708, ctx.r11.u16);
loc_832370B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5936
	ctx.r3.s64 = ctx.r11.s64 + 5936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832370BC"))) PPC_WEAK_FUNC(sub_832370BC);
PPC_FUNC_IMPL(__imp__sub_832370BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832370C0"))) PPC_WEAK_FUNC(sub_832370C0);
PPC_FUNC_IMPL(__imp__sub_832370C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5944
	ctx.r3.s64 = ctx.r11.s64 + 5944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832370CC"))) PPC_WEAK_FUNC(sub_832370CC);
PPC_FUNC_IMPL(__imp__sub_832370CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832370D0"))) PPC_WEAK_FUNC(sub_832370D0);
PPC_FUNC_IMPL(__imp__sub_832370D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24720(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24720);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19964, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832370EC"))) PPC_WEAK_FUNC(sub_832370EC);
PPC_FUNC_IMPL(__imp__sub_832370EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832370F0"))) PPC_WEAK_FUNC(sub_832370F0);
PPC_FUNC_IMPL(__imp__sub_832370F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19948
	ctx.r7.s64 = ctx.r8.s64 + 19948;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19948(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19948);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19948(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19948, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83237118"))) PPC_WEAK_FUNC(sub_83237118);
PPC_FUNC_IMPL(__imp__sub_83237118) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,19968
	ctx.r3.s64 = ctx.r11.s64 + 19968;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323712C"))) PPC_WEAK_FUNC(sub_8323712C);
PPC_FUNC_IMPL(__imp__sub_8323712C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237130"))) PPC_WEAK_FUNC(sub_83237130);
PPC_FUNC_IMPL(__imp__sub_83237130) {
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
	// addi r31,r11,19952
	ctx.r31.s64 = ctx.r11.s64 + 19952;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83237158;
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

__attribute__((alias("__imp__sub_83237174"))) PPC_WEAK_FUNC(sub_83237174);
PPC_FUNC_IMPL(__imp__sub_83237174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237178"))) PPC_WEAK_FUNC(sub_83237178);
PPC_FUNC_IMPL(__imp__sub_83237178) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5952
	ctx.r3.s64 = ctx.r11.s64 + 5952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237184"))) PPC_WEAK_FUNC(sub_83237184);
PPC_FUNC_IMPL(__imp__sub_83237184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237188"))) PPC_WEAK_FUNC(sub_83237188);
PPC_FUNC_IMPL(__imp__sub_83237188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24764, ctx.r11.u16);
	// ble cr6,0x832371a8
	if (!cr6.gt) goto loc_832371A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24764(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24764, ctx.r11.u16);
loc_832371A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5960
	ctx.r3.s64 = ctx.r11.s64 + 5960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832371B4"))) PPC_WEAK_FUNC(sub_832371B4);
PPC_FUNC_IMPL(__imp__sub_832371B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832371B8"))) PPC_WEAK_FUNC(sub_832371B8);
PPC_FUNC_IMPL(__imp__sub_832371B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24772, ctx.r11.u16);
	// ble cr6,0x832371d8
	if (!cr6.gt) goto loc_832371D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24772(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24772, ctx.r11.u16);
loc_832371D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5968
	ctx.r3.s64 = ctx.r11.s64 + 5968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832371E4"))) PPC_WEAK_FUNC(sub_832371E4);
PPC_FUNC_IMPL(__imp__sub_832371E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832371E8"))) PPC_WEAK_FUNC(sub_832371E8);
PPC_FUNC_IMPL(__imp__sub_832371E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24780, ctx.r11.u16);
	// ble cr6,0x83237208
	if (!cr6.gt) goto loc_83237208;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24780(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24780, ctx.r11.u16);
loc_83237208:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5976
	ctx.r3.s64 = ctx.r11.s64 + 5976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237214"))) PPC_WEAK_FUNC(sub_83237214);
PPC_FUNC_IMPL(__imp__sub_83237214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237218"))) PPC_WEAK_FUNC(sub_83237218);
PPC_FUNC_IMPL(__imp__sub_83237218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24788, ctx.r11.u16);
	// ble cr6,0x83237238
	if (!cr6.gt) goto loc_83237238;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24788, ctx.r11.u16);
loc_83237238:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5984
	ctx.r3.s64 = ctx.r11.s64 + 5984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237244"))) PPC_WEAK_FUNC(sub_83237244);
PPC_FUNC_IMPL(__imp__sub_83237244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237248"))) PPC_WEAK_FUNC(sub_83237248);
PPC_FUNC_IMPL(__imp__sub_83237248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24796, ctx.r11.u16);
	// ble cr6,0x83237268
	if (!cr6.gt) goto loc_83237268;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24796(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24796, ctx.r11.u16);
loc_83237268:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,5992
	ctx.r3.s64 = ctx.r11.s64 + 5992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237274"))) PPC_WEAK_FUNC(sub_83237274);
PPC_FUNC_IMPL(__imp__sub_83237274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237278"))) PPC_WEAK_FUNC(sub_83237278);
PPC_FUNC_IMPL(__imp__sub_83237278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24804, ctx.r11.u16);
	// ble cr6,0x83237298
	if (!cr6.gt) goto loc_83237298;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24804(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24804, ctx.r11.u16);
loc_83237298:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6000
	ctx.r3.s64 = ctx.r11.s64 + 6000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832372A4"))) PPC_WEAK_FUNC(sub_832372A4);
PPC_FUNC_IMPL(__imp__sub_832372A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832372A8"))) PPC_WEAK_FUNC(sub_832372A8);
PPC_FUNC_IMPL(__imp__sub_832372A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24812, ctx.r11.u16);
	// ble cr6,0x832372c8
	if (!cr6.gt) goto loc_832372C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24812(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24812, ctx.r11.u16);
loc_832372C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6008
	ctx.r3.s64 = ctx.r11.s64 + 6008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832372D4"))) PPC_WEAK_FUNC(sub_832372D4);
PPC_FUNC_IMPL(__imp__sub_832372D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832372D8"))) PPC_WEAK_FUNC(sub_832372D8);
PPC_FUNC_IMPL(__imp__sub_832372D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24820, ctx.r11.u16);
	// ble cr6,0x832372f8
	if (!cr6.gt) goto loc_832372F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24820(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24820, ctx.r11.u16);
loc_832372F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6016
	ctx.r3.s64 = ctx.r11.s64 + 6016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237304"))) PPC_WEAK_FUNC(sub_83237304);
PPC_FUNC_IMPL(__imp__sub_83237304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237308"))) PPC_WEAK_FUNC(sub_83237308);
PPC_FUNC_IMPL(__imp__sub_83237308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24828, ctx.r11.u16);
	// ble cr6,0x83237328
	if (!cr6.gt) goto loc_83237328;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24828(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24828, ctx.r11.u16);
loc_83237328:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6024
	ctx.r3.s64 = ctx.r11.s64 + 6024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237334"))) PPC_WEAK_FUNC(sub_83237334);
PPC_FUNC_IMPL(__imp__sub_83237334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237338"))) PPC_WEAK_FUNC(sub_83237338);
PPC_FUNC_IMPL(__imp__sub_83237338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24836, ctx.r11.u16);
	// ble cr6,0x83237358
	if (!cr6.gt) goto loc_83237358;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24836(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24836, ctx.r11.u16);
loc_83237358:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6032
	ctx.r3.s64 = ctx.r11.s64 + 6032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237364"))) PPC_WEAK_FUNC(sub_83237364);
PPC_FUNC_IMPL(__imp__sub_83237364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237368"))) PPC_WEAK_FUNC(sub_83237368);
PPC_FUNC_IMPL(__imp__sub_83237368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24756(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24756);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24844, ctx.r11.u16);
	// ble cr6,0x83237388
	if (!cr6.gt) goto loc_83237388;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24844(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24844, ctx.r11.u16);
loc_83237388:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6040
	ctx.r3.s64 = ctx.r11.s64 + 6040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237394"))) PPC_WEAK_FUNC(sub_83237394);
PPC_FUNC_IMPL(__imp__sub_83237394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237398"))) PPC_WEAK_FUNC(sub_83237398);
PPC_FUNC_IMPL(__imp__sub_83237398) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6048
	ctx.r3.s64 = ctx.r11.s64 + 6048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832373A4"))) PPC_WEAK_FUNC(sub_832373A4);
PPC_FUNC_IMPL(__imp__sub_832373A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832373A8"))) PPC_WEAK_FUNC(sub_832373A8);
PPC_FUNC_IMPL(__imp__sub_832373A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24856(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24856);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19980, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832373C4"))) PPC_WEAK_FUNC(sub_832373C4);
PPC_FUNC_IMPL(__imp__sub_832373C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832373C8"))) PPC_WEAK_FUNC(sub_832373C8);
PPC_FUNC_IMPL(__imp__sub_832373C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19976
	ctx.r7.s64 = ctx.r8.s64 + 19976;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19976(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19976);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19976(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19976, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832373F0"))) PPC_WEAK_FUNC(sub_832373F0);
PPC_FUNC_IMPL(__imp__sub_832373F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,24892(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24892);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,19988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 19988, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8323740C"))) PPC_WEAK_FUNC(sub_8323740C);
PPC_FUNC_IMPL(__imp__sub_8323740C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237410"))) PPC_WEAK_FUNC(sub_83237410);
PPC_FUNC_IMPL(__imp__sub_83237410) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6056
	ctx.r3.s64 = ctx.r11.s64 + 6056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323741C"))) PPC_WEAK_FUNC(sub_8323741C);
PPC_FUNC_IMPL(__imp__sub_8323741C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237420"))) PPC_WEAK_FUNC(sub_83237420);
PPC_FUNC_IMPL(__imp__sub_83237420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24916, ctx.r11.u16);
	// ble cr6,0x83237440
	if (!cr6.gt) goto loc_83237440;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24916(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24916, ctx.r11.u16);
loc_83237440:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6064
	ctx.r3.s64 = ctx.r11.s64 + 6064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323744C"))) PPC_WEAK_FUNC(sub_8323744C);
PPC_FUNC_IMPL(__imp__sub_8323744C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237450"))) PPC_WEAK_FUNC(sub_83237450);
PPC_FUNC_IMPL(__imp__sub_83237450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24924, ctx.r11.u16);
	// ble cr6,0x83237470
	if (!cr6.gt) goto loc_83237470;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24924(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24924, ctx.r11.u16);
loc_83237470:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6072
	ctx.r3.s64 = ctx.r11.s64 + 6072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323747C"))) PPC_WEAK_FUNC(sub_8323747C);
PPC_FUNC_IMPL(__imp__sub_8323747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237480"))) PPC_WEAK_FUNC(sub_83237480);
PPC_FUNC_IMPL(__imp__sub_83237480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24932, ctx.r11.u16);
	// ble cr6,0x832374a0
	if (!cr6.gt) goto loc_832374A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24932(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24932, ctx.r11.u16);
loc_832374A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6080
	ctx.r3.s64 = ctx.r11.s64 + 6080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832374AC"))) PPC_WEAK_FUNC(sub_832374AC);
PPC_FUNC_IMPL(__imp__sub_832374AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832374B0"))) PPC_WEAK_FUNC(sub_832374B0);
PPC_FUNC_IMPL(__imp__sub_832374B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24940, ctx.r11.u16);
	// ble cr6,0x832374d0
	if (!cr6.gt) goto loc_832374D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24940(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24940, ctx.r11.u16);
loc_832374D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6088
	ctx.r3.s64 = ctx.r11.s64 + 6088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832374DC"))) PPC_WEAK_FUNC(sub_832374DC);
PPC_FUNC_IMPL(__imp__sub_832374DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832374E0"))) PPC_WEAK_FUNC(sub_832374E0);
PPC_FUNC_IMPL(__imp__sub_832374E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24948, ctx.r11.u16);
	// ble cr6,0x83237500
	if (!cr6.gt) goto loc_83237500;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24948(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24948, ctx.r11.u16);
loc_83237500:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6096
	ctx.r3.s64 = ctx.r11.s64 + 6096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323750C"))) PPC_WEAK_FUNC(sub_8323750C);
PPC_FUNC_IMPL(__imp__sub_8323750C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237510"))) PPC_WEAK_FUNC(sub_83237510);
PPC_FUNC_IMPL(__imp__sub_83237510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24956, ctx.r11.u16);
	// ble cr6,0x83237530
	if (!cr6.gt) goto loc_83237530;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24956(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24956, ctx.r11.u16);
loc_83237530:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6104
	ctx.r3.s64 = ctx.r11.s64 + 6104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323753C"))) PPC_WEAK_FUNC(sub_8323753C);
PPC_FUNC_IMPL(__imp__sub_8323753C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237540"))) PPC_WEAK_FUNC(sub_83237540);
PPC_FUNC_IMPL(__imp__sub_83237540) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24964, ctx.r11.u16);
	// ble cr6,0x83237560
	if (!cr6.gt) goto loc_83237560;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24964(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24964, ctx.r11.u16);
loc_83237560:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6112
	ctx.r3.s64 = ctx.r11.s64 + 6112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323756C"))) PPC_WEAK_FUNC(sub_8323756C);
PPC_FUNC_IMPL(__imp__sub_8323756C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237570"))) PPC_WEAK_FUNC(sub_83237570);
PPC_FUNC_IMPL(__imp__sub_83237570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24972, ctx.r11.u16);
	// ble cr6,0x83237590
	if (!cr6.gt) goto loc_83237590;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24972(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24972, ctx.r11.u16);
loc_83237590:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6120
	ctx.r3.s64 = ctx.r11.s64 + 6120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323759C"))) PPC_WEAK_FUNC(sub_8323759C);
PPC_FUNC_IMPL(__imp__sub_8323759C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832375A0"))) PPC_WEAK_FUNC(sub_832375A0);
PPC_FUNC_IMPL(__imp__sub_832375A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24980, ctx.r11.u16);
	// ble cr6,0x832375c0
	if (!cr6.gt) goto loc_832375C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24980(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24980, ctx.r11.u16);
loc_832375C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6128
	ctx.r3.s64 = ctx.r11.s64 + 6128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832375CC"))) PPC_WEAK_FUNC(sub_832375CC);
PPC_FUNC_IMPL(__imp__sub_832375CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832375D0"))) PPC_WEAK_FUNC(sub_832375D0);
PPC_FUNC_IMPL(__imp__sub_832375D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24988, ctx.r11.u16);
	// ble cr6,0x832375f0
	if (!cr6.gt) goto loc_832375F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24988(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24988, ctx.r11.u16);
loc_832375F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6136
	ctx.r3.s64 = ctx.r11.s64 + 6136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832375FC"))) PPC_WEAK_FUNC(sub_832375FC);
PPC_FUNC_IMPL(__imp__sub_832375FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237600"))) PPC_WEAK_FUNC(sub_83237600);
PPC_FUNC_IMPL(__imp__sub_83237600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,24908(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24908);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,24996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24996, ctx.r11.u16);
	// ble cr6,0x83237620
	if (!cr6.gt) goto loc_83237620;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,24996(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24996, ctx.r11.u16);
loc_83237620:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6144
	ctx.r3.s64 = ctx.r11.s64 + 6144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323762C"))) PPC_WEAK_FUNC(sub_8323762C);
PPC_FUNC_IMPL(__imp__sub_8323762C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237630"))) PPC_WEAK_FUNC(sub_83237630);
PPC_FUNC_IMPL(__imp__sub_83237630) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6152
	ctx.r3.s64 = ctx.r11.s64 + 6152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8323763C"))) PPC_WEAK_FUNC(sub_8323763C);
PPC_FUNC_IMPL(__imp__sub_8323763C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237640"))) PPC_WEAK_FUNC(sub_83237640);
PPC_FUNC_IMPL(__imp__sub_83237640) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19984
	ctx.r7.s64 = ctx.r8.s64 + 19984;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19984(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19984);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19984(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19984, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83237668"))) PPC_WEAK_FUNC(sub_83237668);
PPC_FUNC_IMPL(__imp__sub_83237668) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6160
	ctx.r3.s64 = ctx.r11.s64 + 6160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237674"))) PPC_WEAK_FUNC(sub_83237674);
PPC_FUNC_IMPL(__imp__sub_83237674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237678"))) PPC_WEAK_FUNC(sub_83237678);
PPC_FUNC_IMPL(__imp__sub_83237678) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25036, ctx.r11.u16);
	// ble cr6,0x83237698
	if (!cr6.gt) goto loc_83237698;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25036, ctx.r11.u16);
loc_83237698:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6168
	ctx.r3.s64 = ctx.r11.s64 + 6168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832376A4"))) PPC_WEAK_FUNC(sub_832376A4);
PPC_FUNC_IMPL(__imp__sub_832376A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832376A8"))) PPC_WEAK_FUNC(sub_832376A8);
PPC_FUNC_IMPL(__imp__sub_832376A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25044, ctx.r11.u16);
	// ble cr6,0x832376c8
	if (!cr6.gt) goto loc_832376C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25044(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25044, ctx.r11.u16);
loc_832376C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6176
	ctx.r3.s64 = ctx.r11.s64 + 6176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832376D4"))) PPC_WEAK_FUNC(sub_832376D4);
PPC_FUNC_IMPL(__imp__sub_832376D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832376D8"))) PPC_WEAK_FUNC(sub_832376D8);
PPC_FUNC_IMPL(__imp__sub_832376D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25052, ctx.r11.u16);
	// ble cr6,0x832376f8
	if (!cr6.gt) goto loc_832376F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25052(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25052, ctx.r11.u16);
loc_832376F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6184
	ctx.r3.s64 = ctx.r11.s64 + 6184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237704"))) PPC_WEAK_FUNC(sub_83237704);
PPC_FUNC_IMPL(__imp__sub_83237704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237708"))) PPC_WEAK_FUNC(sub_83237708);
PPC_FUNC_IMPL(__imp__sub_83237708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25060, ctx.r11.u16);
	// ble cr6,0x83237728
	if (!cr6.gt) goto loc_83237728;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25060(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25060, ctx.r11.u16);
loc_83237728:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6192
	ctx.r3.s64 = ctx.r11.s64 + 6192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237734"))) PPC_WEAK_FUNC(sub_83237734);
PPC_FUNC_IMPL(__imp__sub_83237734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237738"))) PPC_WEAK_FUNC(sub_83237738);
PPC_FUNC_IMPL(__imp__sub_83237738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25068, ctx.r11.u16);
	// ble cr6,0x83237758
	if (!cr6.gt) goto loc_83237758;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25068(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25068, ctx.r11.u16);
loc_83237758:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6200
	ctx.r3.s64 = ctx.r11.s64 + 6200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237764"))) PPC_WEAK_FUNC(sub_83237764);
PPC_FUNC_IMPL(__imp__sub_83237764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237768"))) PPC_WEAK_FUNC(sub_83237768);
PPC_FUNC_IMPL(__imp__sub_83237768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25076, ctx.r11.u16);
	// ble cr6,0x83237788
	if (!cr6.gt) goto loc_83237788;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25076(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25076, ctx.r11.u16);
loc_83237788:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6208
	ctx.r3.s64 = ctx.r11.s64 + 6208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237794"))) PPC_WEAK_FUNC(sub_83237794);
PPC_FUNC_IMPL(__imp__sub_83237794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237798"))) PPC_WEAK_FUNC(sub_83237798);
PPC_FUNC_IMPL(__imp__sub_83237798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25084, ctx.r11.u16);
	// ble cr6,0x832377b8
	if (!cr6.gt) goto loc_832377B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25084(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25084, ctx.r11.u16);
loc_832377B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6216
	ctx.r3.s64 = ctx.r11.s64 + 6216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832377C4"))) PPC_WEAK_FUNC(sub_832377C4);
PPC_FUNC_IMPL(__imp__sub_832377C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832377C8"))) PPC_WEAK_FUNC(sub_832377C8);
PPC_FUNC_IMPL(__imp__sub_832377C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25092, ctx.r11.u16);
	// ble cr6,0x832377e8
	if (!cr6.gt) goto loc_832377E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25092(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25092, ctx.r11.u16);
loc_832377E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6224
	ctx.r3.s64 = ctx.r11.s64 + 6224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832377F4"))) PPC_WEAK_FUNC(sub_832377F4);
PPC_FUNC_IMPL(__imp__sub_832377F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832377F8"))) PPC_WEAK_FUNC(sub_832377F8);
PPC_FUNC_IMPL(__imp__sub_832377F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25100, ctx.r11.u16);
	// ble cr6,0x83237818
	if (!cr6.gt) goto loc_83237818;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25100(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25100, ctx.r11.u16);
loc_83237818:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6232
	ctx.r3.s64 = ctx.r11.s64 + 6232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237824"))) PPC_WEAK_FUNC(sub_83237824);
PPC_FUNC_IMPL(__imp__sub_83237824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237828"))) PPC_WEAK_FUNC(sub_83237828);
PPC_FUNC_IMPL(__imp__sub_83237828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25108, ctx.r11.u16);
	// ble cr6,0x83237848
	if (!cr6.gt) goto loc_83237848;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25108(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25108, ctx.r11.u16);
loc_83237848:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6240
	ctx.r3.s64 = ctx.r11.s64 + 6240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237854"))) PPC_WEAK_FUNC(sub_83237854);
PPC_FUNC_IMPL(__imp__sub_83237854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237858"))) PPC_WEAK_FUNC(sub_83237858);
PPC_FUNC_IMPL(__imp__sub_83237858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25028(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25028);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25116, ctx.r11.u16);
	// ble cr6,0x83237878
	if (!cr6.gt) goto loc_83237878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25116(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25116, ctx.r11.u16);
loc_83237878:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6248
	ctx.r3.s64 = ctx.r11.s64 + 6248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237884"))) PPC_WEAK_FUNC(sub_83237884);
PPC_FUNC_IMPL(__imp__sub_83237884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237888"))) PPC_WEAK_FUNC(sub_83237888);
PPC_FUNC_IMPL(__imp__sub_83237888) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6256
	ctx.r3.s64 = ctx.r11.s64 + 6256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237894"))) PPC_WEAK_FUNC(sub_83237894);
PPC_FUNC_IMPL(__imp__sub_83237894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237898"))) PPC_WEAK_FUNC(sub_83237898);
PPC_FUNC_IMPL(__imp__sub_83237898) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,25128(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25128);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20008(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20008, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832378B4"))) PPC_WEAK_FUNC(sub_832378B4);
PPC_FUNC_IMPL(__imp__sub_832378B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832378B8"))) PPC_WEAK_FUNC(sub_832378B8);
PPC_FUNC_IMPL(__imp__sub_832378B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,19992
	ctx.r7.s64 = ctx.r8.s64 + 19992;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,19992(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 19992);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,19992(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19992, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832378E0"))) PPC_WEAK_FUNC(sub_832378E0);
PPC_FUNC_IMPL(__imp__sub_832378E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20012
	ctx.r3.s64 = ctx.r11.s64 + 20012;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832378F4"))) PPC_WEAK_FUNC(sub_832378F4);
PPC_FUNC_IMPL(__imp__sub_832378F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832378F8"))) PPC_WEAK_FUNC(sub_832378F8);
PPC_FUNC_IMPL(__imp__sub_832378F8) {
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
	// addi r31,r11,19996
	ctx.r31.s64 = ctx.r11.s64 + 19996;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83237920;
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

__attribute__((alias("__imp__sub_8323793C"))) PPC_WEAK_FUNC(sub_8323793C);
PPC_FUNC_IMPL(__imp__sub_8323793C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237940"))) PPC_WEAK_FUNC(sub_83237940);
PPC_FUNC_IMPL(__imp__sub_83237940) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,20020
	ctx.r7.s64 = ctx.r8.s64 + 20020;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,20020(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20020);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,20020(r8)
	PPC_STORE_U32(ctx.r8.u32 + 20020, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83237968"))) PPC_WEAK_FUNC(sub_83237968);
PPC_FUNC_IMPL(__imp__sub_83237968) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6264
	ctx.r3.s64 = ctx.r11.s64 + 6264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237974"))) PPC_WEAK_FUNC(sub_83237974);
PPC_FUNC_IMPL(__imp__sub_83237974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237978"))) PPC_WEAK_FUNC(sub_83237978);
PPC_FUNC_IMPL(__imp__sub_83237978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25172, ctx.r11.u16);
	// ble cr6,0x83237998
	if (!cr6.gt) goto loc_83237998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25172(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25172, ctx.r11.u16);
loc_83237998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6272
	ctx.r3.s64 = ctx.r11.s64 + 6272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832379A4"))) PPC_WEAK_FUNC(sub_832379A4);
PPC_FUNC_IMPL(__imp__sub_832379A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832379A8"))) PPC_WEAK_FUNC(sub_832379A8);
PPC_FUNC_IMPL(__imp__sub_832379A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25180(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25180, ctx.r11.u16);
	// ble cr6,0x832379c8
	if (!cr6.gt) goto loc_832379C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25180(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25180, ctx.r11.u16);
loc_832379C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6280
	ctx.r3.s64 = ctx.r11.s64 + 6280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832379D4"))) PPC_WEAK_FUNC(sub_832379D4);
PPC_FUNC_IMPL(__imp__sub_832379D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832379D8"))) PPC_WEAK_FUNC(sub_832379D8);
PPC_FUNC_IMPL(__imp__sub_832379D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25188(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25188, ctx.r11.u16);
	// ble cr6,0x832379f8
	if (!cr6.gt) goto loc_832379F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25188(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25188, ctx.r11.u16);
loc_832379F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6288
	ctx.r3.s64 = ctx.r11.s64 + 6288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237A04"))) PPC_WEAK_FUNC(sub_83237A04);
PPC_FUNC_IMPL(__imp__sub_83237A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237A08"))) PPC_WEAK_FUNC(sub_83237A08);
PPC_FUNC_IMPL(__imp__sub_83237A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25196(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25196, ctx.r11.u16);
	// ble cr6,0x83237a28
	if (!cr6.gt) goto loc_83237A28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25196(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25196, ctx.r11.u16);
loc_83237A28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6296
	ctx.r3.s64 = ctx.r11.s64 + 6296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237A34"))) PPC_WEAK_FUNC(sub_83237A34);
PPC_FUNC_IMPL(__imp__sub_83237A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237A38"))) PPC_WEAK_FUNC(sub_83237A38);
PPC_FUNC_IMPL(__imp__sub_83237A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25204(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25204, ctx.r11.u16);
	// ble cr6,0x83237a58
	if (!cr6.gt) goto loc_83237A58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25204(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25204, ctx.r11.u16);
loc_83237A58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6304
	ctx.r3.s64 = ctx.r11.s64 + 6304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237A64"))) PPC_WEAK_FUNC(sub_83237A64);
PPC_FUNC_IMPL(__imp__sub_83237A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237A68"))) PPC_WEAK_FUNC(sub_83237A68);
PPC_FUNC_IMPL(__imp__sub_83237A68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25212(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25212, ctx.r11.u16);
	// ble cr6,0x83237a88
	if (!cr6.gt) goto loc_83237A88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25212(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25212, ctx.r11.u16);
loc_83237A88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6312
	ctx.r3.s64 = ctx.r11.s64 + 6312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237A94"))) PPC_WEAK_FUNC(sub_83237A94);
PPC_FUNC_IMPL(__imp__sub_83237A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237A98"))) PPC_WEAK_FUNC(sub_83237A98);
PPC_FUNC_IMPL(__imp__sub_83237A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25220, ctx.r11.u16);
	// ble cr6,0x83237ab8
	if (!cr6.gt) goto loc_83237AB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25220(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25220, ctx.r11.u16);
loc_83237AB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6320
	ctx.r3.s64 = ctx.r11.s64 + 6320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237AC4"))) PPC_WEAK_FUNC(sub_83237AC4);
PPC_FUNC_IMPL(__imp__sub_83237AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237AC8"))) PPC_WEAK_FUNC(sub_83237AC8);
PPC_FUNC_IMPL(__imp__sub_83237AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25228, ctx.r11.u16);
	// ble cr6,0x83237ae8
	if (!cr6.gt) goto loc_83237AE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25228(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25228, ctx.r11.u16);
loc_83237AE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6328
	ctx.r3.s64 = ctx.r11.s64 + 6328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237AF4"))) PPC_WEAK_FUNC(sub_83237AF4);
PPC_FUNC_IMPL(__imp__sub_83237AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237AF8"))) PPC_WEAK_FUNC(sub_83237AF8);
PPC_FUNC_IMPL(__imp__sub_83237AF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25236, ctx.r11.u16);
	// ble cr6,0x83237b18
	if (!cr6.gt) goto loc_83237B18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25236(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25236, ctx.r11.u16);
loc_83237B18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6336
	ctx.r3.s64 = ctx.r11.s64 + 6336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237B24"))) PPC_WEAK_FUNC(sub_83237B24);
PPC_FUNC_IMPL(__imp__sub_83237B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237B28"))) PPC_WEAK_FUNC(sub_83237B28);
PPC_FUNC_IMPL(__imp__sub_83237B28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25244, ctx.r11.u16);
	// ble cr6,0x83237b48
	if (!cr6.gt) goto loc_83237B48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25244(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25244, ctx.r11.u16);
loc_83237B48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6344
	ctx.r3.s64 = ctx.r11.s64 + 6344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237B54"))) PPC_WEAK_FUNC(sub_83237B54);
PPC_FUNC_IMPL(__imp__sub_83237B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237B58"))) PPC_WEAK_FUNC(sub_83237B58);
PPC_FUNC_IMPL(__imp__sub_83237B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25164);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,25252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25252, ctx.r11.u16);
	// ble cr6,0x83237b78
	if (!cr6.gt) goto loc_83237B78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,25252(r10)
	PPC_STORE_U16(ctx.r10.u32 + 25252, ctx.r11.u16);
loc_83237B78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6352
	ctx.r3.s64 = ctx.r11.s64 + 6352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237B84"))) PPC_WEAK_FUNC(sub_83237B84);
PPC_FUNC_IMPL(__imp__sub_83237B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237B88"))) PPC_WEAK_FUNC(sub_83237B88);
PPC_FUNC_IMPL(__imp__sub_83237B88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,6360
	ctx.r3.s64 = ctx.r11.s64 + 6360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237B94"))) PPC_WEAK_FUNC(sub_83237B94);
PPC_FUNC_IMPL(__imp__sub_83237B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237B98"))) PPC_WEAK_FUNC(sub_83237B98);
PPC_FUNC_IMPL(__imp__sub_83237B98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,25264(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 25264);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,20036(r10)
	PPC_STORE_U16(ctx.r10.u32 + 20036, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83237BB4"))) PPC_WEAK_FUNC(sub_83237BB4);
PPC_FUNC_IMPL(__imp__sub_83237BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83237BB8"))) PPC_WEAK_FUNC(sub_83237BB8);
PPC_FUNC_IMPL(__imp__sub_83237BB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,20040
	ctx.r3.s64 = ctx.r11.s64 + 20040;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83237BCC"))) PPC_WEAK_FUNC(sub_83237BCC);
PPC_FUNC_IMPL(__imp__sub_83237BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

