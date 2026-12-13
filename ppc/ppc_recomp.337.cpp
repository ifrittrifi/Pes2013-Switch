#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_83219760"))) PPC_WEAK_FUNC(sub_83219760);
PPC_FUNC_IMPL(__imp__sub_83219760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10032, ctx.r11.u16);
	// ble cr6,0x83219780
	if (!cr6.gt) goto loc_83219780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10032, ctx.r11.u16);
loc_83219780:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12616
	ctx.r3.s64 = ctx.r11.s64 + -12616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321978C"))) PPC_WEAK_FUNC(sub_8321978C);
PPC_FUNC_IMPL(__imp__sub_8321978C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219790"))) PPC_WEAK_FUNC(sub_83219790);
PPC_FUNC_IMPL(__imp__sub_83219790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10024, ctx.r11.u16);
	// ble cr6,0x832197b0
	if (!cr6.gt) goto loc_832197B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10024, ctx.r11.u16);
loc_832197B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12608
	ctx.r3.s64 = ctx.r11.s64 + -12608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832197BC"))) PPC_WEAK_FUNC(sub_832197BC);
PPC_FUNC_IMPL(__imp__sub_832197BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832197C0"))) PPC_WEAK_FUNC(sub_832197C0);
PPC_FUNC_IMPL(__imp__sub_832197C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10016, ctx.r11.u16);
	// ble cr6,0x832197e0
	if (!cr6.gt) goto loc_832197E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10016, ctx.r11.u16);
loc_832197E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12600
	ctx.r3.s64 = ctx.r11.s64 + -12600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832197EC"))) PPC_WEAK_FUNC(sub_832197EC);
PPC_FUNC_IMPL(__imp__sub_832197EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832197F0"))) PPC_WEAK_FUNC(sub_832197F0);
PPC_FUNC_IMPL(__imp__sub_832197F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-10096(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -10096);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-10008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10008, ctx.r11.u16);
	// ble cr6,0x83219810
	if (!cr6.gt) goto loc_83219810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-10008(r10)
	PPC_STORE_U16(ctx.r10.u32 + -10008, ctx.r11.u16);
loc_83219810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12592
	ctx.r3.s64 = ctx.r11.s64 + -12592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321981C"))) PPC_WEAK_FUNC(sub_8321981C);
PPC_FUNC_IMPL(__imp__sub_8321981C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219820"))) PPC_WEAK_FUNC(sub_83219820);
PPC_FUNC_IMPL(__imp__sub_83219820) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12584
	ctx.r3.s64 = ctx.r11.s64 + -12584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321982C"))) PPC_WEAK_FUNC(sub_8321982C);
PPC_FUNC_IMPL(__imp__sub_8321982C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219830"))) PPC_WEAK_FUNC(sub_83219830);
PPC_FUNC_IMPL(__imp__sub_83219830) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-9996(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9996);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13676(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13676, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321984C"))) PPC_WEAK_FUNC(sub_8321984C);
PPC_FUNC_IMPL(__imp__sub_8321984C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219850"))) PPC_WEAK_FUNC(sub_83219850);
PPC_FUNC_IMPL(__imp__sub_83219850) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13660
	ctx.r7.s64 = ctx.r8.s64 + 13660;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13660(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13660);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13660(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13660, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83219878"))) PPC_WEAK_FUNC(sub_83219878);
PPC_FUNC_IMPL(__imp__sub_83219878) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13680
	ctx.r3.s64 = ctx.r11.s64 + 13680;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321988C"))) PPC_WEAK_FUNC(sub_8321988C);
PPC_FUNC_IMPL(__imp__sub_8321988C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219890"))) PPC_WEAK_FUNC(sub_83219890);
PPC_FUNC_IMPL(__imp__sub_83219890) {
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
	// addi r31,r11,13664
	ctx.r31.s64 = ctx.r11.s64 + 13664;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x832198B8;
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

__attribute__((alias("__imp__sub_832198D4"))) PPC_WEAK_FUNC(sub_832198D4);
PPC_FUNC_IMPL(__imp__sub_832198D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832198D8"))) PPC_WEAK_FUNC(sub_832198D8);
PPC_FUNC_IMPL(__imp__sub_832198D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12576
	ctx.r3.s64 = ctx.r11.s64 + -12576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832198E4"))) PPC_WEAK_FUNC(sub_832198E4);
PPC_FUNC_IMPL(__imp__sub_832198E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832198E8"))) PPC_WEAK_FUNC(sub_832198E8);
PPC_FUNC_IMPL(__imp__sub_832198E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9952, ctx.r11.u16);
	// ble cr6,0x83219908
	if (!cr6.gt) goto loc_83219908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9952, ctx.r11.u16);
loc_83219908:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12568
	ctx.r3.s64 = ctx.r11.s64 + -12568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219914"))) PPC_WEAK_FUNC(sub_83219914);
PPC_FUNC_IMPL(__imp__sub_83219914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219918"))) PPC_WEAK_FUNC(sub_83219918);
PPC_FUNC_IMPL(__imp__sub_83219918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9944, ctx.r11.u16);
	// ble cr6,0x83219938
	if (!cr6.gt) goto loc_83219938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9944, ctx.r11.u16);
loc_83219938:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12560
	ctx.r3.s64 = ctx.r11.s64 + -12560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219944"))) PPC_WEAK_FUNC(sub_83219944);
PPC_FUNC_IMPL(__imp__sub_83219944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219948"))) PPC_WEAK_FUNC(sub_83219948);
PPC_FUNC_IMPL(__imp__sub_83219948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9936, ctx.r11.u16);
	// ble cr6,0x83219968
	if (!cr6.gt) goto loc_83219968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9936, ctx.r11.u16);
loc_83219968:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12552
	ctx.r3.s64 = ctx.r11.s64 + -12552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219974"))) PPC_WEAK_FUNC(sub_83219974);
PPC_FUNC_IMPL(__imp__sub_83219974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219978"))) PPC_WEAK_FUNC(sub_83219978);
PPC_FUNC_IMPL(__imp__sub_83219978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9928, ctx.r11.u16);
	// ble cr6,0x83219998
	if (!cr6.gt) goto loc_83219998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9928, ctx.r11.u16);
loc_83219998:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12544
	ctx.r3.s64 = ctx.r11.s64 + -12544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832199A4"))) PPC_WEAK_FUNC(sub_832199A4);
PPC_FUNC_IMPL(__imp__sub_832199A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832199A8"))) PPC_WEAK_FUNC(sub_832199A8);
PPC_FUNC_IMPL(__imp__sub_832199A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9920, ctx.r11.u16);
	// ble cr6,0x832199c8
	if (!cr6.gt) goto loc_832199C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9920, ctx.r11.u16);
loc_832199C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12536
	ctx.r3.s64 = ctx.r11.s64 + -12536;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832199D4"))) PPC_WEAK_FUNC(sub_832199D4);
PPC_FUNC_IMPL(__imp__sub_832199D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832199D8"))) PPC_WEAK_FUNC(sub_832199D8);
PPC_FUNC_IMPL(__imp__sub_832199D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9912, ctx.r11.u16);
	// ble cr6,0x832199f8
	if (!cr6.gt) goto loc_832199F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9912, ctx.r11.u16);
loc_832199F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12528
	ctx.r3.s64 = ctx.r11.s64 + -12528;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219A04"))) PPC_WEAK_FUNC(sub_83219A04);
PPC_FUNC_IMPL(__imp__sub_83219A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219A08"))) PPC_WEAK_FUNC(sub_83219A08);
PPC_FUNC_IMPL(__imp__sub_83219A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9904, ctx.r11.u16);
	// ble cr6,0x83219a28
	if (!cr6.gt) goto loc_83219A28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9904, ctx.r11.u16);
loc_83219A28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12520
	ctx.r3.s64 = ctx.r11.s64 + -12520;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219A34"))) PPC_WEAK_FUNC(sub_83219A34);
PPC_FUNC_IMPL(__imp__sub_83219A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219A38"))) PPC_WEAK_FUNC(sub_83219A38);
PPC_FUNC_IMPL(__imp__sub_83219A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9896, ctx.r11.u16);
	// ble cr6,0x83219a58
	if (!cr6.gt) goto loc_83219A58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9896, ctx.r11.u16);
loc_83219A58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12512
	ctx.r3.s64 = ctx.r11.s64 + -12512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219A64"))) PPC_WEAK_FUNC(sub_83219A64);
PPC_FUNC_IMPL(__imp__sub_83219A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219A68"))) PPC_WEAK_FUNC(sub_83219A68);
PPC_FUNC_IMPL(__imp__sub_83219A68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9888, ctx.r11.u16);
	// ble cr6,0x83219a88
	if (!cr6.gt) goto loc_83219A88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9888, ctx.r11.u16);
loc_83219A88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12504
	ctx.r3.s64 = ctx.r11.s64 + -12504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219A94"))) PPC_WEAK_FUNC(sub_83219A94);
PPC_FUNC_IMPL(__imp__sub_83219A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219A98"))) PPC_WEAK_FUNC(sub_83219A98);
PPC_FUNC_IMPL(__imp__sub_83219A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9880, ctx.r11.u16);
	// ble cr6,0x83219ab8
	if (!cr6.gt) goto loc_83219AB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9880, ctx.r11.u16);
loc_83219AB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12496
	ctx.r3.s64 = ctx.r11.s64 + -12496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219AC4"))) PPC_WEAK_FUNC(sub_83219AC4);
PPC_FUNC_IMPL(__imp__sub_83219AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219AC8"))) PPC_WEAK_FUNC(sub_83219AC8);
PPC_FUNC_IMPL(__imp__sub_83219AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9960(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9960);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9872, ctx.r11.u16);
	// ble cr6,0x83219ae8
	if (!cr6.gt) goto loc_83219AE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9872, ctx.r11.u16);
loc_83219AE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12488
	ctx.r3.s64 = ctx.r11.s64 + -12488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219AF4"))) PPC_WEAK_FUNC(sub_83219AF4);
PPC_FUNC_IMPL(__imp__sub_83219AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219AF8"))) PPC_WEAK_FUNC(sub_83219AF8);
PPC_FUNC_IMPL(__imp__sub_83219AF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12480
	ctx.r3.s64 = ctx.r11.s64 + -12480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219B04"))) PPC_WEAK_FUNC(sub_83219B04);
PPC_FUNC_IMPL(__imp__sub_83219B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219B08"))) PPC_WEAK_FUNC(sub_83219B08);
PPC_FUNC_IMPL(__imp__sub_83219B08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-9860(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9860);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13704(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13704, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83219B24"))) PPC_WEAK_FUNC(sub_83219B24);
PPC_FUNC_IMPL(__imp__sub_83219B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219B28"))) PPC_WEAK_FUNC(sub_83219B28);
PPC_FUNC_IMPL(__imp__sub_83219B28) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13688
	ctx.r7.s64 = ctx.r8.s64 + 13688;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13688(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13688);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13688(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13688, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83219B50"))) PPC_WEAK_FUNC(sub_83219B50);
PPC_FUNC_IMPL(__imp__sub_83219B50) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13708
	ctx.r3.s64 = ctx.r11.s64 + 13708;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219B64"))) PPC_WEAK_FUNC(sub_83219B64);
PPC_FUNC_IMPL(__imp__sub_83219B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219B68"))) PPC_WEAK_FUNC(sub_83219B68);
PPC_FUNC_IMPL(__imp__sub_83219B68) {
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
	// addi r31,r11,13692
	ctx.r31.s64 = ctx.r11.s64 + 13692;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83219B90;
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

__attribute__((alias("__imp__sub_83219BAC"))) PPC_WEAK_FUNC(sub_83219BAC);
PPC_FUNC_IMPL(__imp__sub_83219BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219BB0"))) PPC_WEAK_FUNC(sub_83219BB0);
PPC_FUNC_IMPL(__imp__sub_83219BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12472
	ctx.r3.s64 = ctx.r11.s64 + -12472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219BBC"))) PPC_WEAK_FUNC(sub_83219BBC);
PPC_FUNC_IMPL(__imp__sub_83219BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219BC0"))) PPC_WEAK_FUNC(sub_83219BC0);
PPC_FUNC_IMPL(__imp__sub_83219BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9816, ctx.r11.u16);
	// ble cr6,0x83219be0
	if (!cr6.gt) goto loc_83219BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9816, ctx.r11.u16);
loc_83219BE0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12464
	ctx.r3.s64 = ctx.r11.s64 + -12464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219BEC"))) PPC_WEAK_FUNC(sub_83219BEC);
PPC_FUNC_IMPL(__imp__sub_83219BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219BF0"))) PPC_WEAK_FUNC(sub_83219BF0);
PPC_FUNC_IMPL(__imp__sub_83219BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9808, ctx.r11.u16);
	// ble cr6,0x83219c10
	if (!cr6.gt) goto loc_83219C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9808, ctx.r11.u16);
loc_83219C10:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12456
	ctx.r3.s64 = ctx.r11.s64 + -12456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219C1C"))) PPC_WEAK_FUNC(sub_83219C1C);
PPC_FUNC_IMPL(__imp__sub_83219C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219C20"))) PPC_WEAK_FUNC(sub_83219C20);
PPC_FUNC_IMPL(__imp__sub_83219C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9800, ctx.r11.u16);
	// ble cr6,0x83219c40
	if (!cr6.gt) goto loc_83219C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9800, ctx.r11.u16);
loc_83219C40:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12448
	ctx.r3.s64 = ctx.r11.s64 + -12448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219C4C"))) PPC_WEAK_FUNC(sub_83219C4C);
PPC_FUNC_IMPL(__imp__sub_83219C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219C50"))) PPC_WEAK_FUNC(sub_83219C50);
PPC_FUNC_IMPL(__imp__sub_83219C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9792, ctx.r11.u16);
	// ble cr6,0x83219c70
	if (!cr6.gt) goto loc_83219C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9792, ctx.r11.u16);
loc_83219C70:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12440
	ctx.r3.s64 = ctx.r11.s64 + -12440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219C7C"))) PPC_WEAK_FUNC(sub_83219C7C);
PPC_FUNC_IMPL(__imp__sub_83219C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219C80"))) PPC_WEAK_FUNC(sub_83219C80);
PPC_FUNC_IMPL(__imp__sub_83219C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9784, ctx.r11.u16);
	// ble cr6,0x83219ca0
	if (!cr6.gt) goto loc_83219CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9784, ctx.r11.u16);
loc_83219CA0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12432
	ctx.r3.s64 = ctx.r11.s64 + -12432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219CAC"))) PPC_WEAK_FUNC(sub_83219CAC);
PPC_FUNC_IMPL(__imp__sub_83219CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219CB0"))) PPC_WEAK_FUNC(sub_83219CB0);
PPC_FUNC_IMPL(__imp__sub_83219CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9776, ctx.r11.u16);
	// ble cr6,0x83219cd0
	if (!cr6.gt) goto loc_83219CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9776, ctx.r11.u16);
loc_83219CD0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12424
	ctx.r3.s64 = ctx.r11.s64 + -12424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219CDC"))) PPC_WEAK_FUNC(sub_83219CDC);
PPC_FUNC_IMPL(__imp__sub_83219CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219CE0"))) PPC_WEAK_FUNC(sub_83219CE0);
PPC_FUNC_IMPL(__imp__sub_83219CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9768, ctx.r11.u16);
	// ble cr6,0x83219d00
	if (!cr6.gt) goto loc_83219D00;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9768, ctx.r11.u16);
loc_83219D00:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12416
	ctx.r3.s64 = ctx.r11.s64 + -12416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219D0C"))) PPC_WEAK_FUNC(sub_83219D0C);
PPC_FUNC_IMPL(__imp__sub_83219D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219D10"))) PPC_WEAK_FUNC(sub_83219D10);
PPC_FUNC_IMPL(__imp__sub_83219D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9760, ctx.r11.u16);
	// ble cr6,0x83219d30
	if (!cr6.gt) goto loc_83219D30;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9760, ctx.r11.u16);
loc_83219D30:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12408
	ctx.r3.s64 = ctx.r11.s64 + -12408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219D3C"))) PPC_WEAK_FUNC(sub_83219D3C);
PPC_FUNC_IMPL(__imp__sub_83219D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219D40"))) PPC_WEAK_FUNC(sub_83219D40);
PPC_FUNC_IMPL(__imp__sub_83219D40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9752, ctx.r11.u16);
	// ble cr6,0x83219d60
	if (!cr6.gt) goto loc_83219D60;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9752, ctx.r11.u16);
loc_83219D60:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12400
	ctx.r3.s64 = ctx.r11.s64 + -12400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219D6C"))) PPC_WEAK_FUNC(sub_83219D6C);
PPC_FUNC_IMPL(__imp__sub_83219D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219D70"))) PPC_WEAK_FUNC(sub_83219D70);
PPC_FUNC_IMPL(__imp__sub_83219D70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9744, ctx.r11.u16);
	// ble cr6,0x83219d90
	if (!cr6.gt) goto loc_83219D90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9744, ctx.r11.u16);
loc_83219D90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12392
	ctx.r3.s64 = ctx.r11.s64 + -12392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219D9C"))) PPC_WEAK_FUNC(sub_83219D9C);
PPC_FUNC_IMPL(__imp__sub_83219D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219DA0"))) PPC_WEAK_FUNC(sub_83219DA0);
PPC_FUNC_IMPL(__imp__sub_83219DA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9824(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9824);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9736, ctx.r11.u16);
	// ble cr6,0x83219dc0
	if (!cr6.gt) goto loc_83219DC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9736(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9736, ctx.r11.u16);
loc_83219DC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12384
	ctx.r3.s64 = ctx.r11.s64 + -12384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219DCC"))) PPC_WEAK_FUNC(sub_83219DCC);
PPC_FUNC_IMPL(__imp__sub_83219DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219DD0"))) PPC_WEAK_FUNC(sub_83219DD0);
PPC_FUNC_IMPL(__imp__sub_83219DD0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12376
	ctx.r3.s64 = ctx.r11.s64 + -12376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219DDC"))) PPC_WEAK_FUNC(sub_83219DDC);
PPC_FUNC_IMPL(__imp__sub_83219DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219DE0"))) PPC_WEAK_FUNC(sub_83219DE0);
PPC_FUNC_IMPL(__imp__sub_83219DE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-9724(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9724);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13732(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13732, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83219DFC"))) PPC_WEAK_FUNC(sub_83219DFC);
PPC_FUNC_IMPL(__imp__sub_83219DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219E00"))) PPC_WEAK_FUNC(sub_83219E00);
PPC_FUNC_IMPL(__imp__sub_83219E00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13716
	ctx.r7.s64 = ctx.r8.s64 + 13716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13716(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83219E28"))) PPC_WEAK_FUNC(sub_83219E28);
PPC_FUNC_IMPL(__imp__sub_83219E28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13736
	ctx.r3.s64 = ctx.r11.s64 + 13736;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219E3C"))) PPC_WEAK_FUNC(sub_83219E3C);
PPC_FUNC_IMPL(__imp__sub_83219E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219E40"))) PPC_WEAK_FUNC(sub_83219E40);
PPC_FUNC_IMPL(__imp__sub_83219E40) {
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
	// addi r31,r11,13720
	ctx.r31.s64 = ctx.r11.s64 + 13720;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83219E68;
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

__attribute__((alias("__imp__sub_83219E84"))) PPC_WEAK_FUNC(sub_83219E84);
PPC_FUNC_IMPL(__imp__sub_83219E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219E88"))) PPC_WEAK_FUNC(sub_83219E88);
PPC_FUNC_IMPL(__imp__sub_83219E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12368
	ctx.r3.s64 = ctx.r11.s64 + -12368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219E94"))) PPC_WEAK_FUNC(sub_83219E94);
PPC_FUNC_IMPL(__imp__sub_83219E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219E98"))) PPC_WEAK_FUNC(sub_83219E98);
PPC_FUNC_IMPL(__imp__sub_83219E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9680, ctx.r11.u16);
	// ble cr6,0x83219eb8
	if (!cr6.gt) goto loc_83219EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9680, ctx.r11.u16);
loc_83219EB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12360
	ctx.r3.s64 = ctx.r11.s64 + -12360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219EC4"))) PPC_WEAK_FUNC(sub_83219EC4);
PPC_FUNC_IMPL(__imp__sub_83219EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219EC8"))) PPC_WEAK_FUNC(sub_83219EC8);
PPC_FUNC_IMPL(__imp__sub_83219EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9672, ctx.r11.u16);
	// ble cr6,0x83219ee8
	if (!cr6.gt) goto loc_83219EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9672, ctx.r11.u16);
loc_83219EE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12352
	ctx.r3.s64 = ctx.r11.s64 + -12352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219EF4"))) PPC_WEAK_FUNC(sub_83219EF4);
PPC_FUNC_IMPL(__imp__sub_83219EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219EF8"))) PPC_WEAK_FUNC(sub_83219EF8);
PPC_FUNC_IMPL(__imp__sub_83219EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9664, ctx.r11.u16);
	// ble cr6,0x83219f18
	if (!cr6.gt) goto loc_83219F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9664, ctx.r11.u16);
loc_83219F18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12344
	ctx.r3.s64 = ctx.r11.s64 + -12344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219F24"))) PPC_WEAK_FUNC(sub_83219F24);
PPC_FUNC_IMPL(__imp__sub_83219F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219F28"))) PPC_WEAK_FUNC(sub_83219F28);
PPC_FUNC_IMPL(__imp__sub_83219F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9656, ctx.r11.u16);
	// ble cr6,0x83219f48
	if (!cr6.gt) goto loc_83219F48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9656, ctx.r11.u16);
loc_83219F48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12336
	ctx.r3.s64 = ctx.r11.s64 + -12336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219F54"))) PPC_WEAK_FUNC(sub_83219F54);
PPC_FUNC_IMPL(__imp__sub_83219F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219F58"))) PPC_WEAK_FUNC(sub_83219F58);
PPC_FUNC_IMPL(__imp__sub_83219F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9648, ctx.r11.u16);
	// ble cr6,0x83219f78
	if (!cr6.gt) goto loc_83219F78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9648, ctx.r11.u16);
loc_83219F78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12328
	ctx.r3.s64 = ctx.r11.s64 + -12328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219F84"))) PPC_WEAK_FUNC(sub_83219F84);
PPC_FUNC_IMPL(__imp__sub_83219F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219F88"))) PPC_WEAK_FUNC(sub_83219F88);
PPC_FUNC_IMPL(__imp__sub_83219F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9640, ctx.r11.u16);
	// ble cr6,0x83219fa8
	if (!cr6.gt) goto loc_83219FA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9640, ctx.r11.u16);
loc_83219FA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12320
	ctx.r3.s64 = ctx.r11.s64 + -12320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219FB4"))) PPC_WEAK_FUNC(sub_83219FB4);
PPC_FUNC_IMPL(__imp__sub_83219FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219FB8"))) PPC_WEAK_FUNC(sub_83219FB8);
PPC_FUNC_IMPL(__imp__sub_83219FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9632, ctx.r11.u16);
	// ble cr6,0x83219fd8
	if (!cr6.gt) goto loc_83219FD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9632, ctx.r11.u16);
loc_83219FD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12312
	ctx.r3.s64 = ctx.r11.s64 + -12312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83219FE4"))) PPC_WEAK_FUNC(sub_83219FE4);
PPC_FUNC_IMPL(__imp__sub_83219FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83219FE8"))) PPC_WEAK_FUNC(sub_83219FE8);
PPC_FUNC_IMPL(__imp__sub_83219FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9624, ctx.r11.u16);
	// ble cr6,0x8321a008
	if (!cr6.gt) goto loc_8321A008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9624, ctx.r11.u16);
loc_8321A008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12304
	ctx.r3.s64 = ctx.r11.s64 + -12304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A014"))) PPC_WEAK_FUNC(sub_8321A014);
PPC_FUNC_IMPL(__imp__sub_8321A014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A018"))) PPC_WEAK_FUNC(sub_8321A018);
PPC_FUNC_IMPL(__imp__sub_8321A018) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9616, ctx.r11.u16);
	// ble cr6,0x8321a038
	if (!cr6.gt) goto loc_8321A038;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9616, ctx.r11.u16);
loc_8321A038:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12296
	ctx.r3.s64 = ctx.r11.s64 + -12296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A044"))) PPC_WEAK_FUNC(sub_8321A044);
PPC_FUNC_IMPL(__imp__sub_8321A044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A048"))) PPC_WEAK_FUNC(sub_8321A048);
PPC_FUNC_IMPL(__imp__sub_8321A048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9608, ctx.r11.u16);
	// ble cr6,0x8321a068
	if (!cr6.gt) goto loc_8321A068;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9608, ctx.r11.u16);
loc_8321A068:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12288
	ctx.r3.s64 = ctx.r11.s64 + -12288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A074"))) PPC_WEAK_FUNC(sub_8321A074);
PPC_FUNC_IMPL(__imp__sub_8321A074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A078"))) PPC_WEAK_FUNC(sub_8321A078);
PPC_FUNC_IMPL(__imp__sub_8321A078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9688(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9688);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9600, ctx.r11.u16);
	// ble cr6,0x8321a098
	if (!cr6.gt) goto loc_8321A098;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9600(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9600, ctx.r11.u16);
loc_8321A098:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12280
	ctx.r3.s64 = ctx.r11.s64 + -12280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A0A4"))) PPC_WEAK_FUNC(sub_8321A0A4);
PPC_FUNC_IMPL(__imp__sub_8321A0A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A0A8"))) PPC_WEAK_FUNC(sub_8321A0A8);
PPC_FUNC_IMPL(__imp__sub_8321A0A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12272
	ctx.r3.s64 = ctx.r11.s64 + -12272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A0B4"))) PPC_WEAK_FUNC(sub_8321A0B4);
PPC_FUNC_IMPL(__imp__sub_8321A0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A0B8"))) PPC_WEAK_FUNC(sub_8321A0B8);
PPC_FUNC_IMPL(__imp__sub_8321A0B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-9588(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9588);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13760(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13760, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321A0D4"))) PPC_WEAK_FUNC(sub_8321A0D4);
PPC_FUNC_IMPL(__imp__sub_8321A0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A0D8"))) PPC_WEAK_FUNC(sub_8321A0D8);
PPC_FUNC_IMPL(__imp__sub_8321A0D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13744
	ctx.r7.s64 = ctx.r8.s64 + 13744;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13744(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13744);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13744(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13744, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321A100"))) PPC_WEAK_FUNC(sub_8321A100);
PPC_FUNC_IMPL(__imp__sub_8321A100) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13764
	ctx.r3.s64 = ctx.r11.s64 + 13764;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A114"))) PPC_WEAK_FUNC(sub_8321A114);
PPC_FUNC_IMPL(__imp__sub_8321A114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A118"))) PPC_WEAK_FUNC(sub_8321A118);
PPC_FUNC_IMPL(__imp__sub_8321A118) {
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
	// addi r31,r11,13748
	ctx.r31.s64 = ctx.r11.s64 + 13748;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321A140;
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

__attribute__((alias("__imp__sub_8321A15C"))) PPC_WEAK_FUNC(sub_8321A15C);
PPC_FUNC_IMPL(__imp__sub_8321A15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A160"))) PPC_WEAK_FUNC(sub_8321A160);
PPC_FUNC_IMPL(__imp__sub_8321A160) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12264
	ctx.r3.s64 = ctx.r11.s64 + -12264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A16C"))) PPC_WEAK_FUNC(sub_8321A16C);
PPC_FUNC_IMPL(__imp__sub_8321A16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A170"))) PPC_WEAK_FUNC(sub_8321A170);
PPC_FUNC_IMPL(__imp__sub_8321A170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9544, ctx.r11.u16);
	// ble cr6,0x8321a190
	if (!cr6.gt) goto loc_8321A190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9544(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9544, ctx.r11.u16);
loc_8321A190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12256
	ctx.r3.s64 = ctx.r11.s64 + -12256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A19C"))) PPC_WEAK_FUNC(sub_8321A19C);
PPC_FUNC_IMPL(__imp__sub_8321A19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A1A0"))) PPC_WEAK_FUNC(sub_8321A1A0);
PPC_FUNC_IMPL(__imp__sub_8321A1A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9536, ctx.r11.u16);
	// ble cr6,0x8321a1c0
	if (!cr6.gt) goto loc_8321A1C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9536(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9536, ctx.r11.u16);
loc_8321A1C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12248
	ctx.r3.s64 = ctx.r11.s64 + -12248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A1CC"))) PPC_WEAK_FUNC(sub_8321A1CC);
PPC_FUNC_IMPL(__imp__sub_8321A1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A1D0"))) PPC_WEAK_FUNC(sub_8321A1D0);
PPC_FUNC_IMPL(__imp__sub_8321A1D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9528, ctx.r11.u16);
	// ble cr6,0x8321a1f0
	if (!cr6.gt) goto loc_8321A1F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9528, ctx.r11.u16);
loc_8321A1F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12240
	ctx.r3.s64 = ctx.r11.s64 + -12240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A1FC"))) PPC_WEAK_FUNC(sub_8321A1FC);
PPC_FUNC_IMPL(__imp__sub_8321A1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A200"))) PPC_WEAK_FUNC(sub_8321A200);
PPC_FUNC_IMPL(__imp__sub_8321A200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9520, ctx.r11.u16);
	// ble cr6,0x8321a220
	if (!cr6.gt) goto loc_8321A220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9520, ctx.r11.u16);
loc_8321A220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12232
	ctx.r3.s64 = ctx.r11.s64 + -12232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A22C"))) PPC_WEAK_FUNC(sub_8321A22C);
PPC_FUNC_IMPL(__imp__sub_8321A22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A230"))) PPC_WEAK_FUNC(sub_8321A230);
PPC_FUNC_IMPL(__imp__sub_8321A230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9512, ctx.r11.u16);
	// ble cr6,0x8321a250
	if (!cr6.gt) goto loc_8321A250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9512, ctx.r11.u16);
loc_8321A250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12224
	ctx.r3.s64 = ctx.r11.s64 + -12224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A25C"))) PPC_WEAK_FUNC(sub_8321A25C);
PPC_FUNC_IMPL(__imp__sub_8321A25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A260"))) PPC_WEAK_FUNC(sub_8321A260);
PPC_FUNC_IMPL(__imp__sub_8321A260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9504, ctx.r11.u16);
	// ble cr6,0x8321a280
	if (!cr6.gt) goto loc_8321A280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9504, ctx.r11.u16);
loc_8321A280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12216
	ctx.r3.s64 = ctx.r11.s64 + -12216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A28C"))) PPC_WEAK_FUNC(sub_8321A28C);
PPC_FUNC_IMPL(__imp__sub_8321A28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A290"))) PPC_WEAK_FUNC(sub_8321A290);
PPC_FUNC_IMPL(__imp__sub_8321A290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9496, ctx.r11.u16);
	// ble cr6,0x8321a2b0
	if (!cr6.gt) goto loc_8321A2B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9496, ctx.r11.u16);
loc_8321A2B0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12208
	ctx.r3.s64 = ctx.r11.s64 + -12208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A2BC"))) PPC_WEAK_FUNC(sub_8321A2BC);
PPC_FUNC_IMPL(__imp__sub_8321A2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A2C0"))) PPC_WEAK_FUNC(sub_8321A2C0);
PPC_FUNC_IMPL(__imp__sub_8321A2C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9488, ctx.r11.u16);
	// ble cr6,0x8321a2e0
	if (!cr6.gt) goto loc_8321A2E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9488, ctx.r11.u16);
loc_8321A2E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12200
	ctx.r3.s64 = ctx.r11.s64 + -12200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A2EC"))) PPC_WEAK_FUNC(sub_8321A2EC);
PPC_FUNC_IMPL(__imp__sub_8321A2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A2F0"))) PPC_WEAK_FUNC(sub_8321A2F0);
PPC_FUNC_IMPL(__imp__sub_8321A2F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9480, ctx.r11.u16);
	// ble cr6,0x8321a310
	if (!cr6.gt) goto loc_8321A310;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9480, ctx.r11.u16);
loc_8321A310:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12192
	ctx.r3.s64 = ctx.r11.s64 + -12192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A31C"))) PPC_WEAK_FUNC(sub_8321A31C);
PPC_FUNC_IMPL(__imp__sub_8321A31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A320"))) PPC_WEAK_FUNC(sub_8321A320);
PPC_FUNC_IMPL(__imp__sub_8321A320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9472, ctx.r11.u16);
	// ble cr6,0x8321a340
	if (!cr6.gt) goto loc_8321A340;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9472, ctx.r11.u16);
loc_8321A340:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12184
	ctx.r3.s64 = ctx.r11.s64 + -12184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A34C"))) PPC_WEAK_FUNC(sub_8321A34C);
PPC_FUNC_IMPL(__imp__sub_8321A34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A350"))) PPC_WEAK_FUNC(sub_8321A350);
PPC_FUNC_IMPL(__imp__sub_8321A350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9552(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9552);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9464, ctx.r11.u16);
	// ble cr6,0x8321a370
	if (!cr6.gt) goto loc_8321A370;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9464, ctx.r11.u16);
loc_8321A370:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12176
	ctx.r3.s64 = ctx.r11.s64 + -12176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A37C"))) PPC_WEAK_FUNC(sub_8321A37C);
PPC_FUNC_IMPL(__imp__sub_8321A37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A380"))) PPC_WEAK_FUNC(sub_8321A380);
PPC_FUNC_IMPL(__imp__sub_8321A380) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12168
	ctx.r3.s64 = ctx.r11.s64 + -12168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A38C"))) PPC_WEAK_FUNC(sub_8321A38C);
PPC_FUNC_IMPL(__imp__sub_8321A38C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A390"))) PPC_WEAK_FUNC(sub_8321A390);
PPC_FUNC_IMPL(__imp__sub_8321A390) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-9452(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9452);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13788(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13788, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321A3AC"))) PPC_WEAK_FUNC(sub_8321A3AC);
PPC_FUNC_IMPL(__imp__sub_8321A3AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A3B0"))) PPC_WEAK_FUNC(sub_8321A3B0);
PPC_FUNC_IMPL(__imp__sub_8321A3B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13772
	ctx.r7.s64 = ctx.r8.s64 + 13772;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13772(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13772);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13772(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13772, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321A3D8"))) PPC_WEAK_FUNC(sub_8321A3D8);
PPC_FUNC_IMPL(__imp__sub_8321A3D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13792
	ctx.r3.s64 = ctx.r11.s64 + 13792;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A3EC"))) PPC_WEAK_FUNC(sub_8321A3EC);
PPC_FUNC_IMPL(__imp__sub_8321A3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A3F0"))) PPC_WEAK_FUNC(sub_8321A3F0);
PPC_FUNC_IMPL(__imp__sub_8321A3F0) {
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
	// addi r31,r11,13776
	ctx.r31.s64 = ctx.r11.s64 + 13776;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321A418;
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

__attribute__((alias("__imp__sub_8321A434"))) PPC_WEAK_FUNC(sub_8321A434);
PPC_FUNC_IMPL(__imp__sub_8321A434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A438"))) PPC_WEAK_FUNC(sub_8321A438);
PPC_FUNC_IMPL(__imp__sub_8321A438) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12160
	ctx.r3.s64 = ctx.r11.s64 + -12160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A444"))) PPC_WEAK_FUNC(sub_8321A444);
PPC_FUNC_IMPL(__imp__sub_8321A444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A448"))) PPC_WEAK_FUNC(sub_8321A448);
PPC_FUNC_IMPL(__imp__sub_8321A448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9408, ctx.r11.u16);
	// ble cr6,0x8321a468
	if (!cr6.gt) goto loc_8321A468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9408, ctx.r11.u16);
loc_8321A468:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12152
	ctx.r3.s64 = ctx.r11.s64 + -12152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A474"))) PPC_WEAK_FUNC(sub_8321A474);
PPC_FUNC_IMPL(__imp__sub_8321A474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A478"))) PPC_WEAK_FUNC(sub_8321A478);
PPC_FUNC_IMPL(__imp__sub_8321A478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9400, ctx.r11.u16);
	// ble cr6,0x8321a498
	if (!cr6.gt) goto loc_8321A498;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9400, ctx.r11.u16);
loc_8321A498:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12144
	ctx.r3.s64 = ctx.r11.s64 + -12144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A4A4"))) PPC_WEAK_FUNC(sub_8321A4A4);
PPC_FUNC_IMPL(__imp__sub_8321A4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A4A8"))) PPC_WEAK_FUNC(sub_8321A4A8);
PPC_FUNC_IMPL(__imp__sub_8321A4A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9392, ctx.r11.u16);
	// ble cr6,0x8321a4c8
	if (!cr6.gt) goto loc_8321A4C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9392, ctx.r11.u16);
loc_8321A4C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12136
	ctx.r3.s64 = ctx.r11.s64 + -12136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A4D4"))) PPC_WEAK_FUNC(sub_8321A4D4);
PPC_FUNC_IMPL(__imp__sub_8321A4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A4D8"))) PPC_WEAK_FUNC(sub_8321A4D8);
PPC_FUNC_IMPL(__imp__sub_8321A4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9384, ctx.r11.u16);
	// ble cr6,0x8321a4f8
	if (!cr6.gt) goto loc_8321A4F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9384, ctx.r11.u16);
loc_8321A4F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12128
	ctx.r3.s64 = ctx.r11.s64 + -12128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A504"))) PPC_WEAK_FUNC(sub_8321A504);
PPC_FUNC_IMPL(__imp__sub_8321A504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A508"))) PPC_WEAK_FUNC(sub_8321A508);
PPC_FUNC_IMPL(__imp__sub_8321A508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9376, ctx.r11.u16);
	// ble cr6,0x8321a528
	if (!cr6.gt) goto loc_8321A528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9376, ctx.r11.u16);
loc_8321A528:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12120
	ctx.r3.s64 = ctx.r11.s64 + -12120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A534"))) PPC_WEAK_FUNC(sub_8321A534);
PPC_FUNC_IMPL(__imp__sub_8321A534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A538"))) PPC_WEAK_FUNC(sub_8321A538);
PPC_FUNC_IMPL(__imp__sub_8321A538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9368, ctx.r11.u16);
	// ble cr6,0x8321a558
	if (!cr6.gt) goto loc_8321A558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9368, ctx.r11.u16);
loc_8321A558:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12112
	ctx.r3.s64 = ctx.r11.s64 + -12112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A564"))) PPC_WEAK_FUNC(sub_8321A564);
PPC_FUNC_IMPL(__imp__sub_8321A564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A568"))) PPC_WEAK_FUNC(sub_8321A568);
PPC_FUNC_IMPL(__imp__sub_8321A568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9360, ctx.r11.u16);
	// ble cr6,0x8321a588
	if (!cr6.gt) goto loc_8321A588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9360, ctx.r11.u16);
loc_8321A588:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12104
	ctx.r3.s64 = ctx.r11.s64 + -12104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A594"))) PPC_WEAK_FUNC(sub_8321A594);
PPC_FUNC_IMPL(__imp__sub_8321A594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A598"))) PPC_WEAK_FUNC(sub_8321A598);
PPC_FUNC_IMPL(__imp__sub_8321A598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9352, ctx.r11.u16);
	// ble cr6,0x8321a5b8
	if (!cr6.gt) goto loc_8321A5B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9352, ctx.r11.u16);
loc_8321A5B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12096
	ctx.r3.s64 = ctx.r11.s64 + -12096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A5C4"))) PPC_WEAK_FUNC(sub_8321A5C4);
PPC_FUNC_IMPL(__imp__sub_8321A5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A5C8"))) PPC_WEAK_FUNC(sub_8321A5C8);
PPC_FUNC_IMPL(__imp__sub_8321A5C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9344, ctx.r11.u16);
	// ble cr6,0x8321a5e8
	if (!cr6.gt) goto loc_8321A5E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9344, ctx.r11.u16);
loc_8321A5E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12088
	ctx.r3.s64 = ctx.r11.s64 + -12088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A5F4"))) PPC_WEAK_FUNC(sub_8321A5F4);
PPC_FUNC_IMPL(__imp__sub_8321A5F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A5F8"))) PPC_WEAK_FUNC(sub_8321A5F8);
PPC_FUNC_IMPL(__imp__sub_8321A5F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9336, ctx.r11.u16);
	// ble cr6,0x8321a618
	if (!cr6.gt) goto loc_8321A618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9336, ctx.r11.u16);
loc_8321A618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12080
	ctx.r3.s64 = ctx.r11.s64 + -12080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A624"))) PPC_WEAK_FUNC(sub_8321A624);
PPC_FUNC_IMPL(__imp__sub_8321A624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A628"))) PPC_WEAK_FUNC(sub_8321A628);
PPC_FUNC_IMPL(__imp__sub_8321A628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9416(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9416);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9328, ctx.r11.u16);
	// ble cr6,0x8321a648
	if (!cr6.gt) goto loc_8321A648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9328(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9328, ctx.r11.u16);
loc_8321A648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12072
	ctx.r3.s64 = ctx.r11.s64 + -12072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A654"))) PPC_WEAK_FUNC(sub_8321A654);
PPC_FUNC_IMPL(__imp__sub_8321A654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A658"))) PPC_WEAK_FUNC(sub_8321A658);
PPC_FUNC_IMPL(__imp__sub_8321A658) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12064
	ctx.r3.s64 = ctx.r11.s64 + -12064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A664"))) PPC_WEAK_FUNC(sub_8321A664);
PPC_FUNC_IMPL(__imp__sub_8321A664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A668"))) PPC_WEAK_FUNC(sub_8321A668);
PPC_FUNC_IMPL(__imp__sub_8321A668) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-9316(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9316);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13816(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13816, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321A684"))) PPC_WEAK_FUNC(sub_8321A684);
PPC_FUNC_IMPL(__imp__sub_8321A684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A688"))) PPC_WEAK_FUNC(sub_8321A688);
PPC_FUNC_IMPL(__imp__sub_8321A688) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13800
	ctx.r7.s64 = ctx.r8.s64 + 13800;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13800(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13800);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13800(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13800, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321A6B0"))) PPC_WEAK_FUNC(sub_8321A6B0);
PPC_FUNC_IMPL(__imp__sub_8321A6B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13820
	ctx.r3.s64 = ctx.r11.s64 + 13820;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A6C4"))) PPC_WEAK_FUNC(sub_8321A6C4);
PPC_FUNC_IMPL(__imp__sub_8321A6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A6C8"))) PPC_WEAK_FUNC(sub_8321A6C8);
PPC_FUNC_IMPL(__imp__sub_8321A6C8) {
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
	// addi r31,r11,13804
	ctx.r31.s64 = ctx.r11.s64 + 13804;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321A6F0;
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

__attribute__((alias("__imp__sub_8321A70C"))) PPC_WEAK_FUNC(sub_8321A70C);
PPC_FUNC_IMPL(__imp__sub_8321A70C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A710"))) PPC_WEAK_FUNC(sub_8321A710);
PPC_FUNC_IMPL(__imp__sub_8321A710) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12056
	ctx.r3.s64 = ctx.r11.s64 + -12056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A71C"))) PPC_WEAK_FUNC(sub_8321A71C);
PPC_FUNC_IMPL(__imp__sub_8321A71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A720"))) PPC_WEAK_FUNC(sub_8321A720);
PPC_FUNC_IMPL(__imp__sub_8321A720) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9272, ctx.r11.u16);
	// ble cr6,0x8321a740
	if (!cr6.gt) goto loc_8321A740;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9272, ctx.r11.u16);
loc_8321A740:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12048
	ctx.r3.s64 = ctx.r11.s64 + -12048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A74C"))) PPC_WEAK_FUNC(sub_8321A74C);
PPC_FUNC_IMPL(__imp__sub_8321A74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A750"))) PPC_WEAK_FUNC(sub_8321A750);
PPC_FUNC_IMPL(__imp__sub_8321A750) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9264, ctx.r11.u16);
	// ble cr6,0x8321a770
	if (!cr6.gt) goto loc_8321A770;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9264, ctx.r11.u16);
loc_8321A770:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12040
	ctx.r3.s64 = ctx.r11.s64 + -12040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A77C"))) PPC_WEAK_FUNC(sub_8321A77C);
PPC_FUNC_IMPL(__imp__sub_8321A77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A780"))) PPC_WEAK_FUNC(sub_8321A780);
PPC_FUNC_IMPL(__imp__sub_8321A780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9256, ctx.r11.u16);
	// ble cr6,0x8321a7a0
	if (!cr6.gt) goto loc_8321A7A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9256, ctx.r11.u16);
loc_8321A7A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12032
	ctx.r3.s64 = ctx.r11.s64 + -12032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A7AC"))) PPC_WEAK_FUNC(sub_8321A7AC);
PPC_FUNC_IMPL(__imp__sub_8321A7AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A7B0"))) PPC_WEAK_FUNC(sub_8321A7B0);
PPC_FUNC_IMPL(__imp__sub_8321A7B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9248, ctx.r11.u16);
	// ble cr6,0x8321a7d0
	if (!cr6.gt) goto loc_8321A7D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9248, ctx.r11.u16);
loc_8321A7D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12024
	ctx.r3.s64 = ctx.r11.s64 + -12024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A7DC"))) PPC_WEAK_FUNC(sub_8321A7DC);
PPC_FUNC_IMPL(__imp__sub_8321A7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A7E0"))) PPC_WEAK_FUNC(sub_8321A7E0);
PPC_FUNC_IMPL(__imp__sub_8321A7E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9240, ctx.r11.u16);
	// ble cr6,0x8321a800
	if (!cr6.gt) goto loc_8321A800;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9240, ctx.r11.u16);
loc_8321A800:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12016
	ctx.r3.s64 = ctx.r11.s64 + -12016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A80C"))) PPC_WEAK_FUNC(sub_8321A80C);
PPC_FUNC_IMPL(__imp__sub_8321A80C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A810"))) PPC_WEAK_FUNC(sub_8321A810);
PPC_FUNC_IMPL(__imp__sub_8321A810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9232, ctx.r11.u16);
	// ble cr6,0x8321a830
	if (!cr6.gt) goto loc_8321A830;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9232, ctx.r11.u16);
loc_8321A830:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12008
	ctx.r3.s64 = ctx.r11.s64 + -12008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A83C"))) PPC_WEAK_FUNC(sub_8321A83C);
PPC_FUNC_IMPL(__imp__sub_8321A83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A840"))) PPC_WEAK_FUNC(sub_8321A840);
PPC_FUNC_IMPL(__imp__sub_8321A840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9224, ctx.r11.u16);
	// ble cr6,0x8321a860
	if (!cr6.gt) goto loc_8321A860;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9224, ctx.r11.u16);
loc_8321A860:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-12000
	ctx.r3.s64 = ctx.r11.s64 + -12000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A86C"))) PPC_WEAK_FUNC(sub_8321A86C);
PPC_FUNC_IMPL(__imp__sub_8321A86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A870"))) PPC_WEAK_FUNC(sub_8321A870);
PPC_FUNC_IMPL(__imp__sub_8321A870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9216, ctx.r11.u16);
	// ble cr6,0x8321a890
	if (!cr6.gt) goto loc_8321A890;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9216, ctx.r11.u16);
loc_8321A890:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11992
	ctx.r3.s64 = ctx.r11.s64 + -11992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A89C"))) PPC_WEAK_FUNC(sub_8321A89C);
PPC_FUNC_IMPL(__imp__sub_8321A89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A8A0"))) PPC_WEAK_FUNC(sub_8321A8A0);
PPC_FUNC_IMPL(__imp__sub_8321A8A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9208, ctx.r11.u16);
	// ble cr6,0x8321a8c0
	if (!cr6.gt) goto loc_8321A8C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9208, ctx.r11.u16);
loc_8321A8C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11984
	ctx.r3.s64 = ctx.r11.s64 + -11984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A8CC"))) PPC_WEAK_FUNC(sub_8321A8CC);
PPC_FUNC_IMPL(__imp__sub_8321A8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A8D0"))) PPC_WEAK_FUNC(sub_8321A8D0);
PPC_FUNC_IMPL(__imp__sub_8321A8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9200, ctx.r11.u16);
	// ble cr6,0x8321a8f0
	if (!cr6.gt) goto loc_8321A8F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9200, ctx.r11.u16);
loc_8321A8F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11976
	ctx.r3.s64 = ctx.r11.s64 + -11976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A8FC"))) PPC_WEAK_FUNC(sub_8321A8FC);
PPC_FUNC_IMPL(__imp__sub_8321A8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A900"))) PPC_WEAK_FUNC(sub_8321A900);
PPC_FUNC_IMPL(__imp__sub_8321A900) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9280);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9192, ctx.r11.u16);
	// ble cr6,0x8321a920
	if (!cr6.gt) goto loc_8321A920;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9192, ctx.r11.u16);
loc_8321A920:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11968
	ctx.r3.s64 = ctx.r11.s64 + -11968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A92C"))) PPC_WEAK_FUNC(sub_8321A92C);
PPC_FUNC_IMPL(__imp__sub_8321A92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A930"))) PPC_WEAK_FUNC(sub_8321A930);
PPC_FUNC_IMPL(__imp__sub_8321A930) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11960
	ctx.r3.s64 = ctx.r11.s64 + -11960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A93C"))) PPC_WEAK_FUNC(sub_8321A93C);
PPC_FUNC_IMPL(__imp__sub_8321A93C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A940"))) PPC_WEAK_FUNC(sub_8321A940);
PPC_FUNC_IMPL(__imp__sub_8321A940) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-9180(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9180);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13832(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13832, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321A95C"))) PPC_WEAK_FUNC(sub_8321A95C);
PPC_FUNC_IMPL(__imp__sub_8321A95C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A960"))) PPC_WEAK_FUNC(sub_8321A960);
PPC_FUNC_IMPL(__imp__sub_8321A960) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13828
	ctx.r7.s64 = ctx.r8.s64 + 13828;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13828(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13828);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13828(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13828, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321A988"))) PPC_WEAK_FUNC(sub_8321A988);
PPC_FUNC_IMPL(__imp__sub_8321A988) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11952
	ctx.r3.s64 = ctx.r11.s64 + -11952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A994"))) PPC_WEAK_FUNC(sub_8321A994);
PPC_FUNC_IMPL(__imp__sub_8321A994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A998"))) PPC_WEAK_FUNC(sub_8321A998);
PPC_FUNC_IMPL(__imp__sub_8321A998) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9136, ctx.r11.u16);
	// ble cr6,0x8321a9b8
	if (!cr6.gt) goto loc_8321A9B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9136(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9136, ctx.r11.u16);
loc_8321A9B8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11944
	ctx.r3.s64 = ctx.r11.s64 + -11944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A9C4"))) PPC_WEAK_FUNC(sub_8321A9C4);
PPC_FUNC_IMPL(__imp__sub_8321A9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A9C8"))) PPC_WEAK_FUNC(sub_8321A9C8);
PPC_FUNC_IMPL(__imp__sub_8321A9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9128, ctx.r11.u16);
	// ble cr6,0x8321a9e8
	if (!cr6.gt) goto loc_8321A9E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9128(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9128, ctx.r11.u16);
loc_8321A9E8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11936
	ctx.r3.s64 = ctx.r11.s64 + -11936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321A9F4"))) PPC_WEAK_FUNC(sub_8321A9F4);
PPC_FUNC_IMPL(__imp__sub_8321A9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321A9F8"))) PPC_WEAK_FUNC(sub_8321A9F8);
PPC_FUNC_IMPL(__imp__sub_8321A9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9120, ctx.r11.u16);
	// ble cr6,0x8321aa18
	if (!cr6.gt) goto loc_8321AA18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9120(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9120, ctx.r11.u16);
loc_8321AA18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11928
	ctx.r3.s64 = ctx.r11.s64 + -11928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AA24"))) PPC_WEAK_FUNC(sub_8321AA24);
PPC_FUNC_IMPL(__imp__sub_8321AA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AA28"))) PPC_WEAK_FUNC(sub_8321AA28);
PPC_FUNC_IMPL(__imp__sub_8321AA28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9112, ctx.r11.u16);
	// ble cr6,0x8321aa48
	if (!cr6.gt) goto loc_8321AA48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9112(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9112, ctx.r11.u16);
loc_8321AA48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11920
	ctx.r3.s64 = ctx.r11.s64 + -11920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AA54"))) PPC_WEAK_FUNC(sub_8321AA54);
PPC_FUNC_IMPL(__imp__sub_8321AA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AA58"))) PPC_WEAK_FUNC(sub_8321AA58);
PPC_FUNC_IMPL(__imp__sub_8321AA58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9104, ctx.r11.u16);
	// ble cr6,0x8321aa78
	if (!cr6.gt) goto loc_8321AA78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9104(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9104, ctx.r11.u16);
loc_8321AA78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11912
	ctx.r3.s64 = ctx.r11.s64 + -11912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AA84"))) PPC_WEAK_FUNC(sub_8321AA84);
PPC_FUNC_IMPL(__imp__sub_8321AA84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AA88"))) PPC_WEAK_FUNC(sub_8321AA88);
PPC_FUNC_IMPL(__imp__sub_8321AA88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9096, ctx.r11.u16);
	// ble cr6,0x8321aaa8
	if (!cr6.gt) goto loc_8321AAA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9096, ctx.r11.u16);
loc_8321AAA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11904
	ctx.r3.s64 = ctx.r11.s64 + -11904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AAB4"))) PPC_WEAK_FUNC(sub_8321AAB4);
PPC_FUNC_IMPL(__imp__sub_8321AAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AAB8"))) PPC_WEAK_FUNC(sub_8321AAB8);
PPC_FUNC_IMPL(__imp__sub_8321AAB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9088, ctx.r11.u16);
	// ble cr6,0x8321aad8
	if (!cr6.gt) goto loc_8321AAD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9088, ctx.r11.u16);
loc_8321AAD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11896
	ctx.r3.s64 = ctx.r11.s64 + -11896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AAE4"))) PPC_WEAK_FUNC(sub_8321AAE4);
PPC_FUNC_IMPL(__imp__sub_8321AAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AAE8"))) PPC_WEAK_FUNC(sub_8321AAE8);
PPC_FUNC_IMPL(__imp__sub_8321AAE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9080, ctx.r11.u16);
	// ble cr6,0x8321ab08
	if (!cr6.gt) goto loc_8321AB08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9080, ctx.r11.u16);
loc_8321AB08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11888
	ctx.r3.s64 = ctx.r11.s64 + -11888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AB14"))) PPC_WEAK_FUNC(sub_8321AB14);
PPC_FUNC_IMPL(__imp__sub_8321AB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AB18"))) PPC_WEAK_FUNC(sub_8321AB18);
PPC_FUNC_IMPL(__imp__sub_8321AB18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9072, ctx.r11.u16);
	// ble cr6,0x8321ab38
	if (!cr6.gt) goto loc_8321AB38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9072, ctx.r11.u16);
loc_8321AB38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11880
	ctx.r3.s64 = ctx.r11.s64 + -11880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AB44"))) PPC_WEAK_FUNC(sub_8321AB44);
PPC_FUNC_IMPL(__imp__sub_8321AB44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AB48"))) PPC_WEAK_FUNC(sub_8321AB48);
PPC_FUNC_IMPL(__imp__sub_8321AB48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9064, ctx.r11.u16);
	// ble cr6,0x8321ab68
	if (!cr6.gt) goto loc_8321AB68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9064, ctx.r11.u16);
loc_8321AB68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11872
	ctx.r3.s64 = ctx.r11.s64 + -11872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AB74"))) PPC_WEAK_FUNC(sub_8321AB74);
PPC_FUNC_IMPL(__imp__sub_8321AB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AB78"))) PPC_WEAK_FUNC(sub_8321AB78);
PPC_FUNC_IMPL(__imp__sub_8321AB78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9144(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9144);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9056, ctx.r11.u16);
	// ble cr6,0x8321ab98
	if (!cr6.gt) goto loc_8321AB98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9056, ctx.r11.u16);
loc_8321AB98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11864
	ctx.r3.s64 = ctx.r11.s64 + -11864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321ABA4"))) PPC_WEAK_FUNC(sub_8321ABA4);
PPC_FUNC_IMPL(__imp__sub_8321ABA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321ABA8"))) PPC_WEAK_FUNC(sub_8321ABA8);
PPC_FUNC_IMPL(__imp__sub_8321ABA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11856
	ctx.r3.s64 = ctx.r11.s64 + -11856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321ABB4"))) PPC_WEAK_FUNC(sub_8321ABB4);
PPC_FUNC_IMPL(__imp__sub_8321ABB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321ABB8"))) PPC_WEAK_FUNC(sub_8321ABB8);
PPC_FUNC_IMPL(__imp__sub_8321ABB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-9044(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9044);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,13852(r10)
	PPC_STORE_U16(ctx.r10.u32 + 13852, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321ABD4"))) PPC_WEAK_FUNC(sub_8321ABD4);
PPC_FUNC_IMPL(__imp__sub_8321ABD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321ABD8"))) PPC_WEAK_FUNC(sub_8321ABD8);
PPC_FUNC_IMPL(__imp__sub_8321ABD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,13836
	ctx.r7.s64 = ctx.r8.s64 + 13836;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,13836(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 13836);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,13836(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13836, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8321AC00"))) PPC_WEAK_FUNC(sub_8321AC00);
PPC_FUNC_IMPL(__imp__sub_8321AC00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,13856
	ctx.r3.s64 = ctx.r11.s64 + 13856;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AC14"))) PPC_WEAK_FUNC(sub_8321AC14);
PPC_FUNC_IMPL(__imp__sub_8321AC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AC18"))) PPC_WEAK_FUNC(sub_8321AC18);
PPC_FUNC_IMPL(__imp__sub_8321AC18) {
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
	// addi r31,r11,13840
	ctx.r31.s64 = ctx.r11.s64 + 13840;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8321AC40;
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

__attribute__((alias("__imp__sub_8321AC5C"))) PPC_WEAK_FUNC(sub_8321AC5C);
PPC_FUNC_IMPL(__imp__sub_8321AC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AC60"))) PPC_WEAK_FUNC(sub_8321AC60);
PPC_FUNC_IMPL(__imp__sub_8321AC60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11848
	ctx.r3.s64 = ctx.r11.s64 + -11848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AC6C"))) PPC_WEAK_FUNC(sub_8321AC6C);
PPC_FUNC_IMPL(__imp__sub_8321AC6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AC70"))) PPC_WEAK_FUNC(sub_8321AC70);
PPC_FUNC_IMPL(__imp__sub_8321AC70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-9000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9000, ctx.r11.u16);
	// ble cr6,0x8321ac90
	if (!cr6.gt) goto loc_8321AC90;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-9000(r10)
	PPC_STORE_U16(ctx.r10.u32 + -9000, ctx.r11.u16);
loc_8321AC90:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11840
	ctx.r3.s64 = ctx.r11.s64 + -11840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AC9C"))) PPC_WEAK_FUNC(sub_8321AC9C);
PPC_FUNC_IMPL(__imp__sub_8321AC9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321ACA0"))) PPC_WEAK_FUNC(sub_8321ACA0);
PPC_FUNC_IMPL(__imp__sub_8321ACA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8992, ctx.r11.u16);
	// ble cr6,0x8321acc0
	if (!cr6.gt) goto loc_8321ACC0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8992(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8992, ctx.r11.u16);
loc_8321ACC0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11832
	ctx.r3.s64 = ctx.r11.s64 + -11832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321ACCC"))) PPC_WEAK_FUNC(sub_8321ACCC);
PPC_FUNC_IMPL(__imp__sub_8321ACCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321ACD0"))) PPC_WEAK_FUNC(sub_8321ACD0);
PPC_FUNC_IMPL(__imp__sub_8321ACD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8984, ctx.r11.u16);
	// ble cr6,0x8321acf0
	if (!cr6.gt) goto loc_8321ACF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8984(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8984, ctx.r11.u16);
loc_8321ACF0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11824
	ctx.r3.s64 = ctx.r11.s64 + -11824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321ACFC"))) PPC_WEAK_FUNC(sub_8321ACFC);
PPC_FUNC_IMPL(__imp__sub_8321ACFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AD00"))) PPC_WEAK_FUNC(sub_8321AD00);
PPC_FUNC_IMPL(__imp__sub_8321AD00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8976, ctx.r11.u16);
	// ble cr6,0x8321ad20
	if (!cr6.gt) goto loc_8321AD20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8976(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8976, ctx.r11.u16);
loc_8321AD20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11816
	ctx.r3.s64 = ctx.r11.s64 + -11816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AD2C"))) PPC_WEAK_FUNC(sub_8321AD2C);
PPC_FUNC_IMPL(__imp__sub_8321AD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8321AD30"))) PPC_WEAK_FUNC(sub_8321AD30);
PPC_FUNC_IMPL(__imp__sub_8321AD30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-9008(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -9008);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-8968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8968, ctx.r11.u16);
	// ble cr6,0x8321ad50
	if (!cr6.gt) goto loc_8321AD50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-8968(r10)
	PPC_STORE_U16(ctx.r10.u32 + -8968, ctx.r11.u16);
loc_8321AD50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-11808
	ctx.r3.s64 = ctx.r11.s64 + -11808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8321AD5C"))) PPC_WEAK_FUNC(sub_8321AD5C);
PPC_FUNC_IMPL(__imp__sub_8321AD5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

