#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832057C0"))) PPC_WEAK_FUNC(sub_832057C0);
PPC_FUNC_IMPL(__imp__sub_832057C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26364, ctx.r11.u16);
	// ble cr6,0x832057e0
	if (!cr6.gt) goto loc_832057E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26364(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26364, ctx.r11.u16);
loc_832057E0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24776
	ctx.r3.s64 = ctx.r11.s64 + -24776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832057EC"))) PPC_WEAK_FUNC(sub_832057EC);
PPC_FUNC_IMPL(__imp__sub_832057EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832057F0"))) PPC_WEAK_FUNC(sub_832057F0);
PPC_FUNC_IMPL(__imp__sub_832057F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26356, ctx.r11.u16);
	// ble cr6,0x83205810
	if (!cr6.gt) goto loc_83205810;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26356(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26356, ctx.r11.u16);
loc_83205810:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24768
	ctx.r3.s64 = ctx.r11.s64 + -24768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320581C"))) PPC_WEAK_FUNC(sub_8320581C);
PPC_FUNC_IMPL(__imp__sub_8320581C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205820"))) PPC_WEAK_FUNC(sub_83205820);
PPC_FUNC_IMPL(__imp__sub_83205820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26348, ctx.r11.u16);
	// ble cr6,0x83205840
	if (!cr6.gt) goto loc_83205840;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26348(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26348, ctx.r11.u16);
loc_83205840:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24760
	ctx.r3.s64 = ctx.r11.s64 + -24760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320584C"))) PPC_WEAK_FUNC(sub_8320584C);
PPC_FUNC_IMPL(__imp__sub_8320584C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205850"))) PPC_WEAK_FUNC(sub_83205850);
PPC_FUNC_IMPL(__imp__sub_83205850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26340, ctx.r11.u16);
	// ble cr6,0x83205870
	if (!cr6.gt) goto loc_83205870;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26340(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26340, ctx.r11.u16);
loc_83205870:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24752
	ctx.r3.s64 = ctx.r11.s64 + -24752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320587C"))) PPC_WEAK_FUNC(sub_8320587C);
PPC_FUNC_IMPL(__imp__sub_8320587C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205880"))) PPC_WEAK_FUNC(sub_83205880);
PPC_FUNC_IMPL(__imp__sub_83205880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26332, ctx.r11.u16);
	// ble cr6,0x832058a0
	if (!cr6.gt) goto loc_832058A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26332(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26332, ctx.r11.u16);
loc_832058A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24744
	ctx.r3.s64 = ctx.r11.s64 + -24744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832058AC"))) PPC_WEAK_FUNC(sub_832058AC);
PPC_FUNC_IMPL(__imp__sub_832058AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832058B0"))) PPC_WEAK_FUNC(sub_832058B0);
PPC_FUNC_IMPL(__imp__sub_832058B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26324, ctx.r11.u16);
	// ble cr6,0x832058d0
	if (!cr6.gt) goto loc_832058D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26324(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26324, ctx.r11.u16);
loc_832058D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24736
	ctx.r3.s64 = ctx.r11.s64 + -24736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832058DC"))) PPC_WEAK_FUNC(sub_832058DC);
PPC_FUNC_IMPL(__imp__sub_832058DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832058E0"))) PPC_WEAK_FUNC(sub_832058E0);
PPC_FUNC_IMPL(__imp__sub_832058E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26316, ctx.r11.u16);
	// ble cr6,0x83205900
	if (!cr6.gt) goto loc_83205900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26316(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26316, ctx.r11.u16);
loc_83205900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24728
	ctx.r3.s64 = ctx.r11.s64 + -24728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320590C"))) PPC_WEAK_FUNC(sub_8320590C);
PPC_FUNC_IMPL(__imp__sub_8320590C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205910"))) PPC_WEAK_FUNC(sub_83205910);
PPC_FUNC_IMPL(__imp__sub_83205910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26308, ctx.r11.u16);
	// ble cr6,0x83205930
	if (!cr6.gt) goto loc_83205930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26308(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26308, ctx.r11.u16);
loc_83205930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24720
	ctx.r3.s64 = ctx.r11.s64 + -24720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320593C"))) PPC_WEAK_FUNC(sub_8320593C);
PPC_FUNC_IMPL(__imp__sub_8320593C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205940"))) PPC_WEAK_FUNC(sub_83205940);
PPC_FUNC_IMPL(__imp__sub_83205940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26300, ctx.r11.u16);
	// ble cr6,0x83205960
	if (!cr6.gt) goto loc_83205960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26300(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26300, ctx.r11.u16);
loc_83205960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24712
	ctx.r3.s64 = ctx.r11.s64 + -24712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320596C"))) PPC_WEAK_FUNC(sub_8320596C);
PPC_FUNC_IMPL(__imp__sub_8320596C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205970"))) PPC_WEAK_FUNC(sub_83205970);
PPC_FUNC_IMPL(__imp__sub_83205970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26380(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26380);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26292, ctx.r11.u16);
	// ble cr6,0x83205990
	if (!cr6.gt) goto loc_83205990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26292(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26292, ctx.r11.u16);
loc_83205990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24704
	ctx.r3.s64 = ctx.r11.s64 + -24704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320599C"))) PPC_WEAK_FUNC(sub_8320599C);
PPC_FUNC_IMPL(__imp__sub_8320599C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832059A0"))) PPC_WEAK_FUNC(sub_832059A0);
PPC_FUNC_IMPL(__imp__sub_832059A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24696
	ctx.r3.s64 = ctx.r11.s64 + -24696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832059AC"))) PPC_WEAK_FUNC(sub_832059AC);
PPC_FUNC_IMPL(__imp__sub_832059AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832059B0"))) PPC_WEAK_FUNC(sub_832059B0);
PPC_FUNC_IMPL(__imp__sub_832059B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26280(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26280);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9360(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9360, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832059CC"))) PPC_WEAK_FUNC(sub_832059CC);
PPC_FUNC_IMPL(__imp__sub_832059CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832059D0"))) PPC_WEAK_FUNC(sub_832059D0);
PPC_FUNC_IMPL(__imp__sub_832059D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9364
	ctx.r3.s64 = ctx.r11.s64 + 9364;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832059E4"))) PPC_WEAK_FUNC(sub_832059E4);
PPC_FUNC_IMPL(__imp__sub_832059E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832059E8"))) PPC_WEAK_FUNC(sub_832059E8);
PPC_FUNC_IMPL(__imp__sub_832059E8) {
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
	// addi r31,r11,9328
	ctx.r31.s64 = ctx.r11.s64 + 9328;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83205A10;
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

__attribute__((alias("__imp__sub_83205A2C"))) PPC_WEAK_FUNC(sub_83205A2C);
PPC_FUNC_IMPL(__imp__sub_83205A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205A30"))) PPC_WEAK_FUNC(sub_83205A30);
PPC_FUNC_IMPL(__imp__sub_83205A30) {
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
	// addi r3,r11,9340
	ctx.r3.s64 = ctx.r11.s64 + 9340;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83205A50;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24688
	ctx.r3.s64 = ctx.r11.s64 + -24688;
	// bl 0x82a10528
	ctx.lr = 0x83205A5C;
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

__attribute__((alias("__imp__sub_83205A6C"))) PPC_WEAK_FUNC(sub_83205A6C);
PPC_FUNC_IMPL(__imp__sub_83205A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205A70"))) PPC_WEAK_FUNC(sub_83205A70);
PPC_FUNC_IMPL(__imp__sub_83205A70) {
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
	// addi r3,r11,9372
	ctx.r3.s64 = ctx.r11.s64 + 9372;
	// bl 0x82fc8220
	ctx.lr = 0x83205A88;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24672
	ctx.r3.s64 = ctx.r11.s64 + -24672;
	// bl 0x82a10528
	ctx.lr = 0x83205A94;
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

__attribute__((alias("__imp__sub_83205AA4"))) PPC_WEAK_FUNC(sub_83205AA4);
PPC_FUNC_IMPL(__imp__sub_83205AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205AA8"))) PPC_WEAK_FUNC(sub_83205AA8);
PPC_FUNC_IMPL(__imp__sub_83205AA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24656
	ctx.r3.s64 = ctx.r11.s64 + -24656;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205AB4"))) PPC_WEAK_FUNC(sub_83205AB4);
PPC_FUNC_IMPL(__imp__sub_83205AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205AB8"))) PPC_WEAK_FUNC(sub_83205AB8);
PPC_FUNC_IMPL(__imp__sub_83205AB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26232, ctx.r11.u16);
	// ble cr6,0x83205ad8
	if (!cr6.gt) goto loc_83205AD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26232, ctx.r11.u16);
loc_83205AD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24648
	ctx.r3.s64 = ctx.r11.s64 + -24648;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205AE4"))) PPC_WEAK_FUNC(sub_83205AE4);
PPC_FUNC_IMPL(__imp__sub_83205AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205AE8"))) PPC_WEAK_FUNC(sub_83205AE8);
PPC_FUNC_IMPL(__imp__sub_83205AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26224, ctx.r11.u16);
	// ble cr6,0x83205b08
	if (!cr6.gt) goto loc_83205B08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26224, ctx.r11.u16);
loc_83205B08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24640
	ctx.r3.s64 = ctx.r11.s64 + -24640;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205B14"))) PPC_WEAK_FUNC(sub_83205B14);
PPC_FUNC_IMPL(__imp__sub_83205B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205B18"))) PPC_WEAK_FUNC(sub_83205B18);
PPC_FUNC_IMPL(__imp__sub_83205B18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26216, ctx.r11.u16);
	// ble cr6,0x83205b38
	if (!cr6.gt) goto loc_83205B38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26216, ctx.r11.u16);
loc_83205B38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24632
	ctx.r3.s64 = ctx.r11.s64 + -24632;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205B44"))) PPC_WEAK_FUNC(sub_83205B44);
PPC_FUNC_IMPL(__imp__sub_83205B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205B48"))) PPC_WEAK_FUNC(sub_83205B48);
PPC_FUNC_IMPL(__imp__sub_83205B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26208, ctx.r11.u16);
	// ble cr6,0x83205b68
	if (!cr6.gt) goto loc_83205B68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26208, ctx.r11.u16);
loc_83205B68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24624
	ctx.r3.s64 = ctx.r11.s64 + -24624;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205B74"))) PPC_WEAK_FUNC(sub_83205B74);
PPC_FUNC_IMPL(__imp__sub_83205B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205B78"))) PPC_WEAK_FUNC(sub_83205B78);
PPC_FUNC_IMPL(__imp__sub_83205B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26200, ctx.r11.u16);
	// ble cr6,0x83205b98
	if (!cr6.gt) goto loc_83205B98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26200, ctx.r11.u16);
loc_83205B98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24616
	ctx.r3.s64 = ctx.r11.s64 + -24616;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205BA4"))) PPC_WEAK_FUNC(sub_83205BA4);
PPC_FUNC_IMPL(__imp__sub_83205BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205BA8"))) PPC_WEAK_FUNC(sub_83205BA8);
PPC_FUNC_IMPL(__imp__sub_83205BA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26192, ctx.r11.u16);
	// ble cr6,0x83205bc8
	if (!cr6.gt) goto loc_83205BC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26192(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26192, ctx.r11.u16);
loc_83205BC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24608
	ctx.r3.s64 = ctx.r11.s64 + -24608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205BD4"))) PPC_WEAK_FUNC(sub_83205BD4);
PPC_FUNC_IMPL(__imp__sub_83205BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205BD8"))) PPC_WEAK_FUNC(sub_83205BD8);
PPC_FUNC_IMPL(__imp__sub_83205BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26184, ctx.r11.u16);
	// ble cr6,0x83205bf8
	if (!cr6.gt) goto loc_83205BF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26184(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26184, ctx.r11.u16);
loc_83205BF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24600
	ctx.r3.s64 = ctx.r11.s64 + -24600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205C04"))) PPC_WEAK_FUNC(sub_83205C04);
PPC_FUNC_IMPL(__imp__sub_83205C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205C08"))) PPC_WEAK_FUNC(sub_83205C08);
PPC_FUNC_IMPL(__imp__sub_83205C08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26176, ctx.r11.u16);
	// ble cr6,0x83205c28
	if (!cr6.gt) goto loc_83205C28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26176(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26176, ctx.r11.u16);
loc_83205C28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24592
	ctx.r3.s64 = ctx.r11.s64 + -24592;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205C34"))) PPC_WEAK_FUNC(sub_83205C34);
PPC_FUNC_IMPL(__imp__sub_83205C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205C38"))) PPC_WEAK_FUNC(sub_83205C38);
PPC_FUNC_IMPL(__imp__sub_83205C38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26168, ctx.r11.u16);
	// ble cr6,0x83205c58
	if (!cr6.gt) goto loc_83205C58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26168(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26168, ctx.r11.u16);
loc_83205C58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24584
	ctx.r3.s64 = ctx.r11.s64 + -24584;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205C64"))) PPC_WEAK_FUNC(sub_83205C64);
PPC_FUNC_IMPL(__imp__sub_83205C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205C68"))) PPC_WEAK_FUNC(sub_83205C68);
PPC_FUNC_IMPL(__imp__sub_83205C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26160, ctx.r11.u16);
	// ble cr6,0x83205c88
	if (!cr6.gt) goto loc_83205C88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26160(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26160, ctx.r11.u16);
loc_83205C88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24576
	ctx.r3.s64 = ctx.r11.s64 + -24576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205C94"))) PPC_WEAK_FUNC(sub_83205C94);
PPC_FUNC_IMPL(__imp__sub_83205C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205C98"))) PPC_WEAK_FUNC(sub_83205C98);
PPC_FUNC_IMPL(__imp__sub_83205C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26240(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26240);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26152, ctx.r11.u16);
	// ble cr6,0x83205cb8
	if (!cr6.gt) goto loc_83205CB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26152(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26152, ctx.r11.u16);
loc_83205CB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24568
	ctx.r3.s64 = ctx.r11.s64 + -24568;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205CC4"))) PPC_WEAK_FUNC(sub_83205CC4);
PPC_FUNC_IMPL(__imp__sub_83205CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205CC8"))) PPC_WEAK_FUNC(sub_83205CC8);
PPC_FUNC_IMPL(__imp__sub_83205CC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24560
	ctx.r3.s64 = ctx.r11.s64 + -24560;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205CD4"))) PPC_WEAK_FUNC(sub_83205CD4);
PPC_FUNC_IMPL(__imp__sub_83205CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205CD8"))) PPC_WEAK_FUNC(sub_83205CD8);
PPC_FUNC_IMPL(__imp__sub_83205CD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26140(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26140);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9476(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9476, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83205CF4"))) PPC_WEAK_FUNC(sub_83205CF4);
PPC_FUNC_IMPL(__imp__sub_83205CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205CF8"))) PPC_WEAK_FUNC(sub_83205CF8);
PPC_FUNC_IMPL(__imp__sub_83205CF8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9440
	ctx.r7.s64 = ctx.r8.s64 + 9440;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9440(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9440);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9440(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9440, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83205D20"))) PPC_WEAK_FUNC(sub_83205D20);
PPC_FUNC_IMPL(__imp__sub_83205D20) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9480
	ctx.r3.s64 = ctx.r11.s64 + 9480;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205D34"))) PPC_WEAK_FUNC(sub_83205D34);
PPC_FUNC_IMPL(__imp__sub_83205D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205D38"))) PPC_WEAK_FUNC(sub_83205D38);
PPC_FUNC_IMPL(__imp__sub_83205D38) {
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
	// addi r31,r11,9444
	ctx.r31.s64 = ctx.r11.s64 + 9444;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83205D60;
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

__attribute__((alias("__imp__sub_83205D7C"))) PPC_WEAK_FUNC(sub_83205D7C);
PPC_FUNC_IMPL(__imp__sub_83205D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205D80"))) PPC_WEAK_FUNC(sub_83205D80);
PPC_FUNC_IMPL(__imp__sub_83205D80) {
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
	// addi r3,r11,9456
	ctx.r3.s64 = ctx.r11.s64 + 9456;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82fc8118
	ctx.lr = 0x83205DA0;
	sub_82FC8118(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24552
	ctx.r3.s64 = ctx.r11.s64 + -24552;
	// bl 0x82a10528
	ctx.lr = 0x83205DAC;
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

__attribute__((alias("__imp__sub_83205DBC"))) PPC_WEAK_FUNC(sub_83205DBC);
PPC_FUNC_IMPL(__imp__sub_83205DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205DC0"))) PPC_WEAK_FUNC(sub_83205DC0);
PPC_FUNC_IMPL(__imp__sub_83205DC0) {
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
	// addi r3,r11,9488
	ctx.r3.s64 = ctx.r11.s64 + 9488;
	// bl 0x82fc8220
	ctx.lr = 0x83205DD8;
	sub_82FC8220(ctx, base);
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24536
	ctx.r3.s64 = ctx.r11.s64 + -24536;
	// bl 0x82a10528
	ctx.lr = 0x83205DE4;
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

__attribute__((alias("__imp__sub_83205DF4"))) PPC_WEAK_FUNC(sub_83205DF4);
PPC_FUNC_IMPL(__imp__sub_83205DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205DF8"))) PPC_WEAK_FUNC(sub_83205DF8);
PPC_FUNC_IMPL(__imp__sub_83205DF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24512
	ctx.r3.s64 = ctx.r11.s64 + -24512;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205E04"))) PPC_WEAK_FUNC(sub_83205E04);
PPC_FUNC_IMPL(__imp__sub_83205E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205E08"))) PPC_WEAK_FUNC(sub_83205E08);
PPC_FUNC_IMPL(__imp__sub_83205E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26092, ctx.r11.u16);
	// ble cr6,0x83205e28
	if (!cr6.gt) goto loc_83205E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26092(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26092, ctx.r11.u16);
loc_83205E28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24504
	ctx.r3.s64 = ctx.r11.s64 + -24504;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205E34"))) PPC_WEAK_FUNC(sub_83205E34);
PPC_FUNC_IMPL(__imp__sub_83205E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205E38"))) PPC_WEAK_FUNC(sub_83205E38);
PPC_FUNC_IMPL(__imp__sub_83205E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26084(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26084, ctx.r11.u16);
	// ble cr6,0x83205e58
	if (!cr6.gt) goto loc_83205E58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26084(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26084, ctx.r11.u16);
loc_83205E58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24496
	ctx.r3.s64 = ctx.r11.s64 + -24496;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205E64"))) PPC_WEAK_FUNC(sub_83205E64);
PPC_FUNC_IMPL(__imp__sub_83205E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205E68"))) PPC_WEAK_FUNC(sub_83205E68);
PPC_FUNC_IMPL(__imp__sub_83205E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26076(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26076, ctx.r11.u16);
	// ble cr6,0x83205e88
	if (!cr6.gt) goto loc_83205E88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26076(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26076, ctx.r11.u16);
loc_83205E88:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24488
	ctx.r3.s64 = ctx.r11.s64 + -24488;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205E94"))) PPC_WEAK_FUNC(sub_83205E94);
PPC_FUNC_IMPL(__imp__sub_83205E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205E98"))) PPC_WEAK_FUNC(sub_83205E98);
PPC_FUNC_IMPL(__imp__sub_83205E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26068, ctx.r11.u16);
	// ble cr6,0x83205eb8
	if (!cr6.gt) goto loc_83205EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26068(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26068, ctx.r11.u16);
loc_83205EB8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24480
	ctx.r3.s64 = ctx.r11.s64 + -24480;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205EC4"))) PPC_WEAK_FUNC(sub_83205EC4);
PPC_FUNC_IMPL(__imp__sub_83205EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205EC8"))) PPC_WEAK_FUNC(sub_83205EC8);
PPC_FUNC_IMPL(__imp__sub_83205EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26060, ctx.r11.u16);
	// ble cr6,0x83205ee8
	if (!cr6.gt) goto loc_83205EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26060(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26060, ctx.r11.u16);
loc_83205EE8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24472
	ctx.r3.s64 = ctx.r11.s64 + -24472;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205EF4"))) PPC_WEAK_FUNC(sub_83205EF4);
PPC_FUNC_IMPL(__imp__sub_83205EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205EF8"))) PPC_WEAK_FUNC(sub_83205EF8);
PPC_FUNC_IMPL(__imp__sub_83205EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26052, ctx.r11.u16);
	// ble cr6,0x83205f18
	if (!cr6.gt) goto loc_83205F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26052(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26052, ctx.r11.u16);
loc_83205F18:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24464
	ctx.r3.s64 = ctx.r11.s64 + -24464;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205F24"))) PPC_WEAK_FUNC(sub_83205F24);
PPC_FUNC_IMPL(__imp__sub_83205F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205F28"))) PPC_WEAK_FUNC(sub_83205F28);
PPC_FUNC_IMPL(__imp__sub_83205F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26044, ctx.r11.u16);
	// ble cr6,0x83205f48
	if (!cr6.gt) goto loc_83205F48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26044(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26044, ctx.r11.u16);
loc_83205F48:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24456
	ctx.r3.s64 = ctx.r11.s64 + -24456;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205F54"))) PPC_WEAK_FUNC(sub_83205F54);
PPC_FUNC_IMPL(__imp__sub_83205F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205F58"))) PPC_WEAK_FUNC(sub_83205F58);
PPC_FUNC_IMPL(__imp__sub_83205F58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26036, ctx.r11.u16);
	// ble cr6,0x83205f78
	if (!cr6.gt) goto loc_83205F78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26036(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26036, ctx.r11.u16);
loc_83205F78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24448
	ctx.r3.s64 = ctx.r11.s64 + -24448;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205F84"))) PPC_WEAK_FUNC(sub_83205F84);
PPC_FUNC_IMPL(__imp__sub_83205F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205F88"))) PPC_WEAK_FUNC(sub_83205F88);
PPC_FUNC_IMPL(__imp__sub_83205F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26028, ctx.r11.u16);
	// ble cr6,0x83205fa8
	if (!cr6.gt) goto loc_83205FA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26028(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26028, ctx.r11.u16);
loc_83205FA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24440
	ctx.r3.s64 = ctx.r11.s64 + -24440;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205FB4"))) PPC_WEAK_FUNC(sub_83205FB4);
PPC_FUNC_IMPL(__imp__sub_83205FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205FB8"))) PPC_WEAK_FUNC(sub_83205FB8);
PPC_FUNC_IMPL(__imp__sub_83205FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26020, ctx.r11.u16);
	// ble cr6,0x83205fd8
	if (!cr6.gt) goto loc_83205FD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26020(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26020, ctx.r11.u16);
loc_83205FD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24432
	ctx.r3.s64 = ctx.r11.s64 + -24432;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83205FE4"))) PPC_WEAK_FUNC(sub_83205FE4);
PPC_FUNC_IMPL(__imp__sub_83205FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83205FE8"))) PPC_WEAK_FUNC(sub_83205FE8);
PPC_FUNC_IMPL(__imp__sub_83205FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-26100(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26100);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-26012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26012, ctx.r11.u16);
	// ble cr6,0x83206008
	if (!cr6.gt) goto loc_83206008;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-26012(r10)
	PPC_STORE_U16(ctx.r10.u32 + -26012, ctx.r11.u16);
loc_83206008:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24424
	ctx.r3.s64 = ctx.r11.s64 + -24424;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206014"))) PPC_WEAK_FUNC(sub_83206014);
PPC_FUNC_IMPL(__imp__sub_83206014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206018"))) PPC_WEAK_FUNC(sub_83206018);
PPC_FUNC_IMPL(__imp__sub_83206018) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24416
	ctx.r3.s64 = ctx.r11.s64 + -24416;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206024"))) PPC_WEAK_FUNC(sub_83206024);
PPC_FUNC_IMPL(__imp__sub_83206024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206028"))) PPC_WEAK_FUNC(sub_83206028);
PPC_FUNC_IMPL(__imp__sub_83206028) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-26000(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -26000);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9516(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9516, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83206044"))) PPC_WEAK_FUNC(sub_83206044);
PPC_FUNC_IMPL(__imp__sub_83206044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206048"))) PPC_WEAK_FUNC(sub_83206048);
PPC_FUNC_IMPL(__imp__sub_83206048) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9512
	ctx.r7.s64 = ctx.r8.s64 + 9512;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9512(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9512);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9512(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9512, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83206070"))) PPC_WEAK_FUNC(sub_83206070);
PPC_FUNC_IMPL(__imp__sub_83206070) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24408
	ctx.r3.s64 = ctx.r11.s64 + -24408;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320607C"))) PPC_WEAK_FUNC(sub_8320607C);
PPC_FUNC_IMPL(__imp__sub_8320607C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206080"))) PPC_WEAK_FUNC(sub_83206080);
PPC_FUNC_IMPL(__imp__sub_83206080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25956, ctx.r11.u16);
	// ble cr6,0x832060a0
	if (!cr6.gt) goto loc_832060A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25956(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25956, ctx.r11.u16);
loc_832060A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24400
	ctx.r3.s64 = ctx.r11.s64 + -24400;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832060AC"))) PPC_WEAK_FUNC(sub_832060AC);
PPC_FUNC_IMPL(__imp__sub_832060AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832060B0"))) PPC_WEAK_FUNC(sub_832060B0);
PPC_FUNC_IMPL(__imp__sub_832060B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25948, ctx.r11.u16);
	// ble cr6,0x832060d0
	if (!cr6.gt) goto loc_832060D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25948(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25948, ctx.r11.u16);
loc_832060D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24392
	ctx.r3.s64 = ctx.r11.s64 + -24392;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832060DC"))) PPC_WEAK_FUNC(sub_832060DC);
PPC_FUNC_IMPL(__imp__sub_832060DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832060E0"))) PPC_WEAK_FUNC(sub_832060E0);
PPC_FUNC_IMPL(__imp__sub_832060E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25940, ctx.r11.u16);
	// ble cr6,0x83206100
	if (!cr6.gt) goto loc_83206100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25940(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25940, ctx.r11.u16);
loc_83206100:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24384
	ctx.r3.s64 = ctx.r11.s64 + -24384;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320610C"))) PPC_WEAK_FUNC(sub_8320610C);
PPC_FUNC_IMPL(__imp__sub_8320610C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206110"))) PPC_WEAK_FUNC(sub_83206110);
PPC_FUNC_IMPL(__imp__sub_83206110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25932, ctx.r11.u16);
	// ble cr6,0x83206130
	if (!cr6.gt) goto loc_83206130;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25932(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25932, ctx.r11.u16);
loc_83206130:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24376
	ctx.r3.s64 = ctx.r11.s64 + -24376;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320613C"))) PPC_WEAK_FUNC(sub_8320613C);
PPC_FUNC_IMPL(__imp__sub_8320613C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206140"))) PPC_WEAK_FUNC(sub_83206140);
PPC_FUNC_IMPL(__imp__sub_83206140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25924, ctx.r11.u16);
	// ble cr6,0x83206160
	if (!cr6.gt) goto loc_83206160;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25924(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25924, ctx.r11.u16);
loc_83206160:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24368
	ctx.r3.s64 = ctx.r11.s64 + -24368;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320616C"))) PPC_WEAK_FUNC(sub_8320616C);
PPC_FUNC_IMPL(__imp__sub_8320616C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206170"))) PPC_WEAK_FUNC(sub_83206170);
PPC_FUNC_IMPL(__imp__sub_83206170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25916, ctx.r11.u16);
	// ble cr6,0x83206190
	if (!cr6.gt) goto loc_83206190;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25916(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25916, ctx.r11.u16);
loc_83206190:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24360
	ctx.r3.s64 = ctx.r11.s64 + -24360;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320619C"))) PPC_WEAK_FUNC(sub_8320619C);
PPC_FUNC_IMPL(__imp__sub_8320619C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832061A0"))) PPC_WEAK_FUNC(sub_832061A0);
PPC_FUNC_IMPL(__imp__sub_832061A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25908, ctx.r11.u16);
	// ble cr6,0x832061c0
	if (!cr6.gt) goto loc_832061C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25908(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25908, ctx.r11.u16);
loc_832061C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24352
	ctx.r3.s64 = ctx.r11.s64 + -24352;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832061CC"))) PPC_WEAK_FUNC(sub_832061CC);
PPC_FUNC_IMPL(__imp__sub_832061CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832061D0"))) PPC_WEAK_FUNC(sub_832061D0);
PPC_FUNC_IMPL(__imp__sub_832061D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25900, ctx.r11.u16);
	// ble cr6,0x832061f0
	if (!cr6.gt) goto loc_832061F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25900(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25900, ctx.r11.u16);
loc_832061F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24344
	ctx.r3.s64 = ctx.r11.s64 + -24344;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832061FC"))) PPC_WEAK_FUNC(sub_832061FC);
PPC_FUNC_IMPL(__imp__sub_832061FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206200"))) PPC_WEAK_FUNC(sub_83206200);
PPC_FUNC_IMPL(__imp__sub_83206200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25892, ctx.r11.u16);
	// ble cr6,0x83206220
	if (!cr6.gt) goto loc_83206220;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25892(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25892, ctx.r11.u16);
loc_83206220:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24336
	ctx.r3.s64 = ctx.r11.s64 + -24336;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320622C"))) PPC_WEAK_FUNC(sub_8320622C);
PPC_FUNC_IMPL(__imp__sub_8320622C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206230"))) PPC_WEAK_FUNC(sub_83206230);
PPC_FUNC_IMPL(__imp__sub_83206230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25884, ctx.r11.u16);
	// ble cr6,0x83206250
	if (!cr6.gt) goto loc_83206250;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25884(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25884, ctx.r11.u16);
loc_83206250:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24328
	ctx.r3.s64 = ctx.r11.s64 + -24328;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320625C"))) PPC_WEAK_FUNC(sub_8320625C);
PPC_FUNC_IMPL(__imp__sub_8320625C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206260"))) PPC_WEAK_FUNC(sub_83206260);
PPC_FUNC_IMPL(__imp__sub_83206260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25964(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25964);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25876, ctx.r11.u16);
	// ble cr6,0x83206280
	if (!cr6.gt) goto loc_83206280;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25876(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25876, ctx.r11.u16);
loc_83206280:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24320
	ctx.r3.s64 = ctx.r11.s64 + -24320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320628C"))) PPC_WEAK_FUNC(sub_8320628C);
PPC_FUNC_IMPL(__imp__sub_8320628C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206290"))) PPC_WEAK_FUNC(sub_83206290);
PPC_FUNC_IMPL(__imp__sub_83206290) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24312
	ctx.r3.s64 = ctx.r11.s64 + -24312;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320629C"))) PPC_WEAK_FUNC(sub_8320629C);
PPC_FUNC_IMPL(__imp__sub_8320629C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832062A0"))) PPC_WEAK_FUNC(sub_832062A0);
PPC_FUNC_IMPL(__imp__sub_832062A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-25864(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25864);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9536(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9536, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832062BC"))) PPC_WEAK_FUNC(sub_832062BC);
PPC_FUNC_IMPL(__imp__sub_832062BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832062C0"))) PPC_WEAK_FUNC(sub_832062C0);
PPC_FUNC_IMPL(__imp__sub_832062C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9520
	ctx.r7.s64 = ctx.r8.s64 + 9520;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9520(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9520);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9520(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9520, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832062E8"))) PPC_WEAK_FUNC(sub_832062E8);
PPC_FUNC_IMPL(__imp__sub_832062E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9540
	ctx.r3.s64 = ctx.r11.s64 + 9540;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832062FC"))) PPC_WEAK_FUNC(sub_832062FC);
PPC_FUNC_IMPL(__imp__sub_832062FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206300"))) PPC_WEAK_FUNC(sub_83206300);
PPC_FUNC_IMPL(__imp__sub_83206300) {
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
	// addi r31,r11,9524
	ctx.r31.s64 = ctx.r11.s64 + 9524;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83206328;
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

__attribute__((alias("__imp__sub_83206344"))) PPC_WEAK_FUNC(sub_83206344);
PPC_FUNC_IMPL(__imp__sub_83206344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206348"))) PPC_WEAK_FUNC(sub_83206348);
PPC_FUNC_IMPL(__imp__sub_83206348) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9548
	ctx.r7.s64 = ctx.r8.s64 + 9548;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9548(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9548);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9548(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9548, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83206370"))) PPC_WEAK_FUNC(sub_83206370);
PPC_FUNC_IMPL(__imp__sub_83206370) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24304
	ctx.r3.s64 = ctx.r11.s64 + -24304;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320637C"))) PPC_WEAK_FUNC(sub_8320637C);
PPC_FUNC_IMPL(__imp__sub_8320637C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206380"))) PPC_WEAK_FUNC(sub_83206380);
PPC_FUNC_IMPL(__imp__sub_83206380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25820, ctx.r11.u16);
	// ble cr6,0x832063a0
	if (!cr6.gt) goto loc_832063A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25820(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25820, ctx.r11.u16);
loc_832063A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24296
	ctx.r3.s64 = ctx.r11.s64 + -24296;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832063AC"))) PPC_WEAK_FUNC(sub_832063AC);
PPC_FUNC_IMPL(__imp__sub_832063AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832063B0"))) PPC_WEAK_FUNC(sub_832063B0);
PPC_FUNC_IMPL(__imp__sub_832063B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25812, ctx.r11.u16);
	// ble cr6,0x832063d0
	if (!cr6.gt) goto loc_832063D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25812(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25812, ctx.r11.u16);
loc_832063D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24288
	ctx.r3.s64 = ctx.r11.s64 + -24288;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832063DC"))) PPC_WEAK_FUNC(sub_832063DC);
PPC_FUNC_IMPL(__imp__sub_832063DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832063E0"))) PPC_WEAK_FUNC(sub_832063E0);
PPC_FUNC_IMPL(__imp__sub_832063E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25804, ctx.r11.u16);
	// ble cr6,0x83206400
	if (!cr6.gt) goto loc_83206400;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25804(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25804, ctx.r11.u16);
loc_83206400:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24280
	ctx.r3.s64 = ctx.r11.s64 + -24280;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320640C"))) PPC_WEAK_FUNC(sub_8320640C);
PPC_FUNC_IMPL(__imp__sub_8320640C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206410"))) PPC_WEAK_FUNC(sub_83206410);
PPC_FUNC_IMPL(__imp__sub_83206410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25796, ctx.r11.u16);
	// ble cr6,0x83206430
	if (!cr6.gt) goto loc_83206430;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25796(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25796, ctx.r11.u16);
loc_83206430:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24272
	ctx.r3.s64 = ctx.r11.s64 + -24272;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320643C"))) PPC_WEAK_FUNC(sub_8320643C);
PPC_FUNC_IMPL(__imp__sub_8320643C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206440"))) PPC_WEAK_FUNC(sub_83206440);
PPC_FUNC_IMPL(__imp__sub_83206440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25788, ctx.r11.u16);
	// ble cr6,0x83206460
	if (!cr6.gt) goto loc_83206460;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25788(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25788, ctx.r11.u16);
loc_83206460:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24264
	ctx.r3.s64 = ctx.r11.s64 + -24264;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320646C"))) PPC_WEAK_FUNC(sub_8320646C);
PPC_FUNC_IMPL(__imp__sub_8320646C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206470"))) PPC_WEAK_FUNC(sub_83206470);
PPC_FUNC_IMPL(__imp__sub_83206470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25780, ctx.r11.u16);
	// ble cr6,0x83206490
	if (!cr6.gt) goto loc_83206490;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25780(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25780, ctx.r11.u16);
loc_83206490:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24256
	ctx.r3.s64 = ctx.r11.s64 + -24256;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320649C"))) PPC_WEAK_FUNC(sub_8320649C);
PPC_FUNC_IMPL(__imp__sub_8320649C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832064A0"))) PPC_WEAK_FUNC(sub_832064A0);
PPC_FUNC_IMPL(__imp__sub_832064A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25772, ctx.r11.u16);
	// ble cr6,0x832064c0
	if (!cr6.gt) goto loc_832064C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25772, ctx.r11.u16);
loc_832064C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24248
	ctx.r3.s64 = ctx.r11.s64 + -24248;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832064CC"))) PPC_WEAK_FUNC(sub_832064CC);
PPC_FUNC_IMPL(__imp__sub_832064CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832064D0"))) PPC_WEAK_FUNC(sub_832064D0);
PPC_FUNC_IMPL(__imp__sub_832064D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25764, ctx.r11.u16);
	// ble cr6,0x832064f0
	if (!cr6.gt) goto loc_832064F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25764, ctx.r11.u16);
loc_832064F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24240
	ctx.r3.s64 = ctx.r11.s64 + -24240;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832064FC"))) PPC_WEAK_FUNC(sub_832064FC);
PPC_FUNC_IMPL(__imp__sub_832064FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206500"))) PPC_WEAK_FUNC(sub_83206500);
PPC_FUNC_IMPL(__imp__sub_83206500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25756, ctx.r11.u16);
	// ble cr6,0x83206520
	if (!cr6.gt) goto loc_83206520;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25756, ctx.r11.u16);
loc_83206520:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24232
	ctx.r3.s64 = ctx.r11.s64 + -24232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320652C"))) PPC_WEAK_FUNC(sub_8320652C);
PPC_FUNC_IMPL(__imp__sub_8320652C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206530"))) PPC_WEAK_FUNC(sub_83206530);
PPC_FUNC_IMPL(__imp__sub_83206530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25748, ctx.r11.u16);
	// ble cr6,0x83206550
	if (!cr6.gt) goto loc_83206550;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25748, ctx.r11.u16);
loc_83206550:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24224
	ctx.r3.s64 = ctx.r11.s64 + -24224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320655C"))) PPC_WEAK_FUNC(sub_8320655C);
PPC_FUNC_IMPL(__imp__sub_8320655C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206560"))) PPC_WEAK_FUNC(sub_83206560);
PPC_FUNC_IMPL(__imp__sub_83206560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25828(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25828);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25740, ctx.r11.u16);
	// ble cr6,0x83206580
	if (!cr6.gt) goto loc_83206580;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25740(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25740, ctx.r11.u16);
loc_83206580:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24216
	ctx.r3.s64 = ctx.r11.s64 + -24216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320658C"))) PPC_WEAK_FUNC(sub_8320658C);
PPC_FUNC_IMPL(__imp__sub_8320658C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206590"))) PPC_WEAK_FUNC(sub_83206590);
PPC_FUNC_IMPL(__imp__sub_83206590) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24208
	ctx.r3.s64 = ctx.r11.s64 + -24208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320659C"))) PPC_WEAK_FUNC(sub_8320659C);
PPC_FUNC_IMPL(__imp__sub_8320659C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832065A0"))) PPC_WEAK_FUNC(sub_832065A0);
PPC_FUNC_IMPL(__imp__sub_832065A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-25728(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25728);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9552(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9552, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832065BC"))) PPC_WEAK_FUNC(sub_832065BC);
PPC_FUNC_IMPL(__imp__sub_832065BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832065C0"))) PPC_WEAK_FUNC(sub_832065C0);
PPC_FUNC_IMPL(__imp__sub_832065C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9556
	ctx.r7.s64 = ctx.r8.s64 + 9556;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9556(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9556);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9556(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9556, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832065E8"))) PPC_WEAK_FUNC(sub_832065E8);
PPC_FUNC_IMPL(__imp__sub_832065E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24200
	ctx.r3.s64 = ctx.r11.s64 + -24200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832065F4"))) PPC_WEAK_FUNC(sub_832065F4);
PPC_FUNC_IMPL(__imp__sub_832065F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832065F8"))) PPC_WEAK_FUNC(sub_832065F8);
PPC_FUNC_IMPL(__imp__sub_832065F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25684, ctx.r11.u16);
	// ble cr6,0x83206618
	if (!cr6.gt) goto loc_83206618;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25684(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25684, ctx.r11.u16);
loc_83206618:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24192
	ctx.r3.s64 = ctx.r11.s64 + -24192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206624"))) PPC_WEAK_FUNC(sub_83206624);
PPC_FUNC_IMPL(__imp__sub_83206624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206628"))) PPC_WEAK_FUNC(sub_83206628);
PPC_FUNC_IMPL(__imp__sub_83206628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25676, ctx.r11.u16);
	// ble cr6,0x83206648
	if (!cr6.gt) goto loc_83206648;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25676(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25676, ctx.r11.u16);
loc_83206648:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24184
	ctx.r3.s64 = ctx.r11.s64 + -24184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206654"))) PPC_WEAK_FUNC(sub_83206654);
PPC_FUNC_IMPL(__imp__sub_83206654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206658"))) PPC_WEAK_FUNC(sub_83206658);
PPC_FUNC_IMPL(__imp__sub_83206658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25668, ctx.r11.u16);
	// ble cr6,0x83206678
	if (!cr6.gt) goto loc_83206678;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25668(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25668, ctx.r11.u16);
loc_83206678:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24176
	ctx.r3.s64 = ctx.r11.s64 + -24176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206684"))) PPC_WEAK_FUNC(sub_83206684);
PPC_FUNC_IMPL(__imp__sub_83206684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206688"))) PPC_WEAK_FUNC(sub_83206688);
PPC_FUNC_IMPL(__imp__sub_83206688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25660, ctx.r11.u16);
	// ble cr6,0x832066a8
	if (!cr6.gt) goto loc_832066A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25660(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25660, ctx.r11.u16);
loc_832066A8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24168
	ctx.r3.s64 = ctx.r11.s64 + -24168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832066B4"))) PPC_WEAK_FUNC(sub_832066B4);
PPC_FUNC_IMPL(__imp__sub_832066B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832066B8"))) PPC_WEAK_FUNC(sub_832066B8);
PPC_FUNC_IMPL(__imp__sub_832066B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25652, ctx.r11.u16);
	// ble cr6,0x832066d8
	if (!cr6.gt) goto loc_832066D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25652(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25652, ctx.r11.u16);
loc_832066D8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24160
	ctx.r3.s64 = ctx.r11.s64 + -24160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832066E4"))) PPC_WEAK_FUNC(sub_832066E4);
PPC_FUNC_IMPL(__imp__sub_832066E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832066E8"))) PPC_WEAK_FUNC(sub_832066E8);
PPC_FUNC_IMPL(__imp__sub_832066E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25644, ctx.r11.u16);
	// ble cr6,0x83206708
	if (!cr6.gt) goto loc_83206708;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25644(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25644, ctx.r11.u16);
loc_83206708:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24152
	ctx.r3.s64 = ctx.r11.s64 + -24152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206714"))) PPC_WEAK_FUNC(sub_83206714);
PPC_FUNC_IMPL(__imp__sub_83206714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206718"))) PPC_WEAK_FUNC(sub_83206718);
PPC_FUNC_IMPL(__imp__sub_83206718) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25636, ctx.r11.u16);
	// ble cr6,0x83206738
	if (!cr6.gt) goto loc_83206738;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25636(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25636, ctx.r11.u16);
loc_83206738:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24144
	ctx.r3.s64 = ctx.r11.s64 + -24144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206744"))) PPC_WEAK_FUNC(sub_83206744);
PPC_FUNC_IMPL(__imp__sub_83206744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206748"))) PPC_WEAK_FUNC(sub_83206748);
PPC_FUNC_IMPL(__imp__sub_83206748) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25628, ctx.r11.u16);
	// ble cr6,0x83206768
	if (!cr6.gt) goto loc_83206768;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25628(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25628, ctx.r11.u16);
loc_83206768:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24136
	ctx.r3.s64 = ctx.r11.s64 + -24136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206774"))) PPC_WEAK_FUNC(sub_83206774);
PPC_FUNC_IMPL(__imp__sub_83206774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206778"))) PPC_WEAK_FUNC(sub_83206778);
PPC_FUNC_IMPL(__imp__sub_83206778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25620, ctx.r11.u16);
	// ble cr6,0x83206798
	if (!cr6.gt) goto loc_83206798;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25620(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25620, ctx.r11.u16);
loc_83206798:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24128
	ctx.r3.s64 = ctx.r11.s64 + -24128;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832067A4"))) PPC_WEAK_FUNC(sub_832067A4);
PPC_FUNC_IMPL(__imp__sub_832067A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832067A8"))) PPC_WEAK_FUNC(sub_832067A8);
PPC_FUNC_IMPL(__imp__sub_832067A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25612, ctx.r11.u16);
	// ble cr6,0x832067c8
	if (!cr6.gt) goto loc_832067C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25612(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25612, ctx.r11.u16);
loc_832067C8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24120
	ctx.r3.s64 = ctx.r11.s64 + -24120;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832067D4"))) PPC_WEAK_FUNC(sub_832067D4);
PPC_FUNC_IMPL(__imp__sub_832067D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832067D8"))) PPC_WEAK_FUNC(sub_832067D8);
PPC_FUNC_IMPL(__imp__sub_832067D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25692(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25692);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25604, ctx.r11.u16);
	// ble cr6,0x832067f8
	if (!cr6.gt) goto loc_832067F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25604(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25604, ctx.r11.u16);
loc_832067F8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24112
	ctx.r3.s64 = ctx.r11.s64 + -24112;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206804"))) PPC_WEAK_FUNC(sub_83206804);
PPC_FUNC_IMPL(__imp__sub_83206804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206808"))) PPC_WEAK_FUNC(sub_83206808);
PPC_FUNC_IMPL(__imp__sub_83206808) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24104
	ctx.r3.s64 = ctx.r11.s64 + -24104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206814"))) PPC_WEAK_FUNC(sub_83206814);
PPC_FUNC_IMPL(__imp__sub_83206814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206818"))) PPC_WEAK_FUNC(sub_83206818);
PPC_FUNC_IMPL(__imp__sub_83206818) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-25592(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25592);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9560(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9560, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83206834"))) PPC_WEAK_FUNC(sub_83206834);
PPC_FUNC_IMPL(__imp__sub_83206834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206838"))) PPC_WEAK_FUNC(sub_83206838);
PPC_FUNC_IMPL(__imp__sub_83206838) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9564
	ctx.r7.s64 = ctx.r8.s64 + 9564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9564(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83206860"))) PPC_WEAK_FUNC(sub_83206860);
PPC_FUNC_IMPL(__imp__sub_83206860) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24096
	ctx.r3.s64 = ctx.r11.s64 + -24096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320686C"))) PPC_WEAK_FUNC(sub_8320686C);
PPC_FUNC_IMPL(__imp__sub_8320686C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206870"))) PPC_WEAK_FUNC(sub_83206870);
PPC_FUNC_IMPL(__imp__sub_83206870) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24088
	ctx.r3.s64 = ctx.r11.s64 + -24088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320687C"))) PPC_WEAK_FUNC(sub_8320687C);
PPC_FUNC_IMPL(__imp__sub_8320687C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206880"))) PPC_WEAK_FUNC(sub_83206880);
PPC_FUNC_IMPL(__imp__sub_83206880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25416, ctx.r11.u16);
	// ble cr6,0x832068a0
	if (!cr6.gt) goto loc_832068A0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25416(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25416, ctx.r11.u16);
loc_832068A0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24080
	ctx.r3.s64 = ctx.r11.s64 + -24080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832068AC"))) PPC_WEAK_FUNC(sub_832068AC);
PPC_FUNC_IMPL(__imp__sub_832068AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832068B0"))) PPC_WEAK_FUNC(sub_832068B0);
PPC_FUNC_IMPL(__imp__sub_832068B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25408, ctx.r11.u16);
	// ble cr6,0x832068d0
	if (!cr6.gt) goto loc_832068D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25408(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25408, ctx.r11.u16);
loc_832068D0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24072
	ctx.r3.s64 = ctx.r11.s64 + -24072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832068DC"))) PPC_WEAK_FUNC(sub_832068DC);
PPC_FUNC_IMPL(__imp__sub_832068DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832068E0"))) PPC_WEAK_FUNC(sub_832068E0);
PPC_FUNC_IMPL(__imp__sub_832068E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25400, ctx.r11.u16);
	// ble cr6,0x83206900
	if (!cr6.gt) goto loc_83206900;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25400(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25400, ctx.r11.u16);
loc_83206900:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24064
	ctx.r3.s64 = ctx.r11.s64 + -24064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320690C"))) PPC_WEAK_FUNC(sub_8320690C);
PPC_FUNC_IMPL(__imp__sub_8320690C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206910"))) PPC_WEAK_FUNC(sub_83206910);
PPC_FUNC_IMPL(__imp__sub_83206910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25392, ctx.r11.u16);
	// ble cr6,0x83206930
	if (!cr6.gt) goto loc_83206930;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25392(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25392, ctx.r11.u16);
loc_83206930:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24056
	ctx.r3.s64 = ctx.r11.s64 + -24056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320693C"))) PPC_WEAK_FUNC(sub_8320693C);
PPC_FUNC_IMPL(__imp__sub_8320693C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206940"))) PPC_WEAK_FUNC(sub_83206940);
PPC_FUNC_IMPL(__imp__sub_83206940) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25384, ctx.r11.u16);
	// ble cr6,0x83206960
	if (!cr6.gt) goto loc_83206960;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25384(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25384, ctx.r11.u16);
loc_83206960:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24048
	ctx.r3.s64 = ctx.r11.s64 + -24048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320696C"))) PPC_WEAK_FUNC(sub_8320696C);
PPC_FUNC_IMPL(__imp__sub_8320696C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206970"))) PPC_WEAK_FUNC(sub_83206970);
PPC_FUNC_IMPL(__imp__sub_83206970) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25376, ctx.r11.u16);
	// ble cr6,0x83206990
	if (!cr6.gt) goto loc_83206990;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25376(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25376, ctx.r11.u16);
loc_83206990:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24040
	ctx.r3.s64 = ctx.r11.s64 + -24040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8320699C"))) PPC_WEAK_FUNC(sub_8320699C);
PPC_FUNC_IMPL(__imp__sub_8320699C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832069A0"))) PPC_WEAK_FUNC(sub_832069A0);
PPC_FUNC_IMPL(__imp__sub_832069A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25368, ctx.r11.u16);
	// ble cr6,0x832069c0
	if (!cr6.gt) goto loc_832069C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25368(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25368, ctx.r11.u16);
loc_832069C0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24032
	ctx.r3.s64 = ctx.r11.s64 + -24032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832069CC"))) PPC_WEAK_FUNC(sub_832069CC);
PPC_FUNC_IMPL(__imp__sub_832069CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832069D0"))) PPC_WEAK_FUNC(sub_832069D0);
PPC_FUNC_IMPL(__imp__sub_832069D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25360, ctx.r11.u16);
	// ble cr6,0x832069f0
	if (!cr6.gt) goto loc_832069F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25360(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25360, ctx.r11.u16);
loc_832069F0:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24024
	ctx.r3.s64 = ctx.r11.s64 + -24024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832069FC"))) PPC_WEAK_FUNC(sub_832069FC);
PPC_FUNC_IMPL(__imp__sub_832069FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206A00"))) PPC_WEAK_FUNC(sub_83206A00);
PPC_FUNC_IMPL(__imp__sub_83206A00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25352, ctx.r11.u16);
	// ble cr6,0x83206a20
	if (!cr6.gt) goto loc_83206A20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25352(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25352, ctx.r11.u16);
loc_83206A20:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24016
	ctx.r3.s64 = ctx.r11.s64 + -24016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206A2C"))) PPC_WEAK_FUNC(sub_83206A2C);
PPC_FUNC_IMPL(__imp__sub_83206A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206A30"))) PPC_WEAK_FUNC(sub_83206A30);
PPC_FUNC_IMPL(__imp__sub_83206A30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25344, ctx.r11.u16);
	// ble cr6,0x83206a50
	if (!cr6.gt) goto loc_83206A50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25344(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25344, ctx.r11.u16);
loc_83206A50:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24008
	ctx.r3.s64 = ctx.r11.s64 + -24008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206A5C"))) PPC_WEAK_FUNC(sub_83206A5C);
PPC_FUNC_IMPL(__imp__sub_83206A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206A60"))) PPC_WEAK_FUNC(sub_83206A60);
PPC_FUNC_IMPL(__imp__sub_83206A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25424(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25424);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25336, ctx.r11.u16);
	// ble cr6,0x83206a80
	if (!cr6.gt) goto loc_83206A80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25336(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25336, ctx.r11.u16);
loc_83206A80:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-24000
	ctx.r3.s64 = ctx.r11.s64 + -24000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206A8C"))) PPC_WEAK_FUNC(sub_83206A8C);
PPC_FUNC_IMPL(__imp__sub_83206A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206A90"))) PPC_WEAK_FUNC(sub_83206A90);
PPC_FUNC_IMPL(__imp__sub_83206A90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23992
	ctx.r3.s64 = ctx.r11.s64 + -23992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206A9C"))) PPC_WEAK_FUNC(sub_83206A9C);
PPC_FUNC_IMPL(__imp__sub_83206A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206AA0"))) PPC_WEAK_FUNC(sub_83206AA0);
PPC_FUNC_IMPL(__imp__sub_83206AA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-25324(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25324);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9580(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9580, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83206ABC"))) PPC_WEAK_FUNC(sub_83206ABC);
PPC_FUNC_IMPL(__imp__sub_83206ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206AC0"))) PPC_WEAK_FUNC(sub_83206AC0);
PPC_FUNC_IMPL(__imp__sub_83206AC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9584
	ctx.r3.s64 = ctx.r11.s64 + 9584;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206AD4"))) PPC_WEAK_FUNC(sub_83206AD4);
PPC_FUNC_IMPL(__imp__sub_83206AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206AD8"))) PPC_WEAK_FUNC(sub_83206AD8);
PPC_FUNC_IMPL(__imp__sub_83206AD8) {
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
	// addi r31,r11,9568
	ctx.r31.s64 = ctx.r11.s64 + 9568;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83206B00;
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

__attribute__((alias("__imp__sub_83206B1C"))) PPC_WEAK_FUNC(sub_83206B1C);
PPC_FUNC_IMPL(__imp__sub_83206B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206B20"))) PPC_WEAK_FUNC(sub_83206B20);
PPC_FUNC_IMPL(__imp__sub_83206B20) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,9592
	ctx.r7.s64 = ctx.r8.s64 + 9592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,9592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 9592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,9592(r8)
	PPC_STORE_U32(ctx.r8.u32 + 9592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83206B48"))) PPC_WEAK_FUNC(sub_83206B48);
PPC_FUNC_IMPL(__imp__sub_83206B48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23984
	ctx.r3.s64 = ctx.r11.s64 + -23984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206B54"))) PPC_WEAK_FUNC(sub_83206B54);
PPC_FUNC_IMPL(__imp__sub_83206B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206B58"))) PPC_WEAK_FUNC(sub_83206B58);
PPC_FUNC_IMPL(__imp__sub_83206B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25280, ctx.r11.u16);
	// ble cr6,0x83206b78
	if (!cr6.gt) goto loc_83206B78;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25280(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25280, ctx.r11.u16);
loc_83206B78:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23976
	ctx.r3.s64 = ctx.r11.s64 + -23976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206B84"))) PPC_WEAK_FUNC(sub_83206B84);
PPC_FUNC_IMPL(__imp__sub_83206B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206B88"))) PPC_WEAK_FUNC(sub_83206B88);
PPC_FUNC_IMPL(__imp__sub_83206B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25272, ctx.r11.u16);
	// ble cr6,0x83206ba8
	if (!cr6.gt) goto loc_83206BA8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25272(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25272, ctx.r11.u16);
loc_83206BA8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23968
	ctx.r3.s64 = ctx.r11.s64 + -23968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206BB4"))) PPC_WEAK_FUNC(sub_83206BB4);
PPC_FUNC_IMPL(__imp__sub_83206BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206BB8"))) PPC_WEAK_FUNC(sub_83206BB8);
PPC_FUNC_IMPL(__imp__sub_83206BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25264, ctx.r11.u16);
	// ble cr6,0x83206bd8
	if (!cr6.gt) goto loc_83206BD8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25264(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25264, ctx.r11.u16);
loc_83206BD8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23960
	ctx.r3.s64 = ctx.r11.s64 + -23960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206BE4"))) PPC_WEAK_FUNC(sub_83206BE4);
PPC_FUNC_IMPL(__imp__sub_83206BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206BE8"))) PPC_WEAK_FUNC(sub_83206BE8);
PPC_FUNC_IMPL(__imp__sub_83206BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25256, ctx.r11.u16);
	// ble cr6,0x83206c08
	if (!cr6.gt) goto loc_83206C08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25256(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25256, ctx.r11.u16);
loc_83206C08:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23952
	ctx.r3.s64 = ctx.r11.s64 + -23952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206C14"))) PPC_WEAK_FUNC(sub_83206C14);
PPC_FUNC_IMPL(__imp__sub_83206C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206C18"))) PPC_WEAK_FUNC(sub_83206C18);
PPC_FUNC_IMPL(__imp__sub_83206C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25248, ctx.r11.u16);
	// ble cr6,0x83206c38
	if (!cr6.gt) goto loc_83206C38;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25248(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25248, ctx.r11.u16);
loc_83206C38:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23944
	ctx.r3.s64 = ctx.r11.s64 + -23944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206C44"))) PPC_WEAK_FUNC(sub_83206C44);
PPC_FUNC_IMPL(__imp__sub_83206C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206C48"))) PPC_WEAK_FUNC(sub_83206C48);
PPC_FUNC_IMPL(__imp__sub_83206C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25240, ctx.r11.u16);
	// ble cr6,0x83206c68
	if (!cr6.gt) goto loc_83206C68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25240(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25240, ctx.r11.u16);
loc_83206C68:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23936
	ctx.r3.s64 = ctx.r11.s64 + -23936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206C74"))) PPC_WEAK_FUNC(sub_83206C74);
PPC_FUNC_IMPL(__imp__sub_83206C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206C78"))) PPC_WEAK_FUNC(sub_83206C78);
PPC_FUNC_IMPL(__imp__sub_83206C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25232, ctx.r11.u16);
	// ble cr6,0x83206c98
	if (!cr6.gt) goto loc_83206C98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25232(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25232, ctx.r11.u16);
loc_83206C98:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23928
	ctx.r3.s64 = ctx.r11.s64 + -23928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206CA4"))) PPC_WEAK_FUNC(sub_83206CA4);
PPC_FUNC_IMPL(__imp__sub_83206CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206CA8"))) PPC_WEAK_FUNC(sub_83206CA8);
PPC_FUNC_IMPL(__imp__sub_83206CA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25224, ctx.r11.u16);
	// ble cr6,0x83206cc8
	if (!cr6.gt) goto loc_83206CC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25224(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25224, ctx.r11.u16);
loc_83206CC8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23920
	ctx.r3.s64 = ctx.r11.s64 + -23920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206CD4"))) PPC_WEAK_FUNC(sub_83206CD4);
PPC_FUNC_IMPL(__imp__sub_83206CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206CD8"))) PPC_WEAK_FUNC(sub_83206CD8);
PPC_FUNC_IMPL(__imp__sub_83206CD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25216, ctx.r11.u16);
	// ble cr6,0x83206cf8
	if (!cr6.gt) goto loc_83206CF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25216(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25216, ctx.r11.u16);
loc_83206CF8:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23912
	ctx.r3.s64 = ctx.r11.s64 + -23912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206D04"))) PPC_WEAK_FUNC(sub_83206D04);
PPC_FUNC_IMPL(__imp__sub_83206D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206D08"))) PPC_WEAK_FUNC(sub_83206D08);
PPC_FUNC_IMPL(__imp__sub_83206D08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25208, ctx.r11.u16);
	// ble cr6,0x83206d28
	if (!cr6.gt) goto loc_83206D28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25208(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25208, ctx.r11.u16);
loc_83206D28:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23904
	ctx.r3.s64 = ctx.r11.s64 + -23904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206D34"))) PPC_WEAK_FUNC(sub_83206D34);
PPC_FUNC_IMPL(__imp__sub_83206D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206D38"))) PPC_WEAK_FUNC(sub_83206D38);
PPC_FUNC_IMPL(__imp__sub_83206D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lhz r11,-25288(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25288);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-25200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25200, ctx.r11.u16);
	// ble cr6,0x83206d58
	if (!cr6.gt) goto loc_83206D58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-25200(r10)
	PPC_STORE_U16(ctx.r10.u32 + -25200, ctx.r11.u16);
loc_83206D58:
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23896
	ctx.r3.s64 = ctx.r11.s64 + -23896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206D64"))) PPC_WEAK_FUNC(sub_83206D64);
PPC_FUNC_IMPL(__imp__sub_83206D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206D68"))) PPC_WEAK_FUNC(sub_83206D68);
PPC_FUNC_IMPL(__imp__sub_83206D68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// addi r3,r11,-23888
	ctx.r3.s64 = ctx.r11.s64 + -23888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206D74"))) PPC_WEAK_FUNC(sub_83206D74);
PPC_FUNC_IMPL(__imp__sub_83206D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206D78"))) PPC_WEAK_FUNC(sub_83206D78);
PPC_FUNC_IMPL(__imp__sub_83206D78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31958
	ctx.r11.s64 = -2094399488;
	// lis r10,-31941
	ctx.r10.s64 = -2093285376;
	// lhz r11,-25188(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -25188);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,9608(r10)
	PPC_STORE_U16(ctx.r10.u32 + 9608, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83206D94"))) PPC_WEAK_FUNC(sub_83206D94);
PPC_FUNC_IMPL(__imp__sub_83206D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206D98"))) PPC_WEAK_FUNC(sub_83206D98);
PPC_FUNC_IMPL(__imp__sub_83206D98) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r3,r11,9612
	ctx.r3.s64 = ctx.r11.s64 + 9612;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83206DAC"))) PPC_WEAK_FUNC(sub_83206DAC);
PPC_FUNC_IMPL(__imp__sub_83206DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83206DB0"))) PPC_WEAK_FUNC(sub_83206DB0);
PPC_FUNC_IMPL(__imp__sub_83206DB0) {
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
	// addi r31,r11,9596
	ctx.r31.s64 = ctx.r11.s64 + 9596;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x83206DD8;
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

