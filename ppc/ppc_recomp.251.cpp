#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82F7A468"))) PPC_WEAK_FUNC(sub_82F7A468);
PPC_FUNC_IMPL(__imp__sub_82F7A468) {
	PPC_FUNC_PROLOGUE();
	// lis r11,6
	ctx.r11.s64 = 393216;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,38188
	ctx.r11.u64 = ctx.r11.u64 | 38188;
	// ori r10,r10,15464
	ctx.r10.u64 = ctx.r10.u64 | 15464;
	// li r9,8192
	ctx.r9.s64 = 8192;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,8192
	ctx.r3.s64 = ctx.r11.s64 + 8192;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A49C"))) PPC_WEAK_FUNC(sub_82F7A49C);
PPC_FUNC_IMPL(__imp__sub_82F7A49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A4A0"))) PPC_WEAK_FUNC(sub_82F7A4A0);
PPC_FUNC_IMPL(__imp__sub_82F7A4A0) {
	PPC_FUNC_PROLOGUE();
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82f3b758
	sub_82F3B758(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A4B4"))) PPC_WEAK_FUNC(sub_82F7A4B4);
PPC_FUNC_IMPL(__imp__sub_82F7A4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A4B8"))) PPC_WEAK_FUNC(sub_82F7A4B8);
PPC_FUNC_IMPL(__imp__sub_82F7A4B8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f3b408
	sub_82F3B408(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A4BC"))) PPC_WEAK_FUNC(sub_82F7A4BC);
PPC_FUNC_IMPL(__imp__sub_82F7A4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A4C0"))) PPC_WEAK_FUNC(sub_82F7A4C0);
PPC_FUNC_IMPL(__imp__sub_82F7A4C0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f3b488
	sub_82F3B488(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A4C4"))) PPC_WEAK_FUNC(sub_82F7A4C4);
PPC_FUNC_IMPL(__imp__sub_82F7A4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A4C8"))) PPC_WEAK_FUNC(sub_82F7A4C8);
PPC_FUNC_IMPL(__imp__sub_82F7A4C8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f3a908
	sub_82F3A908(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A4CC"))) PPC_WEAK_FUNC(sub_82F7A4CC);
PPC_FUNC_IMPL(__imp__sub_82F7A4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A4D0"))) PPC_WEAK_FUNC(sub_82F7A4D0);
PPC_FUNC_IMPL(__imp__sub_82F7A4D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82f3a238
	ctx.lr = 0x82F7A4E0;
	sub_82F3A238(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f7a518
	if (cr6.lt) goto loc_82F7A518;
	// beq cr6,0x82f7a510
	if (cr6.eq) goto loc_82F7A510;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f7a508
	if (cr6.lt) goto loc_82F7A508;
	// beq cr6,0x82f7a500
	if (cr6.eq) goto loc_82F7A500;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82f7a51c
	goto loc_82F7A51C;
loc_82F7A500:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82f7a51c
	goto loc_82F7A51C;
loc_82F7A508:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82f7a51c
	goto loc_82F7A51C;
loc_82F7A510:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f7a51c
	goto loc_82F7A51C;
loc_82F7A518:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7A51C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A52C"))) PPC_WEAK_FUNC(sub_82F7A52C);
PPC_FUNC_IMPL(__imp__sub_82F7A52C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A530"))) PPC_WEAK_FUNC(sub_82F7A530);
PPC_FUNC_IMPL(__imp__sub_82F7A530) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f3a948
	sub_82F3A948(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A534"))) PPC_WEAK_FUNC(sub_82F7A534);
PPC_FUNC_IMPL(__imp__sub_82F7A534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A538"))) PPC_WEAK_FUNC(sub_82F7A538);
PPC_FUNC_IMPL(__imp__sub_82F7A538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7A540;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F7A550:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f3b018
	ctx.lr = 0x82F7A560;
	sub_82F3B018(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// blt cr6,0x82f7a550
	if (cr6.lt) goto loc_82F7A550;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A574"))) PPC_WEAK_FUNC(sub_82F7A574);
PPC_FUNC_IMPL(__imp__sub_82F7A574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A578"))) PPC_WEAK_FUNC(sub_82F7A578);
PPC_FUNC_IMPL(__imp__sub_82F7A578) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82f3a5d8
	sub_82F3A5D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A580"))) PPC_WEAK_FUNC(sub_82F7A580);
PPC_FUNC_IMPL(__imp__sub_82F7A580) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f3a438
	sub_82F3A438(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A584"))) PPC_WEAK_FUNC(sub_82F7A584);
PPC_FUNC_IMPL(__imp__sub_82F7A584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A588"))) PPC_WEAK_FUNC(sub_82F7A588);
PPC_FUNC_IMPL(__imp__sub_82F7A588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7A590;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f3a290
	ctx.lr = 0x82F7A5A4;
	sub_82F3A290(ctx, base);
	// bl 0x82f7a3a0
	ctx.lr = 0x82F7A5A8;
	sub_82F7A3A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f3a238
	ctx.lr = 0x82F7A5B4;
	sub_82F3A238(ctx, base);
	// lwz r10,688(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 688);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82f7a5f0
	if (cr6.eq) goto loc_82F7A5F0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82f7a5d0
	if (cr6.lt) goto loc_82F7A5D0;
	// stw r11,688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 688, ctx.r11.u32);
loc_82F7A5D0:
	// std r28,696(r31)
	PPC_STORE_U64(ctx.r31.u32 + 696, ctx.r28.u64);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7a618
	if (!cr6.eq) goto loc_82F7A618;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,48000
	ctx.r11.u64 = ctx.r11.u64 | 48000;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82f7a618
	goto loc_82F7A618;
loc_82F7A5F0:
	// ld r11,696(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 696);
	// lis r9,15
	ctx.r9.s64 = 983040;
	// lwa r8,0(r29)
	ctx.r8.s64 = int32_t(PPC_LOAD_U32(ctx.r29.u32 + 0));
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// ori r9,r9,16960
	ctx.r9.u64 = ctx.r9.u64 | 16960;
	// mulld r11,r11,r8
	ctx.r11.s64 = ctx.r11.s64 * ctx.r8.s64;
	// divd r11,r11,r9
	ctx.r11.s64 = PPCDivide(ctx.r11.s64, ctx.r9.s64);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82F7A618:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A620"))) PPC_WEAK_FUNC(sub_82F7A620);
PPC_FUNC_IMPL(__imp__sub_82F7A620) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7A628;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f7b2a8
	ctx.lr = 0x82F7A63C;
	sub_82F7B2A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f7a654
	if (cr0.eq) goto loc_82F7A654;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-7288
	ctx.r3.s64 = ctx.r11.s64 + -7288;
	// bl 0x82f7a288
	ctx.lr = 0x82F7A650;
	sub_82F7A288(ctx, base);
	// b 0x82f7a69c
	goto loc_82F7A69C;
loc_82F7A654:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7a3c8
	ctx.lr = 0x82F7A668;
	sub_82F7A3C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7b2a8
	ctx.lr = 0x82F7A670;
	sub_82F7B2A8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82f7a69c
	if (cr0.eq) goto loc_82F7A69C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f396e0
	ctx.lr = 0x82F7A688;
	sub_82F396E0(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,-23160
	ctx.r4.s64 = ctx.r11.s64 + -23160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e168
	ctx.lr = 0x82F7A69C;
	sub_82F7E168(ctx, base);
loc_82F7A69C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A6A4"))) PPC_WEAK_FUNC(sub_82F7A6A4);
PPC_FUNC_IMPL(__imp__sub_82F7A6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A6A8"))) PPC_WEAK_FUNC(sub_82F7A6A8);
PPC_FUNC_IMPL(__imp__sub_82F7A6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f78678
	ctx.lr = 0x82F7A6C4;
	sub_82F78678(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f7e168
	ctx.lr = 0x82F7A6D4;
	sub_82F7E168(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7b2a8
	ctx.lr = 0x82F7A6DC;
	sub_82F7B2A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f7a6e8
	if (cr0.eq) goto loc_82F7A6E8;
	// bl 0x82f395d0
	ctx.lr = 0x82F7A6E8;
	sub_82F395D0(ctx, base);
loc_82F7A6E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7a420
	ctx.lr = 0x82F7A6F0;
	sub_82F7A420(ctx, base);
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

__attribute__((alias("__imp__sub_82F7A704"))) PPC_WEAK_FUNC(sub_82F7A704);
PPC_FUNC_IMPL(__imp__sub_82F7A704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A708"))) PPC_WEAK_FUNC(sub_82F7A708);
PPC_FUNC_IMPL(__imp__sub_82F7A708) {
	PPC_FUNC_PROLOGUE();
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// b 0x82f7a288
	sub_82F7A288(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A710"))) PPC_WEAK_FUNC(sub_82F7A710);
PPC_FUNC_IMPL(__imp__sub_82F7A710) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8c1f8
	sub_82F8C1F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A714"))) PPC_WEAK_FUNC(sub_82F7A714);
PPC_FUNC_IMPL(__imp__sub_82F7A714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A718"))) PPC_WEAK_FUNC(sub_82F7A718);
PPC_FUNC_IMPL(__imp__sub_82F7A718) {
	PPC_FUNC_PROLOGUE();
	// li r3,8223
	ctx.r3.s64 = 8223;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A720"))) PPC_WEAK_FUNC(sub_82F7A720);
PPC_FUNC_IMPL(__imp__sub_82F7A720) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8c438
	sub_82F8C438(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A724"))) PPC_WEAK_FUNC(sub_82F7A724);
PPC_FUNC_IMPL(__imp__sub_82F7A724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A728"))) PPC_WEAK_FUNC(sub_82F7A728);
PPC_FUNC_IMPL(__imp__sub_82F7A728) {
	PPC_FUNC_PROLOGUE();
	// b 0x82f8c340
	sub_82F8C340(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7A72C"))) PPC_WEAK_FUNC(sub_82F7A72C);
PPC_FUNC_IMPL(__imp__sub_82F7A72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A730"))) PPC_WEAK_FUNC(sub_82F7A730);
PPC_FUNC_IMPL(__imp__sub_82F7A730) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,208(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A738"))) PPC_WEAK_FUNC(sub_82F7A738);
PPC_FUNC_IMPL(__imp__sub_82F7A738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// srawi r11,r4,3
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// mulli r11,r11,56
	ctx.r11.s64 = ctx.r11.s64 * 56;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,256(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A768"))) PPC_WEAK_FUNC(sub_82F7A768);
PPC_FUNC_IMPL(__imp__sub_82F7A768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// srawi r11,r4,3
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// mulli r11,r11,56
	ctx.r11.s64 = ctx.r11.s64 * 56;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,260(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A798"))) PPC_WEAK_FUNC(sub_82F7A798);
PPC_FUNC_IMPL(__imp__sub_82F7A798) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// srawi r11,r4,3
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// mulli r11,r11,56
	ctx.r11.s64 = ctx.r11.s64 * 56;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r3,17
	ctx.r3.s64 = 17;
	// lwz r10,232(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r3,268(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A7C8"))) PPC_WEAK_FUNC(sub_82F7A7C8);
PPC_FUNC_IMPL(__imp__sub_82F7A7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7a808
	if (cr6.eq) goto loc_82F7A808;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82f7a800
	if (cr6.eq) goto loc_82F7A800;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82f7a7f8
	if (cr6.eq) goto loc_82F7A7F8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-7140
	ctx.r3.s64 = ctx.r11.s64 + -7140;
	// bl 0x82f7a288
	ctx.lr = 0x82F7A7F8;
	sub_82F7A288(ctx, base);
loc_82F7A7F8:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82f7a80c
	goto loc_82F7A80C;
loc_82F7A800:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82f7a80c
	goto loc_82F7A80C;
loc_82F7A808:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F7A80C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A81C"))) PPC_WEAK_FUNC(sub_82F7A81C);
PPC_FUNC_IMPL(__imp__sub_82F7A81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A820"))) PPC_WEAK_FUNC(sub_82F7A820);
PPC_FUNC_IMPL(__imp__sub_82F7A820) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,60(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// stw r11,84(r4)
	PPC_STORE_U32(ctx.r4.u32 + 84, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A82C"))) PPC_WEAK_FUNC(sub_82F7A82C);
PPC_FUNC_IMPL(__imp__sub_82F7A82C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A830"))) PPC_WEAK_FUNC(sub_82F7A830);
PPC_FUNC_IMPL(__imp__sub_82F7A830) {
	PPC_FUNC_PROLOGUE();
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// stw r6,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r6.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A840"))) PPC_WEAK_FUNC(sub_82F7A840);
PPC_FUNC_IMPL(__imp__sub_82F7A840) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,208(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8c608
	ctx.lr = 0x82F7A864;
	sub_82F8C608(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A894"))) PPC_WEAK_FUNC(sub_82F7A894);
PPC_FUNC_IMPL(__imp__sub_82F7A894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A898"))) PPC_WEAK_FUNC(sub_82F7A898);
PPC_FUNC_IMPL(__imp__sub_82F7A898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lwz r11,176(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// li r31,3
	ctx.r31.s64 = 3;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7a8e8
	if (cr6.eq) goto loc_82F7A8E8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7a8e0
	if (cr6.eq) goto loc_82F7A8E0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f7a8d8
	if (cr6.eq) goto loc_82F7A8D8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-7100
	ctx.r3.s64 = ctx.r11.s64 + -7100;
	// bl 0x82f7a288
	ctx.lr = 0x82F7A8D4;
	sub_82F7A288(ctx, base);
	// b 0x82f7a8ec
	goto loc_82F7A8EC;
loc_82F7A8D8:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82f7a8ec
	goto loc_82F7A8EC;
loc_82F7A8E0:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82f7a8ec
	goto loc_82F7A8EC;
loc_82F7A8E8:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82F7A8EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82F7A904"))) PPC_WEAK_FUNC(sub_82F7A904);
PPC_FUNC_IMPL(__imp__sub_82F7A904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A908"))) PPC_WEAK_FUNC(sub_82F7A908);
PPC_FUNC_IMPL(__imp__sub_82F7A908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lwz r11,180(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7a958
	if (cr6.eq) goto loc_82F7A958;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7a950
	if (cr6.eq) goto loc_82F7A950;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f7a948
	if (cr6.eq) goto loc_82F7A948;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-7060
	ctx.r3.s64 = ctx.r11.s64 + -7060;
	// bl 0x82f7a288
	ctx.lr = 0x82F7A944;
	sub_82F7A288(ctx, base);
	// b 0x82f7a95c
	goto loc_82F7A95C;
loc_82F7A948:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82f7a95c
	goto loc_82F7A95C;
loc_82F7A950:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x82f7a95c
	goto loc_82F7A95C;
loc_82F7A958:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82F7A95C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82F7A974"))) PPC_WEAK_FUNC(sub_82F7A974);
PPC_FUNC_IMPL(__imp__sub_82F7A974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A978"))) PPC_WEAK_FUNC(sub_82F7A978);
PPC_FUNC_IMPL(__imp__sub_82F7A978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// li r31,1
	ctx.r31.s64 = 1;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f7a9b0
	if (cr6.lt) goto loc_82F7A9B0;
	// beq cr6,0x82f7a9a8
	if (cr6.eq) goto loc_82F7A9A8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-7024
	ctx.r3.s64 = ctx.r11.s64 + -7024;
	// bl 0x82f7a288
	ctx.lr = 0x82F7A9A4;
	sub_82F7A288(ctx, base);
	// b 0x82f7a9b4
	goto loc_82F7A9B4;
loc_82F7A9A8:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82f7a9b4
	goto loc_82F7A9B4;
loc_82F7A9B0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82F7A9B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82F7A9CC"))) PPC_WEAK_FUNC(sub_82F7A9CC);
PPC_FUNC_IMPL(__imp__sub_82F7A9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A9D0"))) PPC_WEAK_FUNC(sub_82F7A9D0);
PPC_FUNC_IMPL(__imp__sub_82F7A9D0) {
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
	// bl 0x82f7a730
	ctx.lr = 0x82F7A9E0;
	sub_82F7A730(ctx, base);
	// bl 0x82cd2030
	ctx.lr = 0x82F7A9E4;
	sub_82CD2030(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7A9F4"))) PPC_WEAK_FUNC(sub_82F7A9F4);
PPC_FUNC_IMPL(__imp__sub_82F7A9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7A9F8"))) PPC_WEAK_FUNC(sub_82F7A9F8);
PPC_FUNC_IMPL(__imp__sub_82F7A9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7AA10;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7aa2c
	if (cr6.eq) goto loc_82F7AA2C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6992
	ctx.r3.s64 = ctx.r11.s64 + -6992;
	// bl 0x82f7a288
	ctx.lr = 0x82F7AA24;
	sub_82F7A288(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7aa30
	goto loc_82F7AA30;
loc_82F7AA2C:
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
loc_82F7AA30:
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

__attribute__((alias("__imp__sub_82F7AA44"))) PPC_WEAK_FUNC(sub_82F7AA44);
PPC_FUNC_IMPL(__imp__sub_82F7AA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7AA48"))) PPC_WEAK_FUNC(sub_82F7AA48);
PPC_FUNC_IMPL(__imp__sub_82F7AA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7aa88
	if (cr6.eq) goto loc_82F7AA88;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82f7aa88
	if (cr6.eq) goto loc_82F7AA88;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82f7aa88
	if (cr6.eq) goto loc_82F7AA88;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82f7aa88
	if (cr6.eq) goto loc_82F7AA88;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82f7aa88
	if (cr6.eq) goto loc_82F7AA88;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82f7aa88
	if (cr6.eq) goto loc_82F7AA88;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82F7AA88:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AA90"))) PPC_WEAK_FUNC(sub_82F7AA90);
PPC_FUNC_IMPL(__imp__sub_82F7AA90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7aaa8
	if (cr6.eq) goto loc_82F7AAA8;
	// cmpwi cr6,r11,257
	cr6.compare<int32_t>(ctx.r11.s32, 257, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82F7AAA8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AAB0"))) PPC_WEAK_FUNC(sub_82F7AAB0);
PPC_FUNC_IMPL(__imp__sub_82F7AAB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82f7aa90
	ctx.lr = 0x82F7AAC8;
	sub_82F7AA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7aaf4
	if (!cr6.eq) goto loc_82F7AAF4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,1232(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1232);
	// lwz r3,1228(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1228);
	// bl 0x82a2cde8
	ctx.lr = 0x82F7AAE0;
	sub_82A2CDE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7aaf8
	if (!cr0.eq) goto loc_82F7AAF8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6940
	ctx.r3.s64 = ctx.r11.s64 + -6940;
	// bl 0x82f7a288
	ctx.lr = 0x82F7AAF4;
	sub_82F7A288(ctx, base);
loc_82F7AAF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7AAF8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AB08"))) PPC_WEAK_FUNC(sub_82F7AB08);
PPC_FUNC_IMPL(__imp__sub_82F7AB08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82F7AB28"))) PPC_WEAK_FUNC(sub_82F7AB28);
PPC_FUNC_IMPL(__imp__sub_82F7AB28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AB2C"))) PPC_WEAK_FUNC(sub_82F7AB2C);
PPC_FUNC_IMPL(__imp__sub_82F7AB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7AB30"))) PPC_WEAK_FUNC(sub_82F7AB30);
PPC_FUNC_IMPL(__imp__sub_82F7AB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82f7aa48
	ctx.lr = 0x82F7AB44;
	sub_82F7AA48(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7ab54
	if (!cr6.eq) goto loc_82F7AB54;
loc_82F7AB4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7ab78
	goto loc_82F7AB78;
loc_82F7AB54:
	// lwz r5,1224(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1224);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82f7ab4c
	if (cr6.eq) goto loc_82F7AB4C;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,96(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82f8c670
	ctx.lr = 0x82F7AB70;
	sub_82F8C670(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// subfe r3,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F7AB78:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AB88"))) PPC_WEAK_FUNC(sub_82F7AB88);
PPC_FUNC_IMPL(__imp__sub_82F7AB88) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,1248(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1248, ctx.r11.u32);
	// stw r11,1252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1252, ctx.r11.u32);
	// stw r11,1256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1256, ctx.r11.u32);
	// stw r10,1244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1244, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7ABA4"))) PPC_WEAK_FUNC(sub_82F7ABA4);
PPC_FUNC_IMPL(__imp__sub_82F7ABA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7ABA8"))) PPC_WEAK_FUNC(sub_82F7ABA8);
PPC_FUNC_IMPL(__imp__sub_82F7ABA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,1224(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1224);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82F7ABC4"))) PPC_WEAK_FUNC(sub_82F7ABC4);
PPC_FUNC_IMPL(__imp__sub_82F7ABC4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7ABC8"))) PPC_WEAK_FUNC(sub_82F7ABC8);
PPC_FUNC_IMPL(__imp__sub_82F7ABC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1252);
	// lwz r31,208(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f7abf4
	if (!cr6.eq) goto loc_82F7ABF4;
loc_82F7ABE8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82f7ac2c
	goto loc_82F7AC2C;
loc_82F7ABF4:
	// lwz r10,1256(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1256);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r5,r9,-6888
	ctx.r5.s64 = ctx.r9.s64 + -6888;
	// addi r4,r11,-6896
	ctx.r4.s64 = ctx.r11.s64 + -6896;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a2e6e0
	ctx.lr = 0x82F7AC1C;
	sub_82A2E6E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f7abe8
	if (cr0.eq) goto loc_82F7ABE8;
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
loc_82F7AC2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8c578
	ctx.lr = 0x82F7AC34;
	sub_82F8C578(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AC48"))) PPC_WEAK_FUNC(sub_82F7AC48);
PPC_FUNC_IMPL(__imp__sub_82F7AC48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82f7aa48
	ctx.lr = 0x82F7AC5C;
	sub_82F7AA48(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7ac6c
	if (!cr6.eq) goto loc_82F7AC6C;
loc_82F7AC64:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7ac94
	goto loc_82F7AC94;
loc_82F7AC6C:
	// lwz r11,1224(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7ac64
	if (cr6.eq) goto loc_82F7AC64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,96(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82f8c670
	ctx.lr = 0x82F7AC8C;
	sub_82F8C670(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// subfe r3,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F7AC94:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7ACA4"))) PPC_WEAK_FUNC(sub_82F7ACA4);
PPC_FUNC_IMPL(__imp__sub_82F7ACA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7ACA8"))) PPC_WEAK_FUNC(sub_82F7ACA8);
PPC_FUNC_IMPL(__imp__sub_82F7ACA8) {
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
	// bl 0x82f8c510
	ctx.lr = 0x82F7ACB8;
	sub_82F8C510(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-22776
	ctx.r3.s64 = ctx.r11.s64 + -22776;
	// bl 0x82f8c248
	ctx.lr = 0x82F7ACC8;
	sub_82F8C248(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7ACD8"))) PPC_WEAK_FUNC(sub_82F7ACD8);
PPC_FUNC_IMPL(__imp__sub_82F7ACD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7ad18
	if (!cr6.eq) goto loc_82F7AD18;
	// lwz r4,56(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	// bl 0x82f7a798
	ctx.lr = 0x82F7ACFC;
	sub_82F7A798(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f7ad0c
	if (cr6.eq) goto loc_82F7AD0C;
	// stw r3,116(r9)
	PPC_STORE_U32(ctx.r9.u32 + 116, ctx.r3.u32);
	// b 0x82f7ad14
	goto loc_82F7AD14;
loc_82F7AD0C:
	// li r11,17
	ctx.r11.s64 = 17;
	// stw r11,116(r9)
	PPC_STORE_U32(ctx.r9.u32 + 116, ctx.r11.u32);
loc_82F7AD14:
	// lwz r11,116(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 116);
loc_82F7AD18:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82f7a730
	ctx.lr = 0x82F7AD24;
	sub_82F7A730(ctx, base);
	// bl 0x82cd2030
	ctx.lr = 0x82F7AD28;
	sub_82CD2030(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AD38"))) PPC_WEAK_FUNC(sub_82F7AD38);
PPC_FUNC_IMPL(__imp__sub_82F7AD38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// lwz r4,56(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 56);
	// bl 0x82f7a738
	ctx.lr = 0x82F7AD50;
	sub_82F7A738(ctx, base);
	// addi r10,r3,-1
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// lwz r11,160(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 160);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// beq cr6,0x82f7ad80
	if (cr6.eq) goto loc_82F7AD80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r4,164(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 164);
	// bl 0x82f8aae0
	ctx.lr = 0x82F7AD74;
	sub_82F8AAE0(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82F7AD80:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AD90"))) PPC_WEAK_FUNC(sub_82F7AD90);
PPC_FUNC_IMPL(__imp__sub_82F7AD90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lwz r10,2092(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2092);
	// lwz r4,68(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 68);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r30,72(r5)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r5.u32 + 72);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq cr6,0x82f7add0
	if (cr6.eq) goto loc_82F7ADD0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82f78db8
	ctx.lr = 0x82F7ADCC;
	sub_82F78DB8(ctx, base);
	// b 0x82f7addc
	goto loc_82F7ADDC;
loc_82F7ADD0:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82f798e0
	ctx.lr = 0x82F7ADDC;
	sub_82F798E0(ctx, base);
loc_82F7ADDC:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f7a830
	ctx.lr = 0x82F7ADF0;
	sub_82F7A830(ctx, base);
	// srawi r11,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 1;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// addze r6,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r6.s64 = temp.s64;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82f7a830
	ctx.lr = 0x82F7AE08;
	sub_82F7A830(ctx, base);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// lwz r5,100(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f7a830
	ctx.lr = 0x82F7AE18;
	sub_82F7A830(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AE30"))) PPC_WEAK_FUNC(sub_82F7AE30);
PPC_FUNC_IMPL(__imp__sub_82F7AE30) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f7a898
	ctx.lr = 0x82F7AE50;
	sub_82F7A898(ctx, base);
	// stw r3,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7a908
	ctx.lr = 0x82F7AE5C;
	sub_82F7A908(ctx, base);
	// stw r3,108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 108, ctx.r3.u32);
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// stw r11,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r11.u32);
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// stw r11,116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 116, ctx.r11.u32);
	// lwz r11,192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// stw r11,120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 120, ctx.r11.u32);
	// lwz r3,196(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// bl 0x82f7a978
	ctx.lr = 0x82F7AE80;
	sub_82F7A978(ctx, base);
	// stw r3,124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 124, ctx.r3.u32);
	// lwz r3,200(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 200);
	// bl 0x82f7a978
	ctx.lr = 0x82F7AE8C;
	sub_82F7A978(ctx, base);
	// stw r3,128(r30)
	PPC_STORE_U32(ctx.r30.u32 + 128, ctx.r3.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AEA8"))) PPC_WEAK_FUNC(sub_82F7AEA8);
PPC_FUNC_IMPL(__imp__sub_82F7AEA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,1224(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1224);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7AEDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7af14
	if (cr0.eq) goto loc_82F7AF14;
	// lwz r11,1228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1228);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r5,r10,-6872
	ctx.r5.s64 = ctx.r10.s64 + -6872;
	// addi r4,r9,-6880
	ctx.r4.s64 = ctx.r9.s64 + -6880;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82a2e6e0
	ctx.lr = 0x82F7AF0C;
	sub_82A2E6E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7af2c
	if (!cr0.eq) goto loc_82F7AF2C;
loc_82F7AF14:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,1252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1252, ctx.r11.u32);
	// stw r11,1256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1256, ctx.r11.u32);
	// stw r10,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r10.u32);
	// b 0x82f7afd4
	goto loc_82F7AFD4;
loc_82F7AF2C:
	// lwz r3,1236(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1236);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7afb4
	if (cr6.eq) goto loc_82F7AFB4;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a12c20
	ctx.lr = 0x82F7AF44;
	sub_82A12C20(ctx, base);
	// lwz r10,1236(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1236);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// stw r11,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r11.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,1252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1252, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r9,1256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1256, ctx.r9.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7AF80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7AF9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7AFB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82f7afd4
	goto loc_82F7AFD4;
loc_82F7AFB4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,1248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1248, ctx.r10.u32);
	// stw r11,1252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1252, ctx.r11.u32);
	// stw r9,1256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1256, ctx.r9.u32);
	// bl 0x82f7ac48
	ctx.lr = 0x82F7AFD4;
	sub_82F7AC48(ctx, base);
loc_82F7AFD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7AFEC"))) PPC_WEAK_FUNC(sub_82F7AFEC);
PPC_FUNC_IMPL(__imp__sub_82F7AFEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7AFF0"))) PPC_WEAK_FUNC(sub_82F7AFF0);
PPC_FUNC_IMPL(__imp__sub_82F7AFF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// stw r11,68(r5)
	PPC_STORE_U32(ctx.r5.u32 + 68, ctx.r11.u32);
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r11,72(r5)
	PPC_STORE_U32(ctx.r5.u32 + 72, ctx.r11.u32);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r11,76(r5)
	PPC_STORE_U32(ctx.r5.u32 + 76, ctx.r11.u32);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,80(r5)
	PPC_STORE_U32(ctx.r5.u32 + 80, ctx.r11.u32);
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f7b030
	if (cr6.eq) goto loc_82F7B030;
	// lwz r6,72(r5)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + 72);
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
	// lwz r5,68(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 68);
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// b 0x82f7a830
	sub_82F7A830(ctx, base);
	return;
loc_82F7B030:
	// b 0x82f7ad90
	sub_82F7AD90(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7B034"))) PPC_WEAK_FUNC(sub_82F7B034);
PPC_FUNC_IMPL(__imp__sub_82F7B034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B038"))) PPC_WEAK_FUNC(sub_82F7B038);
PPC_FUNC_IMPL(__imp__sub_82F7B038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lwz r11,1224(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1224);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b064
	if (cr6.eq) goto loc_82F7B064;
	// bl 0x82f7aea8
	ctx.lr = 0x82F7B05C;
	sub_82F7AEA8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7abc8
	ctx.lr = 0x82F7B064;
	sub_82F7ABC8(ctx, base);
loc_82F7B064:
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

__attribute__((alias("__imp__sub_82F7B078"))) PPC_WEAK_FUNC(sub_82F7B078);
PPC_FUNC_IMPL(__imp__sub_82F7B078) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7B080;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F7B0A0;
	sub_82A0FBE0(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x82f7a7c8
	ctx.lr = 0x82F7B0A8;
	sub_82F7A7C8(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82f7aff0
	ctx.lr = 0x82F7B0BC;
	sub_82F7AFF0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82f7a820
	ctx.lr = 0x82F7B0C8;
	sub_82F7A820(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7a840
	ctx.lr = 0x82F7B0D0;
	sub_82F7A840(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82f7ae30
	ctx.lr = 0x82F7B0DC;
	sub_82F7AE30(ctx, base);
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r11.u32);
	// lwz r11,164(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 164);
	// stw r11,140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 140, ctx.r11.u32);
	// bl 0x82f7ad38
	ctx.lr = 0x82F7B0F8;
	sub_82F7AD38(ctx, base);
	// stw r3,144(r29)
	PPC_STORE_U32(ctx.r29.u32 + 144, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,56(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// bl 0x82f7a798
	ctx.lr = 0x82F7B108;
	sub_82F7A798(ctx, base);
	// stw r3,148(r29)
	PPC_STORE_U32(ctx.r29.u32 + 148, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7acd8
	ctx.lr = 0x82F7B118;
	sub_82F7ACD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7B120"))) PPC_WEAK_FUNC(sub_82F7B120);
PPC_FUNC_IMPL(__imp__sub_82F7B120) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7B128;
	__savegprlr_29(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x82f7a730
	ctx.lr = 0x82F7B13C;
	sub_82F7A730(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82f7b078
	ctx.lr = 0x82F7B14C;
	sub_82F7B078(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8c638
	ctx.lr = 0x82F7B160;
	sub_82F8C638(ctx, base);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7B168"))) PPC_WEAK_FUNC(sub_82F7B168);
PPC_FUNC_IMPL(__imp__sub_82F7B168) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// b 0x82f834d8
	sub_82F834D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7B170"))) PPC_WEAK_FUNC(sub_82F7B170);
PPC_FUNC_IMPL(__imp__sub_82F7B170) {
	PPC_FUNC_PROLOGUE();
	// mulli r11,r4,40
	ctx.r11.s64 = ctx.r4.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lwz r3,1540(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1540);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B180"))) PPC_WEAK_FUNC(sub_82F7B180);
PPC_FUNC_IMPL(__imp__sub_82F7B180) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-17148
	ctx.r11.s64 = ctx.r11.s64 + -17148;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B194"))) PPC_WEAK_FUNC(sub_82F7B194);
PPC_FUNC_IMPL(__imp__sub_82F7B194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B198"))) PPC_WEAK_FUNC(sub_82F7B198);
PPC_FUNC_IMPL(__imp__sub_82F7B198) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-17148
	ctx.r11.s64 = ctx.r11.s64 + -17148;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B1AC"))) PPC_WEAK_FUNC(sub_82F7B1AC);
PPC_FUNC_IMPL(__imp__sub_82F7B1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B1B0"))) PPC_WEAK_FUNC(sub_82F7B1B0);
PPC_FUNC_IMPL(__imp__sub_82F7B1B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// rlwinm r10,r4,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-17148
	ctx.r11.s64 = ctx.r11.s64 + -17148;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B1C4"))) PPC_WEAK_FUNC(sub_82F7B1C4);
PPC_FUNC_IMPL(__imp__sub_82F7B1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B1C8"))) PPC_WEAK_FUNC(sub_82F7B1C8);
PPC_FUNC_IMPL(__imp__sub_82F7B1C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82f7b198
	ctx.lr = 0x82F7B1E0;
	sub_82F7B198(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7b1f0
	if (!cr0.eq) goto loc_82F7B1F0;
loc_82F7B1E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7b208
	goto loc_82F7B208;
loc_82F7B1F0:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7b1e8
	if (!cr6.eq) goto loc_82F7B1E8;
	// lwz r11,36(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 36);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82F7B208:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B218"))) PPC_WEAK_FUNC(sub_82F7B218);
PPC_FUNC_IMPL(__imp__sub_82F7B218) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82f7a468
	ctx.lr = 0x82F7B234;
	sub_82F7A468(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B244"))) PPC_WEAK_FUNC(sub_82F7B244);
PPC_FUNC_IMPL(__imp__sub_82F7B244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B248"))) PPC_WEAK_FUNC(sub_82F7B248);
PPC_FUNC_IMPL(__imp__sub_82F7B248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// mulli r11,r4,40
	ctx.r11.s64 = ctx.r4.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r31,r11,1504
	ctx.r31.s64 = ctx.r11.s64 + 1504;
	// lwz r11,1536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1536);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82f7b290
	if (cr6.eq) goto loc_82F7B290;
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,192
	ctx.r4.s64 = ctx.r11.s64 + 192;
	// bl 0x82f7b168
	ctx.lr = 0x82F7B288;
	sub_82F7B168(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_82F7B290:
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

__attribute__((alias("__imp__sub_82F7B2A4"))) PPC_WEAK_FUNC(sub_82F7B2A4);
PPC_FUNC_IMPL(__imp__sub_82F7B2A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B2A8"))) PPC_WEAK_FUNC(sub_82F7B2A8);
PPC_FUNC_IMPL(__imp__sub_82F7B2A8) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82f7b170
	sub_82F7B170(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7B2B0"))) PPC_WEAK_FUNC(sub_82F7B2B0);
PPC_FUNC_IMPL(__imp__sub_82F7B2B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// bl 0x82f7b180
	ctx.lr = 0x82F7B2C8;
	sub_82F7B180(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82f7b198
	ctx.lr = 0x82F7B2D4;
	sub_82F7B198(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f7b308
	if (cr0.eq) goto loc_82F7B308;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7b2fc
	if (!cr6.eq) goto loc_82F7B2FC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b2fc
	if (cr6.eq) goto loc_82F7B2FC;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B2FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B2FC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82F7B308:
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

__attribute__((alias("__imp__sub_82F7B31C"))) PPC_WEAK_FUNC(sub_82F7B31C);
PPC_FUNC_IMPL(__imp__sub_82F7B31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B320"))) PPC_WEAK_FUNC(sub_82F7B320);
PPC_FUNC_IMPL(__imp__sub_82F7B320) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82f7b180
	ctx.lr = 0x82F7B334;
	sub_82F7B180(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82f7b198
	ctx.lr = 0x82F7B340;
	sub_82F7B198(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f7b374
	if (cr0.eq) goto loc_82F7B374;
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7b374
	if (cr6.eq) goto loc_82F7B374;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// bne 0x82f7b374
	if (!cr0.eq) goto loc_82F7B374;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b374
	if (cr6.eq) goto loc_82F7B374;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B374;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B374:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B384"))) PPC_WEAK_FUNC(sub_82F7B384);
PPC_FUNC_IMPL(__imp__sub_82F7B384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B388"))) PPC_WEAK_FUNC(sub_82F7B388);
PPC_FUNC_IMPL(__imp__sub_82F7B388) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82f7b198
	ctx.lr = 0x82F7B3A0;
	sub_82F7B198(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f7b3c8
	if (cr0.eq) goto loc_82F7B3C8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b3c8
	if (cr6.eq) goto loc_82F7B3C8;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82F7B3C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B3C8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B3D8"))) PPC_WEAK_FUNC(sub_82F7B3D8);
PPC_FUNC_IMPL(__imp__sub_82F7B3D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// bl 0x82f7b198
	ctx.lr = 0x82F7B3EC;
	sub_82F7B198(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82f7b414
	if (cr0.eq) goto loc_82F7B414;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b414
	if (cr6.eq) goto loc_82F7B414;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82F7B414;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B414:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B424"))) PPC_WEAK_FUNC(sub_82F7B424);
PPC_FUNC_IMPL(__imp__sub_82F7B424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B428"))) PPC_WEAK_FUNC(sub_82F7B428);
PPC_FUNC_IMPL(__imp__sub_82F7B428) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82f7b198
	ctx.lr = 0x82F7B438;
	sub_82F7B198(ctx, base);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f7b460
	if (cr6.eq) goto loc_82F7B460;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7b460
	if (cr6.eq) goto loc_82F7B460;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b460
	if (cr6.eq) goto loc_82F7B460;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B460;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B460:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B470"))) PPC_WEAK_FUNC(sub_82F7B470);
PPC_FUNC_IMPL(__imp__sub_82F7B470) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B484;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7b4b4
	if (!cr6.eq) goto loc_82F7B4B4;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b4b4
	if (cr6.eq) goto loc_82F7B4B4;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b4b4
	if (cr6.eq) goto loc_82F7B4B4;
	// lwz r4,20(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r3,36(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 36);
	// bctrl 
	ctx.lr = 0x82F7B4B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B4B4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B4C4"))) PPC_WEAK_FUNC(sub_82F7B4C4);
PPC_FUNC_IMPL(__imp__sub_82F7B4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B4C8"))) PPC_WEAK_FUNC(sub_82F7B4C8);
PPC_FUNC_IMPL(__imp__sub_82F7B4C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B4DC;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7b510
	if (!cr6.eq) goto loc_82F7B510;
	// lwz r3,36(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 36);
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7b510
	if (cr6.eq) goto loc_82F7B510;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b510
	if (cr6.eq) goto loc_82F7B510;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b510
	if (cr6.eq) goto loc_82F7B510;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B510;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B510:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B520"))) PPC_WEAK_FUNC(sub_82F7B520);
PPC_FUNC_IMPL(__imp__sub_82F7B520) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B538;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7b548
	if (cr6.eq) goto loc_82F7B548;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7b574
	goto loc_82F7B574;
loc_82F7B548:
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r3,36(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b570
	if (cr6.eq) goto loc_82F7B570;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b570
	if (cr6.eq) goto loc_82F7B570;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B56C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
loc_82F7B570:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
loc_82F7B574:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B584"))) PPC_WEAK_FUNC(sub_82F7B584);
PPC_FUNC_IMPL(__imp__sub_82F7B584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B588"))) PPC_WEAK_FUNC(sub_82F7B588);
PPC_FUNC_IMPL(__imp__sub_82F7B588) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B59C;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7b5c8
	if (!cr6.eq) goto loc_82F7B5C8;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b5c8
	if (cr6.eq) goto loc_82F7B5C8;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b5c8
	if (cr6.eq) goto loc_82F7B5C8;
	// lwz r3,36(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B5C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B5C8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B5D8"))) PPC_WEAK_FUNC(sub_82F7B5D8);
PPC_FUNC_IMPL(__imp__sub_82F7B5D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B5EC;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7b618
	if (!cr6.eq) goto loc_82F7B618;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b618
	if (cr6.eq) goto loc_82F7B618;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b618
	if (cr6.eq) goto loc_82F7B618;
	// lwz r3,36(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B618:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B628"))) PPC_WEAK_FUNC(sub_82F7B628);
PPC_FUNC_IMPL(__imp__sub_82F7B628) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B63C;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7b668
	if (!cr6.eq) goto loc_82F7B668;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b668
	if (cr6.eq) goto loc_82F7B668;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b668
	if (cr6.eq) goto loc_82F7B668;
	// lwz r3,36(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B668;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B668:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B678"))) PPC_WEAK_FUNC(sub_82F7B678);
PPC_FUNC_IMPL(__imp__sub_82F7B678) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B68C;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7b6b8
	if (!cr6.eq) goto loc_82F7B6B8;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b6b8
	if (cr6.eq) goto loc_82F7B6B8;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7b6b8
	if (cr6.eq) goto loc_82F7B6B8;
	// lwz r3,36(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B6B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B6B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B6C8"))) PPC_WEAK_FUNC(sub_82F7B6C8);
PPC_FUNC_IMPL(__imp__sub_82F7B6C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F7B6D0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x82f7b198
	ctx.lr = 0x82F7B6F0;
	sub_82F7B198(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82f7b700
	if (!cr0.eq) goto loc_82F7B700;
loc_82F7B6F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7b7b8
	goto loc_82F7B7B8;
loc_82F7B700:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7b2b0
	ctx.lr = 0x82F7B708;
	sub_82F7B2B0(ctx, base);
	// mulli r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 * 40;
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r25,1
	ctx.r25.s64 = 1;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r30,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r27,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r27.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,1516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1516, ctx.r29.u32);
	// stw r28,1520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1520, ctx.r28.u32);
	// stw r26,1532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1532, ctx.r26.u32);
	// stw r25,1528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1528, ctx.r25.u32);
	// stw r11,1536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1536, ctx.r11.u32);
	// bl 0x82f7b388
	ctx.lr = 0x82F7B748;
	sub_82F7B388(ctx, base);
	// cmpw cr6,r3,r28
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r28.s32, xer);
	// ble cr6,0x82f7b760
	if (!cr6.gt) goto loc_82F7B760;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6712
	ctx.r3.s64 = ctx.r11.s64 + -6712;
loc_82F7B758:
	// bl 0x82f7a288
	ctx.lr = 0x82F7B75C;
	sub_82F7A288(ctx, base);
	// b 0x82f7b6f8
	goto loc_82F7B6F8;
loc_82F7B760:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82a2cde8
	ctx.lr = 0x82F7B774;
	sub_82A2CDE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7b788
	if (!cr0.eq) goto loc_82F7B788;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6752
	ctx.r3.s64 = ctx.r11.s64 + -6752;
	// b 0x82f7b758
	goto loc_82F7B758;
loc_82F7B788:
	// stw r3,1524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1524, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f7b3d8
	ctx.lr = 0x82F7B79C;
	sub_82F7B3D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7b7b0
	if (!cr0.eq) goto loc_82F7B7B0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6796
	ctx.r3.s64 = ctx.r11.s64 + -6796;
	// b 0x82f7b758
	goto loc_82F7B758;
loc_82F7B7B0:
	// stw r3,1540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1540, ctx.r3.u32);
	// stw r25,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r25.u32);
loc_82F7B7B8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7B7C0"))) PPC_WEAK_FUNC(sub_82F7B7C0);
PPC_FUNC_IMPL(__imp__sub_82F7B7C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// mulli r11,r4,40
	ctx.r11.s64 = ctx.r4.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r8,r11,1504
	ctx.r8.s64 = ctx.r11.s64 + 1504;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// lwz r31,1524(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1524);
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B7E8;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7b80c
	if (!cr6.eq) goto loc_82F7B80C;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82f7b4c8
	ctx.lr = 0x82F7B7F8;
	sub_82F7B4C8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B80C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7B80C:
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

__attribute__((alias("__imp__sub_82F7B820"))) PPC_WEAK_FUNC(sub_82F7B820);
PPC_FUNC_IMPL(__imp__sub_82F7B820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F7B828;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f7b1c8
	ctx.lr = 0x82F7B834;
	sub_82F7B1C8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7b890
	if (!cr6.eq) goto loc_82F7B890;
	// lwz r28,36(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r29,20(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82f7b890
	if (cr6.eq) goto loc_82F7B890;
	// bl 0x82e10e90
	ctx.lr = 0x82F7B854;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7b4c8
	ctx.lr = 0x82F7B85C;
	sub_82F7B4C8(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7b428
	ctx.lr = 0x82F7B870;
	sub_82F7B428(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7B884;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r27.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7b320
	ctx.lr = 0x82F7B890;
	sub_82F7B320(ctx, base);
loc_82F7B890:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7B898"))) PPC_WEAK_FUNC(sub_82F7B898);
PPC_FUNC_IMPL(__imp__sub_82F7B898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7B8A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mulli r11,r4,40
	ctx.r11.s64 = ctx.r4.s64 * 40;
	// add r31,r11,r3
	ctx.r31.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r28,1524(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1524);
	// bl 0x82f7b248
	ctx.lr = 0x82F7B8BC;
	sub_82F7B248(ctx, base);
	// lwz r11,1528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1528);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7b8e4
	if (!cr6.eq) goto loc_82F7B8E4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r29,192
	ctx.r4.s64 = ctx.r29.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7b168
	ctx.lr = 0x82F7B8E0;
	sub_82F7B168(ctx, base);
	// stw r29,1536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1536, ctx.r29.u32);
loc_82F7B8E4:
	// stw r29,1532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1532, ctx.r29.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7B8F0"))) PPC_WEAK_FUNC(sub_82F7B8F0);
PPC_FUNC_IMPL(__imp__sub_82F7B8F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,140
	cr6.compare<uint32_t>(ctx.r4.u32, 140, xer);
	// bge cr6,0x82f7b900
	if (!cr6.lt) goto loc_82F7B900;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F7B900:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B90C"))) PPC_WEAK_FUNC(sub_82F7B90C);
PPC_FUNC_IMPL(__imp__sub_82F7B90C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B910"))) PPC_WEAK_FUNC(sub_82F7B910);
PPC_FUNC_IMPL(__imp__sub_82F7B910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7b930
	if (!cr6.eq) goto loc_82F7B930;
	// lwz r11,64(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7b930
	if (!cr6.eq) goto loc_82F7B930;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_82F7B930:
	// lwz r11,64(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// addi r11,r11,2047
	ctx.r11.s64 = ctx.r11.s64 + 2047;
	// srawi r11,r11,11
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 11;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// bgt cr6,0x82f7b950
	if (cr6.gt) goto loc_82F7B950;
	// li r11,4096
	ctx.r11.s64 = 4096;
loc_82F7B950:
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B984"))) PPC_WEAK_FUNC(sub_82F7B984);
PPC_FUNC_IMPL(__imp__sub_82F7B984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B988"))) PPC_WEAK_FUNC(sub_82F7B988);
PPC_FUNC_IMPL(__imp__sub_82F7B988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// srawi r11,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// srawi r11,r11,5
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 5;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r8,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 1;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// stw r8,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7B9C4"))) PPC_WEAK_FUNC(sub_82F7B9C4);
PPC_FUNC_IMPL(__imp__sub_82F7B9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7B9C8"))) PPC_WEAK_FUNC(sub_82F7B9C8);
PPC_FUNC_IMPL(__imp__sub_82F7B9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x82f7b9d8
	if (!cr6.eq) goto loc_82F7B9D8;
loc_82F7B9D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F7B9D8:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x82f7b9f8
	if (!cr6.eq) goto loc_82F7B9F8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x82f7b9f8
	if (!cr6.gt) goto loc_82F7B9F8;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82f7b9d0
	if (!cr6.gt) goto loc_82F7B9D0;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82f7b9d0
	if (cr6.eq) goto loc_82F7B9D0;
loc_82F7B9F8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7BA00"))) PPC_WEAK_FUNC(sub_82F7BA00);
PPC_FUNC_IMPL(__imp__sub_82F7BA00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82f7ba30
	if (cr6.lt) goto loc_82F7BA30;
	// beq cr6,0x82f7ba4c
	if (cr6.eq) goto loc_82F7BA4C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82f7ba44
	if (cr6.lt) goto loc_82F7BA44;
	// beq cr6,0x82f7ba30
	if (cr6.eq) goto loc_82F7BA30;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6576
	ctx.r3.s64 = ctx.r11.s64 + -6576;
	// bl 0x82f7a288
	ctx.lr = 0x82F7BA30;
	sub_82F7A288(ctx, base);
loc_82F7BA30:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82F7BA34:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82F7BA44:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82f7ba34
	goto loc_82F7BA34;
loc_82F7BA4C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82f7ba34
	goto loc_82F7BA34;
}

__attribute__((alias("__imp__sub_82F7BA54"))) PPC_WEAK_FUNC(sub_82F7BA54);
PPC_FUNC_IMPL(__imp__sub_82F7BA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7BA58"))) PPC_WEAK_FUNC(sub_82F7BA58);
PPC_FUNC_IMPL(__imp__sub_82F7BA58) {
	PPC_FUNC_PROLOGUE();
	// li r11,16384
	ctx.r11.s64 = 16384;
	// li r10,256
	ctx.r10.s64 = 256;
	// li r9,1248
	ctx.r9.s64 = 1248;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,1248
	ctx.r3.s64 = ctx.r11.s64 + 1248;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7BA84"))) PPC_WEAK_FUNC(sub_82F7BA84);
PPC_FUNC_IMPL(__imp__sub_82F7BA84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7BA88"))) PPC_WEAK_FUNC(sub_82F7BA88);
PPC_FUNC_IMPL(__imp__sub_82F7BA88) {
	PPC_FUNC_PROLOGUE();
	// li r3,256
	ctx.r3.s64 = 256;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7BA90"))) PPC_WEAK_FUNC(sub_82F7BA90);
PPC_FUNC_IMPL(__imp__sub_82F7BA90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x82f7a718
	ctx.lr = 0x82F7BAB4;
	sub_82F7A718(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7aa90
	ctx.lr = 0x82F7BAC0;
	sub_82F7AA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// addis r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 131072;
	// beq cr6,0x82f7bad0
	if (cr6.eq) goto loc_82F7BAD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82F7BAD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7BAE8"))) PPC_WEAK_FUNC(sub_82F7BAE8);
PPC_FUNC_IMPL(__imp__sub_82F7BAE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// addi r11,r3,15
	ctx.r11.s64 = ctx.r3.s64 + 15;
	// addi r10,r4,15
	ctx.r10.s64 = ctx.r4.s64 + 15;
	// srawi r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r9,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 4;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r11,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// addi r10,r10,127
	ctx.r10.s64 = ctx.r10.s64 + 127;
	// addi r9,r9,127
	ctx.r9.s64 = ctx.r9.s64 + 127;
	// srawi r9,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 7;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r8,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 1;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// srawi r7,r10,7
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 7;
	// mullw r10,r9,r8
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// addze r9,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7BB4C"))) PPC_WEAK_FUNC(sub_82F7BB4C);
PPC_FUNC_IMPL(__imp__sub_82F7BB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7BB50"))) PPC_WEAK_FUNC(sub_82F7BB50);
PPC_FUNC_IMPL(__imp__sub_82F7BB50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1288(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1288);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,96(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7bc60
	if (cr6.eq) goto loc_82F7BC60;
	// lwz r9,1324(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1324);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82f7bba4
	if (!cr6.eq) goto loc_82F7BBA4;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// b 0x82f7bbfc
	goto loc_82F7BBFC;
loc_82F7BBA4:
	// lwz r10,1292(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1292);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82f7bbd4
	if (!cr6.eq) goto loc_82F7BBD4;
	// lwz r8,1296(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1296);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r7,1300(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1300);
	// lwz r6,1304(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1304);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// b 0x82f7bbf8
	goto loc_82F7BBF8;
loc_82F7BBD4:
	// lwz r7,1312(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1312);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r6,1316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1316);
	// lwz r5,1320(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1320);
	// lwz r10,1308(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1308);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// stw r5,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r5.u32);
loc_82F7BBF8:
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_82F7BBFC:
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// li r4,85
	ctx.r4.s64 = 85;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x82f7bc20
	if (!cr6.eq) goto loc_82F7BC20;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82f83048
	ctx.lr = 0x82F7BC18;
	sub_82F83048(ctx, base);
	// li r5,2048
	ctx.r5.s64 = 2048;
	// b 0x82f7bc2c
	goto loc_82F7BC2C;
loc_82F7BC20:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82f83048
	ctx.lr = 0x82F7BC28;
	sub_82F83048(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
loc_82F7BC2C:
	// li r4,86
	ctx.r4.s64 = 86;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82f83048
	ctx.lr = 0x82F7BC38;
	sub_82F83048(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f800b0
	ctx.lr = 0x82F7BC44;
	sub_82F800B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7bc60
	if (cr0.eq) goto loc_82F7BC60;
	// li r3,-312
	ctx.r3.s64 = -312;
	// bl 0x82f7deb8
	ctx.lr = 0x82F7BC54;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6536
	ctx.r3.s64 = ctx.r11.s64 + -6536;
	// bl 0x82f7a288
	ctx.lr = 0x82F7BC60;
	sub_82F7A288(ctx, base);
loc_82F7BC60:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7BC78"))) PPC_WEAK_FUNC(sub_82F7BC78);
PPC_FUNC_IMPL(__imp__sub_82F7BC78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7BC80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r4,68(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 68);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82f7b9c8
	ctx.lr = 0x82F7BC9C;
	sub_82F7B9C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// beq 0x82f7bcb8
	if (cr0.eq) goto loc_82F7BCB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r6,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r6.u32);
	// stw r6,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r6.u32);
	// b 0x82f7bdb0
	goto loc_82F7BDB0;
loc_82F7BCB8:
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addi r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 + 15;
	// lwz r8,40(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// addi r9,r9,15
	ctx.r9.s64 = ctx.r9.s64 + 15;
	// srawi r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r7,r9,4
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 4;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r11,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r7,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 1;
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// addi r9,r9,127
	ctx.r9.s64 = ctx.r9.s64 + 127;
	// addi r7,r7,127
	ctx.r7.s64 = ctx.r7.s64 + 127;
	// srawi r7,r7,7
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7F) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 7;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// srawi r5,r5,1
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 1;
	// addze r5,r5
	temp.s64 = ctx.r5.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r5.s64 = temp.s64;
	// srawi r4,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r4.s64 = ctx.r9.s32 >> 7;
	// mullw r9,r7,r5
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r5.s32);
	// addze r7,r4
	temp.s64 = ctx.r4.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r4.u32;
	ctx.r7.s64 = temp.s64;
	// mullw r11,r7,r11
	ctx.r11.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// addi r31,r11,128
	ctx.r31.s64 = ctx.r11.s64 + 128;
	// beq cr6,0x82f7bd70
	if (cr6.eq) goto loc_82F7BD70;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// blt cr6,0x82f7bd60
	if (cr6.lt) goto loc_82F7BD60;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// blt cr6,0x82f7bd60
	if (cr6.lt) goto loc_82F7BD60;
	// lwz r11,48(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r11,48(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// b 0x82f7bd90
	goto loc_82F7BD90;
loc_82F7BD60:
	// stw r6,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r6.u32);
	// li r30,-1
	ctx.r30.s64 = -1;
	// stw r6,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r6.u32);
	// b 0x82f7bd90
	goto loc_82F7BD90;
loc_82F7BD70:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7BD7C;
	sub_82F8CC80(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7BD8C;
	sub_82F8CC80(ctx, base);
	// stw r3,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r3.u32);
loc_82F7BD90:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7bda8
	if (cr6.eq) goto loc_82F7BDA8;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f7bdac
	if (!cr6.eq) goto loc_82F7BDAC;
loc_82F7BDA8:
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82F7BDAC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F7BDB0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7BDB8"))) PPC_WEAK_FUNC(sub_82F7BDB8);
PPC_FUNC_IMPL(__imp__sub_82F7BDB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82F7BDC0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r28,16(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r4,68(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 68);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82f7b9c8
	ctx.lr = 0x82F7BDE4;
	sub_82F7B9C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7be18
	if (cr0.eq) goto loc_82F7BE18;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82f7be10
	if (!cr6.gt) goto loc_82F7BE10;
	// addi r11,r5,-4
	ctx.r11.s64 = ctx.r5.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x82f7be10
	if (cr0.eq) goto loc_82F7BE10;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
loc_82F7BE08:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82f7be08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F7BE08;
loc_82F7BE10:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7bf28
	goto loc_82F7BF28;
loc_82F7BE18:
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r29,12(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x82f7ba00
	ctx.lr = 0x82F7BE28;
	sub_82F7BA00(ctx, base);
	// addi r11,r30,15
	ctx.r11.s64 = ctx.r30.s64 + 15;
	// addi r10,r29,15
	ctx.r10.s64 = ctx.r29.s64 + 15;
	// srawi r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r9,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 4;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r11,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// addi r7,r10,127
	ctx.r7.s64 = ctx.r10.s64 + 127;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r9,127
	ctx.r10.s64 = ctx.r9.s64 + 127;
	// srawi r10,r10,7
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 7;
	// addze r9,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r10,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 1;
	// addze r8,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r8.s64 = temp.s64;
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// srawi r7,r7,7
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7F) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 7;
	// mullw r9,r9,r8
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// addze r8,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r8.s64 = temp.s64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mullw r11,r8,r11
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// addi r30,r11,128
	ctx.r30.s64 = ctx.r11.s64 + 128;
	// beq cr6,0x82f7bef0
	if (cr6.eq) goto loc_82F7BEF0;
	// addi r11,r28,2
	ctx.r11.s64 = ctx.r28.s64 + 2;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f7bee8
	if (cr6.lt) goto loc_82F7BEE8;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// blt cr6,0x82f7bee8
	if (cr6.lt) goto loc_82F7BEE8;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82f7bf24
	if (!cr6.gt) goto loc_82F7BF24;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// subfic r9,r27,8
	xer.ca = ctx.r27.u32 <= 8;
	ctx.r9.s64 = 8 - ctx.r27.s64;
loc_82F7BEC0:
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bne cr6,0x82f7bedc
	if (!cr6.eq) goto loc_82F7BEDC;
	// li r25,-1
	ctx.r25.s64 = -1;
loc_82F7BEDC:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82f7bec0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F7BEC0;
	// b 0x82f7bf24
	goto loc_82F7BF24;
loc_82F7BEE8:
	// li r25,-1
	ctx.r25.s64 = -1;
	// b 0x82f7bf24
	goto loc_82F7BF24;
loc_82F7BEF0:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble cr6,0x82f7bf24
	if (!cr6.gt) goto loc_82F7BF24;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82F7BEFC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7BF08;
	sub_82F8CC80(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7bf18
	if (!cr0.eq) goto loc_82F7BF18;
	// li r25,-1
	ctx.r25.s64 = -1;
loc_82F7BF18:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x82f7befc
	if (!cr0.eq) goto loc_82F7BEFC;
loc_82F7BF24:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_82F7BF28:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7BF30"))) PPC_WEAK_FUNC(sub_82F7BF30);
PPC_FUNC_IMPL(__imp__sub_82F7BF30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82f7c04c
	if (cr6.gt) goto loc_82F7C04C;
	// lis r12,-32244
	ctx.r12.s64 = -2113142784;
	// addi r12,r12,-6592
	ctx.r12.s64 = ctx.r12.s64 + -6592;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32008
	ctx.r12.s64 = -2097676288;
	// nop 
	// addi r12,r12,-16504
	ctx.r12.s64 = ctx.r12.s64 + -16504;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82F7BF88;
	case 1:
		goto loc_82F7BFBC;
	case 2:
		goto loc_82F7BFEC;
	case 3:
		goto loc_82F7C04C;
	case 4:
		goto loc_82F7C04C;
	case 5:
		goto loc_82F7C04C;
	case 6:
		goto loc_82F7C04C;
	case 7:
		goto loc_82F7C01C;
	case 8:
		goto loc_82F7C028;
	case 9:
		goto loc_82F7C04C;
	case 10:
		goto loc_82F7C034;
	case 11:
		goto loc_82F7C01C;
	case 12:
		goto loc_82F7C040;
	case 13:
		goto loc_82F7C040;
	default:
		return;
	}
loc_82F7BF88:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,104
	ctx.r5.s64 = 104;
	// addi r4,r11,13984
	ctx.r4.s64 = ctx.r11.s64 + 13984;
	// bl 0x82a12c20
	ctx.lr = 0x82F7BF98;
	sub_82A12C20(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// stw r30,1296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1296, ctx.r30.u32);
	// lwz r11,8360(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8360);
	// lwz r10,-17128(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17128);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r11,1304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1304, ctx.r11.u32);
	// stw r10,1300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1300, ctx.r10.u32);
	// b 0x82f7c04c
	goto loc_82F7C04C;
loc_82F7BFBC:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,104
	ctx.r5.s64 = 104;
	// addi r4,r11,14088
	ctx.r4.s64 = ctx.r11.s64 + 14088;
	// bl 0x82a12c20
	ctx.lr = 0x82F7BFCC;
	sub_82A12C20(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r10,2048
	ctx.r10.s64 = 2048;
	// stw r30,1296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1296, ctx.r30.u32);
	// lwz r11,-17128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17128);
	// addi r11,r11,-2048
	ctx.r11.s64 = ctx.r11.s64 + -2048;
	// stw r10,1304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1304, ctx.r10.u32);
loc_82F7BFE4:
	// stw r11,1300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1300, ctx.r11.u32);
	// b 0x82f7c04c
	goto loc_82F7C04C;
loc_82F7BFEC:
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r5,104
	ctx.r5.s64 = 104;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
	// bl 0x82a12c20
	ctx.lr = 0x82F7BFFC;
	sub_82A12C20(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// stw r30,1296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1296, ctx.r30.u32);
	// lwz r11,8360(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8360);
	// lwz r10,-17128(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -17128);
	// stw r11,1304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1304, ctx.r11.u32);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// b 0x82f7bfe4
	goto loc_82F7BFE4;
loc_82F7C01C:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6384
	ctx.r3.s64 = ctx.r11.s64 + -6384;
	// b 0x82f7c048
	goto loc_82F7C048;
loc_82F7C028:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6424
	ctx.r3.s64 = ctx.r11.s64 + -6424;
	// b 0x82f7c048
	goto loc_82F7C048;
loc_82F7C034:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6464
	ctx.r3.s64 = ctx.r11.s64 + -6464;
	// b 0x82f7c048
	goto loc_82F7C048;
loc_82F7C040:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6504
	ctx.r3.s64 = ctx.r11.s64 + -6504;
loc_82F7C048:
	// bl 0x82f7a288
	ctx.lr = 0x82F7C04C;
	sub_82F7A288(ctx, base);
loc_82F7C04C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C064"))) PPC_WEAK_FUNC(sub_82F7C064);
PPC_FUNC_IMPL(__imp__sub_82F7C064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C068"))) PPC_WEAK_FUNC(sub_82F7C068);
PPC_FUNC_IMPL(__imp__sub_82F7C068) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x82f7c0a8
	if (cr6.lt) goto loc_82F7C0A8;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// ble cr6,0x82f7c0a0
	if (!cr6.gt) goto loc_82F7C0A0;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82f7c0a0
	if (cr6.eq) goto loc_82F7C0A0;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82f7c0a0
	if (cr6.eq) goto loc_82F7C0A0;
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// beq cr6,0x82f7c0a0
	if (cr6.eq) goto loc_82F7C0A0;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// ble cr6,0x82f7c0a8
	if (!cr6.gt) goto loc_82F7C0A8;
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bgt cr6,0x82f7c0a8
	if (cr6.gt) goto loc_82F7C0A8;
loc_82F7C0A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82F7C0A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C0B0"))) PPC_WEAK_FUNC(sub_82F7C0B0);
PPC_FUNC_IMPL(__imp__sub_82F7C0B0) {
	PPC_FUNC_PROLOGUE();
	// addi r11,r3,1196
	ctx.r11.s64 = ctx.r3.s64 + 1196;
	// stw r4,1196(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1196, ctx.r4.u32);
	// stw r5,1200(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1200, ctx.r5.u32);
	// stw r6,1204(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1204, ctx.r6.u32);
	// stw r11,1220(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1220, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C0C8"))) PPC_WEAK_FUNC(sub_82F7C0C8);
PPC_FUNC_IMPL(__imp__sub_82F7C0C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7C0D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1220(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1220);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82f7c0f4
	if (!cr6.eq) goto loc_82F7C0F4;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6284
	ctx.r3.s64 = ctx.r11.s64 + -6284;
loc_82F7C0EC:
	// bl 0x82f7a288
	ctx.lr = 0x82F7C0F0;
	sub_82F7A288(ctx, base);
	// b 0x82f7c140
	goto loc_82F7C140;
loc_82F7C0F4:
	// lwz r10,24(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// lwz r31,8(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r30,r10,3
	ctx.r30.s64 = ctx.r10.s64 + 3;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mullw r11,r30,r31
	ctx.r11.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r31.s32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f7c120
	if (!cr6.lt) goto loc_82F7C120;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6344
	ctx.r3.s64 = ctx.r11.s64 + -6344;
	// b 0x82f7c0ec
	goto loc_82F7C0EC;
loc_82F7C120:
	// bl 0x82f7dd60
	ctx.lr = 0x82F7C124;
	sub_82F7DD60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7c140
	if (!cr6.eq) goto loc_82F7C140;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,96(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 96);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82f8b738
	ctx.lr = 0x82F7C140;
	sub_82F8B738(ctx, base);
loc_82F7C140:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7C148"))) PPC_WEAK_FUNC(sub_82F7C148);
PPC_FUNC_IMPL(__imp__sub_82F7C148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82f818a8
	ctx.lr = 0x82F7C158;
	sub_82F818A8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7c174
	if (cr0.eq) goto loc_82F7C174;
	// li r3,-306
	ctx.r3.s64 = -306;
	// bl 0x82f7deb8
	ctx.lr = 0x82F7C168;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6228
	ctx.r3.s64 = ctx.r11.s64 + -6228;
	// bl 0x82f7a288
	ctx.lr = 0x82F7C174;
	sub_82F7A288(ctx, base);
loc_82F7C174:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C184"))) PPC_WEAK_FUNC(sub_82F7C184);
PPC_FUNC_IMPL(__imp__sub_82F7C184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C188"))) PPC_WEAK_FUNC(sub_82F7C188);
PPC_FUNC_IMPL(__imp__sub_82F7C188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7C190;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,96(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C1B4;
	sub_82F83048(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f83048
	ctx.lr = 0x82F7C1C4;
	sub_82F83048(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C1D4;
	sub_82F83048(ctx, base);
	// mullw r11,r30,r28
	ctx.r11.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r28.s32);
	// mulli r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 * 1000;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82f7c228
	if (!cr6.gt) goto loc_82F7C228;
	// addi r30,r30,-1
	ctx.r30.s64 = ctx.r30.s64 + -1;
loc_82F7C228:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,45
	ctx.r4.s64 = 45;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C238;
	sub_82F83048(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,44
	ctx.r4.s64 = 44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C248;
	sub_82F83048(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,42
	ctx.r4.s64 = 42;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C258;
	sub_82F83048(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C268;
	sub_82F83048(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,51
	ctx.r4.s64 = 51;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C278;
	sub_82F83048(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C288;
	sub_82F83048(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C298;
	sub_82F83048(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f867e8
	ctx.lr = 0x82F7C2A8;
	sub_82F867E8(ctx, base);
	// lwz r4,68(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 68);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82f7b9c8
	ctx.lr = 0x82F7C2B4;
	sub_82F7B9C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7c2cc
	if (cr0.eq) goto loc_82F7C2CC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,23
	ctx.r4.s64 = 23;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f83048
	ctx.lr = 0x82F7C2CC;
	sub_82F83048(ctx, base);
loc_82F7C2CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7C2D4"))) PPC_WEAK_FUNC(sub_82F7C2D4);
PPC_FUNC_IMPL(__imp__sub_82F7C2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C2D8"))) PPC_WEAK_FUNC(sub_82F7C2D8);
PPC_FUNC_IMPL(__imp__sub_82F7C2D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r30,96(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f819b0
	ctx.lr = 0x82F7C304;
	sub_82F819B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7c320
	if (cr0.eq) goto loc_82F7C320;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6144
	ctx.r3.s64 = ctx.r11.s64 + -6144;
loc_82F7C314:
	// bl 0x82f7a288
	ctx.lr = 0x82F7C318;
	sub_82F7A288(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f7c360
	goto loc_82F7C360;
loc_82F7C320:
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,-8432
	ctx.r4.s64 = ctx.r11.s64 + -8432;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8d228
	ctx.lr = 0x82F7C338;
	sub_82F8D228(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7c354
	if (cr0.eq) goto loc_82F7C354;
	// li r3,-303
	ctx.r3.s64 = -303;
	// bl 0x82f7deb8
	ctx.lr = 0x82F7C348;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6196
	ctx.r3.s64 = ctx.r11.s64 + -6196;
	// b 0x82f7c314
	goto loc_82F7C314;
loc_82F7C354:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c0c8
	ctx.lr = 0x82F7C35C;
	sub_82F7C0C8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7C360:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C378"))) PPC_WEAK_FUNC(sub_82F7C378);
PPC_FUNC_IMPL(__imp__sub_82F7C378) {
	PPC_FUNC_PROLOGUE();
	// lwz r5,1304(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1304);
	// lwz r4,1300(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1300);
	// lwz r3,1296(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1296);
	// b 0x82a2cde8
	sub_82A2CDE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7C388"))) PPC_WEAK_FUNC(sub_82F7C388);
PPC_FUNC_IMPL(__imp__sub_82F7C388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f7dc40
	ctx.lr = 0x82F7C3A0;
	sub_82F7DC40(ctx, base);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f7c3d0
	if (!cr6.eq) goto loc_82F7C3D0;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f7c3c0
	if (!cr6.eq) goto loc_82F7C3C0;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82F7C3C0:
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f7c3d0
	if (!cr6.eq) goto loc_82F7C3D0;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82F7C3D0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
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

__attribute__((alias("__imp__sub_82F7C3E8"))) PPC_WEAK_FUNC(sub_82F7C3E8);
PPC_FUNC_IMPL(__imp__sub_82F7C3E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,28(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,1364(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1364, ctx.r10.u32);
	// stw r11,1352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1352, ctx.r11.u32);
	// stw r9,1356(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1356, ctx.r9.u32);
	// stw r11,1360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1360, ctx.r11.u32);
	// bl 0x82f8cc48
	ctx.lr = 0x82F7C41C;
	sub_82F8CC48(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r10,r31,1376
	ctx.r10.s64 = ctx.r31.s64 + 1376;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F7C430:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82f7c430
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F7C430;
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

__attribute__((alias("__imp__sub_82F7C44C"))) PPC_WEAK_FUNC(sub_82F7C44C);
PPC_FUNC_IMPL(__imp__sub_82F7C44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C450"))) PPC_WEAK_FUNC(sub_82F7C450);
PPC_FUNC_IMPL(__imp__sub_82F7C450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7c48c
	if (cr6.eq) goto loc_82F7C48C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f7c48c
	if (cr6.eq) goto loc_82F7C48C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6052
	ctx.r3.s64 = ctx.r11.s64 + -6052;
	// bl 0x82f7a288
	ctx.lr = 0x82F7C488;
	sub_82F7A288(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7C48C:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// ble cr6,0x82f7c4a8
	if (!cr6.gt) goto loc_82F7C4A8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6096
	ctx.r3.s64 = ctx.r11.s64 + -6096;
	// bl 0x82f7a288
	ctx.lr = 0x82F7C4A4;
	sub_82F7A288(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7C4A8:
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

__attribute__((alias("__imp__sub_82F7C4BC"))) PPC_WEAK_FUNC(sub_82F7C4BC);
PPC_FUNC_IMPL(__imp__sub_82F7C4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C4C0"))) PPC_WEAK_FUNC(sub_82F7C4C0);
PPC_FUNC_IMPL(__imp__sub_82F7C4C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7C4C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,20(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x82f7a718
	ctx.lr = 0x82F7C4E0;
	sub_82F7A718(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7C4F0;
	sub_82F8CC80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7c514
	if (!cr0.eq) goto loc_82F7C514;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5976
	ctx.r3.s64 = ctx.r11.s64 + -5976;
loc_82F7C500:
	// bl 0x82f7a288
	ctx.lr = 0x82F7C504;
	sub_82F7A288(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8cd78
	ctx.lr = 0x82F7C50C;
	sub_82F8CD78(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f7c568
	goto loc_82F7C568;
loc_82F7C514:
	// stw r3,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r29,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r29.u32);
	// bl 0x82f7aa90
	ctx.lr = 0x82F7C524;
	sub_82F7AA90(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7c558
	if (!cr6.eq) goto loc_82F7C558;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7C538;
	sub_82F8CC80(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7c54c
	if (!cr0.eq) goto loc_82F7C54C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-6016
	ctx.r3.s64 = ctx.r11.s64 + -6016;
	// b 0x82f7c500
	goto loc_82F7C500;
loc_82F7C54C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// stw r3,1228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1228, ctx.r3.u32);
	// b 0x82f7c560
	goto loc_82F7C560;
loc_82F7C558:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1228, ctx.r11.u32);
loc_82F7C560:
	// stw r11,1232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1232, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7C568:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7C570"))) PPC_WEAK_FUNC(sub_82F7C570);
PPC_FUNC_IMPL(__imp__sub_82F7C570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82F7C578;
	__savegprlr_21(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7c70c
	if (cr6.eq) goto loc_82F7C70C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82f7c70c
	if (cr6.eq) goto loc_82F7C70C;
	// li r5,516
	ctx.r5.s64 = 516;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F7C5A8;
	sub_82A0FBE0(ctx, base);
	// cmpwi cr6,r31,2048
	cr6.compare<int32_t>(ctx.r31.s32, 2048, xer);
	// bge cr6,0x82f7c5bc
	if (!cr6.lt) goto loc_82F7C5BC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5856
	ctx.r3.s64 = ctx.r11.s64 + -5856;
	// b 0x82f7c714
	goto loc_82F7C714;
loc_82F7C5BC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r23,2
	ctx.r23.s64 = 2;
	// addi r24,r30,2048
	ctx.r24.s64 = ctx.r30.s64 + 2048;
	// addi r25,r31,-2048
	ctx.r25.s64 = ctx.r31.s64 + -2048;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r22,1
	ctx.r22.s64 = 1;
	// addi r21,r11,-5892
	ctx.r21.s64 = ctx.r11.s64 + -5892;
loc_82F7C5D8:
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82f8c178
	ctx.lr = 0x82F7C5E8;
	sub_82F8C178(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f7c5fc
	if (!cr0.eq) goto loc_82F7C5FC;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82f7a288
	ctx.lr = 0x82F7C5F8;
	sub_82F7A288(ctx, base);
	// b 0x82f7c6f4
	goto loc_82F7C6F4;
loc_82F7C5FC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8ba58
	ctx.lr = 0x82F7C608;
	sub_82F8BA58(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7c6e0
	if (!cr6.eq) goto loc_82F7C6E0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7c6e0
	if (!cr6.eq) goto loc_82F7C6E0;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
loc_82F7C620:
	// rlwinm r11,r28,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r28,192
	ctx.r10.s64 = ctx.r28.s64 + 192;
	// add r31,r11,r26
	ctx.r31.u64 = ctx.r11.u64 + ctx.r26.u64;
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// stw r27,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r27.u32);
	// stw r27,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r27.u32);
	// bl 0x82f8bbd8
	ctx.lr = 0x82F7C650;
	sub_82F8BBD8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7c6cc
	if (!cr6.eq) goto loc_82F7C6CC;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7c6cc
	if (!cr6.eq) goto loc_82F7C6CC;
	// stw r22,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r22.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8be78
	ctx.lr = 0x82F7C678;
	sub_82F8BE78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7c68c
	if (!cr6.eq) goto loc_82F7C68C;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f79b60
	ctx.lr = 0x82F7C688;
	sub_82F79B60(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
loc_82F7C68C:
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8bec8
	ctx.lr = 0x82F7C69C;
	sub_82F8BEC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7c6ac
	if (!cr6.eq) goto loc_82F7C6AC;
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_82F7C6AC:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8bef0
	ctx.lr = 0x82F7C6BC;
	sub_82F8BEF0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7c6cc
	if (!cr6.eq) goto loc_82F7C6CC;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82F7C6CC:
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// blt cr6,0x82f7c620
	if (cr6.lt) goto loc_82F7C620;
	// stw r22,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r22.u32);
loc_82F7C6E0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f8c1e0
	ctx.lr = 0x82F7C6E8;
	sub_82F8C1E0(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7c718
	if (cr6.eq) goto loc_82F7C718;
loc_82F7C6F4:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r25,r25,-2048
	ctx.r25.s64 = ctx.r25.s64 + -2048;
	// addi r24,r24,2048
	ctx.r24.s64 = ctx.r24.s64 + 2048;
	// cmpwi cr6,r23,3
	cr6.compare<int32_t>(ctx.r23.s32, 3, xer);
	// ble cr6,0x82f7c5d8
	if (!cr6.gt) goto loc_82F7C5D8;
	// b 0x82f7c718
	goto loc_82F7C718;
loc_82F7C70C:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5940
	ctx.r3.s64 = ctx.r11.s64 + -5940;
loc_82F7C714:
	// bl 0x82f7a288
	ctx.lr = 0x82F7C718;
	sub_82F7A288(ctx, base);
loc_82F7C718:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7C720"))) PPC_WEAK_FUNC(sub_82F7C720);
PPC_FUNC_IMPL(__imp__sub_82F7C720) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,1364(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1364);
	// addi r11,r3,1352
	ctx.r11.s64 = ctx.r3.s64 + 1352;
	// lwz r8,1356(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1356);
	// add r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 + ctx.r4.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// ble cr6,0x82f7c740
	if (!cr6.gt) goto loc_82F7C740;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82f7c750
	goto loc_82F7C750;
loc_82F7C740:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// add r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 + ctx.r4.u64;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
loc_82F7C750:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C758"))) PPC_WEAK_FUNC(sub_82F7C758);
PPC_FUNC_IMPL(__imp__sub_82F7C758) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f7dc40
	ctx.lr = 0x82F7C770;
	sub_82F7DC40(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,48(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7C784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82F7C798"))) PPC_WEAK_FUNC(sub_82F7C798);
PPC_FUNC_IMPL(__imp__sub_82F7C798) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f7dc40
	ctx.lr = 0x82F7C7B0;
	sub_82F7DC40(ctx, base);
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,48(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7C7C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82F7C7D8"))) PPC_WEAK_FUNC(sub_82F7C7D8);
PPC_FUNC_IMPL(__imp__sub_82F7C7D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F7C7E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r27,1
	ctx.r27.s64 = 1;
	// addi r31,r11,-17080
	ctx.r31.s64 = ctx.r11.s64 + -17080;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r31,-40
	ctx.r28.s64 = ctx.r31.s64 + -40;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82F7C7FC:
	// li r4,32
	ctx.r4.s64 = 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2e340
	ctx.lr = 0x82F7C808;
	sub_82A2E340(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82f7c830
	if (cr0.eq) goto loc_82F7C830;
	// addi r30,r30,32
	ctx.r30.s64 = ctx.r30.s64 + 32;
	// addi r11,r31,256
	ctx.r11.s64 = ctx.r31.s64 + 256;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f7c7fc
	if (cr6.lt) goto loc_82F7C7FC;
	// b 0x82f7c854
	goto loc_82F7C854;
loc_82F7C830:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82f7c850
	if (!cr6.gt) goto loc_82F7C850;
	// addi r11,r31,-40
	ctx.r11.s64 = ctx.r31.s64 + -40;
	// addi r31,r11,-4
	ctx.r31.s64 = ctx.r11.s64 + -4;
loc_82F7C840:
	// lwzu r3,4(r31)
	ea = 4 + ctx.r31.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r31.u32 = ea;
	// bl 0x82a2e420
	ctx.lr = 0x82F7C848;
	sub_82A2E420(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82f7c840
	if (!cr0.eq) goto loc_82F7C840;
loc_82F7C850:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82F7C854:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7C860"))) PPC_WEAK_FUNC(sub_82F7C860);
PPC_FUNC_IMPL(__imp__sub_82F7C860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r30,r11,-17120
	ctx.r30.s64 = ctx.r11.s64 + -17120;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82F7C880:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7c898
	if (cr6.eq) goto loc_82F7C898;
	// bl 0x82a2e420
	ctx.lr = 0x82F7C890;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82F7C898:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r30,32
	ctx.r11.s64 = ctx.r30.s64 + 32;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82f7c880
	if (cr6.lt) goto loc_82F7C880;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C8C4"))) PPC_WEAK_FUNC(sub_82F7C8C4);
PPC_FUNC_IMPL(__imp__sub_82F7C8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C8C8"))) PPC_WEAK_FUNC(sub_82F7C8C8);
PPC_FUNC_IMPL(__imp__sub_82F7C8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1668(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1668);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82a2e4b0
	sub_82A2E4B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7C8E0"))) PPC_WEAK_FUNC(sub_82F7C8E0);
PPC_FUNC_IMPL(__imp__sub_82F7C8E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C8E4"))) PPC_WEAK_FUNC(sub_82F7C8E4);
PPC_FUNC_IMPL(__imp__sub_82F7C8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C8E8"))) PPC_WEAK_FUNC(sub_82F7C8E8);
PPC_FUNC_IMPL(__imp__sub_82F7C8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1668(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1668);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82a2e548
	sub_82A2E548(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7C900"))) PPC_WEAK_FUNC(sub_82F7C900);
PPC_FUNC_IMPL(__imp__sub_82F7C900) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C904"))) PPC_WEAK_FUNC(sub_82F7C904);
PPC_FUNC_IMPL(__imp__sub_82F7C904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C908"))) PPC_WEAK_FUNC(sub_82F7C908);
PPC_FUNC_IMPL(__imp__sub_82F7C908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C918"))) PPC_WEAK_FUNC(sub_82F7C918);
PPC_FUNC_IMPL(__imp__sub_82F7C918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82f7c94c
	if (!cr6.eq) goto loc_82F7C94C;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82F7C94C:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7C964"))) PPC_WEAK_FUNC(sub_82F7C964);
PPC_FUNC_IMPL(__imp__sub_82F7C964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7C968"))) PPC_WEAK_FUNC(sub_82F7C968);
PPC_FUNC_IMPL(__imp__sub_82F7C968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-5784
	ctx.r10.s64 = ctx.r10.s64 + -5784;
	// addi r8,r3,4
	ctx.r8.s64 = ctx.r3.s64 + 4;
loc_82F7C978:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f7c998
	if (!cr0.eq) goto loc_82F7C998;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82f7c978
	if (!cr6.eq) goto loc_82F7C978;
loc_82F7C998:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f7c9e0
	if (!cr0.eq) goto loc_82F7C9E0;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// addi r10,r10,-5792
	ctx.r10.s64 = ctx.r10.s64 + -5792;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
loc_82F7C9B0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f7c9d0
	if (!cr0.eq) goto loc_82F7C9D0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82f7c9b0
	if (!cr6.eq) goto loc_82F7C9B0;
loc_82F7C9D0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f7c9e0
	if (!cr0.eq) goto loc_82F7C9E0;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82F7C9E0:
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-5800
	ctx.r10.s64 = ctx.r10.s64 + -5800;
	// addi r9,r3,4
	ctx.r9.s64 = ctx.r3.s64 + 4;
loc_82F7C9F0:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82f7ca10
	if (!cr0.eq) goto loc_82F7CA10;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82f7c9f0
	if (!cr6.eq) goto loc_82F7C9F0;
loc_82F7CA10:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7CA1C"))) PPC_WEAK_FUNC(sub_82F7CA1C);
PPC_FUNC_IMPL(__imp__sub_82F7CA1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7CA20"))) PPC_WEAK_FUNC(sub_82F7CA20);
PPC_FUNC_IMPL(__imp__sub_82F7CA20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F7CA28;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt cr6,0x82f7ca44
	if (cr6.gt) goto loc_82F7CA44;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82F7CA44:
	// lwz r30,56(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82f7ca98
	if (cr6.eq) goto loc_82F7CA98;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7ca94
	if (cr6.eq) goto loc_82F7CA94;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f0,60(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,0
	ctx.r10.s64 = 0;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82f7ca94
	if (cr6.gt) goto loc_82F7CA94;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82F7CA94:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82F7CA98:
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82f7cb6c
	if (cr6.eq) goto loc_82F7CB6C;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// beq cr6,0x82f7cb6c
	if (cr6.eq) goto loc_82F7CB6C;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// beq cr6,0x82f7cb6c
	if (cr6.eq) goto loc_82F7CB6C;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// beq cr6,0x82f7cb6c
	if (cr6.eq) goto loc_82F7CB6C;
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(ctx.r31.s32, 12, xer);
	// beq cr6,0x82f7cb6c
	if (cr6.eq) goto loc_82F7CB6C;
	// cmpwi cr6,r31,13
	cr6.compare<int32_t>(ctx.r31.s32, 13, xer);
	// beq cr6,0x82f7cb6c
	if (cr6.eq) goto loc_82F7CB6C;
	// cmpwi cr6,r31,14
	cr6.compare<int32_t>(ctx.r31.s32, 14, xer);
	// beq cr6,0x82f7cb6c
	if (cr6.eq) goto loc_82F7CB6C;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// bne cr6,0x82f7cb14
	if (!cr6.eq) goto loc_82F7CB14;
	// srawi r31,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// addze r31,r31
	temp.s64 = ctx.r31.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r31.s64 = temp.s64;
	// srawi r31,r31,11
	xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7FF) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 11;
	// addze r31,r31
	temp.s64 = ctx.r31.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r31.s64 = temp.s64;
	// rlwinm r30,r31,11,0,20
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 11) & 0xFFFFF800;
	// mullw r10,r31,r10
	ctx.r10.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r10.s32);
	// srawi r31,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r31.s64 = ctx.r30.s32 >> 1;
	// rlwinm r30,r10,11,0,20
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0xFFFFF800;
	// addze r10,r31
	temp.s64 = ctx.r31.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r10.s64 = temp.s64;
	// stw r30,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r30.u32);
	// addi r10,r10,2048
	ctx.r10.s64 = ctx.r10.s64 + 2048;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// b 0x82f7cb94
	goto loc_82F7CB94;
loc_82F7CB14:
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// li r31,0
	ctx.r31.s64 = 0;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// lis r30,0
	ctx.r30.s64 = 0;
	// srawi r11,r11,11
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 11;
	// li r29,24012
	ctx.r29.s64 = 24012;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// li r28,24332
	ctx.r28.s64 = 24332;
	// rlwinm r27,r11,11,0,20
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// srawi r10,r27,1
	xer.ca = (ctx.r27.s32 < 0) & ((ctx.r27.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r27.s32 >> 1;
	// rlwinm r27,r11,11,0,20
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// stw r27,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r27.u32);
	// ori r10,r30,33216
	ctx.r10.u64 = ctx.r30.u64 | 33216;
	// addi r11,r11,2048
	ctx.r11.s64 = ctx.r11.s64 + 2048;
	// stw r31,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r31.u32);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
	// stw r29,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r29.u32);
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r28.u32);
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// b 0x82f7cba0
	goto loc_82F7CBA0;
loc_82F7CB6C:
	// srawi r31,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// addze r31,r31
	temp.s64 = ctx.r31.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r31.s64 = temp.s64;
	// srawi r31,r31,11
	xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7FF) != 0);
	ctx.r31.s64 = ctx.r31.s32 >> 11;
	// addze r31,r31
	temp.s64 = ctx.r31.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r31.u32;
	ctx.r31.s64 = temp.s64;
	// mullw r10,r31,r10
	ctx.r10.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r10.s32);
	// rlwinm r10,r10,11,0,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0xFFFFF800;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r11,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r11.u32);
loc_82F7CB94:
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
loc_82F7CBA0:
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// bl 0x82f7b910
	ctx.lr = 0x82F7CBA8;
	sub_82F7B910(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7CBB0"))) PPC_WEAK_FUNC(sub_82F7CBB0);
PPC_FUNC_IMPL(__imp__sub_82F7CBB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r6,48(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r5,40(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r31,44(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// beq cr6,0x82f7cc78
	if (cr6.eq) goto loc_82F7CC78;
	// lwz r4,68(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82f7b9c8
	ctx.lr = 0x82F7CBF0;
	sub_82F7B9C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7cc98
	if (!cr0.eq) goto loc_82F7CC98;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bgt cr6,0x82f7cc1c
	if (cr6.gt) goto loc_82F7CC1C;
	// cmpwi cr6,r5,16
	cr6.compare<int32_t>(ctx.r5.s32, 16, xer);
	// ble cr6,0x82f7cc1c
	if (!cr6.gt) goto loc_82F7CC1C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5668
	ctx.r3.s64 = ctx.r11.s64 + -5668;
loc_82F7CC10:
	// bl 0x82f7a288
	ctx.lr = 0x82F7CC14;
	sub_82F7A288(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7cc9c
	goto loc_82F7CC9C;
loc_82F7CC1C:
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82f7bae8
	ctx.lr = 0x82F7CC28;
	sub_82F7BAE8(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bge cr6,0x82f7cc3c
	if (!cr6.lt) goto loc_82F7CC3C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5704
	ctx.r3.s64 = ctx.r11.s64 + -5704;
	// b 0x82f7cc10
	goto loc_82F7CC10;
loc_82F7CC3C:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82f7cc98
	if (!cr6.gt) goto loc_82F7CC98;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
loc_82F7CC4C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82f7cc6c
	if (cr6.eq) goto loc_82F7CC6C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, xer);
	// blt cr6,0x82f7cc4c
	if (cr6.lt) goto loc_82F7CC4C;
	// b 0x82f7cc98
	goto loc_82F7CC98;
loc_82F7CC6C:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5740
	ctx.r3.s64 = ctx.r11.s64 + -5740;
	// b 0x82f7cc10
	goto loc_82F7CC10;
loc_82F7CC78:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne cr6,0x82f7cc88
	if (!cr6.eq) goto loc_82F7CC88;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82f7cc94
	if (cr6.eq) goto loc_82F7CC94;
loc_82F7CC88:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5776
	ctx.r3.s64 = ctx.r11.s64 + -5776;
	// bl 0x82f7a288
	ctx.lr = 0x82F7CC94;
	sub_82F7A288(ctx, base);
loc_82F7CC94:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82F7CC98:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82F7CC9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7CCB4"))) PPC_WEAK_FUNC(sub_82F7CCB4);
PPC_FUNC_IMPL(__imp__sub_82F7CCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7CCB8"))) PPC_WEAK_FUNC(sub_82F7CCB8);
PPC_FUNC_IMPL(__imp__sub_82F7CCB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ce18
	if (cr6.eq) goto loc_82F7CE18;
	// bl 0x82f7c8c8
	ctx.lr = 0x82F7CCDC;
	sub_82F7C8C8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82f822f8
	ctx.lr = 0x82F7CCE4;
	sub_82F822F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77878
	ctx.lr = 0x82F7CCEC;
	sub_82F77878(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f78540
	ctx.lr = 0x82F7CCF4;
	sub_82F78540(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f822f8
	ctx.lr = 0x82F7CCFC;
	sub_82F822F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ab08
	ctx.lr = 0x82F7CD04;
	sub_82F7AB08(ctx, base);
	// lwz r3,208(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7cd14
	if (cr6.eq) goto loc_82F7CD14;
	// bl 0x82f7a728
	ctx.lr = 0x82F7CD14;
	sub_82F7A728(ctx, base);
loc_82F7CD14:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7cd24
	if (cr6.eq) goto loc_82F7CD24;
	// bl 0x82a304c8
	ctx.lr = 0x82F7CD24;
	sub_82A304C8(ctx, base);
loc_82F7CD24:
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7cd34
	if (cr6.eq) goto loc_82F7CD34;
	// bl 0x82f81b38
	ctx.lr = 0x82F7CD34;
	sub_82F81B38(ctx, base);
loc_82F7CD34:
	// lwz r3,1292(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1292);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7cd50
	if (cr6.eq) goto loc_82F7CD50;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7CD50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7CD50:
	// lwz r3,1324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1324);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7cd6c
	if (cr6.eq) goto loc_82F7CD6C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7CD6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7CD6C:
	// lwz r3,1596(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1596);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7cd7c
	if (cr6.eq) goto loc_82F7CD7C;
	// bl 0x82f78540
	ctx.lr = 0x82F7CD7C;
	sub_82F78540(ctx, base);
loc_82F7CD7C:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7cd8c
	if (cr6.eq) goto loc_82F7CD8C;
	// bl 0x82f7c148
	ctx.lr = 0x82F7CD8C;
	sub_82F7C148(ctx, base);
loc_82F7CD8C:
	// addi r3,r31,1504
	ctx.r3.s64 = ctx.r31.s64 + 1504;
	// bl 0x82f7b820
	ctx.lr = 0x82F7CD94;
	sub_82F7B820(ctx, base);
	// addi r3,r31,1544
	ctx.r3.s64 = ctx.r31.s64 + 1544;
	// bl 0x82f7b820
	ctx.lr = 0x82F7CD9C;
	sub_82F7B820(ctx, base);
	// lwz r11,1728(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1728);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7cdb4
	if (cr6.eq) goto loc_82F7CDB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7CDB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7CDB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8cd78
	ctx.lr = 0x82F7CDBC;
	sub_82F8CD78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8cc78
	ctx.lr = 0x82F7CDC4;
	sub_82F8CC78(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7cdd8
	if (cr0.eq) goto loc_82F7CDD8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5632
	ctx.r3.s64 = ctx.r11.s64 + -5632;
	// bl 0x82f7a288
	ctx.lr = 0x82F7CDD8;
	sub_82F7A288(ctx, base);
loc_82F7CDD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f78540
	ctx.lr = 0x82F7CDE0;
	sub_82F78540(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c8e8
	ctx.lr = 0x82F7CDE8;
	sub_82F7C8E8(ctx, base);
	// lwz r3,1668(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1668);
	// bl 0x82a2e4b0
	ctx.lr = 0x82F7CDF0;
	sub_82A2E4B0(ctx, base);
	// lwz r30,1668(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1668);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82f7ce18
	if (cr0.lt) goto loc_82F7CE18;
	// li r5,2264
	ctx.r5.s64 = 2264;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F7CE0C;
	sub_82A0FBE0(ctx, base);
	// stw r30,1668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1668, ctx.r30.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82F7CE18;
	sub_82A2E548(ctx, base);
loc_82F7CE18:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7CE30"))) PPC_WEAK_FUNC(sub_82F7CE30);
PPC_FUNC_IMPL(__imp__sub_82F7CE30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82f7c968
	ctx.lr = 0x82F7CE40;
	sub_82F7C968(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7ce58
	if (cr0.eq) goto loc_82F7CE58;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// b 0x82f7ce5c
	goto loc_82F7CE5C;
loc_82F7CE58:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7CE5C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7CE6C"))) PPC_WEAK_FUNC(sub_82F7CE6C);
PPC_FUNC_IMPL(__imp__sub_82F7CE6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7CE70"))) PPC_WEAK_FUNC(sub_82F7CE70);
PPC_FUNC_IMPL(__imp__sub_82F7CE70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7CE78;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f7cbb0
	ctx.lr = 0x82F7CE8C;
	sub_82F7CBB0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7cea4
	if (!cr6.eq) goto loc_82F7CEA4;
loc_82F7CE94:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82f7cf58
	goto loc_82F7CF58;
loc_82F7CEA4:
	// lwz r4,68(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82f7b9c8
	ctx.lr = 0x82F7CEB0;
	sub_82F7B9C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7ce94
	if (!cr0.eq) goto loc_82F7CE94;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lwz r28,16(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7b988
	ctx.lr = 0x82F7CED4;
	sub_82F7B988(ctx, base);
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x82f7ba00
	ctx.lr = 0x82F7CEDC;
	sub_82F7BA00(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 + 15;
	// addi r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 + 15;
	// srawi r11,r11,4
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 4;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r9,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 4;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r11,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// addi r10,r10,127
	ctx.r10.s64 = ctx.r10.s64 + 127;
	// addi r9,r9,127
	ctx.r9.s64 = ctx.r9.s64 + 127;
	// srawi r9,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 7;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r8,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 1;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// srawi r7,r10,7
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r7.s64 = ctx.r10.s32 >> 7;
	// mullw r10,r9,r8
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// addze r9,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r11,r11,9,0,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0xFFFFFE00;
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
	// addi r11,r11,256
	ctx.r11.s64 = ctx.r11.s64 + 256;
	// mullw r10,r10,r28
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r28.s32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
loc_82F7CF58:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7CF60"))) PPC_WEAK_FUNC(sub_82F7CF60);
PPC_FUNC_IMPL(__imp__sub_82F7CF60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r9,r1,108
	ctx.r9.s64 = ctx.r1.s64 + 108;
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f7ca20
	ctx.lr = 0x82F7CF90;
	sub_82F7CA20(ctx, base);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82f7ce70
	ctx.lr = 0x82F7CF9C;
	sub_82F7CE70(ctx, base);
	// bl 0x82e12260
	ctx.lr = 0x82F7CFA0;
	sub_82E12260(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// and r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 & ctx.r10.u64;
	// bl 0x82f7ba58
	ctx.lr = 0x82F7CFC0;
	sub_82F7BA58(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82f7ba88
	ctx.lr = 0x82F7CFC8;
	sub_82F7BA88(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r6,92(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r7,96(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r8,100(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r9,104(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r10,108(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2528
	ctx.r3.s64 = ctx.r11.s64 + 2528;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7D020"))) PPC_WEAK_FUNC(sub_82F7D020);
PPC_FUNC_IMPL(__imp__sub_82F7D020) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f7d04c
	if (!cr6.eq) goto loc_82F7D04C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5504
	ctx.r3.s64 = ctx.r11.s64 + -5504;
	// b 0x82f7d0b4
	goto loc_82F7D0B4;
loc_82F7D04C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82f7d0ac
	if (cr6.eq) goto loc_82F7D0AC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82f7d0ac
	if (cr6.eq) goto loc_82F7D0AC;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82f7d078
	if (cr6.eq) goto loc_82F7D078;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82f7d078
	if (cr6.eq) goto loc_82F7D078;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82f7d090
	if (!cr6.eq) goto loc_82F7D090;
loc_82F7D078:
	// bl 0x82f0bd18
	ctx.lr = 0x82F7D07C;
	sub_82F0BD18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7d090
	if (!cr0.eq) goto loc_82F7D090;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5556
	ctx.r3.s64 = ctx.r11.s64 + -5556;
	// b 0x82f7d0b4
	goto loc_82F7D0B4;
loc_82F7D090:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7cf60
	ctx.lr = 0x82F7D098;
	sub_82F7CF60(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ba90
	ctx.lr = 0x82F7D0A4;
	sub_82F7BA90(ctx, base);
	// add r3,r3,r30
	ctx.r3.u64 = ctx.r3.u64 + ctx.r30.u64;
	// b 0x82f7d0bc
	goto loc_82F7D0BC;
loc_82F7D0AC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5608
	ctx.r3.s64 = ctx.r11.s64 + -5608;
loc_82F7D0B4:
	// bl 0x82f7a288
	ctx.lr = 0x82F7D0B8;
	sub_82F7A288(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7D0BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7D0D4"))) PPC_WEAK_FUNC(sub_82F7D0D4);
PPC_FUNC_IMPL(__imp__sub_82F7D0D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7D0D8"))) PPC_WEAK_FUNC(sub_82F7D0D8);
PPC_FUNC_IMPL(__imp__sub_82F7D0D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82F7D0E0;
	__savegprlr_14(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r24,16(r4)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r17,8(r4)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// addi r31,r11,-17128
	ctx.r31.s64 = ctx.r11.s64 + -17128;
	// lwz r16,12(r4)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r9,r31,456
	ctx.r9.s64 = ctx.r31.s64 + 456;
	// addi r8,r31,452
	ctx.r8.s64 = ctx.r31.s64 + 452;
	// addi r7,r31,4
	ctx.r7.s64 = ctx.r31.s64 + 4;
	// addi r6,r31,40
	ctx.r6.s64 = ctx.r31.s64 + 40;
	// addi r5,r31,304
	ctx.r5.s64 = ctx.r31.s64 + 304;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f7ca20
	ctx.lr = 0x82F7D120;
	sub_82F7CA20(ctx, base);
	// addi r5,r31,44
	ctx.r5.s64 = ctx.r31.s64 + 44;
	// addi r4,r31,308
	ctx.r4.s64 = ctx.r31.s64 + 308;
	// bl 0x82f7ce70
	ctx.lr = 0x82F7D12C;
	sub_82F7CE70(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82f7ba58
	ctx.lr = 0x82F7D13C;
	sub_82F7BA58(ctx, base);
	// bl 0x82f7ba88
	ctx.lr = 0x82F7D140;
	sub_82F7BA88(ctx, base);
	// lwz r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D164;
	sub_82F8CC80(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// bl 0x82e12260
	ctx.lr = 0x82F7D16C;
	sub_82E12260(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7d17c
	if (!cr0.eq) goto loc_82F7D17C;
	// mr r21,r19
	ctx.r21.u64 = ctx.r19.u64;
	// b 0x82f7d190
	goto loc_82F7D190;
loc_82F7D17C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r11,64
	ctx.r4.s64 = ctx.r11.s64 + 64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D18C;
	sub_82F8CC80(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
loc_82F7D190:
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f7bc78
	ctx.lr = 0x82F7D1A0;
	sub_82F7BC78(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f7bdb8
	ctx.lr = 0x82F7D1B4;
	sub_82F7BDB8(ctx, base);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82f7c068
	ctx.lr = 0x82F7D1C0;
	sub_82F7C068(ctx, base);
	// li r23,0
	ctx.r23.s64 = 0;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7d1f0
	if (!cr6.eq) goto loc_82F7D1F0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,452(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D1D8;
	sub_82F8CC80(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,456(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D1E8;
	sub_82F8CC80(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// b 0x82f7d1f8
	goto loc_82F7D1F8;
loc_82F7D1F0:
	// mr r26,r23
	ctx.r26.u64 = ctx.r23.u64;
	// mr r25,r23
	ctx.r25.u64 = ctx.r23.u64;
loc_82F7D1F8:
	// li r4,2048
	ctx.r4.s64 = 2048;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D204;
	sub_82F8CC80(ctx, base);
	// lwz r20,84(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D218;
	sub_82F8CC80(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D228;
	sub_82F8CC80(ctx, base);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D238;
	sub_82F8CC80(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D248;
	sub_82F8CC80(ctx, base);
	// li r11,288
	ctx.r11.s64 = 288;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r4,288
	ctx.r4.s64 = 288;
	// stw r11,1332(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1332, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f8cc80
	ctx.lr = 0x82F7D260;
	sub_82F8CC80(ctx, base);
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// stw r3,1328(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1328, ctx.r3.u32);
	// beq cr6,0x82f7d4f8
	if (cr6.eq) goto loc_82F7D4F8;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq cr6,0x82f7d4f8
	if (cr6.eq) goto loc_82F7D4F8;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne cr6,0x82f7d4f8
	if (!cr6.eq) goto loc_82F7D4F8;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// bne cr6,0x82f7d4f8
	if (!cr6.eq) goto loc_82F7D4F8;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82f7d4f8
	if (cr6.eq) goto loc_82F7D4F8;
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(ctx.r14.u32, 0, xer);
	// beq cr6,0x82f7d4f8
	if (cr6.eq) goto loc_82F7D4F8;
	// cmplwi cr6,r15,0
	cr6.compare<uint32_t>(ctx.r15.u32, 0, xer);
	// beq cr6,0x82f7d4f8
	if (cr6.eq) goto loc_82F7D4F8;
	// lwz r18,80(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x82f7d4f8
	if (cr6.eq) goto loc_82F7D4F8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7d4f8
	if (cr6.eq) goto loc_82F7D4F8;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82f7d4f8
	if (cr6.eq) goto loc_82F7D4F8;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82f7c068
	ctx.lr = 0x82F7D2C0;
	sub_82F7C068(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7d2e4
	if (!cr6.eq) goto loc_82F7D2E4;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82f7d2d8
	if (cr6.eq) goto loc_82F7D2D8;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// bne cr6,0x82f7d2e4
	if (!cr6.eq) goto loc_82F7D2E4;
loc_82F7D2D8:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5304
	ctx.r3.s64 = ctx.r11.s64 + -5304;
	// b 0x82f7d500
	goto loc_82F7D500;
loc_82F7D2E4:
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7b988
	ctx.lr = 0x82F7D2FC;
	sub_82F7B988(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r29,r11,14296
	ctx.r29.s64 = ctx.r11.s64 + 14296;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r27,r10,14332
	ctx.r27.s64 = ctx.r10.s64 + 14332;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// addi r7,r21,63
	ctx.r7.s64 = ctx.r21.s64 + 63;
	// stw r23,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r23.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// stw r23,32(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32, ctx.r23.u32);
	// rlwinm r5,r7,0,0,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFC0;
	// stw r24,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r24.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r26,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r26.u32);
	// stw r25,24(r27)
	PPC_STORE_U32(ctx.r27.u32 + 24, ctx.r25.u32);
	// stw r9,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r9.u32);
	// stw r8,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r8.u32);
	// stw r9,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r9.u32);
	// stw r8,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r8.u32);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82f7bf30
	ctx.lr = 0x82F7D368;
	sub_82F7BF30(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// lwz r10,8360(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8360);
	// lwz r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r10.u32);
	// beq cr6,0x82f7d394
	if (cr6.eq) goto loc_82F7D394;
	// divw r9,r11,r10
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r11,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r11.u32);
loc_82F7D394:
	// lwz r3,36(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// bl 0x82f7ba00
	ctx.lr = 0x82F7D39C;
	sub_82F7BA00(ctx, base);
	// lwz r8,76(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// lwz r7,52(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lwz r6,40(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lwz r26,44(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// lwz r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r7,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r7.u32);
	// lwz r25,48(r30)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r21,72(r30)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r3,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r3.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r6,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r6.u32);
	// stw r19,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r19.u32);
	// stw r26,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r26.u32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// stw r25,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r25.u32);
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// stw r21,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r21.u32);
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// stw r8,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r8.u32);
	// stw r24,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r24.u32);
	// stw r17,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r17.u32);
	// stw r16,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r16.u32);
	// lwz r7,88(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r22,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r22.u32);
	// stw r20,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r20.u32);
	// stw r23,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r23.u32);
	// stw r7,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r7.u32);
	// bl 0x82f8acc0
	ctx.lr = 0x82F7D424;
	sub_82F8ACC0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7d438
	if (cr6.eq) goto loc_82F7D438;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x82f7d440
	if (!cr6.eq) goto loc_82F7D440;
loc_82F7D438:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f8d528
	ctx.lr = 0x82F7D440;
	sub_82F8D528(ctx, base);
loc_82F7D440:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82f81760
	ctx.lr = 0x82F7D44C;
	sub_82F81760(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f7d46c
	if (!cr0.eq) goto loc_82F7D46C;
	// li r3,-305
	ctx.r3.s64 = -305;
	// bl 0x82f7deb8
	ctx.lr = 0x82F7D45C;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5348
	ctx.r3.s64 = ctx.r11.s64 + -5348;
loc_82F7D464:
	// bl 0x82f7a288
	ctx.lr = 0x82F7D468;
	sub_82F7A288(ctx, base);
	// b 0x82f7d50c
	goto loc_82F7D50C;
loc_82F7D46C:
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r11,-8432
	ctx.r4.s64 = ctx.r11.s64 + -8432;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8d228
	ctx.lr = 0x82F7D480;
	sub_82F8D228(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7d49c
	if (cr0.eq) goto loc_82F7D49C;
	// li r3,-303
	ctx.r3.s64 = -303;
	// bl 0x82f7deb8
	ctx.lr = 0x82F7D490;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5388
	ctx.r3.s64 = ctx.r11.s64 + -5388;
	// b 0x82f7d464
	goto loc_82F7D464;
loc_82F7D49C:
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82f7b8f0
	ctx.lr = 0x82F7D4A8;
	sub_82F7B8F0(ctx, base);
	// stw r3,1596(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1596, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7d4c0
	if (!cr0.eq) goto loc_82F7D4C0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5428
	ctx.r3.s64 = ctx.r11.s64 + -5428;
	// b 0x82f7d464
	goto loc_82F7D464;
loc_82F7D4C0:
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// li r6,64
	ctx.r6.s64 = 64;
	// li r5,2048
	ctx.r5.s64 = 2048;
	// stw r18,1264(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1264, ctx.r18.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,1268(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1268, ctx.r11.u32);
	// bl 0x82f7c0b0
	ctx.lr = 0x82F7D4E0;
	sub_82F7C0B0(ctx, base);
	// stw r23,1600(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1600, ctx.r23.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r23,1664(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1664, ctx.r23.u32);
	// stw r23,1672(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1672, ctx.r23.u32);
	// stw r23,1676(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1676, ctx.r23.u32);
	// b 0x82f7d510
	goto loc_82F7D510;
loc_82F7D4F8:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5456
	ctx.r3.s64 = ctx.r11.s64 + -5456;
loc_82F7D500:
	// bl 0x82f7a288
	ctx.lr = 0x82F7D504;
	sub_82F7A288(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82f8cd78
	ctx.lr = 0x82F7D50C;
	sub_82F8CD78(ctx, base);
loc_82F7D50C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7D510:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7D518"))) PPC_WEAK_FUNC(sub_82F7D518);
PPC_FUNC_IMPL(__imp__sub_82F7D518) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F7D520;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r5,2264
	ctx.r5.s64 = 2264;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F7D538;
	sub_82A0FBE0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c3e8
	ctx.lr = 0x82F7D544;
	sub_82F7C3E8(ctx, base);
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,84
	ctx.r5.s64 = 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F7D558;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7cbb0
	ctx.lr = 0x82F7D560;
	sub_82F7CBB0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7d588
	if (!cr6.eq) goto loc_82F7D588;
	// lwz r4,68(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 68);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82f7b9c8
	ctx.lr = 0x82F7D574;
	sub_82F7B9C8(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7d584
	if (!cr0.eq) goto loc_82F7D584;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
loc_82F7D584:
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82F7D588:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7d0d8
	ctx.lr = 0x82F7D594;
	sub_82F7D0D8(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// stw r28,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r28.u32);
	// bne 0x82f7d5b4
	if (!cr0.eq) goto loc_82F7D5B4;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5084
	ctx.r3.s64 = ctx.r11.s64 + -5084;
loc_82F7D5A8:
	// bl 0x82f7a288
	ctx.lr = 0x82F7D5AC;
	sub_82F7A288(ctx, base);
loc_82F7D5AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7d840
	goto loc_82F7D840;
loc_82F7D5B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c0c8
	ctx.lr = 0x82F7D5BC;
	sub_82F7C0C8(ctx, base);
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// addi r8,r1,92
	ctx.r8.s64 = ctx.r1.s64 + 92;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7ca20
	ctx.lr = 0x82F7D5DC;
	sub_82F7CA20(ctx, base);
	// bl 0x82f7dc40
	ctx.lr = 0x82F7D5E0;
	sub_82F7DC40(ctx, base);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82f7c188
	ctx.lr = 0x82F7D5F8;
	sub_82F7C188(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c378
	ctx.lr = 0x82F7D600;
	sub_82F7C378(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,1292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1292, ctx.r3.u32);
	// bne 0x82f7d618
	if (!cr0.eq) goto loc_82F7D618;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5120
	ctx.r3.s64 = ctx.r11.s64 + -5120;
	// b 0x82f7d5a8
	goto loc_82F7D5A8;
loc_82F7D618:
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r5,1332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1332);
	// lwz r4,1328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1328);
	// bl 0x82a2d8e0
	ctx.lr = 0x82F7D628;
	sub_82A2D8E0(ctx, base);
	// stw r3,1324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1324, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7d640
	if (!cr0.eq) goto loc_82F7D640;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5164
	ctx.r3.s64 = ctx.r11.s64 + -5164;
	// b 0x82f7d5a8
	goto loc_82F7D5A8;
loc_82F7D640:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r27.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// bl 0x82f82f90
	ctx.lr = 0x82F7D67C;
	sub_82F82F90(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7d68c
	if (cr0.eq) goto loc_82F7D68C;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// b 0x82f7d694
	goto loc_82F7D694;
loc_82F7D68C:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_82F7D694:
	// stw r27,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r27.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r27,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r30.u8);
	// stb r30,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r30.u8);
	// stb r30,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r30.u8);
	// stb r30,155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 155, ctx.r30.u8);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// bl 0x82f821a0
	ctx.lr = 0x82F7D6BC;
	sub_82F821A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f821b0
	ctx.lr = 0x82F7D6C8;
	sub_82F821B0(ctx, base);
	// stw r27,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r27.u32);
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
	// lwz r3,1292(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1292);
	// bl 0x82f81b30
	ctx.lr = 0x82F7D6D8;
	sub_82F81B30(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
	// bne 0x82f7d6f0
	if (!cr0.eq) goto loc_82F7D6F0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5208
	ctx.r3.s64 = ctx.r11.s64 + -5208;
	// b 0x82f7d5a8
	goto loc_82F7D5A8;
loc_82F7D6F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77ab0
	ctx.lr = 0x82F7D6F8;
	sub_82F77AB0(ctx, base);
	// lwz r3,1292(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1292);
	// bl 0x82a30058
	ctx.lr = 0x82F7D700;
	sub_82A30058(ctx, base);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// lwz r4,100(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x82a30098
	ctx.lr = 0x82F7D710;
	sub_82A30098(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7c4c0
	ctx.lr = 0x82F7D718;
	sub_82F7C4C0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f7d5ac
	if (cr6.eq) goto loc_82F7D5AC;
	// lwz r6,12(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r5,8(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// lwz r4,216(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// lwz r3,212(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// bl 0x82f7a720
	ctx.lr = 0x82F7D734;
	sub_82F7A720(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82f7d748
	if (!cr0.eq) goto loc_82F7D748;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5236
	ctx.r3.s64 = ctx.r11.s64 + -5236;
	// b 0x82f7d5a8
	goto loc_82F7D5A8;
loc_82F7D748:
	// stw r3,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,40(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// bl 0x82f7a9d0
	ctx.lr = 0x82F7D758;
	sub_82F7A9D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7aab0
	ctx.lr = 0x82F7D760;
	sub_82F7AAB0(ctx, base);
	// stw r3,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ab30
	ctx.lr = 0x82F7D76C;
	sub_82F7AB30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7d780
	if (cr0.eq) goto loc_82F7D780;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5276
	ctx.r3.s64 = ctx.r11.s64 + -5276;
	// b 0x82f7d5a8
	goto loc_82F7D5A8;
loc_82F7D780:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ab88
	ctx.lr = 0x82F7D788;
	sub_82F7AB88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f791c8
	ctx.lr = 0x82F7D790;
	sub_82F791C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f79f18
	ctx.lr = 0x82F7D798;
	sub_82F79F18(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// lis r10,-32008
	ctx.r10.s64 = -2097676288;
	// stw r30,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r30.u32);
	// lis r9,-32008
	ctx.r9.s64 = -2097676288;
	// stw r30,1604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1604, ctx.r30.u32);
	// addi r11,r11,-31960
	ctx.r11.s64 = ctx.r11.s64 + -31960;
	// stw r30,1608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1608, ctx.r30.u32);
	// addi r10,r10,-31760
	ctx.r10.s64 = ctx.r10.s64 + -31760;
	// stw r30,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r30.u32);
	// addi r9,r9,-32504
	ctx.r9.s64 = ctx.r9.s64 + -32504;
	// stw r11,1692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1692, ctx.r11.u32);
	// lis r8,-32008
	ctx.r8.s64 = -2097676288;
	// stw r10,1696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1696, ctx.r10.u32);
	// lis r7,-32031
	ctx.r7.s64 = -2099183616;
	// stw r9,1700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1700, ctx.r9.u32);
	// lis r6,-32031
	ctx.r6.s64 = -2099183616;
	// stw r30,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r30.u32);
	// addi r11,r8,-31848
	ctx.r11.s64 = ctx.r8.s64 + -31848;
	// stw r30,1648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1648, ctx.r30.u32);
	// addi r10,r7,3728
	ctx.r10.s64 = ctx.r7.s64 + 3728;
	// stw r30,1652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1652, ctx.r30.u32);
	// addi r9,r6,3728
	ctx.r9.s64 = ctx.r6.s64 + 3728;
	// stw r11,1704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1704, ctx.r11.u32);
	// lis r3,-32015
	ctx.r3.s64 = -2098135040;
	// stw r10,1708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1708, ctx.r10.u32);
	// lis r5,-32008
	ctx.r5.s64 = -2097676288;
	// stw r9,1712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1712, ctx.r9.u32);
	// lis r4,-32008
	ctx.r4.s64 = -2097676288;
	// stw r30,1656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1656, ctx.r30.u32);
	// addi r9,r3,-17128
	ctx.r9.s64 = ctx.r3.s64 + -17128;
	// stw r30,1660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1660, ctx.r30.u32);
	// li r29,-1
	ctx.r29.s64 = -1;
	// stw r30,2084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2084, ctx.r30.u32);
	// addi r11,r5,-25752
	ctx.r11.s64 = ctx.r5.s64 + -25752;
	// stw r9,1724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1724, ctx.r9.u32);
	// addi r10,r4,-29144
	ctx.r10.s64 = ctx.r4.s64 + -29144;
	// stw r29,1640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1640, ctx.r29.u32);
	// stw r11,1716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1716, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,1720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1720, ctx.r10.u32);
	// stw r30,2088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2088, ctx.r30.u32);
	// stw r30,2092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2092, ctx.r30.u32);
loc_82F7D840:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7D848"))) PPC_WEAK_FUNC(sub_82F7D848);
PPC_FUNC_IMPL(__imp__sub_82F7D848) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7D850;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f77e88
	ctx.lr = 0x82F7D85C;
	sub_82F77E88(ctx, base);
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,9016
	ctx.r30.s64 = ctx.r11.s64 + 9016;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7d88c
	if (cr6.eq) goto loc_82F7D88C;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7D88C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7D88C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ccb8
	ctx.lr = 0x82F7D894;
	sub_82F7CCB8(ctx, base);
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7d8b4
	if (cr6.eq) goto loc_82F7D8B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7D8B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7D8B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7D8BC"))) PPC_WEAK_FUNC(sub_82F7D8BC);
PPC_FUNC_IMPL(__imp__sub_82F7D8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7D8C0"))) PPC_WEAK_FUNC(sub_82F7D8C0);
PPC_FUNC_IMPL(__imp__sub_82F7D8C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7D8C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7d9e4
	if (cr6.eq) goto loc_82F7D9E4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82f7d9e4
	if (cr6.eq) goto loc_82F7D9E4;
	// li r11,10
	ctx.r11.s64 = 10;
	// addi r10,r1,72
	ctx.r10.s64 = ctx.r1.s64 + 72;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82F7D8F8:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82f7d8f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F7D8F8;
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F7D910;
	sub_82A0FBE0(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bgt cr6,0x82f7d924
	if (cr6.gt) goto loc_82F7D924;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5008
	ctx.r3.s64 = ctx.r11.s64 + -5008;
	// b 0x82f7d9ec
	goto loc_82F7D9EC;
loc_82F7D924:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f7ce30
	ctx.lr = 0x82F7D930;
	sub_82F7CE30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7d9f0
	if (!cr0.eq) goto loc_82F7D9F0;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f8efa8
	ctx.lr = 0x82F7D948;
	sub_82F8EFA8(ctx, base);
	// lbz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f7d9c8
	if (!cr6.eq) goto loc_82F7D9C8;
	// lbz r11,161(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 161);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f7d9c8
	if (!cr6.eq) goto loc_82F7D9C8;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82f7c918
	ctx.lr = 0x82F7D968;
	sub_82F7C918(ctx, base);
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r10,184(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r9,192(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r8,204(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// lbz r7,200(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 200);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// extsb r7,r7
	ctx.r7.s64 = ctx.r7.s8;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stw r8,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r8.u32);
	// stw r7,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r7.u32);
	// bl 0x82f79928
	ctx.lr = 0x82F7D9A8;
	sub_82F79928(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f7c908
	ctx.lr = 0x82F7D9B0;
	sub_82F7C908(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,80
	ctx.r5.s64 = 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F7D9C4;
	sub_82A12C20(ctx, base);
	// b 0x82f7d9f0
	goto loc_82F7D9F0;
loc_82F7D9C8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,80
	ctx.r5.s64 = 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82F7D9D8;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82f7d9f0
	goto loc_82F7D9F0;
loc_82F7D9E4:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-5048
	ctx.r3.s64 = ctx.r11.s64 + -5048;
loc_82F7D9EC:
	// bl 0x82f7a288
	ctx.lr = 0x82F7D9F0;
	sub_82F7A288(ctx, base);
loc_82F7D9F0:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7D9F8"))) PPC_WEAK_FUNC(sub_82F7D9F8);
PPC_FUNC_IMPL(__imp__sub_82F7D9F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F7DA00;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f7da24
	if (!cr6.eq) goto loc_82F7DA24;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-4824
	ctx.r3.s64 = ctx.r11.s64 + -4824;
loc_82F7DA18:
	// bl 0x82f7a288
	ctx.lr = 0x82F7DA1C;
	sub_82F7A288(ctx, base);
loc_82F7DA1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7db18
	goto loc_82F7DB18;
loc_82F7DA24:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f7c450
	ctx.lr = 0x82F7DA2C;
	sub_82F7C450(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7da1c
	if (!cr6.eq) goto loc_82F7DA1C;
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DA38;
	sub_82F7DC40(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r3,104
	ctx.r31.s64 = ctx.r3.s64 + 104;
loc_82F7DA44:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7DA50;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7da68
	if (!cr6.eq) goto loc_82F7DA68;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,2264
	ctx.r31.s64 = ctx.r31.s64 + 2264;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// blt cr6,0x82f7da44
	if (cr6.lt) goto loc_82F7DA44;
loc_82F7DA68:
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// bne cr6,0x82f7da84
	if (!cr6.eq) goto loc_82F7DA84;
	// li r3,-11
	ctx.r3.s64 = -11;
	// bl 0x82f7deb8
	ctx.lr = 0x82F7DA78;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-4904
	ctx.r3.s64 = ctx.r11.s64 + -4904;
	// b 0x82f7da18
	goto loc_82F7DA18;
loc_82F7DA84:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82f7c388
	ctx.lr = 0x82F7DA8C;
	sub_82F7C388(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82f7daa0
	if (!cr6.eq) goto loc_82F7DAA0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-4968
	ctx.r3.s64 = ctx.r11.s64 + -4968;
	// b 0x82f7da18
	goto loc_82F7DA18;
loc_82F7DAA0:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,-17120
	ctx.r31.s64 = ctx.r11.s64 + -17120;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82a2e4b0
	ctx.lr = 0x82F7DAB4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82f7da1c
	if (cr0.lt) goto loc_82F7DA1C;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7d518
	ctx.lr = 0x82F7DAC8;
	sub_82F7D518(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7dae4
	if (cr6.eq) goto loc_82F7DAE4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7d848
	ctx.lr = 0x82F7DAD8;
	sub_82F7D848(ctx, base);
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82a2e548
	ctx.lr = 0x82F7DAE0;
	sub_82A2E548(ctx, base);
	// b 0x82f7da1c
	goto loc_82F7DA1C;
loc_82F7DAE4:
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// stw r3,1668(r29)
	PPC_STORE_U32(ctx.r29.u32 + 1668, ctx.r3.u32);
	// bl 0x82a2e548
	ctx.lr = 0x82F7DAF0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bge 0x82f7db04
	if (!cr0.lt) goto loc_82F7DB04;
	// bl 0x82f7d848
	ctx.lr = 0x82F7DB00;
	sub_82F7D848(ctx, base);
	// b 0x82f7da1c
	goto loc_82F7DA1C;
loc_82F7DB04:
	// bl 0x82f78530
	ctx.lr = 0x82F7DB08;
	sub_82F78530(ctx, base);
	// lwz r11,18220(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 18220);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,18220(r28)
	PPC_STORE_U32(ctx.r28.u32 + 18220, ctx.r11.u32);
loc_82F7DB18:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7DB20"))) PPC_WEAK_FUNC(sub_82F7DB20);
PPC_FUNC_IMPL(__imp__sub_82F7DB20) {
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
	// bl 0x82f7d848
	ctx.lr = 0x82F7DB30;
	sub_82F7D848(ctx, base);
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DB34;
	sub_82F7DC40(ctx, base);
	// lwz r11,18220(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 18220);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,18220(r3)
	PPC_STORE_U32(ctx.r3.u32 + 18220, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DB50"))) PPC_WEAK_FUNC(sub_82F7DB50);
PPC_FUNC_IMPL(__imp__sub_82F7DB50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82F7DB58;
	__savegprlr_23(ctx, base);
	// stwu r1,-736(r1)
	ea = -736 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r11,8800
	ctx.r29.s64 = ctx.r11.s64 + 8800;
	// lwz r11,-7896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7dc00
	if (cr6.eq) goto loc_82F7DC00;
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r28,44(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r27,40(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addi r4,r10,-4780
	ctx.r4.s64 = ctx.r10.s64 + -4780;
	// lwz r26,36(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lwz r25,32(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r24,28(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r23,24(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r7,8(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82a10960
	ctx.lr = 0x82F7DBD8;
	sub_82A10960(ctx, base);
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7dc00
	if (cr6.eq) goto loc_82F7DC00;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7DC00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7DC00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7d9f8
	ctx.lr = 0x82F7DC08;
	sub_82F7D9F8(ctx, base);
	// lwz r11,-7896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82f7dc34
	if (cr6.eq) goto loc_82F7DC34;
	// stw r3,116(r29)
	PPC_STORE_U32(ctx.r29.u32 + 116, ctx.r3.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r29,108
	ctx.r4.s64 = ctx.r29.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7DC34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7DC34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,736
	ctx.r1.s64 = ctx.r1.s64 + 736;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7DC40"))) PPC_WEAK_FUNC(sub_82F7DC40);
PPC_FUNC_IMPL(__imp__sub_82F7DC40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// addi r3,r11,-7872
	ctx.r3.s64 = ctx.r11.s64 + -7872;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DC4C"))) PPC_WEAK_FUNC(sub_82F7DC4C);
PPC_FUNC_IMPL(__imp__sub_82F7DC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DC50"))) PPC_WEAK_FUNC(sub_82F7DC50);
PPC_FUNC_IMPL(__imp__sub_82F7DC50) {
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
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32008
	ctx.r10.s64 = -2097676288;
	// addi r6,r11,-4616
	ctx.r6.s64 = ctx.r11.s64 + -4616;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,10616
	ctx.r4.s64 = ctx.r10.s64 + 10616;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82f79ff0
	ctx.lr = 0x82F7DC78;
	sub_82F79FF0(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32008
	ctx.r10.s64 = -2097676288;
	// addi r5,r11,-7436
	ctx.r5.s64 = ctx.r11.s64 + -7436;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r10,11392
	ctx.r3.s64 = ctx.r10.s64 + 11392;
	// bl 0x82f7a100
	ctx.lr = 0x82F7DC90;
	sub_82F7A100(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32008
	ctx.r10.s64 = -2097676288;
	// addi r5,r11,-4660
	ctx.r5.s64 = ctx.r11.s64 + -4660;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r10,11560
	ctx.r3.s64 = ctx.r10.s64 + 11560;
	// bl 0x82f7a080
	ctx.lr = 0x82F7DCA8;
	sub_82F7A080(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DCB8"))) PPC_WEAK_FUNC(sub_82F7DCB8);
PPC_FUNC_IMPL(__imp__sub_82F7DCB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DCD4;
	sub_82F7DC40(ctx, base);
	// li r5,18224
	ctx.r5.s64 = 18224;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82F7DCE4;
	sub_82A0FBE0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f82170
	ctx.lr = 0x82F7DCEC;
	sub_82F82170(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82f7dd24
	if (cr6.eq) goto loc_82F7DD24;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lwz r9,4(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r9,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
	// b 0x82f7dd3c
	goto loc_82F7DD3C;
loc_82F7DD24:
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lfs f0,-3912(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3912);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
loc_82F7DD3C:
	// stw r10,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r10.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// stw r11,18216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18216, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DD60"))) PPC_WEAK_FUNC(sub_82F7DD60);
PPC_FUNC_IMPL(__imp__sub_82F7DD60) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DD70;
	sub_82F7DC40(ctx, base);
	// lwz r3,52(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DD84"))) PPC_WEAK_FUNC(sub_82F7DD84);
PPC_FUNC_IMPL(__imp__sub_82F7DD84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DD88"))) PPC_WEAK_FUNC(sub_82F7DD88);
PPC_FUNC_IMPL(__imp__sub_82F7DD88) {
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
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DD98;
	sub_82F7DC40(ctx, base);
	// lwz r3,56(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DDAC"))) PPC_WEAK_FUNC(sub_82F7DDAC);
PPC_FUNC_IMPL(__imp__sub_82F7DDAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DDB0"))) PPC_WEAK_FUNC(sub_82F7DDB0);
PPC_FUNC_IMPL(__imp__sub_82F7DDB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0bd38
	ctx.lr = 0x82F7DDCC;
	sub_82A0BD38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a1cce8
	ctx.lr = 0x82F7DDDC;
	sub_82A1CCE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7ddf8
	if (cr6.eq) goto loc_82F7DDF8;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7ddf8
	if (cr6.eq) goto loc_82F7DDF8;
	// lwz r31,116(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_82F7DDF8:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x82f7de44
	if (cr6.lt) goto loc_82F7DE44;
	// beq cr6,0x82f7de3c
	if (cr6.eq) goto loc_82F7DE3C;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82f7de34
	if (cr6.lt) goto loc_82F7DE34;
	// beq cr6,0x82f7de2c
	if (cr6.eq) goto loc_82F7DE2C;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// blt cr6,0x82f7de24
	if (cr6.lt) goto loc_82F7DE24;
	// bne cr6,0x82f7de44
	if (!cr6.eq) goto loc_82F7DE44;
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE24:
	// li r3,16
	ctx.r3.s64 = 16;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE2C:
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE34:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE3C:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82f7de48
	goto loc_82F7DE48;
loc_82F7DE44:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82F7DE48:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DE60"))) PPC_WEAK_FUNC(sub_82F7DE60);
PPC_FUNC_IMPL(__imp__sub_82F7DE60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a1cce8
	ctx.lr = 0x82F7DE80;
	sub_82A1CCE8(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7dea0
	if (cr6.eq) goto loc_82F7DEA0;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82f7dea0
	if (cr6.eq) goto loc_82F7DEA0;
	// lwz r3,104(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// bl 0x82f8cde0
	ctx.lr = 0x82F7DEA0;
	sub_82F8CDE0(ctx, base);
loc_82F7DEA0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DEB4"))) PPC_WEAK_FUNC(sub_82F7DEB4);
PPC_FUNC_IMPL(__imp__sub_82F7DEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DEB8"))) PPC_WEAK_FUNC(sub_82F7DEB8);
PPC_FUNC_IMPL(__imp__sub_82F7DEB8) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// bl 0x82f7dc40
	ctx.lr = 0x82F7DECC;
	sub_82F7DC40(ctx, base);
	// stw r10,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r10.u32);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DEE4"))) PPC_WEAK_FUNC(sub_82F7DEE4);
PPC_FUNC_IMPL(__imp__sub_82F7DEE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DEE8"))) PPC_WEAK_FUNC(sub_82F7DEE8);
PPC_FUNC_IMPL(__imp__sub_82F7DEE8) {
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
	// bl 0x82f8d090
	ctx.lr = 0x82F7DEF8;
	sub_82F8D090(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7DF0C"))) PPC_WEAK_FUNC(sub_82F7DF0C);
PPC_FUNC_IMPL(__imp__sub_82F7DF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7DF10"))) PPC_WEAK_FUNC(sub_82F7DF10);
PPC_FUNC_IMPL(__imp__sub_82F7DF10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7DF18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7df48
	if (cr6.eq) goto loc_82F7DF48;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82f78958
	ctx.lr = 0x82F7DF34;
	sub_82F78958(ctx, base);
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lis r10,-31857
	ctx.r10.s64 = -2087780352;
	// stw r29,-7892(r11)
	PPC_STORE_U32(ctx.r11.u32 + -7892, ctx.r29.u32);
	// stw r3,10352(r10)
	PPC_STORE_U32(ctx.r10.u32 + 10352, ctx.r3.u32);
	// b 0x82f7df64
	goto loc_82F7DF64;
loc_82F7DF48:
	// lis r9,-31857
	ctx.r9.s64 = -2087780352;
	// lis r8,-31857
	ctx.r8.s64 = -2087780352;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r11,-7892(r9)
	PPC_STORE_U32(ctx.r9.u32 + -7892, ctx.r11.u32);
	// stw r10,10352(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10352, ctx.r10.u32);
loc_82F7DF64:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r11,-16656
	ctx.r30.s64 = ctx.r11.s64 + -16656;
	// beq cr6,0x82f7df90
	if (cr6.eq) goto loc_82F7DF90;
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// stwx r31,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r31.u32);
	// bge cr6,0x82f7df90
	if (!cr6.lt) goto loc_82F7DF90;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,68(r30)
	PPC_STORE_U32(ctx.r30.u32 + 68, ctx.r11.u32);
loc_82F7DF90:
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r11,r11,3864
	ctx.r11.u64 = ctx.r11.u64 | 3864;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// bgt cr6,0x82f7e074
	if (cr6.gt) goto loc_82F7E074;
	// ori r11,r11,3863
	ctx.r11.u64 = ctx.r11.u64 | 3863;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// bge cr6,0x82f7e024
	if (!cr6.lt) goto loc_82F7E024;
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r11,r11,1032
	ctx.r11.u64 = ctx.r11.u64 | 1032;
	// subf. r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82f7e108
	if (cr0.eq) goto loc_82F7E108;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82f7e108
	if (cr6.eq) goto loc_82F7E108;
	// cmplwi cr6,r11,41
	cr6.compare<uint32_t>(ctx.r11.u32, 41, xer);
	// beq cr6,0x82f7e0d8
	if (cr6.eq) goto loc_82F7E0D8;
	// cmplwi cr6,r11,2044
	cr6.compare<uint32_t>(ctx.r11.u32, 2044, xer);
	// beq cr6,0x82f7e010
	if (cr6.eq) goto loc_82F7E010;
	// cmplwi cr6,r11,2812
	cr6.compare<uint32_t>(ctx.r11.u32, 2812, xer);
	// beq cr6,0x82f7dffc
	if (cr6.eq) goto loc_82F7DFFC;
	// cmplwi cr6,r11,2829
	cr6.compare<uint32_t>(ctx.r11.u32, 2829, xer);
	// bne cr6,0x82f7e0cc
	if (!cr6.eq) goto loc_82F7E0CC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r5,-256
	ctx.r5.s64 = -16777216;
	// addi r4,r11,-3256
	ctx.r4.s64 = ctx.r11.s64 + -3256;
	// ori r5,r5,3861
	ctx.r5.u64 = ctx.r5.u64 | 3861;
	// b 0x82f7e114
	goto loc_82F7E114;
loc_82F7DFFC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r5,-256
	ctx.r5.s64 = -16777216;
	// addi r4,r11,-3352
	ctx.r4.s64 = ctx.r11.s64 + -3352;
	// ori r5,r5,3844
	ctx.r5.u64 = ctx.r5.u64 | 3844;
	// b 0x82f7e114
	goto loc_82F7E114;
loc_82F7E010:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r5,-256
	ctx.r5.s64 = -16777216;
	// addi r4,r11,-3488
	ctx.r4.s64 = ctx.r11.s64 + -3488;
	// ori r5,r5,3076
	ctx.r5.u64 = ctx.r5.u64 | 3076;
	// b 0x82f7e114
	goto loc_82F7E114;
loc_82F7E024:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82f7e050
	if (cr6.eq) goto loc_82F7E050;
	// lwz r11,232(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 232);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7e050
	if (!cr6.eq) goto loc_82F7E050;
	// lwz r6,240(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	// lwz r7,244(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 244);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x82f7e050
	if (!cr6.gt) goto loc_82F7E050;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bgt cr6,0x82f7e05c
	if (cr6.gt) goto loc_82F7E05C;
loc_82F7E050:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3584
	ctx.r4.s64 = ctx.r11.s64 + -3584;
	// b 0x82f7e110
	goto loc_82F7E110;
loc_82F7E05C:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r30,72
	ctx.r3.s64 = ctx.r30.s64 + 72;
	// addi r4,r11,-3688
	ctx.r4.s64 = ctx.r11.s64 + -3688;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a10960
	ctx.lr = 0x82F7E070;
	sub_82A10960(ctx, base);
	// b 0x82f7e11c
	goto loc_82F7E11C;
loc_82F7E074:
	// ori r11,r11,3868
	ctx.r11.u64 = ctx.r11.u64 | 3868;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f7e108
	if (cr6.eq) goto loc_82F7E108;
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r5,r11,3871
	ctx.r5.u64 = ctx.r11.u64 | 3871;
	// cmpw cr6,r31,r5
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r5.s32, xer);
	// beq cr6,0x82f7e0fc
	if (cr6.eq) goto loc_82F7E0FC;
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r11,r11,3926
	ctx.r11.u64 = ctx.r11.u64 | 3926;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f7e0d8
	if (cr6.eq) goto loc_82F7E0D8;
	// lis r11,-256
	ctx.r11.s64 = -16777216;
	// ori r11,r11,3931
	ctx.r11.u64 = ctx.r11.u64 | 3931;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82f7e0d8
	if (cr6.eq) goto loc_82F7E0D8;
	// cmpwi cr6,r31,-4
	cr6.compare<int32_t>(ctx.r31.s32, -4, xer);
	// ble cr6,0x82f7e0cc
	if (!cr6.gt) goto loc_82F7E0CC;
	// cmpwi cr6,r31,-2
	cr6.compare<int32_t>(ctx.r31.s32, -2, xer);
	// bgt cr6,0x82f7e0cc
	if (cr6.gt) goto loc_82F7E0CC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3708
	ctx.r4.s64 = ctx.r11.s64 + -3708;
	// b 0x82f7e110
	goto loc_82F7E110;
loc_82F7E0CC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3724
	ctx.r4.s64 = ctx.r11.s64 + -3724;
	// b 0x82f7e110
	goto loc_82F7E110;
loc_82F7E0D8:
	// bl 0x82f8cdc0
	ctx.lr = 0x82F7E0DC;
	sub_82F8CDC0(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r10,r30,72
	ctx.r10.s64 = ctx.r30.s64 + 72;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r4,r11,-3744
	ctx.r4.s64 = ctx.r11.s64 + -3744;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82a10960
	ctx.lr = 0x82F7E0F8;
	sub_82A10960(ctx, base);
	// b 0x82f7e11c
	goto loc_82F7E11C;
loc_82F7E0FC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3816
	ctx.r4.s64 = ctx.r11.s64 + -3816;
	// b 0x82f7e114
	goto loc_82F7E114;
loc_82F7E108:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r11,-3904
	ctx.r4.s64 = ctx.r11.s64 + -3904;
loc_82F7E110:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_82F7E114:
	// addi r3,r30,72
	ctx.r3.s64 = ctx.r30.s64 + 72;
	// bl 0x82a10960
	ctx.lr = 0x82F7E11C;
	sub_82A10960(ctx, base);
loc_82F7E11C:
	// addi r3,r30,72
	ctx.r3.s64 = ctx.r30.s64 + 72;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E124;
	sub_82F7A288(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E12C"))) PPC_WEAK_FUNC(sub_82F7E12C);
PPC_FUNC_IMPL(__imp__sub_82F7E12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E130"))) PPC_WEAK_FUNC(sub_82F7E130);
PPC_FUNC_IMPL(__imp__sub_82F7E130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e14c
	if (cr6.eq) goto loc_82F7E14C;
	// bl 0x82f78958
	ctx.lr = 0x82F7E148;
	sub_82F78958(ctx, base);
	// b 0x82f7e150
	goto loc_82F7E150;
loc_82F7E14C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7E150:
	// bl 0x82f86780
	ctx.lr = 0x82F7E154;
	sub_82F86780(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E164"))) PPC_WEAK_FUNC(sub_82F7E164);
PPC_FUNC_IMPL(__imp__sub_82F7E164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E168"))) PPC_WEAK_FUNC(sub_82F7E168);
PPC_FUNC_IMPL(__imp__sub_82F7E168) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82f78958
	ctx.lr = 0x82F7E188;
	sub_82F78958(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f85290
	ctx.lr = 0x82F7E194;
	sub_82F85290(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E1AC"))) PPC_WEAK_FUNC(sub_82F7E1AC);
PPC_FUNC_IMPL(__imp__sub_82F7E1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E1B0"))) PPC_WEAK_FUNC(sub_82F7E1B0);
PPC_FUNC_IMPL(__imp__sub_82F7E1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r4,27
	ctx.r4.s64 = 27;
	// li r3,0
	ctx.r3.s64 = 0;
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82f784a8
	ctx.lr = 0x82F7E1E0;
	sub_82F784A8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f784a8
	ctx.lr = 0x82F7E1F0;
	sub_82F784A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ddb0
	ctx.lr = 0x82F7E1F8;
	sub_82F7DDB0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e228
	if (cr6.eq) goto loc_82F7E228;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82f7e228
	if (cr6.eq) goto loc_82F7E228;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82f7e220
	if (cr6.eq) goto loc_82F7E220;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82f7e220
	if (cr6.eq) goto loc_82F7E220;
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x82f7e22c
	goto loc_82F7E22C;
loc_82F7E220:
	// li r5,32
	ctx.r5.s64 = 32;
	// b 0x82f7e22c
	goto loc_82F7E22C;
loc_82F7E228:
	// li r5,40
	ctx.r5.s64 = 40;
loc_82F7E22C:
	// li r4,13
	ctx.r4.s64 = 13;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f867e8
	ctx.lr = 0x82F7E238;
	sub_82F867E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7de60
	ctx.lr = 0x82F7E240;
	sub_82F7DE60(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E254"))) PPC_WEAK_FUNC(sub_82F7E254);
PPC_FUNC_IMPL(__imp__sub_82F7E254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E258"))) PPC_WEAK_FUNC(sub_82F7E258);
PPC_FUNC_IMPL(__imp__sub_82F7E258) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82F7E260;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31857
	ctx.r28.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r27,r11,8584
	ctx.r27.s64 = ctx.r11.s64 + 8584;
	// lwz r10,-7896(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f7e298
	if (cr6.eq) goto loc_82F7E298;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r4,r27,4
	ctx.r4.s64 = ctx.r27.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E294;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-7896(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
loc_82F7E298:
	// bl 0x82f7dc40
	ctx.lr = 0x82F7E29C;
	sub_82F7DC40(ctx, base);
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lwz r11,-16328(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16328);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,-16328(r9)
	PPC_STORE_U32(ctx.r9.u32 + -16328, ctx.r11.u32);
	// bne 0x82f7e370
	if (!cr0.eq) goto loc_82F7E370;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r3,104
	ctx.r31.s64 = ctx.r3.s64 + 104;
	// li r30,8
	ctx.r30.s64 = 8;
	// stw r11,-16324(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16324, ctx.r11.u32);
loc_82F7E2C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E2D0;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82f7e2e4
	if (!cr6.eq) goto loc_82F7E2E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7db20
	ctx.lr = 0x82F7E2E0;
	sub_82F7DB20(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_82F7E2E4:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,2264
	ctx.r31.s64 = ctx.r31.s64 + 2264;
	// bne 0x82f7e2c8
	if (!cr0.eq) goto loc_82F7E2C8;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82f7e314
	if (!cr6.eq) goto loc_82F7E314;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f82218
	ctx.lr = 0x82F7E304;
	sub_82F82218(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82F7E308;
	sub_82E10E90(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f82218
	ctx.lr = 0x82F7E314;
	sub_82F82218(ctx, base);
loc_82F7E314:
	// bl 0x82f7a038
	ctx.lr = 0x82F7E318;
	sub_82F7A038(ctx, base);
	// bl 0x82f7a150
	ctx.lr = 0x82F7E31C;
	sub_82F7A150(ctx, base);
	// bl 0x82f7a0b8
	ctx.lr = 0x82F7E320;
	sub_82F7A0B8(ctx, base);
	// bl 0x82f7a710
	ctx.lr = 0x82F7E324;
	sub_82F7A710(ctx, base);
	// bl 0x82a292c0
	ctx.lr = 0x82F7E328;
	sub_82A292C0(ctx, base);
	// bl 0x82f7dee8
	ctx.lr = 0x82F7E32C;
	sub_82F7DEE8(ctx, base);
	// bl 0x82a1d678
	ctx.lr = 0x82F7E330;
	sub_82A1D678(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82F7E334;
	sub_82F0BD18(ctx, base);
	// bl 0x82a2d3a0
	ctx.lr = 0x82F7E338;
	sub_82A2D3A0(ctx, base);
	// bl 0x82a2ba20
	ctx.lr = 0x82F7E33C;
	sub_82A2BA20(ctx, base);
	// bl 0x82a2c770
	ctx.lr = 0x82F7E340;
	sub_82A2C770(ctx, base);
	// li r31,1024
	ctx.r31.s64 = 1024;
loc_82F7E344:
	// bl 0x82f7a260
	ctx.lr = 0x82F7E348;
	sub_82F7A260(ctx, base);
	// bl 0x82f7a1e0
	ctx.lr = 0x82F7E34C;
	sub_82F7A1E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f7a210
	ctx.lr = 0x82F7E354;
	sub_82F7A210(ctx, base);
	// bl 0x82f7a270
	ctx.lr = 0x82F7E358;
	sub_82F7A270(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82f7e344
	if (!cr0.eq) goto loc_82F7E344;
	// bl 0x82f79fa0
	ctx.lr = 0x82F7E364;
	sub_82F79FA0(ctx, base);
	// bl 0x82f7c860
	ctx.lr = 0x82F7E368;
	sub_82F7C860(ctx, base);
	// bl 0x82f7a220
	ctx.lr = 0x82F7E36C;
	sub_82F7A220(ctx, base);
	// lwz r10,-7896(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
loc_82F7E370:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f7e390
	if (cr6.eq) goto loc_82F7E390;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r4,r27,108
	ctx.r4.s64 = ctx.r27.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E390;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E390:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E398"))) PPC_WEAK_FUNC(sub_82F7E398);
PPC_FUNC_IMPL(__imp__sub_82F7E398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// li r4,15112
	ctx.r4.s64 = 15112;
	// ld r11,-3924(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + -3924);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r3,r10,-3092
	ctx.r3.s64 = ctx.r10.s64 + -3092;
	// bl 0x82f8cdd0
	ctx.lr = 0x82F7E3C4;
	sub_82F8CDD0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e3e0
	if (cr6.eq) goto loc_82F7E3E0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-3144
	ctx.r3.s64 = ctx.r11.s64 + -3144;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E3D8;
	sub_82F7A288(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f7e424
	goto loc_82F7E424;
loc_82F7E3E0:
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-8432
	ctx.r4.s64 = ctx.r11.s64 + -8432;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82f8d228
	ctx.lr = 0x82F7E3F4;
	sub_82F8D228(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7e408
	if (cr0.eq) goto loc_82F7E408;
	// li r3,-303
	ctx.r3.s64 = -303;
loc_82F7E400:
	// bl 0x82f7deb8
	ctx.lr = 0x82F7E404;
	sub_82F7DEB8(ctx, base);
	// b 0x82f7e424
	goto loc_82F7E424;
loc_82F7E408:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f8d290
	ctx.lr = 0x82F7E410;
	sub_82F8D290(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7e420
	if (cr0.eq) goto loc_82F7E420;
	// li r3,-301
	ctx.r3.s64 = -301;
	// b 0x82f7e400
	goto loc_82F7E400;
loc_82F7E420:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7E424:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E434"))) PPC_WEAK_FUNC(sub_82F7E434);
PPC_FUNC_IMPL(__imp__sub_82F7E434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E438"))) PPC_WEAK_FUNC(sub_82F7E438);
PPC_FUNC_IMPL(__imp__sub_82F7E438) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7E440;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82f7e464
	if (!cr6.eq) goto loc_82F7E464;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-3016
	ctx.r3.s64 = ctx.r11.s64 + -3016;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E460;
	sub_82F7A288(ctx, base);
	// b 0x82f7e5e4
	goto loc_82F7E5E4;
loc_82F7E464:
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r28,r11,8368
	ctx.r28.s64 = ctx.r11.s64 + 8368;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e490
	if (cr6.eq) goto loc_82F7E490;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r28,4
	ctx.r4.s64 = ctx.r28.s64 + 4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E490;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E490:
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lwz r7,20(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// addi r11,r11,-4008
	ctx.r11.s64 = ctx.r11.s64 + -4008;
	// lwz r5,24(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r11,-16592(r9)
	PPC_STORE_U32(ctx.r9.u32 + -16592, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f31,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// std r30,0(r6)
	PPC_STORE_U64(ctx.r6.u32 + 0, ctx.r30.u64);
	// std r30,8(r6)
	PPC_STORE_U64(ctx.r6.u32 + 8, ctx.r30.u64);
	// std r30,16(r6)
	PPC_STORE_U64(ctx.r6.u32 + 16, ctx.r30.u64);
	// std r30,24(r6)
	PPC_STORE_U64(ctx.r6.u32 + 24, ctx.r30.u64);
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stw r3,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// stw r7,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// stw r5,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r5.u32);
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// bl 0x82f79f30
	ctx.lr = 0x82F7E4F4;
	sub_82F79F30(ctx, base);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// lwz r11,-16328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16328);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82f7e5bc
	if (!cr6.eq) goto loc_82F7E5BC;
	// bl 0x82f7a350
	ctx.lr = 0x82F7E50C;
	sub_82F7A350(ctx, base);
	// bl 0x82f7c7d8
	ctx.lr = 0x82F7E510;
	sub_82F7C7D8(ctx, base);
	// bl 0x82a1d538
	ctx.lr = 0x82F7E514;
	sub_82A1D538(ctx, base);
	// bl 0x82a2c6f8
	ctx.lr = 0x82F7E518;
	sub_82A2C6F8(ctx, base);
	// bl 0x82a2b9b8
	ctx.lr = 0x82F7E51C;
	sub_82A2B9B8(ctx, base);
	// bl 0x82a2d338
	ctx.lr = 0x82F7E520;
	sub_82A2D338(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82F7E524;
	sub_82F0BD18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7e540
	if (cr0.eq) goto loc_82F7E540;
	// li r3,-101
	ctx.r3.s64 = -101;
	// bl 0x82f7deb8
	ctx.lr = 0x82F7E534;
	sub_82F7DEB8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-3056
	ctx.r3.s64 = ctx.r11.s64 + -3056;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E540;
	sub_82F7A288(ctx, base);
loc_82F7E540:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f7dcb8
	ctx.lr = 0x82F7E548;
	sub_82F7DCB8(ctx, base);
	// lis r11,-31857
	ctx.r11.s64 = -2087780352;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r30,-7920(r11)
	PPC_STORE_U32(ctx.r11.u32 + -7920, ctx.r30.u32);
	// lfs f0,26460(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26460);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f31,f0,f13
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82f7e398
	ctx.lr = 0x82F7E574;
	sub_82F7E398(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7e588
	if (cr0.eq) goto loc_82F7E588;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-3084
	ctx.r3.s64 = ctx.r11.s64 + -3084;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E588;
	sub_82F7A288(ctx, base);
loc_82F7E588:
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,-16324(r10)
	PPC_STORE_U32(ctx.r10.u32 + -16324, ctx.r11.u32);
	// bl 0x82f7e1b0
	ctx.lr = 0x82F7E59C;
	sub_82F7E1B0(ctx, base);
	// bl 0x82a29238
	ctx.lr = 0x82F7E5A0;
	sub_82A29238(ctx, base);
	// lis r11,-32008
	ctx.r11.s64 = -2097676288;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-22776
	ctx.r3.s64 = ctx.r11.s64 + -22776;
	// bl 0x82a29168
	ctx.lr = 0x82F7E5B0;
	sub_82A29168(ctx, base);
	// bl 0x82f7aca8
	ctx.lr = 0x82F7E5B4;
	sub_82F7ACA8(ctx, base);
	// bl 0x82f7dc50
	ctx.lr = 0x82F7E5B8;
	sub_82F7DC50(ctx, base);
	// lwz r11,-16328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16328);
loc_82F7E5BC:
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-16328(r31)
	PPC_STORE_U32(ctx.r31.u32 + -16328, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e5e4
	if (cr6.eq) goto loc_82F7E5E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r28,108
	ctx.r4.s64 = ctx.r28.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E5E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E5E4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E5F0"))) PPC_WEAK_FUNC(sub_82F7E5F0);
PPC_FUNC_IMPL(__imp__sub_82F7E5F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7E5F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E608;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e620
	if (cr6.eq) goto loc_82F7E620;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2820
	ctx.r3.s64 = ctx.r11.s64 + -2820;
loc_82F7E618:
	// bl 0x82f7a288
	ctx.lr = 0x82F7E61C;
	sub_82F7A288(ctx, base);
	// b 0x82f7e6dc
	goto loc_82F7E6DC;
loc_82F7E620:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82f7e634
	if (!cr6.eq) goto loc_82F7E634;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2860
	ctx.r3.s64 = ctx.r11.s64 + -2860;
	// b 0x82f7e618
	goto loc_82F7E618;
loc_82F7E634:
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r29,r11,11176
	ctx.r29.s64 = ctx.r11.s64 + 11176;
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e66c
	if (cr6.eq) goto loc_82F7E66C;
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// addi r4,r29,4
	ctx.r4.s64 = ctx.r29.s64 + 4;
	// stw r28,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r28.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E668;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
loc_82F7E66C:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82f7e6c0
	if (cr6.eq) goto loc_82F7E6C0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82f7e6c0
	if (cr6.eq) goto loc_82F7E6C0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a303e0
	ctx.lr = 0x82F7E68C;
	sub_82A303E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82f7e6b0
	if (!cr0.lt) goto loc_82F7E6B0;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r10,-2908
	ctx.r3.s64 = ctx.r10.s64 + -2908;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E6AC;
	sub_82F7A288(ctx, base);
	// b 0x82f7e6bc
	goto loc_82F7E6BC;
loc_82F7E6B0:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
loc_82F7E6BC:
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
loc_82F7E6C0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e6dc
	if (cr6.eq) goto loc_82F7E6DC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r29,108
	ctx.r4.s64 = ctx.r29.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E6DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E6DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E6E4"))) PPC_WEAK_FUNC(sub_82F7E6E4);
PPC_FUNC_IMPL(__imp__sub_82F7E6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E6E8"))) PPC_WEAK_FUNC(sub_82F7E6E8);
PPC_FUNC_IMPL(__imp__sub_82F7E6E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7E6F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E700;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e718
	if (cr6.eq) goto loc_82F7E718;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2772
	ctx.r3.s64 = ctx.r11.s64 + -2772;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E714;
	sub_82F7A288(ctx, base);
	// b 0x82f7e77c
	goto loc_82F7E77C;
loc_82F7E718:
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,11824
	ctx.r31.s64 = ctx.r11.s64 + 11824;
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e750
	if (cr6.eq) goto loc_82F7E750;
	// addi r11,r1,140
	ctx.r11.s64 = ctx.r1.s64 + 140;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E750:
	// lwz r4,140(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,108(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 108);
	// bl 0x82a30388
	ctx.lr = 0x82F7E75C;
	sub_82A30388(ctx, base);
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7e77c
	if (cr6.eq) goto loc_82F7E77C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7E77C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7E77C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E784"))) PPC_WEAK_FUNC(sub_82F7E784);
PPC_FUNC_IMPL(__imp__sub_82F7E784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E788"))) PPC_WEAK_FUNC(sub_82F7E788);
PPC_FUNC_IMPL(__imp__sub_82F7E788) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// b 0x82a302b0
	sub_82A302B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E790"))) PPC_WEAK_FUNC(sub_82F7E790);
PPC_FUNC_IMPL(__imp__sub_82F7E790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7E798;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E7AC;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e7c4
	if (cr6.eq) goto loc_82F7E7C4;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2676
	ctx.r3.s64 = ctx.r11.s64 + -2676;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E7C0;
	sub_82F7A288(ctx, base);
	// b 0x82f7e824
	goto loc_82F7E824;
loc_82F7E7C4:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwz r28,108(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// lwz r5,1264(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1eea8
	ctx.lr = 0x82F7E7E4;
	sub_82A1EEA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7e810
	if (!cr0.eq) goto loc_82F7E810;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a1e6f0
	ctx.lr = 0x82F7E7F4;
	sub_82A1E6F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82a300d8
	ctx.lr = 0x82F7E80C;
	sub_82A300D8(ctx, base);
	// b 0x82f7e824
	goto loc_82F7E824;
loc_82F7E810:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r11,-2728
	ctx.r3.s64 = ctx.r11.s64 + -2728;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E824;
	sub_82F7A288(ctx, base);
loc_82F7E824:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E82C"))) PPC_WEAK_FUNC(sub_82F7E82C);
PPC_FUNC_IMPL(__imp__sub_82F7E82C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E830"))) PPC_WEAK_FUNC(sub_82F7E830);
PPC_FUNC_IMPL(__imp__sub_82F7E830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7E838;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E850;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e868
	if (cr6.eq) goto loc_82F7E868;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2632
	ctx.r3.s64 = ctx.r11.s64 + -2632;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E864;
	sub_82F7A288(ctx, base);
	// b 0x82f7e880
	goto loc_82F7E880;
loc_82F7E868:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a300d8
	ctx.lr = 0x82F7E880;
	sub_82A300D8(ctx, base);
loc_82F7E880:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E888"))) PPC_WEAK_FUNC(sub_82F7E888);
PPC_FUNC_IMPL(__imp__sub_82F7E888) {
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
	// bl 0x82a30258
	ctx.lr = 0x82F7E898;
	sub_82A30258(ctx, base);
	// addi r11,r3,-3
	ctx.r11.s64 = ctx.r3.s64 + -3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E8B4"))) PPC_WEAK_FUNC(sub_82F7E8B4);
PPC_FUNC_IMPL(__imp__sub_82F7E8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E8B8"))) PPC_WEAK_FUNC(sub_82F7E8B8);
PPC_FUNC_IMPL(__imp__sub_82F7E8B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a30308
	sub_82A30308(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E8C8"))) PPC_WEAK_FUNC(sub_82F7E8C8);
PPC_FUNC_IMPL(__imp__sub_82F7E8C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E8CC"))) PPC_WEAK_FUNC(sub_82F7E8CC);
PPC_FUNC_IMPL(__imp__sub_82F7E8CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E8D0"))) PPC_WEAK_FUNC(sub_82F7E8D0);
PPC_FUNC_IMPL(__imp__sub_82F7E8D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82a30188
	sub_82A30188(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7E8E0"))) PPC_WEAK_FUNC(sub_82F7E8E0);
PPC_FUNC_IMPL(__imp__sub_82F7E8E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E8E4"))) PPC_WEAK_FUNC(sub_82F7E8E4);
PPC_FUNC_IMPL(__imp__sub_82F7E8E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E8E8"))) PPC_WEAK_FUNC(sub_82F7E8E8);
PPC_FUNC_IMPL(__imp__sub_82F7E8E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7E908;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7e920
	if (cr6.eq) goto loc_82F7E920;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2580
	ctx.r3.s64 = ctx.r11.s64 + -2580;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E91C;
	sub_82F7A288(ctx, base);
	// b 0x82f7e93c
	goto loc_82F7E93C;
loc_82F7E920:
	// lbz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82f7e938
	if (!cr6.eq) goto loc_82F7E938;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82f7e938
	if (!cr6.eq) goto loc_82F7E938;
	// stb r11,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r11.u8);
loc_82F7E938:
	// stb r30,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r30.u8);
loc_82F7E93C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E954"))) PPC_WEAK_FUNC(sub_82F7E954);
PPC_FUNC_IMPL(__imp__sub_82F7E954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E958"))) PPC_WEAK_FUNC(sub_82F7E958);
PPC_FUNC_IMPL(__imp__sub_82F7E958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,54
	ctx.r4.s64 = 54;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f784c0
	ctx.lr = 0x82F7E978;
	sub_82F784C0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82f85790
	ctx.lr = 0x82F7E984;
	sub_82F85790(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82f7e9ac
	if (cr6.gt) goto loc_82F7E9AC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2536
	ctx.r3.s64 = ctx.r11.s64 + -2536;
	// bl 0x82f7a288
	ctx.lr = 0x82F7E99C;
	sub_82F7A288(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r11,1640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1640, ctx.r11.u32);
	// b 0x82f7e9d8
	goto loc_82F7E9D8;
loc_82F7E9AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f79920
	ctx.lr = 0x82F7E9B4;
	sub_82F79920(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r10,r3,1000
	ctx.r10.s64 = ctx.r3.s64 * 1000;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// mulli r11,r11,3000
	ctx.r11.s64 = ctx.r11.s64 * 3000;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subf r3,r11,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r11.s64;
	// stw r3,1640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1640, ctx.r3.u32);
loc_82F7E9D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7E9EC"))) PPC_WEAK_FUNC(sub_82F7E9EC);
PPC_FUNC_IMPL(__imp__sub_82F7E9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7E9F0"))) PPC_WEAK_FUNC(sub_82F7E9F0);
PPC_FUNC_IMPL(__imp__sub_82F7E9F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7E9F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EA04;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ea1c
	if (cr6.eq) goto loc_82F7EA1C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2492
	ctx.r3.s64 = ctx.r11.s64 + -2492;
	// bl 0x82f7a288
	ctx.lr = 0x82F7EA18;
	sub_82F7A288(ctx, base);
	// b 0x82f7eac0
	goto loc_82F7EAC0;
loc_82F7EA1C:
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,11392
	ctx.r30.s64 = ctx.r11.s64 + 11392;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ea4c
	if (cr6.eq) goto loc_82F7EA4C;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EA4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EA4C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e8e8
	ctx.lr = 0x82F7EA58;
	sub_82F7E8E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,1292(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1292);
	// bl 0x82f783a8
	ctx.lr = 0x82F7EA64;
	sub_82F783A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77ab0
	ctx.lr = 0x82F7EA6C;
	sub_82F77AB0(ctx, base);
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a30520
	ctx.lr = 0x82F7EA74;
	sub_82A30520(ctx, base);
	// lwz r3,1288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ea90
	if (cr6.eq) goto loc_82F7EA90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EA90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EA90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7bb50
	ctx.lr = 0x82F7EA98;
	sub_82F7BB50(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1600, ctx.r11.u32);
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7eac0
	if (cr6.eq) goto loc_82F7EAC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EAC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7EAC8"))) PPC_WEAK_FUNC(sub_82F7EAC8);
PPC_FUNC_IMPL(__imp__sub_82F7EAC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7EAD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EAE0;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7eaf8
	if (cr6.eq) goto loc_82F7EAF8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2400
	ctx.r3.s64 = ctx.r11.s64 + -2400;
loc_82F7EAF0:
	// bl 0x82f7a288
	ctx.lr = 0x82F7EAF4;
	sub_82F7A288(ctx, base);
	// b 0x82f7ebc4
	goto loc_82F7EBC4;
loc_82F7EAF8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x82f7eb0c
	if (!cr6.eq) goto loc_82F7EB0C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2444
	ctx.r3.s64 = ctx.r11.s64 + -2444;
	// b 0x82f7eaf0
	goto loc_82F7EAF0;
loc_82F7EB0C:
	// lis r28,-31857
	ctx.r28.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,10312
	ctx.r30.s64 = ctx.r11.s64 + 10312;
	// lwz r3,-7896(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7eb40
	if (cr6.eq) goto loc_82F7EB40;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// stw r29,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EB40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EB40:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77b48
	ctx.lr = 0x82F7EB4C;
	sub_82F77B48(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82f7eba4
	if (cr6.eq) goto loc_82F7EBA4;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82f7eba4
	if (cr6.eq) goto loc_82F7EBA4;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a30440
	ctx.lr = 0x82F7EB68;
	sub_82A30440(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// bl 0x82f7e5f0
	ctx.lr = 0x82F7EB74;
	sub_82F7E5F0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e6e8
	ctx.lr = 0x82F7EB80;
	sub_82F7E6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e9f0
	ctx.lr = 0x82F7EB88;
	sub_82F7E9F0(ctx, base);
	// lwz r10,1612(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r11.u32);
	// stw r11,1608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1608, ctx.r11.u32);
	// bne cr6,0x82f7eba4
	if (!cr6.eq) goto loc_82F7EBA4;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7EBA4:
	// lwz r3,-7896(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ebc4
	if (cr6.eq) goto loc_82F7EBC4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EBC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EBC4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7EBCC"))) PPC_WEAK_FUNC(sub_82F7EBCC);
PPC_FUNC_IMPL(__imp__sub_82F7EBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7EBD0"))) PPC_WEAK_FUNC(sub_82F7EBD0);
PPC_FUNC_IMPL(__imp__sub_82F7EBD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7EBD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EBE4;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ebfc
	if (cr6.eq) goto loc_82F7EBFC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2352
	ctx.r3.s64 = ctx.r11.s64 + -2352;
	// bl 0x82f7a288
	ctx.lr = 0x82F7EBF8;
	sub_82F7A288(ctx, base);
	// b 0x82f7ec58
	goto loc_82F7EC58;
loc_82F7EBFC:
	// lis r30,-31857
	ctx.r30.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r31,r11,11608
	ctx.r31.s64 = ctx.r11.s64 + 11608;
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ec2c
	if (cr6.eq) goto loc_82F7EC2C;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EC2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EC2C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82f7e8e8
	ctx.lr = 0x82F7EC38;
	sub_82F7E8E8(ctx, base);
	// lwz r3,-7896(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ec58
	if (cr6.eq) goto loc_82F7EC58;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,108
	ctx.r4.s64 = ctx.r31.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EC58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EC58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7EC60"))) PPC_WEAK_FUNC(sub_82F7EC60);
PPC_FUNC_IMPL(__imp__sub_82F7EC60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7EC68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EC7C;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ec94
	if (cr6.eq) goto loc_82F7EC94;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2300
	ctx.r3.s64 = ctx.r11.s64 + -2300;
	// bl 0x82f7a288
	ctx.lr = 0x82F7EC90;
	sub_82F7A288(ctx, base);
	// b 0x82f7ece8
	goto loc_82F7ECE8;
loc_82F7EC94:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a30440
	ctx.lr = 0x82F7EC9C;
	sub_82A30440(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e790
	ctx.lr = 0x82F7ECAC;
	sub_82F7E790(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e6e8
	ctx.lr = 0x82F7ECB8;
	sub_82F7E6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e9f0
	ctx.lr = 0x82F7ECC0;
	sub_82F7E9F0(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,1624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1624, ctx.r30.u32);
	// stw r10,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r10.u32);
	// stw r29,1628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1628, ctx.r29.u32);
	// stw r11,1608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1608, ctx.r11.u32);
	// lwz r10,1612(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82f7ece8
	if (!cr6.eq) goto loc_82F7ECE8;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7ECE8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7ECF0"))) PPC_WEAK_FUNC(sub_82F7ECF0);
PPC_FUNC_IMPL(__imp__sub_82F7ECF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82F7ECF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7ED10;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ed28
	if (cr6.eq) goto loc_82F7ED28;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2252
	ctx.r3.s64 = ctx.r11.s64 + -2252;
	// bl 0x82f7a288
	ctx.lr = 0x82F7ED24;
	sub_82F7A288(ctx, base);
	// b 0x82f7ed8c
	goto loc_82F7ED8C;
loc_82F7ED28:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f77b48
	ctx.lr = 0x82F7ED34;
	sub_82F77B48(ctx, base);
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// bl 0x82a30440
	ctx.lr = 0x82F7ED3C;
	sub_82A30440(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e830
	ctx.lr = 0x82F7ED50;
	sub_82F7E830(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e6e8
	ctx.lr = 0x82F7ED5C;
	sub_82F7E6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e9f0
	ctx.lr = 0x82F7ED64;
	sub_82F7E9F0(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,1632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1632, ctx.r30.u32);
	// stw r10,1616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1616, ctx.r10.u32);
	// stw r29,1636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1636, ctx.r29.u32);
	// stw r11,1608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1608, ctx.r11.u32);
	// lwz r10,1612(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1612);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82f7ed8c
	if (!cr6.eq) goto loc_82F7ED8C;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7ED8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7ED94"))) PPC_WEAK_FUNC(sub_82F7ED94);
PPC_FUNC_IMPL(__imp__sub_82F7ED94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7ED98"))) PPC_WEAK_FUNC(sub_82F7ED98);
PPC_FUNC_IMPL(__imp__sub_82F7ED98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f787b0
	ctx.lr = 0x82F7EDB8;
	sub_82F787B0(ctx, base);
	// lwz r11,1616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1616);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// stw r10,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r10.u32);
	// beq cr6,0x82f7ee08
	if (cr6.eq) goto loc_82F7EE08;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7edf4
	if (cr6.eq) goto loc_82F7EDF4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f7ee14
	if (!cr6.eq) goto loc_82F7EE14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,1636(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1636);
	// lwz r5,1632(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1632);
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// bl 0x82f7ecf0
	ctx.lr = 0x82F7EDF0;
	sub_82F7ECF0(ctx, base);
	// b 0x82f7ee14
	goto loc_82F7EE14;
loc_82F7EDF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r5,1628(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1628);
	// lwz r4,1624(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1624);
	// bl 0x82f7ec60
	ctx.lr = 0x82F7EE04;
	sub_82F7EC60(ctx, base);
	// b 0x82f7ee14
	goto loc_82F7EE14;
loc_82F7EE08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,1264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1264);
	// bl 0x82f7eac8
	ctx.lr = 0x82F7EE14;
	sub_82F7EAC8(ctx, base);
loc_82F7EE14:
	// lwz r11,1644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1644);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,1612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1612, ctx.r10.u32);
	// stw r11,1644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1644, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7EE3C"))) PPC_WEAK_FUNC(sub_82F7EE3C);
PPC_FUNC_IMPL(__imp__sub_82F7EE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7EE40"))) PPC_WEAK_FUNC(sub_82F7EE40);
PPC_FUNC_IMPL(__imp__sub_82F7EE40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7EE48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f78520
	ctx.lr = 0x82F7EE54;
	sub_82F78520(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82f7ee6c
	if (cr6.eq) goto loc_82F7EE6C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-2200
	ctx.r3.s64 = ctx.r11.s64 + -2200;
	// bl 0x82f7a288
	ctx.lr = 0x82F7EE68;
	sub_82F7A288(ctx, base);
	// b 0x82f7eed8
	goto loc_82F7EED8;
loc_82F7EE6C:
	// lis r29,-31857
	ctx.r29.s64 = -2087780352;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r30,r11,10528
	ctx.r30.s64 = ctx.r11.s64 + 10528;
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7ee9c
	if (cr6.eq) goto loc_82F7EE9C;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EE9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EE9C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e6e8
	ctx.lr = 0x82F7EEA8;
	sub_82F7E6E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ebd0
	ctx.lr = 0x82F7EEB0;
	sub_82F7EBD0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
	// lwz r3,-7896(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -7896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82f7eed8
	if (cr6.eq) goto loc_82F7EED8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82F7EED8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82F7EED8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7EEE0"))) PPC_WEAK_FUNC(sub_82F7EEE0);
PPC_FUNC_IMPL(__imp__sub_82F7EEE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f787b0
	ctx.lr = 0x82F7EF00;
	sub_82F787B0(ctx, base);
	// lwz r10,1640(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1640);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// divw r10,r8,r9
	ctx.r10.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82f7ef3c
	if (cr6.gt) goto loc_82F7EF3C;
	// lwz r11,1620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1620);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82f7ef3c
	if (!cr6.eq) goto loc_82F7EF3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ee40
	ctx.lr = 0x82F7EF34;
	sub_82F7EE40(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7EF3C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7EF50"))) PPC_WEAK_FUNC(sub_82F7EF50);
PPC_FUNC_IMPL(__imp__sub_82F7EF50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lwz r11,1604(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1604);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7efe0
	if (cr6.eq) goto loc_82F7EFE0;
	// lwz r11,1608(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1608);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82f7efe0
	if (cr6.eq) goto loc_82F7EFE0;
	// lwz r11,1620(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1620);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82f7efac
	if (!cr6.eq) goto loc_82F7EFAC;
	// bl 0x82f789a0
	ctx.lr = 0x82F7EF8C;
	sub_82F789A0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82f7efac
	if (!cr6.eq) goto loc_82F7EFAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7e958
	ctx.lr = 0x82F7EF9C;
	sub_82F7E958(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82f7efe0
	if (cr0.lt) goto loc_82F7EFE0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,1620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1620, ctx.r11.u32);
loc_82F7EFAC:
	// lwz r11,1620(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1620);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82f7efc0
	if (cr6.eq) goto loc_82F7EFC0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82f7efe0
	if (!cr6.eq) goto loc_82F7EFE0;
loc_82F7EFC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f78550
	ctx.lr = 0x82F7EFC8;
	sub_82F78550(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82f7efd8
	if (!cr6.eq) goto loc_82F7EFD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7ed98
	ctx.lr = 0x82F7EFD8;
	sub_82F7ED98(ctx, base);
loc_82F7EFD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7eee0
	ctx.lr = 0x82F7EFE0;
	sub_82F7EEE0(ctx, base);
loc_82F7EFE0:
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

__attribute__((alias("__imp__sub_82F7EFF4"))) PPC_WEAK_FUNC(sub_82F7EFF4);
PPC_FUNC_IMPL(__imp__sub_82F7EFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7EFF8"))) PPC_WEAK_FUNC(sub_82F7EFF8);
PPC_FUNC_IMPL(__imp__sub_82F7EFF8) {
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
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x82f8f760
	ctx.lr = 0x82F7F01C;
	sub_82F8F760(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F02C"))) PPC_WEAK_FUNC(sub_82F7F02C);
PPC_FUNC_IMPL(__imp__sub_82F7F02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F030"))) PPC_WEAK_FUNC(sub_82F7F030);
PPC_FUNC_IMPL(__imp__sub_82F7F030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f7fc98
	ctx.lr = 0x82F7F048;
	sub_82F7FC98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f7f060
	if (!cr0.eq) goto loc_82F7F060;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r10,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r10.u32);
loc_82F7F060:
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

__attribute__((alias("__imp__sub_82F7F074"))) PPC_WEAK_FUNC(sub_82F7F074);
PPC_FUNC_IMPL(__imp__sub_82F7F074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F078"))) PPC_WEAK_FUNC(sub_82F7F078);
PPC_FUNC_IMPL(__imp__sub_82F7F078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82F7F080;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F7F094;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f0b0
	if (cr0.eq) goto loc_82F7F0B0;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,324
	ctx.r4.u64 = ctx.r4.u64 | 324;
	// bl 0x82f8d168
	ctx.lr = 0x82F7F0AC;
	sub_82F8D168(ctx, base);
	// b 0x82f7f0d4
	goto loc_82F7F0D4;
loc_82F7F0B0:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f85aa0
	ctx.lr = 0x82F7F0C0;
	sub_82F85AA0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f8f0b0
	ctx.lr = 0x82F7F0D0;
	sub_82F8F0B0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F7F0D4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7F0DC"))) PPC_WEAK_FUNC(sub_82F7F0DC);
PPC_FUNC_IMPL(__imp__sub_82F7F0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82F7F0E0"))) PPC_WEAK_FUNC(sub_82F7F0E0);
PPC_FUNC_IMPL(__imp__sub_82F7F0E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82f7f118
	if (cr6.eq) goto loc_82F7F118;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82f7f118
	if (cr6.eq) goto loc_82F7F118;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f7f130
	goto loc_82F7F130;
loc_82F7F118:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f86108
	ctx.lr = 0x82F7F124;
	sub_82F86108(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7eff8
	ctx.lr = 0x82F7F130;
	sub_82F7EFF8(ctx, base);
loc_82F7F130:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F148"))) PPC_WEAK_FUNC(sub_82F7F148);
PPC_FUNC_IMPL(__imp__sub_82F7F148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82f8ce68
	ctx.lr = 0x82F7F160;
	sub_82F8CE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f7f17c
	if (cr0.eq) goto loc_82F7F17C;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r4,r4,323
	ctx.r4.u64 = ctx.r4.u64 | 323;
	// bl 0x82f8d168
	ctx.lr = 0x82F7F178;
	sub_82F8D168(ctx, base);
	// b 0x82f7f184
	goto loc_82F7F184;
loc_82F7F17C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f7f030
	ctx.lr = 0x82F7F184;
	sub_82F7F030(ctx, base);
loc_82F7F184:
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

__attribute__((alias("__imp__sub_82F7F198"))) PPC_WEAK_FUNC(sub_82F7F198);
PPC_FUNC_IMPL(__imp__sub_82F7F198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82f7f1ec
	if (cr6.lt) goto loc_82F7F1EC;
	// beq cr6,0x82f7f1cc
	if (cr6.eq) goto loc_82F7F1CC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82f7f0e0
	sub_82F7F0E0(ctx, base);
	return;
loc_82F7F1CC:
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r9,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r9.u32);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82f7f0e0
	sub_82F7F0E0(ctx, base);
	return;
loc_82F7F1EC:
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r10.u32);
	// bnelr 
	if (!cr0.eq) return;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82f7f0e0
	sub_82F7F0E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82F7F208"))) PPC_WEAK_FUNC(sub_82F7F208);
PPC_FUNC_IMPL(__imp__sub_82F7F208) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82F7F20C"))) PPC_WEAK_FUNC(sub_82F7F20C);
PPC_FUNC_IMPL(__imp__sub_82F7F20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

