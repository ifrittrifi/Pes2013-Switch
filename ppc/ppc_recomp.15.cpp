#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82270B24"))) PPC_WEAK_FUNC(sub_82270B24);
PPC_FUNC_IMPL(__imp__sub_82270B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270B28"))) PPC_WEAK_FUNC(sub_82270B28);
PPC_FUNC_IMPL(__imp__sub_82270B28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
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

__attribute__((alias("__imp__sub_82270B38"))) PPC_WEAK_FUNC(sub_82270B38);
PPC_FUNC_IMPL(__imp__sub_82270B38) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x82270820
	ctx.lr = 0x82270B48;
	sub_82270820(ctx, base);
	// lfs f1,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82270B5C"))) PPC_WEAK_FUNC(sub_82270B5C);
PPC_FUNC_IMPL(__imp__sub_82270B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270B60"))) PPC_WEAK_FUNC(sub_82270B60);
PPC_FUNC_IMPL(__imp__sub_82270B60) {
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
	// bl 0x82270820
	ctx.lr = 0x82270B70;
	sub_82270820(ctx, base);
	// lha r11,14(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 14));
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82270B88"))) PPC_WEAK_FUNC(sub_82270B88);
PPC_FUNC_IMPL(__imp__sub_82270B88) {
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
	// bl 0x82270820
	ctx.lr = 0x82270B98;
	sub_82270820(ctx, base);
	// lha r11,18(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 18));
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82270BB0"))) PPC_WEAK_FUNC(sub_82270BB0);
PPC_FUNC_IMPL(__imp__sub_82270BB0) {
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
	// bl 0x82270820
	ctx.lr = 0x82270BC0;
	sub_82270820(ctx, base);
	// lbz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82270BD4"))) PPC_WEAK_FUNC(sub_82270BD4);
PPC_FUNC_IMPL(__imp__sub_82270BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270BD8"))) PPC_WEAK_FUNC(sub_82270BD8);
PPC_FUNC_IMPL(__imp__sub_82270BD8) {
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
	// bl 0x82270820
	ctx.lr = 0x82270BE8;
	sub_82270820(ctx, base);
	// lbz r11,21(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 21);
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// addi r10,r10,-14752
	ctx.r10.s64 = ctx.r10.s64 + -14752;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82270C0C"))) PPC_WEAK_FUNC(sub_82270C0C);
PPC_FUNC_IMPL(__imp__sub_82270C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270C10"))) PPC_WEAK_FUNC(sub_82270C10);
PPC_FUNC_IMPL(__imp__sub_82270C10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270C3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82270c58
	if (cr0.eq) goto loc_82270C58;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822708a8
	ctx.lr = 0x82270C50;
	sub_822708A8(ctx, base);
	// lhz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// b 0x82270c6c
	goto loc_82270C6C;
loc_82270C58:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270C6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82270C6C:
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

__attribute__((alias("__imp__sub_82270C84"))) PPC_WEAK_FUNC(sub_82270C84);
PPC_FUNC_IMPL(__imp__sub_82270C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270C88"))) PPC_WEAK_FUNC(sub_82270C88);
PPC_FUNC_IMPL(__imp__sub_82270C88) {
	PPC_FUNC_PROLOGUE();
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82270C94"))) PPC_WEAK_FUNC(sub_82270C94);
PPC_FUNC_IMPL(__imp__sub_82270C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270C98"))) PPC_WEAK_FUNC(sub_82270C98);
PPC_FUNC_IMPL(__imp__sub_82270C98) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,21320
	ctx.r11.s64 = ctx.r11.s64 + 21320;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8226fe60
	ctx.lr = 0x82270CC4;
	sub_8226FE60(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82270cd4
	if (cr0.eq) goto loc_82270CD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82270CD4;
	sub_82A10550(ctx, base);
loc_82270CD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82270CF0"))) PPC_WEAK_FUNC(sub_82270CF0);
PPC_FUNC_IMPL(__imp__sub_82270CF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82270CF8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82270ef4
	if (!cr6.eq) goto loc_82270EF4;
	// stw r4,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82270d28
	if (!cr6.eq) goto loc_82270D28;
loc_82270D20:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82270ef8
	goto loc_82270EF8;
loc_82270D28:
	// lbz r11,11(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 11);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82270d48
	if (cr6.eq) goto loc_82270D48;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x82270d48
	if (cr6.eq) goto loc_82270D48;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// b 0x82270ef4
	goto loc_82270EF4;
loc_82270D48:
	// lhz r11,52(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 52);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r30,r11,r4
	ctx.r30.u64 = ctx.r11.u64 + ctx.r4.u64;
	// bne 0x82270d5c
	if (!cr0.eq) goto loc_82270D5C;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82270D5C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82270d8c
	if (cr6.eq) goto loc_82270D8C;
	// lis r11,-255
	ctx.r11.s64 = -16711680;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82270d20
	if (!cr6.eq) goto loc_82270D20;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822a0830
	ctx.lr = 0x82270D80;
	sub_822A0830(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_82270D8C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270DA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82264700
	ctx.lr = 0x82270DA4;
	sub_82264700(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lbz r10,11(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// cmplwi cr6,r10,19
	cr6.compare<uint32_t>(ctx.r10.u32, 19, xer);
	// bne cr6,0x82270ef4
	if (!cr6.eq) goto loc_82270EF4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82270dcc
	if (cr6.eq) goto loc_82270DCC;
	// lhz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 52);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bne 0x82270dd0
	if (!cr0.eq) goto loc_82270DD0;
loc_82270DCC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82270DD0:
	// bl 0x8229d4c0
	ctx.lr = 0x82270DD4;
	sub_8229D4C0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82270ee8
	if (cr0.eq) goto loc_82270EE8;
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82270ee8
	if (!cr6.eq) goto loc_82270EE8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270E00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f31,956(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 956);
	ctx.f31.f64 = double(temp.f32);
	// ble 0x82270e74
	if (!cr0.gt) goto loc_82270E74;
loc_82270E14:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270E2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,16(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270E6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// blt cr6,0x82270e14
	if (cr6.lt) goto loc_82270E14;
loc_82270E74:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270E8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82270ee8
	if (!cr0.gt) goto loc_82270EE8;
loc_82270E94:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82270820
	ctx.lr = 0x82270EA0;
	sub_82270820(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270EE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// blt cr6,0x82270e94
	if (cr6.lt) goto loc_82270E94;
loc_82270EE8:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r10,20
	ctx.r10.s64 = 20;
	// stb r10,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r10.u8);
loc_82270EF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82270EF8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82270F04"))) PPC_WEAK_FUNC(sub_82270F04);
PPC_FUNC_IMPL(__imp__sub_82270F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270F08"))) PPC_WEAK_FUNC(sub_82270F08);
PPC_FUNC_IMPL(__imp__sub_82270F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82270f1c
	if (cr6.eq) goto loc_82270F1C;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// b 0x82270f20
	goto loc_82270F20;
loc_82270F1C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82270F20:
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

__attribute__((alias("__imp__sub_82270F2C"))) PPC_WEAK_FUNC(sub_82270F2C);
PPC_FUNC_IMPL(__imp__sub_82270F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270F30"))) PPC_WEAK_FUNC(sub_82270F30);
PPC_FUNC_IMPL(__imp__sub_82270F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82270f54
	if (cr6.eq) goto loc_82270F54;
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r10,r10,26808
	ctx.r10.s64 = ctx.r10.s64 + 26808;
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_82270F54:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82270F5C"))) PPC_WEAK_FUNC(sub_82270F5C);
PPC_FUNC_IMPL(__imp__sub_82270F5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270F60"))) PPC_WEAK_FUNC(sub_82270F60);
PPC_FUNC_IMPL(__imp__sub_82270F60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82270f74
	if (cr6.eq) goto loc_82270F74;
	// lbz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// blr 
	return;
loc_82270F74:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82270F7C"))) PPC_WEAK_FUNC(sub_82270F7C);
PPC_FUNC_IMPL(__imp__sub_82270F7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82270F80"))) PPC_WEAK_FUNC(sub_82270F80);
PPC_FUNC_IMPL(__imp__sub_82270F80) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82270fe0
	if (cr6.eq) goto loc_82270FE0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270FB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82270fe0
	if (cr0.eq) goto loc_82270FE0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82270FD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,0(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 0));
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x82270fe4
	goto loc_82270FE4;
loc_82270FE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82270FE4:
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

__attribute__((alias("__imp__sub_82270FF8"))) PPC_WEAK_FUNC(sub_82270FF8);
PPC_FUNC_IMPL(__imp__sub_82270FF8) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271058
	if (cr6.eq) goto loc_82271058;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227102C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271058
	if (cr0.eq) goto loc_82271058;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227104C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,2(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x8227105c
	goto loc_8227105C;
loc_82271058:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8227105C:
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

__attribute__((alias("__imp__sub_82271070"))) PPC_WEAK_FUNC(sub_82271070);
PPC_FUNC_IMPL(__imp__sub_82271070) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822710d0
	if (cr6.eq) goto loc_822710D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822710A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822710d0
	if (cr0.eq) goto loc_822710D0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822710C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,4(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x822710d4
	goto loc_822710D4;
loc_822710D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822710D4:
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

__attribute__((alias("__imp__sub_822710E8"))) PPC_WEAK_FUNC(sub_822710E8);
PPC_FUNC_IMPL(__imp__sub_822710E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271100
	if (cr6.eq) goto loc_82271100;
	// lhz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// rotlwi r3,r11,1
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// blr 
	return;
loc_82271100:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271108"))) PPC_WEAK_FUNC(sub_82271108);
PPC_FUNC_IMPL(__imp__sub_82271108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271120
	if (cr6.eq) goto loc_82271120;
	// lhz r11,26(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26);
	// rotlwi r3,r11,1
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// blr 
	return;
loc_82271120:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271128"))) PPC_WEAK_FUNC(sub_82271128);
PPC_FUNC_IMPL(__imp__sub_82271128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227113c
	if (cr6.eq) goto loc_8227113C;
	// lhz r3,34(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 34);
	// blr 
	return;
loc_8227113C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271144"))) PPC_WEAK_FUNC(sub_82271144);
PPC_FUNC_IMPL(__imp__sub_82271144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271148"))) PPC_WEAK_FUNC(sub_82271148);
PPC_FUNC_IMPL(__imp__sub_82271148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227115c
	if (cr6.eq) goto loc_8227115C;
	// lhz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 32);
	// blr 
	return;
loc_8227115C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271164"))) PPC_WEAK_FUNC(sub_82271164);
PPC_FUNC_IMPL(__imp__sub_82271164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271168"))) PPC_WEAK_FUNC(sub_82271168);
PPC_FUNC_IMPL(__imp__sub_82271168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271180
	if (cr6.eq) goto loc_82271180;
	// lhz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 36);
	// rotlwi r3,r11,1
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// blr 
	return;
loc_82271180:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271188"))) PPC_WEAK_FUNC(sub_82271188);
PPC_FUNC_IMPL(__imp__sub_82271188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227119c
	if (cr6.eq) goto loc_8227119C;
	// lhz r3,18(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 18);
	// blr 
	return;
loc_8227119C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822711A4"))) PPC_WEAK_FUNC(sub_822711A4);
PPC_FUNC_IMPL(__imp__sub_822711A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822711A8"))) PPC_WEAK_FUNC(sub_822711A8);
PPC_FUNC_IMPL(__imp__sub_822711A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822711bc
	if (cr6.eq) goto loc_822711BC;
	// lbz r3,5(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// blr 
	return;
loc_822711BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822711C4"))) PPC_WEAK_FUNC(sub_822711C4);
PPC_FUNC_IMPL(__imp__sub_822711C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822711C8"))) PPC_WEAK_FUNC(sub_822711C8);
PPC_FUNC_IMPL(__imp__sub_822711C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822711dc
	if (cr6.eq) goto loc_822711DC;
	// lbz r3,1(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// blr 
	return;
loc_822711DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822711E4"))) PPC_WEAK_FUNC(sub_822711E4);
PPC_FUNC_IMPL(__imp__sub_822711E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822711E8"))) PPC_WEAK_FUNC(sub_822711E8);
PPC_FUNC_IMPL(__imp__sub_822711E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822711fc
	if (cr6.eq) goto loc_822711FC;
	// lbz r3,3(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// blr 
	return;
loc_822711FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271204"))) PPC_WEAK_FUNC(sub_82271204);
PPC_FUNC_IMPL(__imp__sub_82271204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271208"))) PPC_WEAK_FUNC(sub_82271208);
PPC_FUNC_IMPL(__imp__sub_82271208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271220
	if (cr6.eq) goto loc_82271220;
	// lhz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28);
	// rotlwi r3,r11,1
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// blr 
	return;
loc_82271220:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271228"))) PPC_WEAK_FUNC(sub_82271228);
PPC_FUNC_IMPL(__imp__sub_82271228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271240
	if (cr6.eq) goto loc_82271240;
	// lhz r11,30(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 30);
	// rotlwi r3,r11,1
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// blr 
	return;
loc_82271240:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271248"))) PPC_WEAK_FUNC(sub_82271248);
PPC_FUNC_IMPL(__imp__sub_82271248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227125c
	if (cr6.eq) goto loc_8227125C;
	// lbz r3,6(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// blr 
	return;
loc_8227125C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271264"))) PPC_WEAK_FUNC(sub_82271264);
PPC_FUNC_IMPL(__imp__sub_82271264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271268"))) PPC_WEAK_FUNC(sub_82271268);
PPC_FUNC_IMPL(__imp__sub_82271268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227127c
	if (cr6.eq) goto loc_8227127C;
	// lbz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// blr 
	return;
loc_8227127C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271284"))) PPC_WEAK_FUNC(sub_82271284);
PPC_FUNC_IMPL(__imp__sub_82271284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271288"))) PPC_WEAK_FUNC(sub_82271288);
PPC_FUNC_IMPL(__imp__sub_82271288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227129c
	if (cr6.eq) goto loc_8227129C;
	// lhz r3,38(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 38);
	// blr 
	return;
loc_8227129C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822712A4"))) PPC_WEAK_FUNC(sub_822712A4);
PPC_FUNC_IMPL(__imp__sub_822712A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822712A8"))) PPC_WEAK_FUNC(sub_822712A8);
PPC_FUNC_IMPL(__imp__sub_822712A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822712bc
	if (cr6.eq) goto loc_822712BC;
	// lbz r3,9(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// blr 
	return;
loc_822712BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822712C4"))) PPC_WEAK_FUNC(sub_822712C4);
PPC_FUNC_IMPL(__imp__sub_822712C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822712C8"))) PPC_WEAK_FUNC(sub_822712C8);
PPC_FUNC_IMPL(__imp__sub_822712C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822712dc
	if (cr6.eq) goto loc_822712DC;
	// lha r3,16(r11)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 16));
	// blr 
	return;
loc_822712DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822712E4"))) PPC_WEAK_FUNC(sub_822712E4);
PPC_FUNC_IMPL(__imp__sub_822712E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822712E8"))) PPC_WEAK_FUNC(sub_822712E8);
PPC_FUNC_IMPL(__imp__sub_822712E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822712fc
	if (cr6.eq) goto loc_822712FC;
	// lhz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 20);
	// blr 
	return;
loc_822712FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271304"))) PPC_WEAK_FUNC(sub_82271304);
PPC_FUNC_IMPL(__imp__sub_82271304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271308"))) PPC_WEAK_FUNC(sub_82271308);
PPC_FUNC_IMPL(__imp__sub_82271308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227131c
	if (cr6.eq) goto loc_8227131C;
	// lhz r3,22(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 22);
	// blr 
	return;
loc_8227131C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271324"))) PPC_WEAK_FUNC(sub_82271324);
PPC_FUNC_IMPL(__imp__sub_82271324) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271328"))) PPC_WEAK_FUNC(sub_82271328);
PPC_FUNC_IMPL(__imp__sub_82271328) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227133c
	if (cr6.eq) goto loc_8227133C;
	// lhz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 12);
	// blr 
	return;
loc_8227133C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271344"))) PPC_WEAK_FUNC(sub_82271344);
PPC_FUNC_IMPL(__imp__sub_82271344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271348"))) PPC_WEAK_FUNC(sub_82271348);
PPC_FUNC_IMPL(__imp__sub_82271348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227135c
	if (cr6.eq) goto loc_8227135C;
	// lhz r3,14(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 14);
	// blr 
	return;
loc_8227135C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271364"))) PPC_WEAK_FUNC(sub_82271364);
PPC_FUNC_IMPL(__imp__sub_82271364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271368"))) PPC_WEAK_FUNC(sub_82271368);
PPC_FUNC_IMPL(__imp__sub_82271368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8227137c
	if (!cr6.eq) goto loc_8227137C;
loc_82271374:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8227137C:
	// lhz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82271374
	if (cr0.eq) goto loc_82271374;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lhz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// lhax r3,r10,r11
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271398"))) PPC_WEAK_FUNC(sub_82271398);
PPC_FUNC_IMPL(__imp__sub_82271398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822713ac
	if (!cr6.eq) goto loc_822713AC;
loc_822713A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822713AC:
	// lhz r11,42(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 42);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x822713a4
	if (cr0.eq) goto loc_822713A4;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lhz r10,42(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 42);
	// lhax r3,r10,r11
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822713C8"))) PPC_WEAK_FUNC(sub_822713C8);
PPC_FUNC_IMPL(__imp__sub_822713C8) {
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
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271430
	if (cr6.eq) goto loc_82271430;
	// lhz r11,42(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 42);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82271414
	if (!cr0.eq) goto loc_82271414;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227140C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// bge cr6,0x82271430
	if (!cr6.lt) goto loc_82271430;
loc_82271414:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mulli r9,r30,6
	ctx.r9.s64 = ctx.r30.s64 * 6;
	// lhz r10,42(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 42);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// b 0x82271434
	goto loc_82271434;
loc_82271430:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82271434:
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

__attribute__((alias("__imp__sub_8227144C"))) PPC_WEAK_FUNC(sub_8227144C);
PPC_FUNC_IMPL(__imp__sub_8227144C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271450"))) PPC_WEAK_FUNC(sub_82271450);
PPC_FUNC_IMPL(__imp__sub_82271450) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-32184(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32184);
	// bl 0x822c77e0
	ctx.lr = 0x82271468;
	sub_822C77E0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822c3f78
	ctx.lr = 0x82271470;
	sub_822C3F78(ctx, base);
	// lis r9,-31941
	ctx.r9.s64 = -2093285376;
	// lis r8,-31941
	ctx.r8.s64 = -2093285376;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,25148(r9)
	PPC_STORE_U32(ctx.r9.u32 + 25148, ctx.r11.u32);
	// stw r10,28576(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28576, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82271498"))) PPC_WEAK_FUNC(sub_82271498);
PPC_FUNC_IMPL(__imp__sub_82271498) {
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
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,21584
	ctx.r10.s64 = ctx.r10.s64 + 21584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,32448(r9)
	PPC_STORE_U32(ctx.r9.u32 + 32448, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x822714D0;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822714e0
	if (cr0.eq) goto loc_822714E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x822714E0;
	sub_82A10550(ctx, base);
loc_822714E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_822714FC"))) PPC_WEAK_FUNC(sub_822714FC);
PPC_FUNC_IMPL(__imp__sub_822714FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271500"))) PPC_WEAK_FUNC(sub_82271500);
PPC_FUNC_IMPL(__imp__sub_82271500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r7,31472
	ctx.r6.s64 = ctx.r7.s64 + 31472;
	// lwz r11,31480(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31480);
	// lwz r10,31408(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31408);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r9,102(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 102);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r9,80(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r9,16(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 16);
	// stw r11,-4(r6)
	PPC_STORE_U32(ctx.r6.u32 + -4, ctx.r11.u32);
	// stw r9,31472(r7)
	PPC_STORE_U32(ctx.r7.u32 + 31472, ctx.r9.u32);
	// bne 0x82271558
	if (!cr0.eq) goto loc_82271558;
	// lbz r11,103(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 103);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82271558
	if (cr6.eq) goto loc_82271558;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8227155c
	if (cr6.eq) goto loc_8227155C;
loc_82271558:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8227155C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,84(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	// li r11,255
	ctx.r11.s64 = 255;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r10,80(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 80);
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// stb r11,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r11.u8);
	// stb r11,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r11.u8);
	// stb r11,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r11.u8);
	// stb r11,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, ctx.r11.u8);
	// stb r11,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, ctx.r11.u8);
	// stb r11,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r11.u8);
	// stb r11,8(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8, ctx.r11.u8);
	// stb r11,9(r10)
	PPC_STORE_U8(ctx.r10.u32 + 9, ctx.r11.u8);
	// stb r11,10(r10)
	PPC_STORE_U8(ctx.r10.u32 + 10, ctx.r11.u8);
	// stb r11,11(r10)
	PPC_STORE_U8(ctx.r10.u32 + 11, ctx.r11.u8);
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// stw r8,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r8.u32);
	// stb r11,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822715B4"))) PPC_WEAK_FUNC(sub_822715B4);
PPC_FUNC_IMPL(__imp__sub_822715B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822715B8"))) PPC_WEAK_FUNC(sub_822715B8);
PPC_FUNC_IMPL(__imp__sub_822715B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,32448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x821b14c8
	sub_821B14C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822715D4"))) PPC_WEAK_FUNC(sub_822715D4);
PPC_FUNC_IMPL(__imp__sub_822715D4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822715D8"))) PPC_WEAK_FUNC(sub_822715D8);
PPC_FUNC_IMPL(__imp__sub_822715D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x822715E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm. r10,r11,0,13,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x60000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8227160c
	if (cr0.eq) goto loc_8227160C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31408(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82271b50
	if (cr6.eq) goto loc_82271B50;
	// bl 0x821d4390
	ctx.lr = 0x82271608;
	sub_821D4390(ctx, base);
	// b 0x82271b50
	goto loc_82271B50;
loc_8227160C:
	// addis r11,r11,-513
	ctx.r11.s64 = ctx.r11.s64 + -33619968;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x82271b50
	if (cr6.gt) goto loc_82271B50;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-5808
	ctx.r12.s64 = ctx.r12.s64 + -5808;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// addi r12,r12,5700
	ctx.r12.s64 = ctx.r12.s64 + 5700;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82271644;
	case 1:
		goto loc_822717C0;
	case 2:
		goto loc_822717E4;
	case 3:
		goto loc_82271870;
	case 4:
		goto loc_8227189C;
	case 5:
		goto loc_822718AC;
	case 6:
		goto loc_82271980;
	case 7:
		goto loc_82271ADC;
	case 8:
		goto loc_82271B08;
	case 9:
		goto loc_82271B3C;
	default:
		return;
	}
loc_82271644:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r29,16(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x82271658;
	sub_821BD2D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271b50
	if (cr0.eq) goto loc_82271B50;
	// addi r30,r3,328
	ctx.r30.s64 = ctx.r3.s64 + 328;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x8227179c
	if (!cr6.eq) goto loc_8227179C;
	// li r4,13
	ctx.r4.s64 = 13;
	// lbz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821c3e30
	ctx.lr = 0x8227167C;
	sub_821C3E30(ctx, base);
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// bl 0x821c3e30
	ctx.lr = 0x8227168C;
	sub_821C3E30(ctx, base);
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// bl 0x821c3e30
	ctx.lr = 0x8227169C;
	sub_821C3E30(ctx, base);
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// bl 0x821c3e30
	ctx.lr = 0x822716AC;
	sub_821C3E30(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r5,21(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// bl 0x821c3e30
	ctx.lr = 0x822716BC;
	sub_821C3E30(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_822716C4:
	// lwz r3,56(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lbz r27,20(r31)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822716E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822716ec
	if (cr0.eq) goto loc_822716EC;
	// stb r27,464(r3)
	PPC_STORE_U8(ctx.r3.u32 + 464, ctx.r27.u8);
loc_822716EC:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// ble cr6,0x822716c4
	if (!cr6.gt) goto loc_822716C4;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_822716FC:
	// lwz r3,60(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lbz r27,20(r31)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82271718;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271724
	if (cr0.eq) goto loc_82271724;
	// stb r27,464(r3)
	PPC_STORE_U8(ctx.r3.u32 + 464, ctx.r27.u8);
loc_82271724:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmplwi cr6,r28,3
	cr6.compare<uint32_t>(ctx.r28.u32, 3, xer);
	// blt cr6,0x822716fc
	if (cr6.lt) goto loc_822716FC;
	// lwz r3,64(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r28,20(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227174C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271758
	if (cr0.eq) goto loc_82271758;
	// stb r28,464(r3)
	PPC_STORE_U8(ctx.r3.u32 + 464, ctx.r28.u8);
loc_82271758:
	// li r4,16
	ctx.r4.s64 = 16;
	// lbz r5,20(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821c3e30
	ctx.lr = 0x82271768;
	sub_821C3E30(ctx, base);
loc_82271768:
	// lwz r3,68(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lbz r28,20(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82271784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271790
	if (cr0.eq) goto loc_82271790;
	// stb r28,464(r3)
	PPC_STORE_U8(ctx.r3.u32 + 464, ctx.r28.u8);
loc_82271790:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(ctx.r29.u32, 8, xer);
	// blt cr6,0x82271768
	if (cr6.lt) goto loc_82271768;
loc_8227179C:
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r5,22(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 22);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821c3e30
	ctx.lr = 0x822717AC;
	sub_821C3E30(ctx, base);
	// lbz r5,23(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23);
	// li r4,3
	ctx.r4.s64 = 3;
loc_822717B4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_822717B8:
	// bl 0x821c3e30
	ctx.lr = 0x822717BC;
	sub_821C3E30(ctx, base);
	// b 0x82271b50
	goto loc_82271B50;
loc_822717C0:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r31,16(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x822717D4;
	sub_821BD2D8(ctx, base);
	// addi r3,r3,328
	ctx.r3.s64 = ctx.r3.s64 + 328;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// b 0x822717b8
	goto loc_822717B8;
loc_822717E4:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82271850
	if (cr6.eq) goto loc_82271850;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8227182c
	if (cr6.eq) goto loc_8227182C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31384);
	// beq cr6,0x82271820
	if (cr6.eq) goto loc_82271820;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r10,4100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4100, ctx.r10.u8);
loc_82271814:
	// stw r29,4096(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4096, ctx.r29.u32);
	// stb r29,4144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4144, ctx.r29.u8);
	// b 0x82271b50
	goto loc_82271B50;
loc_82271820:
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r29,4100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4100, ctx.r29.u8);
	// b 0x82271814
	goto loc_82271814;
loc_8227182C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,31384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31384);
	// stw r10,4096(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4096, ctx.r10.u32);
	// stb r9,4100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4100, ctx.r9.u8);
	// stb r8,4144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4144, ctx.r8.u8);
	// b 0x82271b50
	goto loc_82271B50;
loc_82271850:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,31384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31384);
	// stw r29,4096(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4096, ctx.r29.u32);
	// stb r29,4100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4100, ctx.r29.u8);
loc_82271868:
	// stb r10,4144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4144, ctx.r10.u8);
	// b 0x82271b50
	goto loc_82271B50;
loc_82271870:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,31384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31384);
	// stfs f0,4128(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4128, temp.u32);
	// lfs f0,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4132(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4132, temp.u32);
	// lfs f0,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4136(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4136, temp.u32);
	// lfs f0,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4140(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4140, temp.u32);
	// b 0x82271b50
	goto loc_82271B50;
loc_8227189C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// lwz r11,31384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31384);
	// b 0x82271868
	goto loc_82271868;
loc_822718AC:
	// bl 0x82305bc8
	ctx.lr = 0x822718B0;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// beq 0x822718d4
	if (cr0.eq) goto loc_822718D4;
	// bl 0x821bd2d8
	ctx.lr = 0x822718CC;
	sub_821BD2D8(ctx, base);
	// lwz r10,436(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// b 0x822718ec
	goto loc_822718EC;
loc_822718D4:
	// bl 0x821bd2d8
	ctx.lr = 0x822718D8;
	sub_821BD2D8(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r3,328
	ctx.r11.s64 = ctx.r3.s64 + 328;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x82271908
	if (cr6.lt) goto loc_82271908;
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
loc_822718EC:
	// lwz r11,116(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271900
	if (cr6.eq) goto loc_82271900;
	// stb r29,144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 144, ctx.r29.u8);
loc_82271900:
	// stb r29,120(r10)
	PPC_STORE_U8(ctx.r10.u32 + 120, ctx.r29.u8);
	// b 0x82271b50
	goto loc_82271B50;
loc_82271908:
	// lwz r30,108(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271924
	if (cr6.eq) goto loc_82271924;
	// stb r29,144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 144, ctx.r29.u8);
	// b 0x82271930
	goto loc_82271930;
loc_82271924:
	// stw r29,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r29.u32);
	// bl 0x822dca78
	ctx.lr = 0x8227192C;
	sub_822DCA78(ctx, base);
	// stw r3,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r3.u32);
loc_82271930:
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r29,120(r30)
	PPC_STORE_U8(ctx.r30.u32 + 120, ctx.r29.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,132(r30)
	PPC_STORE_U32(ctx.r30.u32 + 132, ctx.r10.u32);
	// beq cr6,0x82271958
	if (cr6.eq) goto loc_82271958;
	// lwz r10,148(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82271958
	if (cr6.eq) goto loc_82271958;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
loc_82271958:
	// lbz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// rotlwi r10,r10,24
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// oris r10,r10,255
	ctx.r10.u64 = ctx.r10.u64 | 16711680;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// stw r10,128(r30)
	PPC_STORE_U32(ctx.r30.u32 + 128, ctx.r10.u32);
	// beq cr6,0x82271b50
	if (cr6.eq) goto loc_82271B50;
	// stw r10,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r10.u32);
	// b 0x82271b50
	goto loc_82271B50;
loc_82271980:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x82271990;
	sub_821BD2D8(ctx, base);
	// addi r30,r3,328
	ctx.r30.s64 = ctx.r3.s64 + 328;
	// lbz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821c3e30
	ctx.lr = 0x822719A4;
	sub_821C3E30(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271aa4
	if (cr6.eq) goto loc_82271AA4;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// beq cr6,0x82271a38
	if (cr6.eq) goto loc_82271A38;
	// lfs f13,-15176(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15176);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x822719f8
	if (cr6.eq) goto loc_822719F8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r11,r11,28280
	ctx.r11.s64 = ctx.r11.s64 + 28280;
	// lfs f0,22908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 22908);
	ctx.f0.f64 = double(temp.f32);
	// beq cr6,0x82271a04
	if (cr6.eq) goto loc_82271A04;
	// lis r7,-31953
	ctx.r7.s64 = -2094071808;
	// lfs f12,-256(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -256);
	ctx.f12.f64 = double(temp.f32);
	// lis r6,-31953
	ctx.r6.s64 = -2094071808;
	// stfs f13,-29660(r7)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + -29660, temp.u32);
	// stfs f12,-27596(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + -27596, temp.u32);
	// b 0x82271a60
	goto loc_82271A60;
loc_822719F8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r11,r11,28280
	ctx.r11.s64 = ctx.r11.s64 + 28280;
	// lfs f0,22908(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 22908);
	ctx.f0.f64 = double(temp.f32);
loc_82271A04:
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lfs f12,31192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31192);
	ctx.f12.f64 = double(temp.f32);
	// addi r7,r10,21256
	ctx.r7.s64 = ctx.r10.s64 + 21256;
	// lfs f10,24276(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24276);
	ctx.f10.f64 = double(temp.f32);
	// lis r5,-31953
	ctx.r5.s64 = -2094071808;
	// stfs f12,21256(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 21256, temp.u32);
	// lis r6,-31953
	ctx.r6.s64 = -2094071808;
	// lfs f11,28416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28416);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,4(r7)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// stfs f0,8(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// stfs f13,-29660(r6)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r6.u32 + -29660, temp.u32);
	// stfs f10,-27596(r5)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r5.u32 + -27596, temp.u32);
	// b 0x82271a70
	goto loc_82271A70;
loc_82271A38:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lfs f12,-15176(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15176);
	ctx.f12.f64 = double(temp.f32);
	// lis r7,-31953
	ctx.r7.s64 = -2094071808;
	// addi r11,r11,28280
	ctx.r11.s64 = ctx.r11.s64 + 28280;
	// lis r6,-31953
	ctx.r6.s64 = -2094071808;
	// stfs f12,-29660(r7)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + -29660, temp.u32);
	// lfs f11,-256(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -256);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,31192(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31192);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,22908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 22908);
	ctx.f0.f64 = double(temp.f32);
	// stfs f11,-27596(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + -27596, temp.u32);
loc_82271A60:
	// addi r8,r10,21256
	ctx.r8.s64 = ctx.r10.s64 + 21256;
	// stfs f13,21256(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 21256, temp.u32);
	// stfs f0,8(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// stfs f13,4(r8)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
loc_82271A70:
	// lfs f13,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x82271aa4
	if (!cr6.gt) goto loc_82271AA4;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82271a94
	if (!cr6.lt) goto loc_82271A94;
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// stfs f13,-27172(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + -27172, temp.u32);
	// b 0x82271aa4
	goto loc_82271AA4;
loc_82271A94:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lfs f0,11660(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11660);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-27172(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -27172, temp.u32);
loc_82271AA4:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82271ac0
	if (cr6.eq) goto loc_82271AC0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821c3e30
	ctx.lr = 0x82271AC0;
	sub_821C3E30(ctx, base);
loc_82271AC0:
	// bl 0x82305bc8
	ctx.lr = 0x82271AC4;
	sub_82305BC8(ctx, base);
	// lbz r11,165(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 165);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82271b50
	if (cr0.eq) goto loc_82271B50;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x822717b4
	goto loc_822717B4;
loc_82271ADC:
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82271b50
	if (cr0.eq) goto loc_82271B50;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r9,2
	ctx.r9.s64 = 2;
	// lwz r11,31368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,308(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 308, temp.u32);
	// stw r9,316(r11)
	PPC_STORE_U32(ctx.r11.u32 + 316, ctx.r9.u32);
	// b 0x82271b50
	goto loc_82271B50;
loc_82271B08:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x82271B18;
	sub_821BD2D8(ctx, base);
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// addi r3,r3,328
	ctx.r3.s64 = ctx.r3.s64 + 328;
	// li r4,11
	ctx.r4.s64 = 11;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82271b34
	if (cr0.eq) goto loc_82271B34;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x822717b8
	goto loc_822717B8;
loc_82271B34:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x822717b8
	goto loc_822717B8;
loc_82271B3C:
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,-32172(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32172, ctx.r11.u32);
loc_82271B50:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82271B5C"))) PPC_WEAK_FUNC(sub_82271B5C);
PPC_FUNC_IMPL(__imp__sub_82271B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82271B60"))) PPC_WEAK_FUNC(sub_82271B60);
PPC_FUNC_IMPL(__imp__sub_82271B60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82271B68;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,60
	ctx.r3.s64 = 60;
	// bl 0x821b0158
	ctx.lr = 0x82271B74;
	sub_821B0158(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271b90
	if (cr0.eq) goto loc_82271B90;
	// bl 0x8227ed78
	ctx.lr = 0x82271B84;
	sub_8227ED78(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r3,32508(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32508, ctx.r3.u32);
	// b 0x82271b9c
	goto loc_82271B9C;
loc_82271B90:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32508(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32508, ctx.r31.u32);
loc_82271B9C:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82271BA4;
	sub_821B0158(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r26,r11,24324
	ctx.r26.s64 = ctx.r11.s64 + 24324;
	// beq 0x82271c00
	if (cr0.eq) goto loc_82271C00;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10560
	ctx.r9.s64 = ctx.r11.s64 + 10560;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82271BD0:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82271bd0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82271BD0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,24372
	ctx.r11.s64 = ctx.r11.s64 + 24372;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r3,32580(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32580, ctx.r3.u32);
	// b 0x82271c0c
	goto loc_82271C0C;
loc_82271C00:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32580(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32580, ctx.r31.u32);
loc_82271C0C:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82271C14;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271c6c
	if (cr0.eq) goto loc_82271C6C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10656
	ctx.r9.s64 = ctx.r11.s64 + 10656;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82271C38:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82271c38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82271C38;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// addi r11,r11,24340
	ctx.r11.s64 = ctx.r11.s64 + 24340;
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r31,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r31.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r3,32572(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32572, ctx.r3.u32);
	// b 0x82271c78
	goto loc_82271C78;
loc_82271C6C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32572(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32572, ctx.r31.u32);
loc_82271C78:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82271C80;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271cd8
	if (cr0.eq) goto loc_82271CD8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10512
	ctx.r9.s64 = ctx.r11.s64 + 10512;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82271CA4:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82271ca4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82271CA4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// addi r11,r11,24388
	ctx.r11.s64 = ctx.r11.s64 + 24388;
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r31,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r31.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r3,32584(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32584, ctx.r3.u32);
	// b 0x82271ce4
	goto loc_82271CE4;
loc_82271CD8:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32584(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32584, ctx.r31.u32);
loc_82271CE4:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82271CEC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271d44
	if (cr0.eq) goto loc_82271D44;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10608
	ctx.r9.s64 = ctx.r11.s64 + 10608;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82271D10:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82271d10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82271D10;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// addi r11,r11,24356
	ctx.r11.s64 = ctx.r11.s64 + 24356;
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r31,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r31.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r3,32576(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32576, ctx.r3.u32);
	// b 0x82271d50
	goto loc_82271D50;
loc_82271D44:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32576(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32576, ctx.r31.u32);
loc_82271D50:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82271D58;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271db0
	if (cr0.eq) goto loc_82271DB0;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10464
	ctx.r9.s64 = ctx.r11.s64 + 10464;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82271D7C:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82271d7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82271D7C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// addi r11,r11,24404
	ctx.r11.s64 = ctx.r11.s64 + 24404;
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r31,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r31.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r3,32588(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32588, ctx.r3.u32);
	// b 0x82271dbc
	goto loc_82271DBC;
loc_82271DB0:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32588(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32588, ctx.r31.u32);
loc_82271DBC:
	// bl 0x82283618
	ctx.lr = 0x82271DC0;
	sub_82283618(ctx, base);
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82271DC8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271e1c
	if (cr0.eq) goto loc_82271E1C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10800
	ctx.r9.s64 = ctx.r11.s64 + 10800;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82271DEC:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82271dec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82271DEC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,24264
	ctx.r11.s64 = ctx.r11.s64 + 24264;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r3,32548(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32548, ctx.r3.u32);
	// b 0x82271e28
	goto loc_82271E28;
loc_82271E1C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32548(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32548, ctx.r31.u32);
loc_82271E28:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82271E30;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271e84
	if (cr0.eq) goto loc_82271E84;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10704
	ctx.r9.s64 = ctx.r11.s64 + 10704;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82271E54:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82271e54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82271E54;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,24296
	ctx.r11.s64 = ctx.r11.s64 + 24296;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r3,32568(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32568, ctx.r3.u32);
	// b 0x82271e90
	goto loc_82271E90;
loc_82271E84:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32568(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32568, ctx.r31.u32);
loc_82271E90:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32496(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82271eb8
	if (!cr6.eq) goto loc_82271EB8;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x82271EA8;
	sub_821B0158(ctx, base);
	// stw r3,32496(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32496, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271eb8
	if (cr0.eq) goto loc_82271EB8;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
loc_82271EB8:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82271EC0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82271f14
	if (cr0.eq) goto loc_82271F14;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,26072
	ctx.r9.s64 = ctx.r11.s64 + 26072;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82271EE4:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82271ee4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82271EE4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,22396
	ctx.r11.s64 = ctx.r11.s64 + 22396;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r3,32516(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32516, ctx.r3.u32);
	// b 0x82271f20
	goto loc_82271F20;
loc_82271F14:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32516(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32516, ctx.r31.u32);
loc_82271F20:
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lwz r11,32464(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32464);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82271fd8
	if (!cr6.eq) goto loc_82271FD8;
	// li r3,6580
	ctx.r3.s64 = 6580;
	// bl 0x821b0158
	ctx.lr = 0x82271F38;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82271f74
	if (cr0.eq) goto loc_82271F74;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// addi r28,r30,8
	ctx.r28.s64 = ctx.r30.s64 + 8;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// li r29,2
	ctx.r29.s64 = 2;
loc_82271F50:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228f878
	ctx.lr = 0x82271F58;
	sub_8228F878(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,3284
	ctx.r28.s64 = ctx.r28.s64 + 3284;
	// bne 0x82271f50
	if (!cr0.eq) goto loc_82271F50;
	// li r10,42
	ctx.r10.s64 = 42;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r10,6576(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6576, ctx.r10.u32);
	// b 0x82271f78
	goto loc_82271F78;
loc_82271F74:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82271F78:
	// stw r11,32464(r27)
	PPC_STORE_U32(ctx.r27.u32 + 32464, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82271fd8
	if (cr6.eq) goto loc_82271FD8;
	// bl 0x82275008
	ctx.lr = 0x82271F88;
	sub_82275008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82271fd8
	if (!cr0.eq) goto loc_82271FD8;
	// lwz r27,32464(r27)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32464);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82271fd8
	if (cr6.eq) goto loc_82271FD8;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// li r28,2
	ctx.r28.s64 = 2;
loc_82271FA4:
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82271fc4
	if (cr6.eq) goto loc_82271FC4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82274150
	ctx.lr = 0x82271FB8;
	sub_82274150(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x82271FC0;
	sub_82A10550(ctx, base);
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
loc_82271FC4:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82271fa4
	if (!cr0.eq) goto loc_82271FA4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x82271FD8;
	sub_82A10550(ctx, base);
loc_82271FD8:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32468(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32468);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82272018
	if (!cr6.eq) goto loc_82272018;
	// lis r3,6
	ctx.r3.s64 = 393216;
	// ori r3,r3,15528
	ctx.r3.u64 = ctx.r3.u64 | 15528;
	// bl 0x821b0158
	ctx.lr = 0x82271FF4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82272004
	if (cr0.eq) goto loc_82272004;
	// bl 0x822772f0
	ctx.lr = 0x82272000;
	sub_822772F0(ctx, base);
	// b 0x82272008
	goto loc_82272008;
loc_82272004:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82272008:
	// stw r3,32468(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32468, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272018
	if (cr6.eq) goto loc_82272018;
	// bl 0x82278518
	ctx.lr = 0x82272018;
	sub_82278518(ctx, base);
loc_82272018:
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lwz r11,32472(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32472);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82272088
	if (!cr6.eq) goto loc_82272088;
	// lis r3,6
	ctx.r3.s64 = 393216;
	// ori r3,r3,7992
	ctx.r3.u64 = ctx.r3.u64 | 7992;
	// bl 0x821b0158
	ctx.lr = 0x82272034;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82272070
	if (cr0.eq) goto loc_82272070;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r29,r30,8
	ctx.r29.s64 = ctx.r30.s64 + 8;
	// addi r11,r11,21608
	ctx.r11.s64 = ctx.r11.s64 + 21608;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82276c58
	ctx.lr = 0x82272054;
	sub_82276C58(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82277c68
	ctx.lr = 0x8227205C;
	sub_82277C68(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,21608
	ctx.r10.s64 = ctx.r10.s64 + 21608;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x82272074
	goto loc_82272074;
loc_82272070:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82272074:
	// stw r11,32472(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32472, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82272088
	if (cr6.eq) goto loc_82272088;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82277c68
	ctx.lr = 0x82272088;
	sub_82277C68(ctx, base);
loc_82272088:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32460(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32460);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822720c0
	if (!cr6.eq) goto loc_822720C0;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x822720A0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822720b8
	if (cr0.eq) goto loc_822720B8;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r3,32460(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32460, ctx.r3.u32);
	// b 0x822720c0
	goto loc_822720C0;
loc_822720B8:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32460(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32460, ctx.r31.u32);
loc_822720C0:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32524(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32524);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822720f4
	if (!cr6.eq) goto loc_822720F4;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x822720D8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822720ec
	if (cr0.eq) goto loc_822720EC;
	// bl 0x82287df8
	ctx.lr = 0x822720E4;
	sub_82287DF8(ctx, base);
	// stw r3,32524(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32524, ctx.r3.u32);
	// b 0x822720f4
	goto loc_822720F4;
loc_822720EC:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32524(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32524, ctx.r31.u32);
loc_822720F4:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32500(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32500);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8227212c
	if (!cr6.eq) goto loc_8227212C;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x8227210C;
	sub_821B0158(ctx, base);
	// stw r3,32500(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32500, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227212c
	if (cr0.eq) goto loc_8227212C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r10,18
	ctx.r10.s64 = 18;
	// addi r11,r11,-10336
	ctx.r11.s64 = ctx.r11.s64 + -10336;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_8227212C:
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x821b0158
	ctx.lr = 0x82272134;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822721a4
	if (cr0.eq) goto loc_822721A4;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10752
	ctx.r9.s64 = ctx.r11.s64 + 10752;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82272158:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82272158
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82272158;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r9,r11,24280
	ctx.r9.s64 = ctx.r11.s64 + 24280;
	// addi r11,r3,56
	ctx.r11.s64 = ctx.r3.s64 + 56;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// sth r31,76(r3)
	PPC_STORE_U16(ctx.r3.u32 + 76, ctx.r31.u16);
	// stw r31,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r31.u32);
	// stw r31,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r31.u32);
	// stw r31,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r31.u32);
	// stw r31,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r31.u32);
	// stw r31,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r31.u32);
	// stw r3,32552(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32552, ctx.r3.u32);
	// b 0x822721b0
	goto loc_822721B0;
loc_822721A4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32552(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32552, ctx.r31.u32);
loc_822721B0:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32492(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32492);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822721e8
	if (!cr6.eq) goto loc_822721E8;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x822721C8;
	sub_821B0158(ctx, base);
	// stw r3,32492(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32492, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822721e8
	if (cr0.eq) goto loc_822721E8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r10,30
	ctx.r10.s64 = 30;
	// addi r11,r11,23952
	ctx.r11.s64 = ctx.r11.s64 + 23952;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_822721E8:
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r11,32536(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32536);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8227224c
	if (!cr6.eq) goto loc_8227224C;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0158
	ctx.lr = 0x82272200;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82272230
	if (cr0.eq) goto loc_82272230;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82309030
	ctx.lr = 0x82272210;
	sub_82309030(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r31,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r31.u32);
	// addi r10,r10,24220
	ctx.r10.s64 = ctx.r10.s64 + 24220;
	// stw r31,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r31.u32);
	// stw r31,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r31.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x82272234
	goto loc_82272234;
loc_82272230:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82272234:
	// stw r11,32536(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32536, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8227224c
	if (cr6.eq) goto loc_8227224C;
	// stw r31,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r31.u32);
	// stw r31,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r31.u32);
	// stw r31,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r31.u32);
loc_8227224C:
	// li r3,340
	ctx.r3.s64 = 340;
	// bl 0x821b0158
	ctx.lr = 0x82272254;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822722b8
	if (cr0.eq) goto loc_822722B8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,25992
	ctx.r9.s64 = ctx.r11.s64 + 25992;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82272278:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82272278
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82272278;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,37
	ctx.r10.s64 = 37;
	// addi r9,r11,22464
	ctx.r9.s64 = ctx.r11.s64 + 22464;
	// addi r11,r3,36
	ctx.r11.s64 = ctx.r3.s64 + 36;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227229C:
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227229c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227229C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r31,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, ctx.r31.u32);
	// stw r3,32520(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32520, ctx.r3.u32);
	// b 0x822722c4
	goto loc_822722C4;
loc_822722B8:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32520(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32520, ctx.r31.u32);
loc_822722C4:
	// li r3,236
	ctx.r3.s64 = 236;
	// bl 0x821b0158
	ctx.lr = 0x822722CC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82272334
	if (cr0.eq) goto loc_82272334;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10416
	ctx.r9.s64 = ctx.r11.s64 + 10416;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822722F0:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x822722f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822722F0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stb r31,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r31.u8);
	// li r10,12
	ctx.r10.s64 = 12;
	// addi r9,r11,24428
	ctx.r9.s64 = ctx.r11.s64 + 24428;
	// addi r11,r3,36
	ctx.r11.s64 = ctx.r3.s64 + 36;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82272318:
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stwu r31,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82272318
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82272318;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r3,32592(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32592, ctx.r3.u32);
	// b 0x82272340
	goto loc_82272340;
loc_82272334:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32592(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32592, ctx.r31.u32);
loc_82272340:
	// li r3,248
	ctx.r3.s64 = 248;
	// bl 0x821b0158
	ctx.lr = 0x82272348;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822723ac
	if (cr0.eq) goto loc_822723AC;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10848
	ctx.r9.s64 = ctx.r11.s64 + 10848;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8227236C:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8227236c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227236C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,13
	ctx.r10.s64 = 13;
	// addi r9,r11,24248
	ctx.r9.s64 = ctx.r11.s64 + 24248;
	// addi r11,r3,32
	ctx.r11.s64 = ctx.r3.s64 + 32;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82272390:
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stwu r31,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82272390
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82272390;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r3,32544(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32544, ctx.r3.u32);
	// b 0x822723b8
	goto loc_822723B8;
loc_822723AC:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32544(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32544, ctx.r31.u32);
loc_822723B8:
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lwz r11,32560(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32560);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82272448
	if (!cr6.eq) goto loc_82272448;
	// li r3,9372
	ctx.r3.s64 = 9372;
	// bl 0x821b0158
	ctx.lr = 0x822723D0;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82272418
	if (cr0.eq) goto loc_82272418;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r28,r30,2920
	ctx.r28.s64 = ctx.r30.s64 + 2920;
loc_822723E0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82274070
	ctx.lr = 0x822723E8;
	sub_82274070(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,4684
	ctx.r28.s64 = ctx.r28.s64 + 4684;
	// bge 0x822723e0
	if (!cr0.lt) goto loc_822723E0;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// li r29,2
	ctx.r29.s64 = 2;
loc_822723FC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228d298
	ctx.lr = 0x82272404;
	sub_8228D298(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,4684
	ctx.r28.s64 = ctx.r28.s64 + 4684;
	// bne 0x822723fc
	if (!cr0.eq) goto loc_822723FC;
	// stb r31,9368(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9368, ctx.r31.u8);
	// b 0x8227241c
	goto loc_8227241C;
loc_82272418:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_8227241C:
	// stw r30,32560(r27)
	PPC_STORE_U32(ctx.r27.u32 + 32560, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82272448
	if (cr6.eq) goto loc_82272448;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// li r29,2
	ctx.r29.s64 = 2;
loc_82272430:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228d298
	ctx.lr = 0x82272438;
	sub_8228D298(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,4684
	ctx.r28.s64 = ctx.r28.s64 + 4684;
	// bne 0x82272430
	if (!cr0.eq) goto loc_82272430;
	// stb r31,9368(r30)
	PPC_STORE_U8(ctx.r30.u32 + 9368, ctx.r31.u8);
loc_82272448:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32456);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822724b0
	if (!cr6.eq) goto loc_822724B0;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x82272460;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227249c
	if (cr0.eq) goto loc_8227249C;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f0,8(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// lfs f0,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// stfs f0,20(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// sth r31,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r31.u16);
	// b 0x822724a0
	goto loc_822724A0;
loc_8227249C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822724A0:
	// stw r11,32456(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32456, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822724b0
	if (cr6.eq) goto loc_822724B0;
	// bl 0x822739a8
	ctx.lr = 0x822724B0;
	sub_822739A8(ctx, base);
loc_822724B0:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32564(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32564);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82272524
	if (!cr6.eq) goto loc_82272524;
	// li r3,816
	ctx.r3.s64 = 816;
	// bl 0x821b0158
	ctx.lr = 0x822724C8;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822724f4
	if (cr0.eq) goto loc_822724F4;
	// li r10,400
	ctx.r10.s64 = 400;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822724E0:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x822724e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822724E0;
	// stb r31,800(r11)
	PPC_STORE_U8(ctx.r11.u32 + 800, ctx.r31.u8);
	// std r31,808(r11)
	PPC_STORE_U64(ctx.r11.u32 + 808, ctx.r31.u64);
	// b 0x822724f8
	goto loc_822724F8;
loc_822724F4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822724F8:
	// stw r11,32564(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32564, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82272524
	if (cr6.eq) goto loc_82272524;
	// li r10,400
	ctx.r10.s64 = 400;
	// addi r9,r11,-2
	ctx.r9.s64 = ctx.r11.s64 + -2;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82272514:
	// sthu r8,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r8.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82272514
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82272514;
	// stb r31,800(r11)
	PPC_STORE_U8(ctx.r11.u32 + 800, ctx.r31.u8);
	// std r31,808(r11)
	PPC_STORE_U64(ctx.r11.u32 + 808, ctx.r31.u64);
loc_82272524:
	// bl 0x822883c8
	ctx.lr = 0x82272528;
	sub_822883C8(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32504(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32504);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82272574
	if (!cr6.eq) goto loc_82272574;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x82272540;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8227256c
	if (cr0.eq) goto loc_8227256C;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// sth r31,20(r3)
	PPC_STORE_U16(ctx.r3.u32 + 20, ctx.r31.u16);
	// sth r31,22(r3)
	PPC_STORE_U16(ctx.r3.u32 + 22, ctx.r31.u16);
	// stw r3,32504(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32504, ctx.r3.u32);
	// b 0x82272574
	goto loc_82272574;
loc_8227256C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,32504(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32504, ctx.r31.u32);
loc_82272574:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32532(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32532);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x822725d4
	if (!cr6.eq) goto loc_822725D4;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x821b0158
	ctx.lr = 0x8227258C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822725b0
	if (cr0.eq) goto loc_822725B0;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// b 0x822725b4
	goto loc_822725B4;
loc_822725B0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822725B4:
	// stw r11,32532(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32532, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x822725d4
	if (cr6.eq) goto loc_822725D4;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
loc_822725D4:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x822725DC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82272630
	if (cr0.eq) goto loc_82272630;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r11,10896
	ctx.r9.s64 = ctx.r11.s64 + 10896;
	// addi r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82272600:
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82272600
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82272600;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r11,r11,24232
	ctx.r11.s64 = ctx.r11.s64 + 24232;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r31,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r31.u32);
	// stw r31,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r31.u32);
	// stw r31,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r31.u32);
	// stw r3,32540(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32540, ctx.r3.u32);
	// b 0x82272638
	goto loc_82272638;
loc_82272630:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r31,32540(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32540, ctx.r31.u32);
loc_82272638:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r11,32556(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32556);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82272654
	if (!cr6.eq) goto loc_82272654;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b0158
	ctx.lr = 0x82272650;
	sub_821B0158(ctx, base);
	// stw r3,32556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32556, ctx.r3.u32);
loc_82272654:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227265C"))) PPC_WEAK_FUNC(sub_8227265C);
PPC_FUNC_IMPL(__imp__sub_8227265C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82272660"))) PPC_WEAK_FUNC(sub_82272660);
PPC_FUNC_IMPL(__imp__sub_82272660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82272668;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r3,32456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32456);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227268c
	if (cr6.eq) goto loc_8227268C;
	// bl 0x82a10550
	ctx.lr = 0x82272684;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32456, ctx.r26.u32);
loc_8227268C:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822726b8
	if (cr6.eq) goto loc_822726B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822726B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32512, ctx.r26.u32);
loc_822726B8:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32568);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822726e4
	if (cr6.eq) goto loc_822726E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822726DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32568, ctx.r26.u32);
loc_822726E4:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32548(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32548);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272710
	if (cr6.eq) goto loc_82272710;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272708;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32548, ctx.r26.u32);
loc_82272710:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32496(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32496);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227272c
	if (cr6.eq) goto loc_8227272C;
	// bl 0x82a10550
	ctx.lr = 0x82272724;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32496, ctx.r26.u32);
loc_8227272C:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32516(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32516);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272758
	if (cr6.eq) goto loc_82272758;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32516, ctx.r26.u32);
loc_82272758:
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lwz r28,32464(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32464);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x822727ac
	if (cr6.eq) goto loc_822727AC;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,2
	ctx.r29.s64 = 2;
loc_82272770:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82272790
	if (cr6.eq) goto loc_82272790;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82274150
	ctx.lr = 0x82272784;
	sub_82274150(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x8227278C;
	sub_82A10550(ctx, base);
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
loc_82272790:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x82272770
	if (!cr0.eq) goto loc_82272770;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x822727A4;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32464(r27)
	PPC_STORE_U32(ctx.r27.u32 + 32464, ctx.r26.u32);
loc_822727AC:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32468(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32468);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822727d8
	if (cr6.eq) goto loc_822727D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822727D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32468, ctx.r26.u32);
loc_822727D8:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32472(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32472);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272804
	if (cr6.eq) goto loc_82272804;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822727FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32472, ctx.r26.u32);
loc_82272804:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32460);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272820
	if (cr6.eq) goto loc_82272820;
	// bl 0x82a10550
	ctx.lr = 0x82272818;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32460, ctx.r26.u32);
loc_82272820:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32524(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32524);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227283c
	if (cr6.eq) goto loc_8227283C;
	// bl 0x82a10550
	ctx.lr = 0x82272834;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32524, ctx.r26.u32);
loc_8227283C:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32552(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32552);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272868
	if (cr6.eq) goto loc_82272868;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272860;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32552, ctx.r26.u32);
loc_82272868:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32500(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32500);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272884
	if (cr6.eq) goto loc_82272884;
	// bl 0x82a10550
	ctx.lr = 0x8227287C;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32500, ctx.r26.u32);
loc_82272884:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32492(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32492);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822728a0
	if (cr6.eq) goto loc_822728A0;
	// bl 0x82a10550
	ctx.lr = 0x82272898;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32492, ctx.r26.u32);
loc_822728A0:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32536);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822728cc
	if (cr6.eq) goto loc_822728CC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822728C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32536, ctx.r26.u32);
loc_822728CC:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32520(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32520);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822728f8
	if (cr6.eq) goto loc_822728F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822728F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32520, ctx.r26.u32);
loc_822728F8:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32592(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32592);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272924
	if (cr6.eq) goto loc_82272924;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227291C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32592, ctx.r26.u32);
loc_82272924:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32544(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32544);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272950
	if (cr6.eq) goto loc_82272950;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272948;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32544, ctx.r26.u32);
loc_82272950:
	// bl 0x8227a2d0
	ctx.lr = 0x82272954;
	sub_8227A2D0(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32476(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32476);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822729ac
	if (cr6.eq) goto loc_822729AC;
	// bl 0x82a10550
	ctx.lr = 0x82272968;
	sub_82A10550(ctx, base);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r26,32476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32476, ctx.r26.u32);
	// addi r9,r9,32644
	ctx.r9.s64 = ctx.r9.s64 + 32644;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82272984:
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82272984
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82272984;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,9
	ctx.r11.s64 = 9;
	// addi r10,r10,32608
	ctx.r10.s64 = ctx.r10.s64 + 32608;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822729A4:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x822729a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822729A4;
loc_822729AC:
	// bl 0x8227a120
	ctx.lr = 0x822729B0;
	sub_8227A120(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32480(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32480);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822729cc
	if (cr6.eq) goto loc_822729CC;
	// bl 0x82a10550
	ctx.lr = 0x822729C4;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32480, ctx.r26.u32);
loc_822729CC:
	// bl 0x8227a240
	ctx.lr = 0x822729D0;
	sub_8227A240(ctx, base);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32484(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32484);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822729ec
	if (cr6.eq) goto loc_822729EC;
	// bl 0x82a10550
	ctx.lr = 0x822729E4;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32484, ctx.r26.u32);
loc_822729EC:
	// bl 0x8227a1c0
	ctx.lr = 0x822729F0;
	sub_8227A1C0(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,32488(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32488);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82272a4c
	if (cr6.eq) goto loc_82272A4C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272a30
	if (cr6.eq) goto loc_82272A30;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x82272a2c
	if (cr6.eq) goto loc_82272A2C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82272A20:
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82272a20
	if (!cr6.eq) goto loc_82272A20;
loc_82272A2C:
	// bl 0x82a10550
	ctx.lr = 0x82272A30;
	sub_82A10550(ctx, base);
loc_82272A30:
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r26,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r26.u32);
	// stw r26,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r26.u32);
	// bl 0x82a10550
	ctx.lr = 0x82272A44;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32488(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32488, ctx.r26.u32);
loc_82272A4C:
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lwz r29,32560(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32560);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82272a8c
	if (cr6.eq) goto loc_82272A8C;
	// addi r11,r29,9368
	ctx.r11.s64 = ctx.r29.s64 + 9368;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r31,r11,2920
	ctx.r31.s64 = ctx.r11.s64 + 2920;
loc_82272A68:
	// addi r31,r31,-4684
	ctx.r31.s64 = ctx.r31.s64 + -4684;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822196b0
	ctx.lr = 0x82272A74;
	sub_822196B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82272a68
	if (!cr0.lt) goto loc_82272A68;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x82272A84;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32560(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32560, ctx.r26.u32);
loc_82272A8C:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32564(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32564);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272aa8
	if (cr6.eq) goto loc_82272AA8;
	// bl 0x82a10550
	ctx.lr = 0x82272AA0;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32564, ctx.r26.u32);
loc_82272AA8:
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// lwz r11,32528(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32528);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82272af4
	if (cr6.eq) goto loc_82272AF4;
	// addis r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 1048576;
	// addi r10,r10,544
	ctx.r10.s64 = ctx.r10.s64 + 544;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// ble cr6,0x82272ad8
	if (!cr6.gt) goto loc_82272AD8;
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x82272af4
	goto loc_82272AF4;
loc_82272AD8:
	// stw r26,32528(r8)
	PPC_STORE_U32(ctx.r8.u32 + 32528, ctx.r26.u32);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82288500
	ctx.lr = 0x82272AEC;
	sub_82288500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82272AF4;
	sub_82A10550(ctx, base);
loc_82272AF4:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32588(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32588);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272b20
	if (cr6.eq) goto loc_82272B20;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272B18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32588, ctx.r26.u32);
loc_82272B20:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32576(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32576);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272b4c
	if (cr6.eq) goto loc_82272B4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272B44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32576, ctx.r26.u32);
loc_82272B4C:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32584(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32584);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272b78
	if (cr6.eq) goto loc_82272B78;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272B70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32584, ctx.r26.u32);
loc_82272B78:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32572(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272ba4
	if (cr6.eq) goto loc_82272BA4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272B9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32572, ctx.r26.u32);
loc_82272BA4:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32580(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32580);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272bd0
	if (cr6.eq) goto loc_82272BD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272BC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32580, ctx.r26.u32);
loc_82272BD0:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32508(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32508);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272bfc
	if (cr6.eq) goto loc_82272BFC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272BF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32508, ctx.r26.u32);
loc_82272BFC:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,32504(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32504);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82272c24
	if (cr6.eq) goto loc_82272C24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227ecb8
	ctx.lr = 0x82272C14;
	sub_8227ECB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82272C1C;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32504(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32504, ctx.r26.u32);
loc_82272C24:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r31,32532(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32532);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82272c4c
	if (cr6.eq) goto loc_82272C4C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82289298
	ctx.lr = 0x82272C3C;
	sub_82289298(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82272C44;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32532(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32532, ctx.r26.u32);
loc_82272C4C:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32540(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32540);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272c78
	if (cr6.eq) goto loc_82272C78;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272C70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32540, ctx.r26.u32);
loc_82272C78:
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lwz r3,32556(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32556);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272c94
	if (cr6.eq) goto loc_82272C94;
	// bl 0x82a10550
	ctx.lr = 0x82272C8C;
	sub_82A10550(ctx, base);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,32556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32556, ctx.r26.u32);
loc_82272C94:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82272C9C"))) PPC_WEAK_FUNC(sub_82272C9C);
PPC_FUNC_IMPL(__imp__sub_82272C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82272CA0"))) PPC_WEAK_FUNC(sub_82272CA0);
PPC_FUNC_IMPL(__imp__sub_82272CA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82272CA8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,32452(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32452, ctx.r11.u32);
	// lwz r3,32592(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32592);
	// bl 0x8228e830
	ctx.lr = 0x82272CC8;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x8228e830
	ctx.lr = 0x82272CD8;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32544(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32544);
	// bl 0x8228e830
	ctx.lr = 0x82272CE8;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32516(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32516);
	// bl 0x8228e830
	ctx.lr = 0x82272CF8;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r31,32536(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32536);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82272d44
	if (cr6.eq) goto loc_82272D44;
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272d24
	if (cr6.eq) goto loc_82272D24;
	// bl 0x82a10550
	ctx.lr = 0x82272D20;
	sub_82A10550(ctx, base);
	// stw r27,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r27.u32);
loc_82272D24:
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,27
	ctx.r4.u64 = ctx.r4.u64 | 27;
	// bl 0x823091a0
	ctx.lr = 0x82272D3C;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x82272D44;
	sub_823092B0(ctx, base);
loc_82272D44:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32548);
	// bl 0x8228e830
	ctx.lr = 0x82272D54;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// bl 0x8228e830
	ctx.lr = 0x82272D64;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32504(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// bl 0x8227e4c8
	ctx.lr = 0x82272D70;
	sub_8227E4C8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32532);
	// bl 0x82288e90
	ctx.lr = 0x82272D7C;
	sub_82288E90(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32540(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32540);
	// bl 0x8228e830
	ctx.lr = 0x82272D8C;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32552(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32552);
	// bl 0x8228e830
	ctx.lr = 0x82272D9C;
	sub_8228E830(ctx, base);
	// bl 0x822733d0
	ctx.lr = 0x82272DA0;
	sub_822733D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272DB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32468(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// bl 0x82278518
	ctx.lr = 0x82272DC4;
	sub_82278518(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32472(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32472);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82277c68
	ctx.lr = 0x82272DD4;
	sub_82277C68(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,2
	ctx.r31.s64 = 2;
	// lwz r30,32464(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r29,r30,-4
	ctx.r29.s64 = ctx.r30.s64 + -4;
	// ori r28,r11,65535
	ctx.r28.u64 = ctx.r11.u64 | 65535;
loc_82272DEC:
	// lwzu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// sth r28,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r28.u16);
	// sth r28,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r28.u16);
	// stw r27,17104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 17104, ctx.r27.u32);
	// bl 0x82274780
	ctx.lr = 0x82272E00;
	sub_82274780(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82272dec
	if (!cr0.eq) goto loc_82272DEC;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// li r31,2
	ctx.r31.s64 = 2;
loc_82272E10:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228f878
	ctx.lr = 0x82272E18;
	sub_8228F878(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,3284
	ctx.r30.s64 = ctx.r30.s64 + 3284;
	// bne 0x82272e10
	if (!cr0.eq) goto loc_82272E10;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,2
	ctx.r31.s64 = 2;
	// lwz r29,32560(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32560);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82272E34:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228d298
	ctx.lr = 0x82272E3C;
	sub_8228D298(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4684
	ctx.r30.s64 = ctx.r30.s64 + 4684;
	// bne 0x82272e34
	if (!cr0.eq) goto loc_82272E34;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r27,9368(r29)
	PPC_STORE_U8(ctx.r29.u32 + 9368, ctx.r27.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82272E58"))) PPC_WEAK_FUNC(sub_82272E58);
PPC_FUNC_IMPL(__imp__sub_82272E58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82272E60;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,32452(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32452, ctx.r11.u32);
	// lwz r3,32592(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32592);
	// bl 0x8228e830
	ctx.lr = 0x82272E80;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x8228e830
	ctx.lr = 0x82272E90;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32544(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32544);
	// bl 0x8228e830
	ctx.lr = 0x82272EA0;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32516(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32516);
	// bl 0x8228e830
	ctx.lr = 0x82272EB0;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r31,32536(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32536);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82272efc
	if (cr6.eq) goto loc_82272EFC;
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82272edc
	if (cr6.eq) goto loc_82272EDC;
	// bl 0x82a10550
	ctx.lr = 0x82272ED8;
	sub_82A10550(ctx, base);
	// stw r27,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r27.u32);
loc_82272EDC:
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,27
	ctx.r4.u64 = ctx.r4.u64 | 27;
	// bl 0x823091a0
	ctx.lr = 0x82272EF4;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x82272EFC;
	sub_823092B0(ctx, base);
loc_82272EFC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32548);
	// bl 0x8228e830
	ctx.lr = 0x82272F0C;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// bl 0x8228e830
	ctx.lr = 0x82272F1C;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32504(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// bl 0x8227e4c8
	ctx.lr = 0x82272F28;
	sub_8227E4C8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32532);
	// bl 0x82288e90
	ctx.lr = 0x82272F34;
	sub_82288E90(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32540(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32540);
	// bl 0x8228e830
	ctx.lr = 0x82272F44;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32552(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32552);
	// bl 0x8228e830
	ctx.lr = 0x82272F54;
	sub_8228E830(ctx, base);
	// bl 0x822733d0
	ctx.lr = 0x82272F58;
	sub_822733D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82272F70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bl 0x822780c8
	ctx.lr = 0x82272F84;
	sub_822780C8(ctx, base);
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// addi r3,r3,7992
	ctx.r3.s64 = ctx.r3.s64 + 7992;
	// bl 0x8227dc48
	ctx.lr = 0x82272F90;
	sub_8227DC48(ctx, base);
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// addi r3,r3,9500
	ctx.r3.s64 = ctx.r3.s64 + 9500;
	// bl 0x82295968
	ctx.lr = 0x82272F9C;
	sub_82295968(ctx, base);
	// addis r9,r31,6
	ctx.r9.s64 = ctx.r31.s64 + 393216;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// addi r9,r9,15492
	ctx.r9.s64 = ctx.r9.s64 + 15492;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82272FAC:
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// extsb r10,r8
	ctx.r10.s64 = ctx.r8.s8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x82272fac
	if (cr6.lt) goto loc_82272FAC;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// cmpwi cr6,r27,32
	cr6.compare<int32_t>(ctx.r27.s32, 32, xer);
	// blt cr6,0x82272fe4
	if (cr6.lt) goto loc_82272FE4;
	// add r10,r27,r9
	ctx.r10.u64 = ctx.r27.u64 + ctx.r9.u64;
	// li r8,31
	ctx.r8.s64 = 31;
	// stb r8,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r8.u8);
	// b 0x82272fec
	goto loc_82272FEC;
loc_82272FE4:
	// add r8,r11,r9
	ctx.r8.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stb r10,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, ctx.r10.u8);
loc_82272FEC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// blt cr6,0x82272fe4
	if (cr6.lt) goto loc_82272FE4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32472(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32472);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x822780c8
	ctx.lr = 0x82273010;
	sub_822780C8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r30,2
	ctx.r30.s64 = 2;
	// lwz r28,32464(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r29,r28,-4
	ctx.r29.s64 = ctx.r28.s64 + -4;
	// ori r31,r11,65535
	ctx.r31.u64 = ctx.r11.u64 | 65535;
loc_82273028:
	// lwzu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// sth r31,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r31.u16);
	// stw r27,17104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 17104, ctx.r27.u32);
	// bl 0x82274780
	ctx.lr = 0x8227303C;
	sub_82274780(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82273028
	if (!cr0.eq) goto loc_82273028;
	// addi r30,r28,8
	ctx.r30.s64 = ctx.r28.s64 + 8;
	// li r31,2
	ctx.r31.s64 = 2;
loc_8227304C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228f878
	ctx.lr = 0x82273054;
	sub_8228F878(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,3284
	ctx.r30.s64 = ctx.r30.s64 + 3284;
	// bne 0x8227304c
	if (!cr0.eq) goto loc_8227304C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r31,2
	ctx.r31.s64 = 2;
	// lwz r29,32560(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32560);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82273070:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228d298
	ctx.lr = 0x82273078;
	sub_8228D298(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4684
	ctx.r30.s64 = ctx.r30.s64 + 4684;
	// bne 0x82273070
	if (!cr0.eq) goto loc_82273070;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r27,9368(r29)
	PPC_STORE_U8(ctx.r29.u32 + 9368, ctx.r27.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82273094"))) PPC_WEAK_FUNC(sub_82273094);
PPC_FUNC_IMPL(__imp__sub_82273094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82273098"))) PPC_WEAK_FUNC(sub_82273098);
PPC_FUNC_IMPL(__imp__sub_82273098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32592(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32592);
	// bl 0x8228ea38
	ctx.lr = 0x822730B4;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822730c4
	if (!cr0.eq) goto loc_822730C4;
loc_822730BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822731d8
	goto loc_822731D8;
loc_822730C4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x8228ea38
	ctx.lr = 0x822730D4;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822730bc
	if (cr0.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32544(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32544);
	// bl 0x8228ea38
	ctx.lr = 0x822730EC;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822730bc
	if (cr0.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32516(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32516);
	// bl 0x8228ea38
	ctx.lr = 0x82273104;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822730bc
	if (cr0.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32548);
	// bl 0x8228ea38
	ctx.lr = 0x8227311C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822730bc
	if (cr0.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// bl 0x8228ea38
	ctx.lr = 0x82273134;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822730bc
	if (cr0.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32536);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x822730bc
	if (!cr6.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x822730bc
	if (!cr6.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32532(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32532);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x822730bc
	if (!cr6.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32540(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32540);
	// bl 0x8228ea38
	ctx.lr = 0x82273188;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822730bc
	if (cr0.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32552(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32552);
	// bl 0x8228ea38
	ctx.lr = 0x822731A0;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822730bc
	if (cr0.eq) goto loc_822730BC;
	// bl 0x82273560
	ctx.lr = 0x822731AC;
	sub_82273560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822730bc
	if (cr0.eq) goto loc_822730BC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822731CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_822731D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822731E8"))) PPC_WEAK_FUNC(sub_822731E8);
PPC_FUNC_IMPL(__imp__sub_822731E8) {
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
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,32452(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32452, ctx.r11.u32);
	// lwz r3,32592(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32592);
	// bl 0x8228e830
	ctx.lr = 0x82273210;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x8228e830
	ctx.lr = 0x82273220;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32544(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32544);
	// bl 0x8228e830
	ctx.lr = 0x82273230;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32516(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32516);
	// bl 0x8228e830
	ctx.lr = 0x82273240;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32548);
	// bl 0x8228e830
	ctx.lr = 0x82273250;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// bl 0x8228e830
	ctx.lr = 0x82273260;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32504(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// bl 0x8227e4c8
	ctx.lr = 0x8227326C;
	sub_8227E4C8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32532);
	// bl 0x82288e90
	ctx.lr = 0x82273278;
	sub_82288E90(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32540(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32540);
	// bl 0x8228e830
	ctx.lr = 0x82273288;
	sub_8228E830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32552(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32552);
	// bl 0x8228e830
	ctx.lr = 0x82273298;
	sub_8228E830(ctx, base);
	// bl 0x822733d0
	ctx.lr = 0x8227329C;
	sub_822733D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822732AC"))) PPC_WEAK_FUNC(sub_822732AC);
PPC_FUNC_IMPL(__imp__sub_822732AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822732B0"))) PPC_WEAK_FUNC(sub_822732B0);
PPC_FUNC_IMPL(__imp__sub_822732B0) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32592(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32592);
	// bl 0x8228ea38
	ctx.lr = 0x822732CC;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822732dc
	if (!cr0.eq) goto loc_822732DC;
loc_822732D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822733bc
	goto loc_822733BC;
loc_822732DC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x8228ea38
	ctx.lr = 0x822732EC;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822732d4
	if (cr0.eq) goto loc_822732D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32544(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32544);
	// bl 0x8228ea38
	ctx.lr = 0x82273304;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822732d4
	if (cr0.eq) goto loc_822732D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32516(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32516);
	// bl 0x8228ea38
	ctx.lr = 0x8227331C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822732d4
	if (cr0.eq) goto loc_822732D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32548);
	// bl 0x8228ea38
	ctx.lr = 0x82273334;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822732d4
	if (cr0.eq) goto loc_822732D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// bl 0x8228ea38
	ctx.lr = 0x8227334C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822732d4
	if (cr0.eq) goto loc_822732D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32504(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32504);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x822732d4
	if (!cr6.eq) goto loc_822732D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32532(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32532);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x822732d4
	if (!cr6.eq) goto loc_822732D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32540(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32540);
	// bl 0x8228ea38
	ctx.lr = 0x8227338C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822732d4
	if (cr0.eq) goto loc_822732D4;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32552(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32552);
	// bl 0x8228ea38
	ctx.lr = 0x822733A4;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822732d4
	if (cr0.eq) goto loc_822732D4;
	// bl 0x82273560
	ctx.lr = 0x822733B0;
	sub_82273560(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_822733BC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822733CC"))) PPC_WEAK_FUNC(sub_822733CC);
PPC_FUNC_IMPL(__imp__sub_822733CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822733D0"))) PPC_WEAK_FUNC(sub_822733D0);
PPC_FUNC_IMPL(__imp__sub_822733D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822733D8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r11,32452(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32452);
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273440
	if (cr0.eq) goto loc_82273440;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32592(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32592);
	// bl 0x8228e830
	ctx.lr = 0x8227340C;
	sub_8228E830(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32520(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32520);
	// bl 0x8228e830
	ctx.lr = 0x82273418;
	sub_8228E830(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32548(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32548);
	// bl 0x8228e830
	ctx.lr = 0x82273424;
	sub_8228E830(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32568);
	// bl 0x8228e830
	ctx.lr = 0x82273430;
	sub_8228E830(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32552(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32552);
	// bl 0x8228e830
	ctx.lr = 0x8227343C;
	sub_8228E830(ctx, base);
	// lwz r11,32452(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32452);
loc_82273440:
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273488
	if (cr0.eq) goto loc_82273488;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32592(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32592);
	// bl 0x8228e830
	ctx.lr = 0x82273454;
	sub_8228E830(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32520(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32520);
	// bl 0x8228e830
	ctx.lr = 0x82273460;
	sub_8228E830(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32548(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32548);
	// bl 0x8228e830
	ctx.lr = 0x8227346C;
	sub_8228E830(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32568);
	// bl 0x8228e830
	ctx.lr = 0x82273478;
	sub_8228E830(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32552(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32552);
	// bl 0x8228e830
	ctx.lr = 0x82273484;
	sub_8228E830(ctx, base);
	// lwz r11,32452(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32452);
loc_82273488:
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822734cc
	if (cr0.eq) goto loc_822734CC;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32592(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32592);
	// bl 0x8228e830
	ctx.lr = 0x8227349C;
	sub_8228E830(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32520(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32520);
	// bl 0x8228e830
	ctx.lr = 0x822734A8;
	sub_8228E830(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32548(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32548);
	// bl 0x8228e830
	ctx.lr = 0x822734B4;
	sub_8228E830(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32568);
	// bl 0x8228e830
	ctx.lr = 0x822734C0;
	sub_8228E830(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32552(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32552);
	// bl 0x8228e830
	ctx.lr = 0x822734CC;
	sub_8228E830(ctx, base);
loc_822734CC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822734D4"))) PPC_WEAK_FUNC(sub_822734D4);
PPC_FUNC_IMPL(__imp__sub_822734D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822734D8"))) PPC_WEAK_FUNC(sub_822734D8);
PPC_FUNC_IMPL(__imp__sub_822734D8) {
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
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,32442(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32442, ctx.r11.u8);
	// stw r3,32452(r9)
	PPC_STORE_U32(ctx.r9.u32 + 32452, ctx.r3.u32);
	// bne cr6,0x82273540
	if (!cr6.eq) goto loc_82273540;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32592(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32592);
	// bl 0x82291428
	ctx.lr = 0x8227350C;
	sub_82291428(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32520(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32520);
	// bl 0x82284fc8
	ctx.lr = 0x82273518;
	sub_82284FC8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32548);
	// bl 0x8228aac8
	ctx.lr = 0x82273524;
	sub_8228AAC8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// bl 0x8228d728
	ctx.lr = 0x82273530;
	sub_8228D728(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82283020
	ctx.lr = 0x8227353C;
	sub_82283020(ctx, base);
	// b 0x82273550
	goto loc_82273550;
loc_82273540:
	// bl 0x822733d0
	ctx.lr = 0x82273544;
	sub_822733D0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bl 0x82283170
	ctx.lr = 0x82273550;
	sub_82283170(ctx, base);
loc_82273550:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82273560"))) PPC_WEAK_FUNC(sub_82273560);
PPC_FUNC_IMPL(__imp__sub_82273560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82273568;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31920
	ctx.r31.s64 = -2091909120;
	// lis r26,-31920
	ctx.r26.s64 = -2091909120;
	// lis r27,-31920
	ctx.r27.s64 = -2091909120;
	// lis r28,-31920
	ctx.r28.s64 = -2091909120;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r11,32452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32452);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273600
	if (cr0.eq) goto loc_82273600;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32592(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32592);
	// bl 0x8228ea38
	ctx.lr = 0x8227359C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822735ac
	if (!cr0.eq) goto loc_822735AC;
loc_822735A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822736e4
	goto loc_822736E4;
loc_822735AC:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32520(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32520);
	// bl 0x8228ea38
	ctx.lr = 0x822735B8;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32548(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32548);
	// bl 0x8228ea38
	ctx.lr = 0x822735CC;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32568(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32568);
	// bl 0x8228ea38
	ctx.lr = 0x822735E0;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32552(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32552);
	// bl 0x8228ea38
	ctx.lr = 0x822735F4;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// lwz r11,32452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32452);
loc_82273600:
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273670
	if (cr0.eq) goto loc_82273670;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32592(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32592);
	// bl 0x8228ea38
	ctx.lr = 0x82273614;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32520(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32520);
	// bl 0x8228ea38
	ctx.lr = 0x82273628;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32548(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32548);
	// bl 0x8228ea38
	ctx.lr = 0x8227363C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32568(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32568);
	// bl 0x8228ea38
	ctx.lr = 0x82273650;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32552(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32552);
	// bl 0x8228ea38
	ctx.lr = 0x82273664;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// lwz r11,32452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32452);
loc_82273670:
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822736e0
	if (cr0.eq) goto loc_822736E0;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32592(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32592);
	// bl 0x8228ea38
	ctx.lr = 0x82273684;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32520(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32520);
	// bl 0x8228ea38
	ctx.lr = 0x82273698;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32548(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32548);
	// bl 0x8228ea38
	ctx.lr = 0x822736AC;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32568(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 32568);
	// bl 0x8228ea38
	ctx.lr = 0x822736C0;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822735a4
	if (cr0.eq) goto loc_822735A4;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32552(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32552);
	// bl 0x8228ea38
	ctx.lr = 0x822736D4;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x822736e4
	if (cr0.eq) goto loc_822736E4;
loc_822736E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_822736E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822736EC"))) PPC_WEAK_FUNC(sub_822736EC);
PPC_FUNC_IMPL(__imp__sub_822736EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822736F0"))) PPC_WEAK_FUNC(sub_822736F0);
PPC_FUNC_IMPL(__imp__sub_822736F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x822736F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82273560
	ctx.lr = 0x82273700;
	sub_82273560(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82273710
	if (!cr0.eq) goto loc_82273710;
loc_82273708:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82273798
	goto loc_82273798;
loc_82273710:
	// bl 0x82283748
	ctx.lr = 0x82273714;
	sub_82283748(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82273708
	if (cr0.eq) goto loc_82273708;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lbz r11,32442(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32442);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82273794
	if (cr0.eq) goto loc_82273794;
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32512(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// lwz r31,32592(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32592);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227374C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82291728
	ctx.lr = 0x8227375C;
	sub_82291728(ctx, base);
	// lwz r3,32512(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82273774;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,32512(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32512);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227378C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,32442(r30)
	PPC_STORE_U8(ctx.r30.u32 + 32442, ctx.r11.u8);
loc_82273794:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82273798:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822737A0"))) PPC_WEAK_FUNC(sub_822737A0);
PPC_FUNC_IMPL(__imp__sub_822737A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x822737A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82273844
	if (cr0.eq) goto loc_82273844;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,32568(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// lwz r29,32464(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
loc_822737CC:
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82273828
	if (cr6.eq) goto loc_82273828;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpwi cr6,r10,4096
	cr6.compare<int32_t>(ctx.r10.s32, 4096, xer);
	// beq cr6,0x822737f4
	if (cr6.eq) goto loc_822737F4;
	// cmpwi cr6,r10,4097
	cr6.compare<int32_t>(ctx.r10.s32, 4097, xer);
	// bne cr6,0x822737fc
	if (!cr6.eq) goto loc_822737FC;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// b 0x822737f8
	goto loc_822737F8;
loc_822737F4:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_822737F8:
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
loc_822737FC:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x82273808;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8227381c
	if (!cr0.eq) goto loc_8227381C;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228db70
	ctx.lr = 0x8227381C;
	sub_8228DB70(ctx, base);
loc_8227381C:
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8227383c
	if (!cr0.eq) goto loc_8227383C;
loc_82273828:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x822737cc
	if (cr6.lt) goto loc_822737CC;
	// b 0x822738e0
	goto loc_822738E0;
loc_8227383C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822738e4
	goto loc_822738E4;
loc_82273844:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,17100(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 17100);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82273874
	if (!cr0.eq) goto loc_82273874;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,17100(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 17100);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82273874
	if (!cr0.eq) goto loc_82273874;
	// li r9,1
	ctx.r9.s64 = 1;
loc_82273874:
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bgt cr6,0x822738a8
	if (cr6.gt) goto loc_822738A8;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bge cr6,0x822738c0
	if (!cr6.lt) goto loc_822738C0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x822738c0
	if (cr6.eq) goto loc_822738C0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x822738c0
	if (cr6.eq) goto loc_822738C0;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x822738c0
	if (cr6.eq) goto loc_822738C0;
	// b 0x822738c4
	goto loc_822738C4;
loc_822738A8:
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x822738c4
	if (cr6.lt) goto loc_822738C4;
	// cmplwi cr6,r11,35
	cr6.compare<uint32_t>(ctx.r11.u32, 35, xer);
	// ble cr6,0x822738c0
	if (!cr6.gt) goto loc_822738C0;
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(ctx.r11.u32, 37, xer);
	// bne cr6,0x822738c4
	if (!cr6.eq) goto loc_822738C4;
loc_822738C0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_822738C4:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822738e4
	if (cr0.eq) goto loc_822738E4;
loc_822738E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_822738E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822738EC"))) PPC_WEAK_FUNC(sub_822738EC);
PPC_FUNC_IMPL(__imp__sub_822738EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822738F0"))) PPC_WEAK_FUNC(sub_822738F0);
PPC_FUNC_IMPL(__imp__sub_822738F0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822737a0
	ctx.lr = 0x8227390C;
	sub_822737A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8227391c
	if (!cr0.eq) goto loc_8227391C;
loc_82273914:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82273940
	goto loc_82273940;
loc_8227391C:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82273914
	if (!cr0.eq) goto loc_82273914;
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82273914
	if (!cr0.eq) goto loc_82273914;
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82273914
	if (!cr0.eq) goto loc_82273914;
	// not r11,r11
	ctx.r11.u64 = ~ctx.r11.u64;
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
loc_82273940:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82273950
	if (!cr0.eq) goto loc_82273950;
loc_82273948:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82273994
	goto loc_82273994;
loc_82273950:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82273948
	if (!cr0.eq) goto loc_82273948;
	// rlwinm. r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82273948
	if (!cr0.eq) goto loc_82273948;
	// rlwinm. r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82273948
	if (!cr0.eq) goto loc_82273948;
	// rlwinm. r10,r11,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82273948
	if (!cr0.eq) goto loc_82273948;
	// rlwinm. r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82273948
	if (!cr0.eq) goto loc_82273948;
	// rlwinm. r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273990
	if (cr0.eq) goto loc_82273990;
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82273994
	if (cr0.eq) goto loc_82273994;
loc_82273990:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82273994:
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

__attribute__((alias("__imp__sub_822739A8"))) PPC_WEAK_FUNC(sub_822739A8);
PPC_FUNC_IMPL(__imp__sub_822739A8) {
	PPC_FUNC_PROLOGUE();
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r31,32456(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32456);
	// bl 0x82305bc8
	ctx.lr = 0x822739C4;
	sub_82305BC8(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lwz r9,100(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// lwz r8,104(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// lfs f0,60(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r11,-29712
	ctx.r10.s64 = ctx.r11.s64 + -29712;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fdivs f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 / ctx.f13.f64));
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// fdivs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f12.f64));
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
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

__attribute__((alias("__imp__sub_82273A50"))) PPC_WEAK_FUNC(sub_82273A50);
PPC_FUNC_IMPL(__imp__sub_82273A50) {
	PPC_FUNC_PROLOGUE();
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// sth r5,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r5.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82273A5C"))) PPC_WEAK_FUNC(sub_82273A5C);
PPC_FUNC_IMPL(__imp__sub_82273A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82273A60"))) PPC_WEAK_FUNC(sub_82273A60);
PPC_FUNC_IMPL(__imp__sub_82273A60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32460(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82273A6C"))) PPC_WEAK_FUNC(sub_82273A6C);
PPC_FUNC_IMPL(__imp__sub_82273A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82273A70"))) PPC_WEAK_FUNC(sub_82273A70);
PPC_FUNC_IMPL(__imp__sub_82273A70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82273A78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82273aec
	if (cr6.lt) goto loc_82273AEC;
	// bne cr6,0x82273bb4
	if (!cr6.eq) goto loc_82273BB4;
	// bl 0x82273ce0
	ctx.lr = 0x82273A98;
	sub_82273CE0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82273af8
	if (cr0.eq) goto loc_82273AF8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82273dd0
	ctx.lr = 0x82273AA8;
	sub_82273DD0(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// addi r10,r10,-8184
	ctx.r10.s64 = ctx.r10.s64 + -8184;
	// li r3,5
	ctx.r3.s64 = 5;
	// stw r11,900(r10)
	PPC_STORE_U32(ctx.r10.u32 + 900, ctx.r11.u32);
	// bl 0x8230b198
	ctx.lr = 0x82273AC4;
	sub_8230B198(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x8230b228
	ctx.lr = 0x82273ACC;
	sub_8230B228(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x823086d8
	ctx.lr = 0x82273AD4;
	sub_823086D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82273ae4
	if (cr0.eq) goto loc_82273AE4;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82273bb4
	goto loc_82273BB4;
loc_82273AE4:
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82273bb4
	goto loc_82273BB4;
loc_82273AEC:
	// bl 0x82273d50
	ctx.lr = 0x82273AF0;
	sub_82273D50(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82273b00
	if (!cr0.eq) goto loc_82273B00;
loc_82273AF8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82273bb8
	goto loc_82273BB8;
loc_82273B00:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82273dd0
	ctx.lr = 0x82273B08;
	sub_82273DD0(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,-8184(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8184, ctx.r11.u32);
	// bl 0x8230b198
	ctx.lr = 0x82273B20;
	sub_8230B198(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8230b228
	ctx.lr = 0x82273B28;
	sub_8230B228(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-32630(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -32630);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82273b40
	if (!cr0.eq) goto loc_82273B40;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82273b54
	goto loc_82273B54;
loc_82273B40:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823086d8
	ctx.lr = 0x82273B48;
	sub_823086D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r29,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r29.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82273B54:
	// bl 0x82311c18
	ctx.lr = 0x82273B58;
	sub_82311C18(ctx, base);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r31,r11,7844
	ctx.r31.s64 = ctx.r11.s64 + 7844;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,7844(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7844);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82273B74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82273b84
	if (cr0.eq) goto loc_82273B84;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r11.u8);
loc_82273B84:
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,7868
	ctx.r3.s64 = ctx.r11.s64 + 7868;
	// lwz r11,7868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7868);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82273B9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,7888
	ctx.r3.s64 = ctx.r11.s64 + 7888;
	// lwz r11,7888(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7888);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82273BB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82273BB4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82273BB8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82273BC0"))) PPC_WEAK_FUNC(sub_82273BC0);
PPC_FUNC_IMPL(__imp__sub_82273BC0) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82273BCC"))) PPC_WEAK_FUNC(sub_82273BCC);
PPC_FUNC_IMPL(__imp__sub_82273BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82273BD0"))) PPC_WEAK_FUNC(sub_82273BD0);
PPC_FUNC_IMPL(__imp__sub_82273BD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82273BD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,4
	ctx.r30.s64 = 4;
	// li r29,10
	ctx.r29.s64 = 10;
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82273c04
	if (!cr6.eq) goto loc_82273C04;
	// li r31,8
	ctx.r31.s64 = 8;
	// li r30,11
	ctx.r30.s64 = 11;
	// li r29,16
	ctx.r29.s64 = 16;
loc_82273C04:
	// bl 0x82a395d0
	ctx.lr = 0x82273C08;
	sub_82A395D0(ctx, base);
	// cmplwi cr6,r3,14
	cr6.compare<uint32_t>(ctx.r3.u32, 14, xer);
	// beq cr6,0x82273cd0
	if (cr6.eq) goto loc_82273CD0;
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// beq cr6,0x82273cc8
	if (cr6.eq) goto loc_82273CC8;
	// cmplwi cr6,r3,32
	cr6.compare<uint32_t>(ctx.r3.u32, 32, xer);
	// beq cr6,0x82273cc0
	if (cr6.eq) goto loc_82273CC0;
	// bl 0x82a397d0
	ctx.lr = 0x82273C24;
	sub_82A397D0(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82273cb8
	if (cr6.gt) goto loc_82273CB8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-32024
	ctx.r12.s64 = ctx.r12.s64 + -32024;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// nop 
	// addi r12,r12,15448
	ctx.r12.s64 = ctx.r12.s64 + 15448;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82273C58;
	case 1:
		goto loc_82273C80;
	case 2:
		goto loc_82273C68;
	case 3:
		goto loc_82273C60;
	case 4:
		goto loc_82273C78;
	case 5:
		goto loc_82273C70;
	case 6:
		goto loc_82273C88;
	case 7:
		goto loc_82273C90;
	case 8:
		goto loc_82273CA8;
	case 9:
		goto loc_82273C98;
	case 10:
		goto loc_82273CA0;
	case 11:
		goto loc_82273CB0;
	default:
		return;
	}
loc_82273C58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273C60:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273C68:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273C70:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273C78:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273C80:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273C88:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273C90:
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273C98:
	// li r3,18
	ctx.r3.s64 = 18;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273CA0:
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273CA8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273CB0:
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273CB8:
	// li r3,20
	ctx.r3.s64 = 20;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273CC0:
	// li r3,14
	ctx.r3.s64 = 14;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273CC8:
	// li r3,15
	ctx.r3.s64 = 15;
	// b 0x82273cd4
	goto loc_82273CD4;
loc_82273CD0:
	// li r3,13
	ctx.r3.s64 = 13;
loc_82273CD4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82273CDC"))) PPC_WEAK_FUNC(sub_82273CDC);
PPC_FUNC_IMPL(__imp__sub_82273CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82273CE0"))) PPC_WEAK_FUNC(sub_82273CE0);
PPC_FUNC_IMPL(__imp__sub_82273CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82273CE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r11,-8184
	ctx.r29.s64 = ctx.r11.s64 + -8184;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r29,1000
	ctx.r31.s64 = ctx.r29.s64 + 1000;
loc_82273D00:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x8230dc08
	ctx.lr = 0x82273D0C;
	sub_8230DC08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82273d2c
	if (cr0.eq) goto loc_82273D2C;
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// or r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 | ctx.r28.u64;
loc_82273D2C:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r29,1080
	ctx.r11.s64 = ctx.r29.s64 + 1080;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82273d00
	if (cr6.lt) goto loc_82273D00;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82273D4C"))) PPC_WEAK_FUNC(sub_82273D4C);
PPC_FUNC_IMPL(__imp__sub_82273D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82273D50"))) PPC_WEAK_FUNC(sub_82273D50);
PPC_FUNC_IMPL(__imp__sub_82273D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82273D58;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r11,-8184
	ctx.r29.s64 = ctx.r11.s64 + -8184;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r29,100
	ctx.r31.s64 = ctx.r29.s64 + 100;
loc_82273D70:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x8230dc08
	ctx.lr = 0x82273D7C;
	sub_8230DC08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82273d9c
	if (cr0.eq) goto loc_82273D9C;
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// or r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 | ctx.r28.u64;
loc_82273D9C:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r29,180
	ctx.r11.s64 = ctx.r29.s64 + 180;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82273d70
	if (cr6.lt) goto loc_82273D70;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82273DBC"))) PPC_WEAK_FUNC(sub_82273DBC);
PPC_FUNC_IMPL(__imp__sub_82273DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82273DC0"))) PPC_WEAK_FUNC(sub_82273DC0);
PPC_FUNC_IMPL(__imp__sub_82273DC0) {
	PPC_FUNC_PROLOGUE();
	// lis r3,11
	ctx.r3.s64 = 720896;
	// ori r3,r3,65023
	ctx.r3.u64 = ctx.r3.u64 | 65023;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82273DCC"))) PPC_WEAK_FUNC(sub_82273DCC);
PPC_FUNC_IMPL(__imp__sub_82273DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82273DD0"))) PPC_WEAK_FUNC(sub_82273DD0);
PPC_FUNC_IMPL(__imp__sub_82273DD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,-76(r1)
	PPC_STORE_U32(ctx.r1.u32 + -76, ctx.r11.u32);
	// stw r10,-68(r1)
	PPC_STORE_U32(ctx.r1.u32 + -68, ctx.r10.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r9,-64(r1)
	PPC_STORE_U32(ctx.r1.u32 + -64, ctx.r9.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r11,-60(r1)
	PPC_STORE_U32(ctx.r1.u32 + -60, ctx.r11.u32);
	// stw r10,-56(r1)
	PPC_STORE_U32(ctx.r1.u32 + -56, ctx.r10.u32);
	// li r11,12
	ctx.r11.s64 = 12;
	// stw r9,-52(r1)
	PPC_STORE_U32(ctx.r1.u32 + -52, ctx.r9.u32);
	// li r10,13
	ctx.r10.s64 = 13;
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,-48(r1)
	PPC_STORE_U32(ctx.r1.u32 + -48, ctx.r11.u32);
	// stw r10,-44(r1)
	PPC_STORE_U32(ctx.r1.u32 + -44, ctx.r10.u32);
	// li r11,15
	ctx.r11.s64 = 15;
	// stw r9,-40(r1)
	PPC_STORE_U32(ctx.r1.u32 + -40, ctx.r9.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,-36(r1)
	PPC_STORE_U32(ctx.r1.u32 + -36, ctx.r11.u32);
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// stw r9,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r9.u32);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,17
	ctx.r9.s64 = 17;
	// stw r11,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r11.u32);
	// li r11,19
	ctx.r11.s64 = 19;
	// stw r10,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r10.u32);
	// stw r9,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r9.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r8,-80(r1)
	PPC_STORE_U32(ctx.r1.u32 + -80, ctx.r8.u32);
	// li r9,18
	ctx.r9.s64 = 18;
	// stw r7,-72(r1)
	PPC_STORE_U32(ctx.r1.u32 + -72, ctx.r7.u32);
	// stw r10,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r10.u32);
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r9,-4(r1)
	PPC_STORE_U32(ctx.r1.u32 + -4, ctx.r9.u32);
	// cmplwi cr6,r4,19
	cr6.compare<uint32_t>(ctx.r4.u32, 19, xer);
	// bgt cr6,0x82274034
	if (cr6.gt) goto loc_82274034;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-32048
	ctx.r12.s64 = ctx.r12.s64 + -32048;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32217
	ctx.r12.s64 = -2111373312;
	// nop 
	// addi r12,r12,16036
	ctx.r12.s64 = ctx.r12.s64 + 16036;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82273EA4;
	case 1:
		goto loc_82273EE0;
	case 2:
		goto loc_82273EF0;
	case 3:
		goto loc_82273F00;
	case 4:
		goto loc_82273F10;
	case 5:
		goto loc_82273F48;
	case 6:
		goto loc_82273F58;
	case 7:
		goto loc_82273F68;
	case 8:
		goto loc_82273EC0;
	case 9:
		goto loc_82273F78;
	case 10:
		goto loc_82273F88;
	case 11:
		goto loc_82273F2C;
	case 12:
		goto loc_82273FC0;
	case 13:
		goto loc_82273FD0;
	case 14:
		goto loc_82273FE0;
	case 15:
		goto loc_82273FF0;
	case 16:
		goto loc_82273FA4;
	case 17:
		goto loc_82274000;
	case 18:
		goto loc_82274010;
	case 19:
		goto loc_82274020;
	default:
		return;
	}
loc_82273EA4:
	// rlwinm. r10,r3,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273eb0
	if (cr0.eq) goto loc_82273EB0;
	// li r11,8
	ctx.r11.s64 = 8;
loc_82273EB0:
	// clrlwi. r10,r3,31
	ctx.r10.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8227402c
	if (cr0.eq) goto loc_8227402C;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x8227402c
	goto loc_8227402C;
loc_82273EC0:
	// clrlwi r10,r3,31
	ctx.r10.u64 = ctx.r3.u32 & 0x1;
	// rlwinm. r9,r3,0,23,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// beq 0x8227402c
	if (cr0.eq) goto loc_8227402C;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x8227402c
	goto loc_8227402C;
loc_82273EE0:
	// rlwinm. r10,r3,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// b 0x82274064
	goto loc_82274064;
loc_82273EF0:
	// rlwinm. r10,r3,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82274064
	goto loc_82274064;
loc_82273F00:
	// rlwinm. r10,r3,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82274064
	goto loc_82274064;
loc_82273F10:
	// rlwinm. r10,r3,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273f1c
	if (cr0.eq) goto loc_82273F1C;
	// li r11,11
	ctx.r11.s64 = 11;
loc_82273F1C:
	// rlwinm. r10,r3,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8227402c
	if (cr0.eq) goto loc_8227402C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8227402c
	goto loc_8227402C;
loc_82273F2C:
	// rlwinm. r10,r3,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273f38
	if (cr0.eq) goto loc_82273F38;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82273F38:
	// rlwinm. r10,r3,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8227402c
	if (cr0.eq) goto loc_8227402C;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x8227402c
	goto loc_8227402C;
loc_82273F48:
	// rlwinm. r10,r3,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82274064
	goto loc_82274064;
loc_82273F58:
	// rlwinm. r10,r3,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82274064
	goto loc_82274064;
loc_82273F68:
	// rlwinm. r10,r3,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82274064
	goto loc_82274064;
loc_82273F78:
	// rlwinm. r10,r3,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82274064
	goto loc_82274064;
loc_82273F88:
	// rlwinm. r10,r3,0,15,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273f94
	if (cr0.eq) goto loc_82273F94;
	// li r11,16
	ctx.r11.s64 = 16;
loc_82273F94:
	// rlwinm. r10,r3,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8227402c
	if (cr0.eq) goto loc_8227402C;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x8227402c
	goto loc_8227402C;
loc_82273FA4:
	// rlwinm. r10,r3,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82273fb0
	if (cr0.eq) goto loc_82273FB0;
	// li r11,10
	ctx.r11.s64 = 10;
loc_82273FB0:
	// rlwinm. r10,r3,0,15,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8227402c
	if (cr0.eq) goto loc_8227402C;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x8227402c
	goto loc_8227402C;
loc_82273FC0:
	// rlwinm. r10,r3,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82274064
	goto loc_82274064;
loc_82273FD0:
	// rlwinm. r10,r3,0,18,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x2000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82274064
	goto loc_82274064;
loc_82273FE0:
	// rlwinm. r10,r3,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82274064
	goto loc_82274064;
loc_82273FF0:
	// rlwinm. r10,r3,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82274064
	goto loc_82274064;
loc_82274000:
	// rlwinm. r10,r3,0,14,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x20000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82274064
	goto loc_82274064;
loc_82274010:
	// rlwinm. r10,r3,0,13,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82274064
	goto loc_82274064;
loc_82274020:
	// rlwinm. r10,r3,0,12,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82274034
	if (cr0.eq) goto loc_82274034;
	// li r11,19
	ctx.r11.s64 = 19;
loc_8227402C:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82274064
	if (!cr6.eq) goto loc_82274064;
loc_82274034:
	// addi r9,r1,-80
	ctx.r9.s64 = ctx.r1.s64 + -80;
loc_82274038:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// slw r6,r7,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// and. r6,r6,r3
	ctx.r6.u64 = ctx.r6.u64 & ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x8227404c
	if (cr0.eq) goto loc_8227404C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_8227404C:
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82274064
	if (!cr6.eq) goto loc_82274064;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r8,20
	cr6.compare<int32_t>(ctx.r8.s32, 20, xer);
	// blt cr6,0x82274038
	if (cr6.lt) goto loc_82274038;
loc_82274064:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227406C"))) PPC_WEAK_FUNC(sub_8227406C);
PPC_FUNC_IMPL(__imp__sub_8227406C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274070"))) PPC_WEAK_FUNC(sub_82274070);
PPC_FUNC_IMPL(__imp__sub_82274070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82274078;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,2
	ctx.r31.s64 = 2;
	// addi r30,r11,12
	ctx.r30.s64 = ctx.r11.s64 + 12;
loc_8227408C:
	// lis r11,-32229
	ctx.r11.s64 = -2112159744;
	// li r5,23
	ctx.r5.s64 = 23;
	// addi r6,r11,29760
	ctx.r6.s64 = ctx.r11.s64 + 29760;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0070
	ctx.lr = 0x822740A4;
	sub_821B0070(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bge 0x8227408c
	if (!cr0.lt) goto loc_8227408C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822740BC"))) PPC_WEAK_FUNC(sub_822740BC);
PPC_FUNC_IMPL(__imp__sub_822740BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822740C0"))) PPC_WEAK_FUNC(sub_822740C0);
PPC_FUNC_IMPL(__imp__sub_822740C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x822740C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r3,4
	ctx.r29.s64 = ctx.r3.s64 + 4;
	// li r30,31
	ctx.r30.s64 = 31;
loc_822740D8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b7450
	ctx.lr = 0x822740E0;
	sub_821B7450(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,376
	ctx.r29.s64 = ctx.r29.s64 + 376;
	// bge 0x822740d8
	if (!cr0.lt) goto loc_822740D8;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,14864
	ctx.r3.s64 = ctx.r31.s64 + 14864;
	// stb r30,14859(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14859, ctx.r30.u8);
	// stb r30,14860(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14860, ctx.r30.u8);
	// stb r30,14861(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14861, ctx.r30.u8);
	// bl 0x821b74b8
	ctx.lr = 0x82274104;
	sub_821B74B8(ctx, base);
	// addi r3,r31,15016
	ctx.r3.s64 = ctx.r31.s64 + 15016;
	// bl 0x821b74b8
	ctx.lr = 0x8227410C;
	sub_821B74B8(ctx, base);
	// addi r3,r31,15168
	ctx.r3.s64 = ctx.r31.s64 + 15168;
	// bl 0x82274070
	ctx.lr = 0x82274114;
	sub_82274070(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// sth r30,16932(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16932, ctx.r30.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// sth r30,16934(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16934, ctx.r30.u16);
	// sth r30,16936(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16936, ctx.r30.u16);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// sth r11,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r11.u16);
	// addi r11,r31,15484
	ctx.r11.s64 = ctx.r31.s64 + 15484;
	// stw r30,17104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17104, ctx.r30.u32);
	// bl 0x82274780
	ctx.lr = 0x82274140;
	sub_82274780(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227414C"))) PPC_WEAK_FUNC(sub_8227414C);
PPC_FUNC_IMPL(__imp__sub_8227414C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274150"))) PPC_WEAK_FUNC(sub_82274150);
PPC_FUNC_IMPL(__imp__sub_82274150) {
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
	// addi r3,r3,15168
	ctx.r3.s64 = ctx.r3.s64 + 15168;
	// bl 0x822196b0
	ctx.lr = 0x8227416C;
	sub_822196B0(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r10,r31,12036
	ctx.r10.s64 = ctx.r31.s64 + 12036;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
loc_82274180:
	// stwu r11,-376(r10)
	ea = -376 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82274180
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82274180;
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

__attribute__((alias("__imp__sub_8227419C"))) PPC_WEAK_FUNC(sub_8227419C);
PPC_FUNC_IMPL(__imp__sub_8227419C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822741A0"))) PPC_WEAK_FUNC(sub_822741A0);
PPC_FUNC_IMPL(__imp__sub_822741A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x822741A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,5
	ctx.r11.s64 = 5;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r10,r4,-4
	ctx.r10.s64 = ctx.r4.s64 + -4;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822741C4:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x822741c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822741C4;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,18
	ctx.r10.s64 = ctx.r30.s64 + 18;
	// addi r9,r31,18
	ctx.r9.s64 = ctx.r31.s64 + 18;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822741E0:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x822741e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822741E0;
	// addi r4,r30,32
	ctx.r4.s64 = ctx.r30.s64 + 32;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// li r5,160
	ctx.r5.s64 = 160;
	// bl 0x82a12c20
	ctx.lr = 0x822741FC;
	sub_82A12C20(ctx, base);
	// addi r28,r31,192
	ctx.r28.s64 = ctx.r31.s64 + 192;
	// addi r27,r30,192
	ctx.r27.s64 = ctx.r30.s64 + 192;
	// li r29,8
	ctx.r29.s64 = 8;
loc_82274208:
	// li r5,160
	ctx.r5.s64 = 160;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82274218;
	sub_82A12C20(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,160
	ctx.r28.s64 = ctx.r28.s64 + 160;
	// addi r27,r27,160
	ctx.r27.s64 = ctx.r27.s64 + 160;
	// bne 0x82274208
	if (!cr0.eq) goto loc_82274208;
	// addi r4,r30,1472
	ctx.r4.s64 = ctx.r30.s64 + 1472;
	// addi r3,r31,1472
	ctx.r3.s64 = ctx.r31.s64 + 1472;
	// li r5,12
	ctx.r5.s64 = 12;
	// bl 0x82a12c20
	ctx.lr = 0x82274238;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,1483
	ctx.r10.s64 = ctx.r30.s64 + 1483;
	// addi r9,r31,1483
	ctx.r9.s64 = ctx.r31.s64 + 1483;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82274248:
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// stbu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82274248
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82274248;
	// lwz r7,1492(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1492);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,1502
	ctx.r9.s64 = ctx.r30.s64 + 1502;
	// addi r8,r31,1502
	ctx.r8.s64 = ctx.r31.s64 + 1502;
	// stw r7,1492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1492, ctx.r7.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,1496(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1496);
	// stw r10,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r10.u32);
	// lbz r10,1500(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1500);
	// stb r10,1500(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1500, ctx.r10.u8);
	// lbz r10,1501(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1501);
	// stb r10,1501(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1501, ctx.r10.u8);
loc_82274288:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82274288
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82274288;
	// lbz r7,1504(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1504);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,1505
	ctx.r9.s64 = ctx.r30.s64 + 1505;
	// addi r8,r31,1505
	ctx.r8.s64 = ctx.r31.s64 + 1505;
	// stb r7,1504(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1504, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822742B4:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x822742b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822742B4;
	// lbz r11,1507(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1507);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1507(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1507, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822742D8"))) PPC_WEAK_FUNC(sub_822742D8);
PPC_FUNC_IMPL(__imp__sub_822742D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822742E0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r29,r11,r3
	ctx.r29.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r31,r29,4
	ctx.r31.s64 = ctx.r29.s64 + 4;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x82292a38
	ctx.lr = 0x82274308;
	sub_82292A38(ctx, base);
	// addi r30,r31,268
	ctx.r30.s64 = ctx.r31.s64 + 268;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82279138
	ctx.lr = 0x82274314;
	sub_82279138(ctx, base);
	// addi r3,r30,44
	ctx.r3.s64 = ctx.r30.s64 + 44;
	// bl 0x8227b498
	ctx.lr = 0x8227431C;
	sub_8227B498(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// lwz r30,32512(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// bne cr6,0x82274340
	if (!cr6.eq) goto loc_82274340;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,204(r29)
	PPC_STORE_U32(ctx.r29.u32 + 204, ctx.r11.u32);
	// stb r10,189(r29)
	PPC_STORE_U8(ctx.r29.u32 + 189, ctx.r10.u8);
	// b 0x8227436c
	goto loc_8227436C;
loc_82274340:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822839d8
	ctx.lr = 0x8227434C;
	sub_822839D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82292ce8
	ctx.lr = 0x82274358;
	sub_82292CE8(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// bl 0x82282000
	ctx.lr = 0x82274368;
	sub_82282000(ctx, base);
	// stb r3,188(r29)
	PPC_STORE_U8(ctx.r29.u32 + 188, ctx.r3.u8);
loc_8227436C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82274374"))) PPC_WEAK_FUNC(sub_82274374);
PPC_FUNC_IMPL(__imp__sub_82274374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274378"))) PPC_WEAK_FUNC(sub_82274378);
PPC_FUNC_IMPL(__imp__sub_82274378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82274380;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// lis r24,-31920
	ctx.r24.s64 = -2091909120;
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r28,32512(r25)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32512);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// lwz r26,32496(r24)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32496);
	// beq cr6,0x8227467c
	if (cr6.eq) goto loc_8227467C;
	// cmplwi cr6,r11,4097
	cr6.compare<uint32_t>(ctx.r11.u32, 4097, xer);
	// beq cr6,0x8227467c
	if (cr6.eq) goto loc_8227467C;
	// sth r4,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r4.u16);
	// bl 0x82274780
	ctx.lr = 0x822743B8;
	sub_82274780(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addis r4,r28,56
	ctx.r4.s64 = ctx.r28.s64 + 3670016;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r4,15152
	ctx.r4.s64 = ctx.r4.s64 + 15152;
	// lwz r3,32584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// bl 0x8228fff8
	ctx.lr = 0x822743D0;
	sub_8228FFF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82274440
	if (cr0.eq) goto loc_82274440;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r27,r28,8
	ctx.r27.s64 = ctx.r28.s64 + 8;
loc_822743E0:
	// clrlwi r23,r29,24
	ctx.r23.u64 = ctx.r29.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82281d68
	ctx.lr = 0x822743F4;
	sub_82281D68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x822742d8
	ctx.lr = 0x82274408;
	sub_822742D8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x822743e0
	if (cr6.lt) goto loc_822743E0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822803f0
	ctx.lr = 0x82274420;
	sub_822803F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,12036
	ctx.r3.s64 = ctx.r31.s64 + 12036;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x82274430;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822750d8
	ctx.lr = 0x82274438;
	sub_822750D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822756f0
	ctx.lr = 0x82274440;
	sub_822756F0(ctx, base);
loc_82274440:
	// addi r29,r28,8
	ctx.r29.s64 = ctx.r28.s64 + 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82280198
	ctx.lr = 0x82274454;
	sub_82280198(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,15168
	ctx.r3.s64 = ctx.r31.s64 + 15168;
	// li r5,316
	ctx.r5.s64 = 316;
	// bl 0x82a12c20
	ctx.lr = 0x82274464;
	sub_82A12C20(ctx, base);
	// addi r6,r31,14852
	ctx.r6.s64 = ctx.r31.s64 + 14852;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82274b98
	ctx.lr = 0x82274478;
	sub_82274B98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822823c0
	ctx.lr = 0x82274480;
	sub_822823C0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82282430
	ctx.lr = 0x82274488;
	sub_82282430(ctx, base);
	// li r23,1
	ctx.r23.s64 = 1;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x822744dc
	if (!cr6.eq) goto loc_822744DC;
	// bl 0x8227a2d0
	ctx.lr = 0x82274498;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x822744bc
	if (cr6.eq) goto loc_822744BC;
	// cmplwi cr6,r11,59
	cr6.compare<uint32_t>(ctx.r11.u32, 59, xer);
	// ble cr6,0x822744b4
	if (!cr6.gt) goto loc_822744B4;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// ble cr6,0x822744bc
	if (!cr6.gt) goto loc_822744BC;
loc_822744B4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822744c0
	goto loc_822744C0;
loc_822744BC:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_822744C0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// subfe r5,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82280198
	ctx.lr = 0x822744D8;
	sub_82280198(ctx, base);
	// lbz r3,184(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 184);
loc_822744DC:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// stb r11,15003(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15003, ctx.r11.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r11,15155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15155, ctx.r11.u8);
	// bl 0x82280868
	ctx.lr = 0x822744F4;
	sub_82280868(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82274528
	if (cr6.eq) goto loc_82274528;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82274520
	if (cr6.eq) goto loc_82274520;
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// li r10,3
	ctx.r10.s64 = 3;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x8227452c
	goto loc_8227452C;
loc_82274520:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8227452c
	goto loc_8227452C;
loc_82274528:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8227452C:
	// stb r11,15006(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15006, ctx.r11.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r11,15158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15158, ctx.r11.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r28,r31,15484
	ctx.r28.s64 = ctx.r31.s64 + 15484;
	// bl 0x8227ca60
	ctx.lr = 0x82274544;
	sub_8227CA60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1444
	ctx.r5.s64 = 1444;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82274554;
	sub_82A12C20(ctx, base);
	// lwz r11,32512(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32512);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x822804e8
	ctx.lr = 0x82274564;
	sub_822804E8(ctx, base);
	// addi r11,r31,16944
	ctx.r11.s64 = ctx.r31.s64 + 16944;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,156
	ctx.r5.s64 = 156;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82274578;
	sub_82A12C20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8227d7a0
	ctx.lr = 0x82274584;
	sub_8227D7A0(ctx, base);
	// stb r3,16938(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16938, ctx.r3.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8227cc18
	ctx.lr = 0x82274594;
	sub_8227CC18(ctx, base);
	// sth r3,16930(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16930, ctx.r3.u16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82293680
	ctx.lr = 0x822745A0;
	sub_82293680(ctx, base);
	// addi r4,r3,12
	ctx.r4.s64 = ctx.r3.s64 + 12;
	// addi r3,r31,14792
	ctx.r3.s64 = ctx.r31.s64 + 14792;
	// li r5,44
	ctx.r5.s64 = 44;
	// bl 0x82a12c20
	ctx.lr = 0x822745B0;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82293680
	ctx.lr = 0x822745B8;
	sub_82293680(ctx, base);
	// addi r4,r3,64
	ctx.r4.s64 = ctx.r3.s64 + 64;
	// addi r3,r31,14836
	ctx.r3.s64 = ctx.r31.s64 + 14836;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x822745C8;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r25,32496(r24)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32496);
	// lwz r29,32568(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32568);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228db70
	ctx.lr = 0x822745E0;
	sub_8228DB70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x822745f4
	if (!cr0.eq) goto loc_822745F4;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8228db70
	ctx.lr = 0x822745F4;
	sub_8228DB70(ctx, base);
loc_822745F4:
	// lbz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// stb r11,17100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17100, ctx.r11.u8);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r26,32588(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32588);
loc_8227460C:
	// lwz r31,0(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82290b60
	ctx.lr = 0x82274620;
	sub_82290B60(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82274638
	if (!cr0.eq) goto loc_82274638;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82290b60
	ctx.lr = 0x82274638;
	sub_82290B60(ctx, base);
loc_82274638:
	// lhz r11,1458(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1458);
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// slw r10,r23,r27
	ctx.r10.u64 = ctx.r27.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r27.u8 & 0x3F));
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lhz r11,1458(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 1458);
	// bne cr6,0x82274660
	if (!cr6.eq) goto loc_82274660;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// b 0x82274664
	goto loc_82274664;
loc_82274660:
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
loc_82274664:
	// sth r11,1458(r28)
	PPC_STORE_U16(ctx.r28.u32 + 1458, ctx.r11.u16);
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// cmplwi cr6,r29,11
	cr6.compare<uint32_t>(ctx.r29.u32, 11, xer);
	// blt cr6,0x8227460c
	if (cr6.lt) goto loc_8227460C;
loc_8227467C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82274684"))) PPC_WEAK_FUNC(sub_82274684);
PPC_FUNC_IMPL(__imp__sub_82274684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274688"))) PPC_WEAK_FUNC(sub_82274688);
PPC_FUNC_IMPL(__imp__sub_82274688) {
	PPC_FUNC_PROLOGUE();
	// sth r4,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r4.u16);
	// b 0x82274378
	sub_82274378(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82274690"))) PPC_WEAK_FUNC(sub_82274690);
PPC_FUNC_IMPL(__imp__sub_82274690) {
	PPC_FUNC_PROLOGUE();
	// b 0x82274378
	sub_82274378(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82274694"))) PPC_WEAK_FUNC(sub_82274694);
PPC_FUNC_IMPL(__imp__sub_82274694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274698"))) PPC_WEAK_FUNC(sub_82274698);
PPC_FUNC_IMPL(__imp__sub_82274698) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x822746A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r3,4
	ctx.r28.s64 = ctx.r3.s64 + 4;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// lhz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r11.u16);
loc_822746C4:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x821b7738
	ctx.lr = 0x822746DC;
	sub_821B7738(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,376
	ctx.r28.s64 = ctx.r28.s64 + 376;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x822746c4
	if (cr6.lt) goto loc_822746C4;
	// addi r4,r31,12036
	ctx.r4.s64 = ctx.r31.s64 + 12036;
	// addi r3,r30,12036
	ctx.r3.s64 = ctx.r30.s64 + 12036;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x822746FC;
	sub_82A12C20(ctx, base);
	// addi r4,r31,14836
	ctx.r4.s64 = ctx.r31.s64 + 14836;
	// addi r3,r30,14836
	ctx.r3.s64 = ctx.r30.s64 + 14836;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x8227470C;
	sub_82A12C20(ctx, base);
	// lbz r11,14852(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14852);
	// addi r4,r31,14864
	ctx.r4.s64 = ctx.r31.s64 + 14864;
	// addi r3,r30,14864
	ctx.r3.s64 = ctx.r30.s64 + 14864;
	// stb r11,14852(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14852, ctx.r11.u8);
	// bl 0x821b77a0
	ctx.lr = 0x82274720;
	sub_821B77A0(ctx, base);
	// addi r4,r31,15016
	ctx.r4.s64 = ctx.r31.s64 + 15016;
	// addi r3,r30,15016
	ctx.r3.s64 = ctx.r30.s64 + 15016;
	// bl 0x821b77a0
	ctx.lr = 0x8227472C;
	sub_821B77A0(ctx, base);
	// addi r4,r31,14853
	ctx.r4.s64 = ctx.r31.s64 + 14853;
	// addi r3,r30,14853
	ctx.r3.s64 = ctx.r30.s64 + 14853;
	// li r5,6
	ctx.r5.s64 = 6;
	// bl 0x82a12c20
	ctx.lr = 0x8227473C;
	sub_82A12C20(ctx, base);
	// addi r4,r31,15168
	ctx.r4.s64 = ctx.r31.s64 + 15168;
	// addi r3,r30,15168
	ctx.r3.s64 = ctx.r30.s64 + 15168;
	// li r5,316
	ctx.r5.s64 = 316;
	// bl 0x82a12c20
	ctx.lr = 0x8227474C;
	sub_82A12C20(ctx, base);
	// addi r4,r31,15484
	ctx.r4.s64 = ctx.r31.s64 + 15484;
	// addi r3,r30,15484
	ctx.r3.s64 = ctx.r30.s64 + 15484;
	// li r5,1460
	ctx.r5.s64 = 1460;
	// bl 0x82a12c20
	ctx.lr = 0x8227475C;
	sub_82A12C20(ctx, base);
	// addi r4,r31,16944
	ctx.r4.s64 = ctx.r31.s64 + 16944;
	// addi r3,r30,16944
	ctx.r3.s64 = ctx.r30.s64 + 16944;
	// li r5,156
	ctx.r5.s64 = 156;
	// bl 0x82a12c20
	ctx.lr = 0x8227476C;
	sub_82A12C20(ctx, base);
	// lbz r11,17100(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17100);
	// stb r11,17100(r30)
	PPC_STORE_U8(ctx.r30.u32 + 17100, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227477C"))) PPC_WEAK_FUNC(sub_8227477C);
PPC_FUNC_IMPL(__imp__sub_8227477C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274780"))) PPC_WEAK_FUNC(sub_82274780);
PPC_FUNC_IMPL(__imp__sub_82274780) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82274788;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,32
	ctx.r28.s64 = 32;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_8227479C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82292a38
	ctx.lr = 0x822747A4;
	sub_82292A38(ctx, base);
	// addi r3,r30,264
	ctx.r3.s64 = ctx.r30.s64 + 264;
	// bl 0x82279138
	ctx.lr = 0x822747AC;
	sub_82279138(ctx, base);
	// addi r3,r30,308
	ctx.r3.s64 = ctx.r30.s64 + 308;
	// bl 0x8227b498
	ctx.lr = 0x822747B4;
	sub_8227B498(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,376
	ctx.r30.s64 = ctx.r30.s64 + 376;
	// bne 0x8227479c
	if (!cr0.eq) goto loc_8227479C;
	// addi r3,r31,12036
	ctx.r3.s64 = ctx.r31.s64 + 12036;
	// bl 0x8228f1e8
	ctx.lr = 0x822747C8;
	sub_8228F1E8(ctx, base);
	// addi r3,r31,14792
	ctx.r3.s64 = ctx.r31.s64 + 14792;
	// bl 0x82292d78
	ctx.lr = 0x822747D0;
	sub_82292D78(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r5,44
	ctx.r5.s64 = 44;
	// addi r4,r11,24608
	ctx.r4.s64 = ctx.r11.s64 + 24608;
	// bl 0x82a12c20
	ctx.lr = 0x822747E0;
	sub_82A12C20(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,14836(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14836, ctx.r11.u8);
	// addi r3,r31,14864
	ctx.r3.s64 = ctx.r31.s64 + 14864;
	// stb r11,14837(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14837, ctx.r11.u8);
	// stb r11,14838(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14838, ctx.r11.u8);
	// stb r11,14839(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14839, ctx.r11.u8);
	// stb r11,14840(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14840, ctx.r11.u8);
	// stb r11,14841(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14841, ctx.r11.u8);
	// stb r11,14842(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14842, ctx.r11.u8);
	// stb r30,14843(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14843, ctx.r30.u8);
	// stb r11,14844(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14844, ctx.r11.u8);
	// stb r11,14845(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14845, ctx.r11.u8);
	// stb r11,14846(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14846, ctx.r11.u8);
	// stb r11,14847(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14847, ctx.r11.u8);
	// stb r11,14848(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14848, ctx.r11.u8);
	// stb r11,14849(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14849, ctx.r11.u8);
	// stb r11,14850(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14850, ctx.r11.u8);
	// stb r30,14852(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14852, ctx.r30.u8);
	// bl 0x822199d0
	ctx.lr = 0x82274834;
	sub_822199D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,15016
	ctx.r3.s64 = ctx.r31.s64 + 15016;
	// bl 0x822199d0
	ctx.lr = 0x82274840;
	sub_822199D0(ctx, base);
	// li r11,70
	ctx.r11.s64 = 70;
	// addi r3,r31,15168
	ctx.r3.s64 = ctx.r31.s64 + 15168;
	// stb r11,14853(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14853, ctx.r11.u8);
	// stb r11,14854(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14854, ctx.r11.u8);
	// stb r11,14855(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14855, ctx.r11.u8);
	// stb r11,14856(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14856, ctx.r11.u8);
	// stb r11,14857(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14857, ctx.r11.u8);
	// stb r11,14858(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14858, ctx.r11.u8);
	// bl 0x82293510
	ctx.lr = 0x82274864;
	sub_82293510(ctx, base);
	// addi r3,r31,15484
	ctx.r3.s64 = ctx.r31.s64 + 15484;
	// li r5,1440
	ctx.r5.s64 = 1440;
	// bl 0x82a0fbe0
	ctx.lr = 0x82274870;
	sub_82A0FBE0(ctx, base);
	// stb r30,16924(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16924, ctx.r30.u8);
	// stb r30,16925(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16925, ctx.r30.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,16926(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16926, ctx.r30.u8);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r30,16927(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16927, ctx.r30.u8);
	// stb r30,16938(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16938, ctx.r30.u8);
	// addi r3,r31,16944
	ctx.r3.s64 = ctx.r31.s64 + 16944;
	// sth r30,16928(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16928, ctx.r30.u16);
	// sth r30,16930(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16930, ctx.r30.u16);
	// sth r11,16932(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16932, ctx.r11.u16);
	// sth r11,16934(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16934, ctx.r11.u16);
	// sth r11,16936(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16936, ctx.r11.u16);
	// sth r10,16940(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16940, ctx.r10.u16);
	// sth r30,16942(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16942, ctx.r30.u16);
	// bl 0x822938c8
	ctx.lr = 0x822748B0;
	sub_822938C8(ctx, base);
	// addi r11,r31,17108
	ctx.r11.s64 = ctx.r31.s64 + 17108;
	// stb r30,17100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17100, ctx.r30.u8);
	// li r7,4
	ctx.r7.s64 = 4;
loc_822748BC:
	// li r9,4
	ctx.r9.s64 = 4;
	// stb r28,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r28.u8);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_822748D0:
	// stbx r28,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r28.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x822748d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822748D0;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// bne 0x822748bc
	if (!cr0.eq) goto loc_822748BC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822748F0"))) PPC_WEAK_FUNC(sub_822748F0);
PPC_FUNC_IMPL(__imp__sub_822748F0) {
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
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r10,17104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 17104, ctx.r10.u32);
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r11.u16);
	// bl 0x82274780
	ctx.lr = 0x82274918;
	sub_82274780(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227492C"))) PPC_WEAK_FUNC(sub_8227492C);
PPC_FUNC_IMPL(__imp__sub_8227492C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274930"))) PPC_WEAK_FUNC(sub_82274930);
PPC_FUNC_IMPL(__imp__sub_82274930) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82274938;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,32
	ctx.r10.s64 = 32;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r11,r4,4
	ctx.r11.s64 = ctx.r4.s64 + 4;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r22,32512(r9)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32512);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r21,0
	ctx.r21.s64 = 0;
	// li r20,0
	ctx.r20.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_8227496C:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8227497c
	if (cr6.eq) goto loc_8227497C;
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
loc_8227497C:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8227496c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227496C;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r24,r11
	ctx.r24.u64 = ctx.r11.u64;
loc_8227498C:
	// subf r11,r26,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r26.s64;
	// lwz r30,0(r24)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r31,r11,r25
	ctx.r31.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r29,r31,4
	ctx.r29.s64 = ctx.r31.s64 + 4;
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// bl 0x82292a38
	ctx.lr = 0x822749A8;
	sub_82292A38(ctx, base);
	// addi r29,r29,268
	ctx.r29.s64 = ctx.r29.s64 + 268;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82279138
	ctx.lr = 0x822749B4;
	sub_82279138(ctx, base);
	// addi r3,r29,44
	ctx.r3.s64 = ctx.r29.s64 + 44;
	// bl 0x8227b498
	ctx.lr = 0x822749BC;
	sub_8227B498(ctx, base);
	// rlwinm. r11,r30,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822749cc
	if (!cr0.eq) goto loc_822749CC;
	// rlwinm. r11,r30,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 8) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822749e0
	if (cr0.eq) goto loc_822749E0;
loc_822749CC:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r28,11
	cr6.compare<int32_t>(ctx.r28.s32, 11, xer);
	// bge cr6,0x82274a38
	if (!cr6.lt) goto loc_82274A38;
	// li r20,1
	ctx.r20.s64 = 1;
	// b 0x82274a38
	goto loc_82274A38;
loc_822749E0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x822749cc
	if (cr6.eq) goto loc_822749CC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x822839d8
	ctx.lr = 0x822749F4;
	sub_822839D8(ctx, base);
	// stw r30,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r30.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,72
	ctx.r3.s64 = ctx.r31.s64 + 72;
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// li r5,116
	ctx.r5.s64 = 116;
	// bl 0x82a12c20
	ctx.lr = 0x82274A0C;
	sub_82A12C20(ctx, base);
	// add r11,r28,r23
	ctx.r11.u64 = ctx.r28.u64 + ctx.r23.u64;
	// addi r4,r30,120
	ctx.r4.s64 = ctx.r30.s64 + 120;
	// addi r3,r31,272
	ctx.r3.s64 = ctx.r31.s64 + 272;
	// li r5,108
	ctx.r5.s64 = 108;
	// lbz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 132);
	// stb r11,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r11.u8);
	// lwz r11,216(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 216);
	// rlwinm r11,r11,13,19,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1FFF;
	// sth r11,190(r31)
	PPC_STORE_U16(ctx.r31.u32 + 190, ctx.r11.u16);
	// bl 0x82a12c20
	ctx.lr = 0x82274A34;
	sub_82A12C20(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_82274A38:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// cmpwi cr6,r28,32
	cr6.compare<int32_t>(ctx.r28.s32, 32, xer);
	// blt cr6,0x8227498c
	if (cr6.lt) goto loc_8227498C;
	// cmpwi cr6,r27,32
	cr6.compare<int32_t>(ctx.r27.s32, 32, xer);
	// bge cr6,0x82274a78
	if (!cr6.lt) goto loc_82274A78;
	// mulli r11,r27,376
	ctx.r11.s64 = ctx.r27.s64 * 376;
	// subfic r10,r27,32
	xer.ca = ctx.r27.u32 <= 32;
	ctx.r10.s64 = 32 - ctx.r27.s64;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r11,r11,-187
	ctx.r11.s64 = ctx.r11.s64 + -187;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82274A64:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,391(r11)
	PPC_STORE_U32(ctx.r11.u32 + 391, ctx.r10.u32);
	// stbu r9,376(r11)
	ea = 376 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82274a64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82274A64;
loc_82274A78:
	// addi r4,r23,164
	ctx.r4.s64 = ctx.r23.s64 + 164;
	// addi r3,r25,12036
	ctx.r3.s64 = ctx.r25.s64 + 12036;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x82274A88;
	sub_82A12C20(ctx, base);
	// cmpw cr6,r21,r27
	cr6.compare<int32_t>(ctx.r21.s32, ctx.r27.s32, xer);
	// beq cr6,0x82274ab0
	if (cr6.eq) goto loc_82274AB0;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82274A9C:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r9,r10,r25
	ctx.r9.u64 = ctx.r10.u64 + ctx.r25.u64;
	// stb r10,13484(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13484, ctx.r10.u8);
	// bdnz 0x82274a9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82274A9C;
loc_82274AB0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822750d8
	ctx.lr = 0x82274AB8;
	sub_822750D8(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822756f0
	ctx.lr = 0x82274AC0;
	sub_822756F0(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82274ACC"))) PPC_WEAK_FUNC(sub_82274ACC);
PPC_FUNC_IMPL(__imp__sub_82274ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274AD0"))) PPC_WEAK_FUNC(sub_82274AD0);
PPC_FUNC_IMPL(__imp__sub_82274AD0) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82274AE4"))) PPC_WEAK_FUNC(sub_82274AE4);
PPC_FUNC_IMPL(__imp__sub_82274AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274AE8"))) PPC_WEAK_FUNC(sub_82274AE8);
PPC_FUNC_IMPL(__imp__sub_82274AE8) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r3,14852
	ctx.r3.s64 = ctx.r3.s64 + 14852;
	// bl 0x82287b80
	ctx.lr = 0x82274B00;
	sub_82287B80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82274b20
	ctx.lr = 0x82274B0C;
	sub_82274B20(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82274B1C"))) PPC_WEAK_FUNC(sub_82274B1C);
PPC_FUNC_IMPL(__imp__sub_82274B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274B20"))) PPC_WEAK_FUNC(sub_82274B20);
PPC_FUNC_IMPL(__imp__sub_82274B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82274B28;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r30,2(r3)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// stb r11,14852(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14852, ctx.r11.u8);
	// bl 0x8227a2d0
	ctx.lr = 0x82274B48;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// bne cr6,0x82274b58
	if (!cr6.eq) goto loc_82274B58;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82274B58:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82274b70
	if (!cr6.eq) goto loc_82274B70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82274d38
	ctx.lr = 0x82274B6C;
	sub_82274D38(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82274B70:
	// lbz r11,14852(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14852);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82274b98
	ctx.lr = 0x82274B8C;
	sub_82274B98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82274B94"))) PPC_WEAK_FUNC(sub_82274B94);
PPC_FUNC_IMPL(__imp__sub_82274B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274B98"))) PPC_WEAK_FUNC(sub_82274B98);
PPC_FUNC_IMPL(__imp__sub_82274B98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82274BA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x82274BB8;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82274bdc
	if (cr6.eq) goto loc_82274BDC;
	// cmplwi cr6,r11,59
	cr6.compare<uint32_t>(ctx.r11.u32, 59, xer);
	// ble cr6,0x82274bd4
	if (!cr6.gt) goto loc_82274BD4;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// ble cr6,0x82274bdc
	if (!cr6.gt) goto loc_82274BDC;
loc_82274BD4:
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x82274be0
	goto loc_82274BE0;
loc_82274BDC:
	// li r7,1
	ctx.r7.s64 = 1;
loc_82274BE0:
	// clrlwi r31,r31,16
	ctx.r31.u64 = ctx.r31.u32 & 0xFFFF;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221a950
	ctx.lr = 0x82274BF8;
	sub_8221A950(ctx, base);
	// bl 0x8227a2d0
	ctx.lr = 0x82274BFC;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82274c20
	if (cr6.eq) goto loc_82274C20;
	// cmplwi cr6,r11,59
	cr6.compare<uint32_t>(ctx.r11.u32, 59, xer);
	// ble cr6,0x82274c18
	if (!cr6.gt) goto loc_82274C18;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// ble cr6,0x82274c20
	if (!cr6.gt) goto loc_82274C20;
loc_82274C18:
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x82274c24
	goto loc_82274C24;
loc_82274C20:
	// li r7,1
	ctx.r7.s64 = 1;
loc_82274C24:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221a950
	ctx.lr = 0x82274C38;
	sub_8221A950(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r31,32496(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227cc18
	ctx.lr = 0x82274C4C;
	sub_8227CC18(ctx, base);
	// sth r3,104(r1)
	PPC_STORE_U16(ctx.r1.u32 + 104, ctx.r3.u16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227cc18
	ctx.lr = 0x82274C5C;
	sub_8227CC18(ctx, base);
	// lbz r7,15006(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15006);
	// lbz r6,15158(r30)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15158);
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// lbz r10,15003(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15003);
	// lbz r8,15155(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15155);
	// cmplwi cr6,r11,215
	cr6.compare<uint32_t>(ctx.r11.u32, 215, xer);
	// lbz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// sth r3,264(r1)
	PPC_STORE_U16(ctx.r1.u32 + 264, ctx.r3.u16);
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// stb r7,222(r1)
	PPC_STORE_U8(ctx.r1.u32 + 222, ctx.r7.u8);
	// stb r10,219(r1)
	PPC_STORE_U8(ctx.r1.u32 + 219, ctx.r10.u8);
	// stb r8,379(r1)
	PPC_STORE_U8(ctx.r1.u32 + 379, ctx.r8.u8);
	// stb r6,382(r1)
	PPC_STORE_U8(ctx.r1.u32 + 382, ctx.r6.u8);
	// bne cr6,0x82274ce8
	if (!cr6.eq) goto loc_82274CE8;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82274cb0
	if (!cr6.eq) goto loc_82274CB0;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,17
	cr6.compare<uint32_t>(ctx.r10.u32, 17, xer);
	// bne cr6,0x82274ccc
	if (!cr6.eq) goto loc_82274CCC;
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r10,219(r1)
	PPC_STORE_U8(ctx.r1.u32 + 219, ctx.r10.u8);
loc_82274CB0:
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x82274ccc
	if (!cr6.eq) goto loc_82274CCC;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x82274ccc
	if (!cr6.eq) goto loc_82274CCC;
	// li r10,17
	ctx.r10.s64 = 17;
	// stb r10,219(r1)
	PPC_STORE_U8(ctx.r1.u32 + 219, ctx.r10.u8);
loc_82274CCC:
	// cmplwi cr6,r11,215
	cr6.compare<uint32_t>(ctx.r11.u32, 215, xer);
	// bne cr6,0x82274ce8
	if (!cr6.eq) goto loc_82274CE8;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82274ce8
	if (!cr6.eq) goto loc_82274CE8;
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,379(r1)
	PPC_STORE_U8(ctx.r1.u32 + 379, ctx.r11.u8);
loc_82274CE8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,14864
	ctx.r3.s64 = ctx.r30.s64 + 14864;
	// bl 0x821b77a0
	ctx.lr = 0x82274CF4;
	sub_821B77A0(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r30,15016
	ctx.r3.s64 = ctx.r30.s64 + 15016;
	// bl 0x821b77a0
	ctx.lr = 0x82274D00;
	sub_821B77A0(ctx, base);
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82274D08"))) PPC_WEAK_FUNC(sub_82274D08);
PPC_FUNC_IMPL(__imp__sub_82274D08) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,14864
	ctx.r3.s64 = ctx.r3.s64 + 14864;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82274D10"))) PPC_WEAK_FUNC(sub_82274D10);
PPC_FUNC_IMPL(__imp__sub_82274D10) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,15016
	ctx.r3.s64 = ctx.r3.s64 + 15016;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82274D18"))) PPC_WEAK_FUNC(sub_82274D18);
PPC_FUNC_IMPL(__imp__sub_82274D18) {
	PPC_FUNC_PROLOGUE();
	// stb r4,15003(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15003, ctx.r4.u8);
	// stb r4,15155(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15155, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82274D24"))) PPC_WEAK_FUNC(sub_82274D24);
PPC_FUNC_IMPL(__imp__sub_82274D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274D28"))) PPC_WEAK_FUNC(sub_82274D28);
PPC_FUNC_IMPL(__imp__sub_82274D28) {
	PPC_FUNC_PROLOGUE();
	// stb r4,15006(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15006, ctx.r4.u8);
	// stb r4,15158(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15158, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82274D34"))) PPC_WEAK_FUNC(sub_82274D34);
PPC_FUNC_IMPL(__imp__sub_82274D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274D38"))) PPC_WEAK_FUNC(sub_82274D38);
PPC_FUNC_IMPL(__imp__sub_82274D38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82274D40;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r31,32520(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32520);
	// addi r27,r11,8
	ctx.r27.s64 = ctx.r11.s64 + 8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82280198
	ctx.lr = 0x82274D6C;
	sub_82280198(ctx, base);
	// lhz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 120);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82219608
	ctx.lr = 0x82274D7C;
	sub_82219608(ctx, base);
	// rlwinm r11,r3,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r11,r3,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// rlwinm r30,r3,8,24,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFF;
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// fmr f5,f12
	ctx.f5.f64 = ctx.f12.f64;
	// fmr f8,f12
	ctx.f8.f64 = ctx.f12.f64;
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// ble cr6,0x82274dc4
	if (!cr6.gt) goto loc_82274DC4;
	// fmr f5,f11
	ctx.f5.f64 = ctx.f11.f64;
loc_82274DC4:
	// fcmpu cr6,f10,f5
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f5.f64);
	// ble cr6,0x82274dd0
	if (!cr6.gt) goto loc_82274DD0;
	// fmr f5,f10
	ctx.f5.f64 = ctx.f10.f64;
loc_82274DD0:
	// fcmpu cr6,f11,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x82274ddc
	if (!cr6.lt) goto loc_82274DDC;
	// fmr f8,f11
	ctx.f8.f64 = ctx.f11.f64;
loc_82274DDC:
	// fcmpu cr6,f10,f8
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f8.f64);
	// bge cr6,0x82274de8
	if (!cr6.lt) goto loc_82274DE8;
	// fmr f8,f10
	ctx.f8.f64 = ctx.f10.f64;
loc_82274DE8:
	// fsub f13,f5,f8
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f5.f64 - ctx.f8.f64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fcmpu cr6,f5,f8
	cr6.compare(ctx.f5.f64, ctx.f8.f64);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfd f0,232(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 232);
	// fmadd f0,f13,f0,f8
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64 + ctx.f8.f64;
	// beq cr6,0x82274e94
	if (cr6.eq) goto loc_82274E94;
	// lfd f9,784(r11)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 784);
	// fmul f4,f0,f9
	ctx.f4.f64 = ctx.f0.f64 * ctx.f9.f64;
	// lfd f7,120(r11)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r11.u32 + 120);
	// lfd f6,128(r11)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r11.u32 + 128);
	// lfd f9,5352(r11)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 5352);
	// fmadd f7,f4,f7,f6
	ctx.f7.f64 = ctx.f4.f64 * ctx.f7.f64 + ctx.f6.f64;
	// fmul f13,f7,f13
	ctx.f13.f64 = ctx.f7.f64 * ctx.f13.f64;
	// fcmpu cr6,f13,f9
	cr6.compare(ctx.f13.f64, ctx.f9.f64);
	// ble cr6,0x82274e2c
	if (!cr6.gt) goto loc_82274E2C;
	// fmr f13,f9
	ctx.f13.f64 = ctx.f9.f64;
loc_82274E2C:
	// fsub f8,f8,f0
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f8.f64 - ctx.f0.f64;
	// lfd f9,136(r11)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r11.u32 + 136);
	// fsub f7,f5,f0
	ctx.f7.f64 = ctx.f5.f64 - ctx.f0.f64;
	// fsub f12,f12,f0
	ctx.f12.f64 = ctx.f12.f64 - ctx.f0.f64;
	// fsub f11,f11,f0
	ctx.f11.f64 = ctx.f11.f64 - ctx.f0.f64;
	// fsub f10,f10,f0
	ctx.f10.f64 = ctx.f10.f64 - ctx.f0.f64;
	// fsub f6,f7,f8
	ctx.f6.f64 = ctx.f7.f64 - ctx.f8.f64;
	// fdiv f6,f13,f6
	ctx.f6.f64 = ctx.f13.f64 / ctx.f6.f64;
	// fmadd f13,f6,f8,f0
	ctx.f13.f64 = ctx.f6.f64 * ctx.f8.f64 + ctx.f0.f64;
	// fmadd f12,f12,f6,f0
	ctx.f12.f64 = ctx.f12.f64 * ctx.f6.f64 + ctx.f0.f64;
	// fmadd f11,f11,f6,f0
	ctx.f11.f64 = ctx.f11.f64 * ctx.f6.f64 + ctx.f0.f64;
	// fmadd f10,f10,f6,f0
	ctx.f10.f64 = ctx.f10.f64 * ctx.f6.f64 + ctx.f0.f64;
	// fmadd f0,f6,f7,f0
	ctx.f0.f64 = ctx.f6.f64 * ctx.f7.f64 + ctx.f0.f64;
	// fcmpu cr6,f13,f9
	cr6.compare(ctx.f13.f64, ctx.f9.f64);
	// bge cr6,0x82274e78
	if (!cr6.lt) goto loc_82274E78;
	// fsub f12,f12,f13
	ctx.f12.f64 = ctx.f12.f64 - ctx.f13.f64;
	// fsub f11,f11,f13
	ctx.f11.f64 = ctx.f11.f64 - ctx.f13.f64;
	// fsub f10,f10,f13
	ctx.f10.f64 = ctx.f10.f64 - ctx.f13.f64;
	// fsub f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 - ctx.f13.f64;
loc_82274E78:
	// lfd f13,1632(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r11.u32 + 1632);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82274e94
	if (!cr6.gt) goto loc_82274E94;
	// fsub f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 - ctx.f13.f64;
	// fsub f12,f12,f0
	ctx.f12.f64 = ctx.f12.f64 - ctx.f0.f64;
	// fsub f11,f11,f0
	ctx.f11.f64 = ctx.f11.f64 - ctx.f0.f64;
	// fsub f10,f10,f0
	ctx.f10.f64 = ctx.f10.f64 - ctx.f0.f64;
loc_82274E94:
	// li r10,0
	ctx.r10.s64 = 0;
	// fctidz f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f13.s64 = (ctx.f12.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// fctidz f12,f11
	ctx.f12.s64 = (ctx.f11.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f11.f64));
	// li r5,20
	ctx.r5.s64 = 20;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// fctidz f11,f10
	ctx.f11.s64 = (ctx.f10.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f10.f64));
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfd f13,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f13.u64);
	// stfd f12,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f12.u64);
	// lbz r8,103(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 103);
	// stfd f11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f11.u64);
	// lbz r7,111(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 111);
	// lfd f31,248(r11)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r11.u32 + 248);
	// lbz r6,119(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 119);
	// li r28,1796
	ctx.r28.s64 = 1796;
	// bl 0x82285af0
	ctx.lr = 0x82274EDC;
	sub_82285AF0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82274fe4
	if (cr6.eq) goto loc_82274FE4;
	// rlwimi r8,r30,8,16,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r30.u32, 8) & 0xFF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFF00FF);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// rlwimi r7,r10,8,0,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0xFFFFFF00) | (ctx.r7.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r6,r7,8,0,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r7.u32, 8) & 0xFFFFFF00) | (ctx.r6.u64 & 0xFFFFFFFF000000FF);
	// rlwinm r11,r6,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFF;
	// stb r6,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r6.u8);
	// rlwinm r10,r6,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 24) & 0xFF;
	// stb r11,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// stb r10,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r10.u8);
loc_82274F14:
	// lhz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82280198
	ctx.lr = 0x82274F28;
	sub_82280198(ctx, base);
	// lhz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 224);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82219608
	ctx.lr = 0x82274F38;
	sub_82219608(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// rlwinm r11,r3,8,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 8) & 0xFF;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// rlwinm r25,r26,16,24,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 16) & 0xFF;
	// rlwinm r24,r26,24,24,31
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 24) & 0xFF;
	// clrlwi r23,r26,24
	ctx.r23.u64 = ctx.r26.u32 & 0xFF;
	// bl 0x82287058
	ctx.lr = 0x82274F5C;
	sub_82287058(ctx, base);
	// rlwinm r11,r26,16,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 16) & 0xFF00;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// or r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 | ctx.r25.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 | ctx.r24.u64;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 | ctx.r23.u64;
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF;
	// stb r11,94(r1)
	PPC_STORE_U8(ctx.r1.u32 + 94, ctx.r11.u8);
	// rlwinm r9,r11,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stb r9,93(r1)
	PPC_STORE_U8(ctx.r1.u32 + 93, ctx.r9.u8);
	// bl 0x82287058
	ctx.lr = 0x82274F94;
	sub_82287058(ctx, base);
	// lfd f11,168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// lfd f0,136(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// fsub f0,f0,f11
	ctx.f0.f64 = ctx.f0.f64 - ctx.f11.f64;
	// lfd f13,144(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// lfd f12,128(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fmul f0,f0,f0
	ctx.f0.f64 = ctx.f0.f64 * ctx.f0.f64;
	// lfd f11,176(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 176);
	// fsub f13,f13,f11
	ctx.f13.f64 = ctx.f13.f64 - ctx.f11.f64;
	// lfd f11,160(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 160);
	// fsub f12,f12,f11
	ctx.f12.f64 = ctx.f12.f64 - ctx.f11.f64;
	// fmadd f0,f13,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f13.f64 + ctx.f0.f64;
	// fmadd f0,f12,f12,f0
	ctx.f0.f64 = ctx.f12.f64 * ctx.f12.f64 + ctx.f0.f64;
	// fsqrt f0,f0
	ctx.f0.f64 = sqrt(ctx.f0.f64);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82274fd8
	if (!cr6.lt) goto loc_82274FD8;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_82274FD8:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// bne 0x82274f14
	if (!cr0.eq) goto loc_82274F14;
loc_82274FE4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82274FF4"))) PPC_WEAK_FUNC(sub_82274FF4);
PPC_FUNC_IMPL(__imp__sub_82274FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82274FF8"))) PPC_WEAK_FUNC(sub_82274FF8);
PPC_FUNC_IMPL(__imp__sub_82274FF8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32464(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82275004"))) PPC_WEAK_FUNC(sub_82275004);
PPC_FUNC_IMPL(__imp__sub_82275004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82275008"))) PPC_WEAK_FUNC(sub_82275008);
PPC_FUNC_IMPL(__imp__sub_82275008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82275010;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r28,32464(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// ori r31,r11,65535
	ctx.r31.u64 = ctx.r11.u64 | 65535;
loc_8227502C:
	// li r3,17128
	ctx.r3.s64 = 17128;
	// bl 0x821b0158
	ctx.lr = 0x82275034;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82275044
	if (cr0.eq) goto loc_82275044;
	// bl 0x822740c0
	ctx.lr = 0x82275040;
	sub_822740C0(ctx, base);
	// b 0x82275048
	goto loc_82275048;
loc_82275044:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82275048:
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822750a8
	if (cr6.eq) goto loc_822750A8;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// sth r31,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r31.u16);
	// stw r11,17104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 17104, ctx.r11.u32);
	// bl 0x82274780
	ctx.lr = 0x82275068;
	sub_82274780(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x8227502c
	if (cr6.lt) goto loc_8227502C;
	// addi r30,r28,8
	ctx.r30.s64 = ctx.r28.s64 + 8;
	// li r31,2
	ctx.r31.s64 = 2;
loc_82275080:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228f878
	ctx.lr = 0x82275088;
	sub_8228F878(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,3284
	ctx.r30.s64 = ctx.r30.s64 + 3284;
	// bne 0x82275080
	if (!cr0.eq) goto loc_82275080;
	// li r11,42
	ctx.r11.s64 = 42;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,6576(r28)
	PPC_STORE_U32(ctx.r28.u32 + 6576, ctx.r11.u32);
loc_822750A0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_822750A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822750a0
	goto loc_822750A0;
}

__attribute__((alias("__imp__sub_822750B0"))) PPC_WEAK_FUNC(sub_822750B0);
PPC_FUNC_IMPL(__imp__sub_822750B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822750c0
	if (!cr0.eq) goto loc_822750C0;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// blr 
	return;
loc_822750C0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x822750d0
	if (!cr6.eq) goto loc_822750D0;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// blr 
	return;
loc_822750D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822750D8"))) PPC_WEAK_FUNC(sub_822750D8);
PPC_FUNC_IMPL(__imp__sub_822750D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822750E0;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r5,124
	ctx.r5.s64 = 124;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x82a0fbe0
	ctx.lr = 0x82275104;
	sub_82A0FBE0(ctx, base);
	// li r5,124
	ctx.r5.s64 = 124;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r31.u32);
	// addi r3,r1,228
	ctx.r3.s64 = ctx.r1.s64 + 228;
	// bl 0x82a0fbe0
	ctx.lr = 0x82275118;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r26,r28,13484
	ctx.r26.s64 = ctx.r28.s64 + 13484;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// li r30,10
	ctx.r30.s64 = 10;
	// li r27,7
	ctx.r27.s64 = 7;
	// lfs f31,1684(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1684);
	ctx.f31.f64 = double(temp.f32);
loc_82275134:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8227513C:
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// lbzx r10,r10,r26
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r26.u32);
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r6,r10,r28
	ctx.r6.u64 = ctx.r10.u64 + ctx.r28.u64;
	// addi r10,r6,272
	ctx.r10.s64 = ctx.r6.s64 + 272;
	// blt cr6,0x82275410
	if (cr6.lt) goto loc_82275410;
	// beq cr6,0x822753cc
	if (cr6.eq) goto loc_822753CC;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82275328
	if (cr6.lt) goto loc_82275328;
	// beq cr6,0x822752b8
	if (cr6.eq) goto loc_822752B8;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x822751e4
	if (cr6.lt) goto loc_822751E4;
	// bne cr6,0x82275484
	if (!cr6.eq) goto loc_82275484;
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// mulli r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 * 12;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,16(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// rlwinm r7,r7,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,20(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// rlwinm r7,r7,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// addi r10,r10,-50
	ctx.r10.s64 = ctx.r10.s64 + -50;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_822751D0:
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// divw r10,r10,r30
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r30.s32);
	// stwx r31,r11,r4
	PPC_STORE_U32(ctx.r11.u32 + ctx.r4.u32, ctx.r31.u32);
	// b 0x82275480
	goto loc_82275480;
loc_822751E4:
	// lwz r8,24(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// li r4,20
	ctx.r4.s64 = 20;
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// mulli r8,r8,14
	ctx.r8.s64 = ctx.r8.s64 * 14;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,12(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r7,r7,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// mulli r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 * 6;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r7,r7,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// rlwinm r7,r7,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// rotlwi r7,r8,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r8,r8,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,16(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// rlwinm r7,r7,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,20(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// rlwinm r7,r7,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// rotlwi r7,r8,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r8,20(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// rlwinm r10,r10,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// addi r10,r10,-50
	ctx.r10.s64 = ctx.r10.s64 + -50;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// divw r10,r10,r4
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r4.s32);
	// b 0x8227547c
	goto loc_8227547C;
loc_822752B8:
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// li r4,9
	ctx.r4.s64 = 9;
	// rlwinm r8,r8,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// mulli r8,r8,10
	ctx.r8.s64 = ctx.r8.s64 * 10;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r7,r7,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// rotlwi r7,r8,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r8,r8,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// addi r10,r10,-50
	ctx.r10.s64 = ctx.r10.s64 + -50;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// divw r10,r10,r4
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r4.s32);
	// b 0x82275478
	goto loc_82275478;
loc_82275328:
	// lwz r8,20(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// rlwinm r8,r8,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r8,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 1;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// stwx r8,r11,r7
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r8.u32);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r8,r8,0,23,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x8227535c
	if (cr0.eq) goto loc_8227535C;
	// li r9,1
	ctx.r9.s64 = 1;
loc_8227535C:
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm. r7,r8,0,7,7
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x8227536c
	if (cr0.eq) goto loc_8227536C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_8227536C:
	// rlwinm. r8,r8,0,23,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82275378
	if (cr0.eq) goto loc_82275378;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82275378:
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm. r7,r8,0,7,7
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82275388
	if (cr0.eq) goto loc_82275388;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82275388:
	// rlwinm. r8,r8,0,23,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82275394
	if (cr0.eq) goto loc_82275394;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82275394:
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm. r8,r10,0,7,7
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1000000;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x822753a4
	if (cr0.eq) goto loc_822753A4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_822753A4:
	// rlwinm. r10,r10,0,15,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x822753b0
	if (cr0.eq) goto loc_822753B0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_822753B0:
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// blt cr6,0x82275484
	if (cr6.lt) goto loc_82275484;
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// b 0x82275484
	goto loc_82275484;
loc_822753CC:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// rlwinm r8,r8,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// mulli r8,r8,10
	ctx.r8.s64 = ctx.r8.s64 * 10;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r7,r7,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// mulli r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 * 6;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r10,r10,-50
	ctx.r10.s64 = ctx.r10.s64 + -50;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x822751d0
	goto loc_822751D0;
loc_82275410:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// li r4,11
	ctx.r4.s64 = 11;
	// rlwinm r8,r8,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// mulli r8,r8,10
	ctx.r8.s64 = ctx.r8.s64 * 10;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r7,16(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// rlwinm r7,r7,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// addi r7,r7,-50
	ctx.r7.s64 = ctx.r7.s64 + -50;
	// mulli r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 * 6;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// rotlwi r7,r8,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r8,16(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// rlwinm r8,r8,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// addi r8,r8,-50
	ctx.r8.s64 = ctx.r8.s64 + -50;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r10,r10,-50
	ctx.r10.s64 = ctx.r10.s64 + -50;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// divw r10,r10,r4
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r4.s32);
loc_82275478:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
loc_8227547C:
	// stwx r31,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r31.u32);
loc_82275480:
	// stwx r10,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
loc_82275484:
	// lbz r10,189(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 189);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8227549c
	if (cr0.eq) goto loc_8227549C;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// li r9,-100
	ctx.r9.s64 = -100;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_8227549C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r11,128
	cr6.compare<int32_t>(ctx.r11.s32, 128, xer);
	// blt cr6,0x8227513c
	if (cr6.lt) goto loc_8227513C;
	// lis r11,-32110
	ctx.r11.s64 = -2104360960;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r11,-19784
	ctx.r6.s64 = ctx.r11.s64 + -19784;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a11bf8
	ctx.lr = 0x822754C4;
	sub_82A11BF8(ctx, base);
	// lis r11,-32110
	ctx.r11.s64 = -2104360960;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r11,-19784
	ctx.r6.s64 = ctx.r11.s64 + -19784;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82a11bf8
	ctx.lr = 0x822754DC;
	sub_82A11BF8(ctx, base);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822754F0:
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// lwzx r7,r11,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwzx r8,r11,r6
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// bdnz 0x822754f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822754F0;
	// divw r11,r10,r27
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r27.s32);
	// mulli r10,r9,5
	ctx.r10.s64 = ctx.r9.s64 * 5;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// divw r10,r10,r27
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r27.s32);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// divw r11,r10,r27
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r27.s32);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,99
	cr6.compare<int32_t>(ctx.r11.s32, 99, xer);
	// blt cr6,0x82275554
	if (cr6.lt) goto loc_82275554;
	// li r11,99
	ctx.r11.s64 = 99;
loc_82275554:
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// blt cr6,0x822755c0
	if (cr6.lt) goto loc_822755C0;
	// beq cr6,0x822755b4
	if (cr6.eq) goto loc_822755B4;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x822755a8
	if (cr6.lt) goto loc_822755A8;
	// beq cr6,0x8227559c
	if (cr6.eq) goto loc_8227559C;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// blt cr6,0x82275590
	if (cr6.lt) goto loc_82275590;
	// bne cr6,0x822755c4
	if (!cr6.eq) goto loc_822755C4;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r11,14858(r28)
	PPC_STORE_U8(ctx.r28.u32 + 14858, ctx.r11.u8);
	// b 0x822755c4
	goto loc_822755C4;
loc_82275590:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r11,14857(r28)
	PPC_STORE_U8(ctx.r28.u32 + 14857, ctx.r11.u8);
	// b 0x822755c4
	goto loc_822755C4;
loc_8227559C:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r11,14856(r28)
	PPC_STORE_U8(ctx.r28.u32 + 14856, ctx.r11.u8);
	// b 0x822755c4
	goto loc_822755C4;
loc_822755A8:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r11,14855(r28)
	PPC_STORE_U8(ctx.r28.u32 + 14855, ctx.r11.u8);
	// b 0x822755c4
	goto loc_822755C4;
loc_822755B4:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r11,14854(r28)
	PPC_STORE_U8(ctx.r28.u32 + 14854, ctx.r11.u8);
	// b 0x822755c4
	goto loc_822755C4;
loc_822755C0:
	// stb r11,14853(r28)
	PPC_STORE_U8(ctx.r28.u32 + 14853, ctx.r11.u8);
loc_822755C4:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// blt cr6,0x82275134
	if (cr6.lt) goto loc_82275134;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822755DC"))) PPC_WEAK_FUNC(sub_822755DC);
PPC_FUNC_IMPL(__imp__sub_822755DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822755E0"))) PPC_WEAK_FUNC(sub_822755E0);
PPC_FUNC_IMPL(__imp__sub_822755E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x822755E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x822755fc
	if (cr6.lt) goto loc_822755FC;
	// li r4,3
	ctx.r4.s64 = 3;
loc_822755FC:
	// clrlwi. r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82275630
	if (cr0.eq) goto loc_82275630;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r3,196
	ctx.r11.s64 = ctx.r3.s64 + 196;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82275610:
	// lbz r10,-7(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -7);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82275624
	if (!cr0.eq) goto loc_82275624;
	// addi r10,r9,255
	ctx.r10.s64 = ctx.r9.s64 + 255;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
loc_82275624:
	// addi r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 + 376;
	// bdnz 0x82275610
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82275610;
	// b 0x822756e4
	goto loc_822756E4;
loc_82275630:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r30,r3,189
	ctx.r30.s64 = ctx.r3.s64 + 189;
	// li r27,32
	ctx.r27.s64 = 32;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// addi r28,r11,24448
	ctx.r28.s64 = ctx.r11.s64 + 24448;
loc_82275644:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x822756d8
	if (!cr0.eq) goto loc_822756D8;
	// lwz r11,-32688(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -32688);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8227566C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,111(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 111);
	// li r10,100
	ctx.r10.s64 = 100;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r11,r11,11,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0x7;
	// divwu r10,r3,r10
	ctx.r10.u32 = PPCDivide(ctx.r3.u32, ctx.r10.u32);
	// mulli r8,r11,5
	ctx.r8.s64 = ctx.r11.s64 * 5;
	// mulli r11,r10,100
	ctx.r11.s64 = ctx.r10.s64 * 100;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// li r10,100
	ctx.r10.s64 = 100;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82275694:
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r7,r28
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r28.u32);
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x822756d4
	if (!cr6.gt) goto loc_822756D4;
	// clrlwi r7,r31,24
	ctx.r7.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// beq cr6,0x822756c4
	if (cr6.eq) goto loc_822756C4;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// clrlwi r31,r7,24
	ctx.r31.u64 = ctx.r7.u32 & 0xFF;
loc_822756C4:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// blt cr6,0x82275694
	if (cr6.lt) goto loc_82275694;
loc_822756D4:
	// stb r31,7(r30)
	PPC_STORE_U8(ctx.r30.u32 + 7, ctx.r31.u8);
loc_822756D8:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r30,r30,376
	ctx.r30.s64 = ctx.r30.s64 + 376;
	// bne 0x82275644
	if (!cr0.eq) goto loc_82275644;
loc_822756E4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822756EC"))) PPC_WEAK_FUNC(sub_822756EC);
PPC_FUNC_IMPL(__imp__sub_822756EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822756F0"))) PPC_WEAK_FUNC(sub_822756F0);
PPC_FUNC_IMPL(__imp__sub_822756F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r7,0
	ctx.r7.s64 = 0;
loc_822756F4:
	// mulli r8,r7,376
	ctx.r8.s64 = ctx.r7.s64 * 376;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822756FC:
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// beq cr6,0x82275788
	if (cr6.eq) goto loc_82275788;
	// add r9,r8,r3
	ctx.r9.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r11,189(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 189);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82275788
	if (!cr0.eq) goto loc_82275788;
	// mulli r11,r10,376
	ctx.r11.s64 = ctx.r10.s64 * 376;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r6,189(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 189);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne 0x82275788
	if (!cr0.eq) goto loc_82275788;
	// lwz r6,368(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// lwz r5,368(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 368);
	// lwz r11,292(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// lwz r9,292(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 292);
	// xor r6,r6,r5
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r5.u64;
	// rlwinm r11,r11,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// rlwinm r9,r9,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwinm. r6,r6,0,0,12
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFF80000;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,31,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xFF;
	// bne 0x82275768
	if (!cr0.eq) goto loc_82275768;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r9,100
	ctx.r9.s64 = 100;
	// mulli r11,r11,105
	ctx.r11.s64 = ctx.r11.s64 * 105;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82275768:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,99
	cr6.compare<uint32_t>(ctx.r9.u32, 99, xer);
	// ble cr6,0x82275778
	if (!cr6.gt) goto loc_82275778;
	// li r11,99
	ctx.r11.s64 = 99;
loc_82275778:
	// add r9,r8,r10
	ctx.r9.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// stb r11,208(r9)
	PPC_STORE_U8(ctx.r9.u32 + 208, ctx.r11.u8);
	// b 0x82275798
	goto loc_82275798;
loc_82275788:
	// add r11,r8,r10
	ctx.r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stb r9,208(r11)
	PPC_STORE_U8(ctx.r11.u32 + 208, ctx.r9.u8);
loc_82275798:
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x822756fc
	if (cr6.lt) goto loc_822756FC;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x822756f4
	if (cr6.lt) goto loc_822756F4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822757C0"))) PPC_WEAK_FUNC(sub_822757C0);
PPC_FUNC_IMPL(__imp__sub_822757C0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bne cr6,0x822757ec
	if (!cr6.eq) goto loc_822757EC;
	// li r4,0
	ctx.r4.s64 = 0;
loc_822757EC:
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// li r5,264
	ctx.r5.s64 = 264;
	// bl 0x82a12c20
	ctx.lr = 0x822757F8;
	sub_82A12C20(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r4,r30,268
	ctx.r4.s64 = ctx.r30.s64 + 268;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r3,r31,268
	ctx.r3.s64 = ctx.r31.s64 + 268;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,108
	ctx.r5.s64 = 108;
	// bl 0x82a12c20
	ctx.lr = 0x82275814;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82275830"))) PPC_WEAK_FUNC(sub_82275830);
PPC_FUNC_IMPL(__imp__sub_82275830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// beq cr6,0x82275854
	if (cr6.eq) goto loc_82275854;
	// cmpwi cr6,r11,4097
	cr6.compare<int32_t>(ctx.r11.s32, 4097, xer);
	// beq cr6,0x8227584c
	if (cr6.eq) goto loc_8227584C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// blr 
	return;
loc_8227584C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82275858
	goto loc_82275858;
loc_82275854:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_82275858:
	// lhz r3,2(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82275860"))) PPC_WEAK_FUNC(sub_82275860);
PPC_FUNC_IMPL(__imp__sub_82275860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82275868;
	__savegprlr_14(ctx, base);
	// stwu r1,-1952(r1)
	ea = -1952 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r15,r4
	ctx.r15.u64 = ctx.r4.u64;
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r17,0
	ctx.r17.s64 = 0;
loc_8227588C:
	// stw r17,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r17.u32);
	// stw r17,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r17.u32);
	// stwu r17,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r17.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8227588c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8227588C;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r1,124
	ctx.r11.s64 = ctx.r1.s64 + 124;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822758A8:
	// stw r17,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r17.u32);
	// stw r17,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r17.u32);
	// stwu r17,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r17.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x822758a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822758A8;
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r30,r1,160
	ctx.r30.s64 = ctx.r1.s64 + 160;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_822758C4:
	// lis r11,-32217
	ctx.r11.s64 = -2111373312;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r6,r11,25176
	ctx.r6.s64 = ctx.r11.s64 + 25176;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0070
	ctx.lr = 0x822758DC;
	sub_821B0070(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,25
	ctx.r30.s64 = ctx.r30.s64 + 25;
	// bge 0x822758c4
	if (!cr0.lt) goto loc_822758C4;
	// addi r30,r1,224
	ctx.r30.s64 = ctx.r1.s64 + 224;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_822758F0:
	// lis r11,-32217
	ctx.r11.s64 = -2111373312;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r6,r11,25176
	ctx.r6.s64 = ctx.r11.s64 + 25176;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0070
	ctx.lr = 0x82275908;
	sub_821B0070(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,25
	ctx.r30.s64 = ctx.r30.s64 + 25;
	// bge 0x822758f0
	if (!cr0.lt) goto loc_822758F0;
	// lwz r11,4(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// cmplwi cr6,r15,70
	cr6.compare<uint32_t>(ctx.r15.u32, 70, xer);
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// bne cr6,0x82275938
	if (!cr6.eq) goto loc_82275938;
	// mr r16,r26
	ctx.r16.u64 = ctx.r26.u64;
loc_82275938:
	// clrlwi r20,r16,24
	ctx.r20.u64 = ctx.r16.u32 & 0xFF;
	// mr r24,r17
	ctx.r24.u64 = ctx.r17.u64;
	// addi r23,r1,84
	ctx.r23.s64 = ctx.r1.s64 + 84;
	// mr r22,r18
	ctx.r22.u64 = ctx.r18.u64;
	// lis r21,-31920
	ctx.r21.s64 = -2091909120;
loc_8227594C:
	// lwz r3,0(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(ctx.r20.u32, 1, xer);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// sth r11,0(r23)
	PPC_STORE_U16(ctx.r23.u32 + 0, ctx.r11.u16);
	// bne cr6,0x82275968
	if (!cr6.eq) goto loc_82275968;
	// bl 0x82274d38
	ctx.lr = 0x82275964;
	sub_82274D38(ctx, base);
	// sth r3,0(r23)
	PPC_STORE_U16(ctx.r23.u32 + 0, ctx.r3.u16);
loc_82275968:
	// bl 0x8227a2d0
	ctx.lr = 0x8227596C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82275990
	if (cr6.eq) goto loc_82275990;
	// cmplwi cr6,r11,59
	cr6.compare<uint32_t>(ctx.r11.u32, 59, xer);
	// ble cr6,0x82275988
	if (!cr6.gt) goto loc_82275988;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// ble cr6,0x82275990
	if (!cr6.gt) goto loc_82275990;
loc_82275988:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// b 0x82275994
	goto loc_82275994;
loc_82275990:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82275994:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32512(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 32512);
	// lhz r4,0(r23)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r23.u32 + 0);
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// subfe r5,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82280198
	ctx.lr = 0x822759B0;
	sub_82280198(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r27,r17
	ctx.r27.u64 = ctx.r17.u64;
	// addi r25,r3,16
	ctx.r25.s64 = ctx.r3.s64 + 16;
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
loc_822759C0:
	// cntlzw r10,r27
	ctx.r10.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// add r31,r24,r29
	ctx.r31.u64 = ctx.r24.u64 + ctx.r29.u64;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// add r30,r31,r11
	ctx.r30.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r28,r11,r26
	ctx.r28.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r28,16
	ctx.r3.s64 = ctx.r28.s64 + 16;
	// bl 0x82219608
	ctx.lr = 0x822759EC;
	sub_82219608(ctx, base);
	// rlwinm r11,r3,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r10,r3,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// stb r3,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r3.u8);
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// addi r4,r28,4
	ctx.r4.s64 = ctx.r28.s64 + 4;
	// stb r10,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r10.u8);
	// lhz r11,2(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 2);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// blt cr6,0x82275a30
	if (cr6.lt) goto loc_82275A30;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x82287ce8
	ctx.lr = 0x82275A1C;
	sub_82287CE8(ctx, base);
	// lbz r11,152(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 152);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r4
	ctx.r3.u64 = ctx.r11.u64 + ctx.r4.u64;
	// b 0x82275a34
	goto loc_82275A34;
loc_82275A30:
	// addi r3,r4,18
	ctx.r3.s64 = ctx.r4.s64 + 18;
loc_82275A34:
	// addi r11,r1,163
	ctx.r11.s64 = ctx.r1.s64 + 163;
	// add r30,r31,r11
	ctx.r30.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x82219608
	ctx.lr = 0x82275A40;
	sub_82219608(ctx, base);
	// rlwinm r10,r3,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r9,r3,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// stb r10,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r10.u8);
	// stb r9,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r9.u8);
	// addi r11,r1,166
	ctx.r11.s64 = ctx.r1.s64 + 166;
	// stb r8,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r8.u8);
	// addi r3,r28,26
	ctx.r3.s64 = ctx.r28.s64 + 26;
	// add r30,r31,r11
	ctx.r30.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x82219608
	ctx.lr = 0x82275A68;
	sub_82219608(ctx, base);
	// rlwinm r10,r3,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r9,r3,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// stb r10,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r10.u8);
	// stb r9,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r9.u8);
	// addi r11,r1,169
	ctx.r11.s64 = ctx.r1.s64 + 169;
	// stb r8,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r8.u8);
	// addi r3,r28,34
	ctx.r3.s64 = ctx.r28.s64 + 34;
	// add r30,r31,r11
	ctx.r30.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x82219608
	ctx.lr = 0x82275A90;
	sub_82219608(ctx, base);
	// rlwinm r10,r3,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r9,r3,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// stb r10,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r10.u8);
	// stb r9,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r9.u8);
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// stb r8,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r8.u8);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// add r31,r31,r11
	ctx.r31.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x82219608
	ctx.lr = 0x82275AB8;
	sub_82219608(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stb r3,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r3.u8);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// rlwinm r7,r3,16,24,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r6,r3,24,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// stb r7,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r7.u8);
	// addi r7,r31,9
	ctx.r7.s64 = ctx.r31.s64 + 9;
	// stb r6,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r6.u8);
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// lbz r7,2(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// lbz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r29,24
	cr6.compare<int32_t>(ctx.r29.s32, 24, xer);
	// lbz r5,1(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// lbz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// lbz r3,1(r9)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// lbz r30,0(r8)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// lbz r28,1(r8)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// lbz r14,0(r11)
	ctx.r14.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r10,2(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// lbz r9,2(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// lbz r8,2(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// stb r7,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r7.u8);
	// stb r6,6(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6, ctx.r6.u8);
	// stb r5,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r5.u8);
	// stb r4,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r4.u8);
	// stb r3,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r3.u8);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// stb r28,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r28.u8);
	// stb r14,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r14.u8);
	// stb r10,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r10.u8);
	// stb r9,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r9.u8);
	// stb r8,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r8.u8);
	// stb r11,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r11.u8);
	// blt cr6,0x822759c0
	if (cr6.lt) goto loc_822759C0;
	// addi r11,r1,184
	ctx.r11.s64 = ctx.r1.s64 + 184;
	// addi r10,r1,248
	ctx.r10.s64 = ctx.r1.s64 + 248;
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// addi r23,r23,2
	ctx.r23.s64 = ctx.r23.s64 + 2;
	// stbx r26,r24,r11
	PPC_STORE_U8(ctx.r24.u32 + ctx.r11.u32, ctx.r26.u8);
	// stbx r26,r24,r10
	PPC_STORE_U8(ctx.r24.u32 + ctx.r10.u32, ctx.r26.u8);
	// addi r24,r24,25
	ctx.r24.s64 = ctx.r24.s64 + 25;
	// cmpwi cr6,r24,50
	cr6.compare<int32_t>(ctx.r24.s32, 50, xer);
	// blt cr6,0x8227594c
	if (cr6.lt) goto loc_8227594C;
	// clrlwi. r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82275c9c
	if (!cr0.eq) goto loc_82275C9C;
	// lhz r10,86(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82275ba0
	if (!cr6.eq) goto loc_82275BA0;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// b 0x82275be8
	goto loc_82275BE8;
loc_82275BA0:
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82275bdc
	if (cr6.eq) goto loc_82275BDC;
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x82275bdc
	if (cr6.eq) goto loc_82275BDC;
	// stw r17,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r17.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r17,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r17.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r17,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r17.u32);
	// addi r4,r1,185
	ctx.r4.s64 = ctx.r1.s64 + 185;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822869d8
	ctx.lr = 0x82275BD0;
	sub_822869D8(ctx, base);
	// lwz r30,108(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// b 0x82275bfc
	goto loc_82275BFC;
loc_82275BDC:
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
	// stw r17,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r17.u32);
	// stw r17,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r17.u32);
loc_82275BE8:
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// stw r17,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r17.u32);
	// stw r17,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r17.u32);
	// stw r17,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r17.u32);
loc_82275BFC:
	// lwz r6,0(r18)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// addi r3,r6,14852
	ctx.r3.s64 = ctx.r6.s64 + 14852;
	// bl 0x82287b80
	ctx.lr = 0x82275C0C;
	sub_82287B80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82274b20
	ctx.lr = 0x82275C1C;
	sub_82274B20(ctx, base);
	// lwz r6,4(r18)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// addi r3,r6,14852
	ctx.r3.s64 = ctx.r6.s64 + 14852;
	// bl 0x82287b80
	ctx.lr = 0x82275C2C;
	sub_82287B80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82274b20
	ctx.lr = 0x82275C3C;
	sub_82274B20(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r9,112(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r29,116(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r9,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r9.u32);
	// stw r29,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r29.u32);
loc_82275C64:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,185
	ctx.r4.s64 = ctx.r1.s64 + 185;
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// addi r6,r1,249
	ctx.r6.s64 = ctx.r1.s64 + 249;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// bl 0x82286d48
	ctx.lr = 0x82275C80;
	sub_82286D48(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r27,148(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r28,144(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r29,140(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r30,136(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r31,132(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// b 0x82275d44
	goto loc_82275D44;
loc_82275C9C:
	// lwz r11,0(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// lwz r10,4(r18)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// lhz r4,86(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// lbz r10,14852(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 14852);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// bne cr6,0x82275d1c
	if (!cr6.eq) goto loc_82275D1C;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// b 0x82275d44
	goto loc_82275D44;
loc_82275D1C:
	// cmplwi cr6,r5,65535
	cr6.compare<uint32_t>(ctx.r5.u32, 65535, xer);
	// beq cr6,0x82275d2c
	if (cr6.eq) goto loc_82275D2C;
	// cmplwi cr6,r4,65535
	cr6.compare<uint32_t>(ctx.r4.u32, 65535, xer);
	// bne cr6,0x82275c64
	if (!cr6.eq) goto loc_82275C64;
loc_82275D2C:
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// mr r27,r17
	ctx.r27.u64 = ctx.r17.u64;
	// mr r28,r17
	ctx.r28.u64 = ctx.r17.u64;
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
loc_82275D44:
	// lwz r3,0(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r3,14852
	ctx.r4.s64 = ctx.r3.s64 + 14852;
	// bne 0x82275d60
	if (!cr0.eq) goto loc_82275D60;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// andi. r11,r11,247
	ctx.r11.u64 = ctx.r11.u64 & 247;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82275d70
	goto loc_82275D70;
loc_82275D60:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82275d74
	if (!cr6.eq) goto loc_82275D74;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
loc_82275D70:
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
loc_82275D74:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// bl 0x82274b20
	ctx.lr = 0x82275D7C;
	sub_82274B20(ctx, base);
	// lwz r3,0(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r3,14852
	ctx.r4.s64 = ctx.r3.s64 + 14852;
	// bne 0x82275d98
	if (!cr0.eq) goto loc_82275D98;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// andi. r11,r11,239
	ctx.r11.u64 = ctx.r11.u64 & 239;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82275da8
	goto loc_82275DA8;
loc_82275D98:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82275dac
	if (!cr6.eq) goto loc_82275DAC;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
loc_82275DA8:
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
loc_82275DAC:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// bl 0x82274b20
	ctx.lr = 0x82275DB4;
	sub_82274B20(ctx, base);
	// lwz r3,0(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r3,14852
	ctx.r4.s64 = ctx.r3.s64 + 14852;
	// bne 0x82275dd0
	if (!cr0.eq) goto loc_82275DD0;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// andi. r11,r11,223
	ctx.r11.u64 = ctx.r11.u64 & 223;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82275de0
	goto loc_82275DE0;
loc_82275DD0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82275de4
	if (!cr6.eq) goto loc_82275DE4;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
loc_82275DE0:
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
loc_82275DE4:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// bl 0x82274b20
	ctx.lr = 0x82275DEC;
	sub_82274B20(ctx, base);
	// lwz r3,4(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r3,14852
	ctx.r4.s64 = ctx.r3.s64 + 14852;
	// bne 0x82275e08
	if (!cr0.eq) goto loc_82275E08;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// andi. r11,r11,247
	ctx.r11.u64 = ctx.r11.u64 & 247;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82275e18
	goto loc_82275E18;
loc_82275E08:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82275e1c
	if (!cr6.eq) goto loc_82275E1C;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
loc_82275E18:
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
loc_82275E1C:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// bl 0x82274b20
	ctx.lr = 0x82275E24;
	sub_82274B20(ctx, base);
	// lwz r3,4(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r3,14852
	ctx.r4.s64 = ctx.r3.s64 + 14852;
	// bne 0x82275e40
	if (!cr0.eq) goto loc_82275E40;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// andi. r11,r11,239
	ctx.r11.u64 = ctx.r11.u64 & 239;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82275e50
	goto loc_82275E50;
loc_82275E40:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82275e54
	if (!cr6.eq) goto loc_82275E54;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
loc_82275E50:
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
loc_82275E54:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// bl 0x82274b20
	ctx.lr = 0x82275E5C;
	sub_82274B20(ctx, base);
	// lwz r3,4(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 4);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r3,14852
	ctx.r4.s64 = ctx.r3.s64 + 14852;
	// bne 0x82275e78
	if (!cr0.eq) goto loc_82275E78;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// andi. r11,r11,223
	ctx.r11.u64 = ctx.r11.u64 & 223;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82275e88
	goto loc_82275E88;
loc_82275E78:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82275e8c
	if (!cr6.eq) goto loc_82275E8C;
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
loc_82275E88:
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
loc_82275E8C:
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// bl 0x82274b20
	ctx.lr = 0x82275E94;
	sub_82274B20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(ctx.r15.u32, 1, xer);
	// lwz r30,32552(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32552);
	// beq cr6,0x82275ed4
	if (cr6.eq) goto loc_82275ED4;
	// cmplwi cr6,r15,60
	cr6.compare<uint32_t>(ctx.r15.u32, 60, xer);
	// beq cr6,0x82275ed4
	if (cr6.eq) goto loc_82275ED4;
	// cmplwi cr6,r15,61
	cr6.compare<uint32_t>(ctx.r15.u32, 61, xer);
	// beq cr6,0x82275ed4
	if (cr6.eq) goto loc_82275ED4;
	// cmplwi cr6,r15,62
	cr6.compare<uint32_t>(ctx.r15.u32, 62, xer);
	// beq cr6,0x82275ed4
	if (cr6.eq) goto loc_82275ED4;
	// cmplwi cr6,r15,63
	cr6.compare<uint32_t>(ctx.r15.u32, 63, xer);
	// beq cr6,0x82275ed4
	if (cr6.eq) goto loc_82275ED4;
	// cmplwi cr6,r15,64
	cr6.compare<uint32_t>(ctx.r15.u32, 64, xer);
	// beq cr6,0x82275ed4
	if (cr6.eq) goto loc_82275ED4;
	// cmplwi cr6,r15,65
	cr6.compare<uint32_t>(ctx.r15.u32, 65, xer);
	// bne cr6,0x82275f70
	if (!cr6.eq) goto loc_82275F70;
loc_82275ED4:
	// lwz r31,60(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82275f70
	if (cr6.eq) goto loc_82275F70;
	// li r4,16
	ctx.r4.s64 = 16;
	// rlwinm r3,r31,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x82a10568
	ctx.lr = 0x82275EEC;
	sub_82A10568(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82275f48
	if (cr6.eq) goto loc_82275F48;
	// addi r8,r3,-2
	ctx.r8.s64 = ctx.r3.s64 + -2;
loc_82275F00:
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lwz r9,44(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// b 0x82275f28
	goto loc_82275F28;
loc_82275F0C:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82275f24
	if (!cr6.eq) goto loc_82275F24;
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// beq cr6,0x82275f68
	if (cr6.eq) goto loc_82275F68;
loc_82275F24:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_82275F28:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82275f0c
	if (!cr6.eq) goto loc_82275F0C;
	// addi r11,r30,76
	ctx.r11.s64 = ctx.r30.s64 + 76;
loc_82275F34:
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// sthu r11,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r8.u32 = ea;
	// blt cr6,0x82275f00
	if (cr6.lt) goto loc_82275F00;
loc_82275F48:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,185
	ctx.r4.s64 = ctx.r1.s64 + 185;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82286e18
	ctx.lr = 0x82275F60;
	sub_82286E18(ctx, base);
	// addi r30,r3,4
	ctx.r30.s64 = ctx.r3.s64 + 4;
	// b 0x82276168
	goto loc_82276168;
loc_82275F68:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x82275f34
	goto loc_82275F34;
loc_82275F70:
	// cmplwi cr6,r15,66
	cr6.compare<uint32_t>(ctx.r15.u32, 66, xer);
	// beq cr6,0x82275f90
	if (cr6.eq) goto loc_82275F90;
	// cmplwi cr6,r15,67
	cr6.compare<uint32_t>(ctx.r15.u32, 67, xer);
	// beq cr6,0x82275f90
	if (cr6.eq) goto loc_82275F90;
	// cmplwi cr6,r15,68
	cr6.compare<uint32_t>(ctx.r15.u32, 68, xer);
	// beq cr6,0x82275f90
	if (cr6.eq) goto loc_82275F90;
	// cmplwi cr6,r15,2
	cr6.compare<uint32_t>(ctx.r15.u32, 2, xer);
	// bne cr6,0x8227602c
	if (!cr6.eq) goto loc_8227602C;
loc_82275F90:
	// lwz r31,64(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8227602c
	if (cr6.eq) goto loc_8227602C;
	// li r4,16
	ctx.r4.s64 = 16;
	// rlwinm r3,r31,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x82a10568
	ctx.lr = 0x82275FA8;
	sub_82A10568(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82276004
	if (cr6.eq) goto loc_82276004;
	// addi r8,r3,-2
	ctx.r8.s64 = ctx.r3.s64 + -2;
loc_82275FBC:
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lwz r9,44(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// b 0x82275fe4
	goto loc_82275FE4;
loc_82275FC8:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x82275fe0
	if (!cr6.eq) goto loc_82275FE0;
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// beq cr6,0x82276024
	if (cr6.eq) goto loc_82276024;
loc_82275FE0:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_82275FE4:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82275fc8
	if (!cr6.eq) goto loc_82275FC8;
	// addi r11,r30,76
	ctx.r11.s64 = ctx.r30.s64 + 76;
loc_82275FF0:
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// sthu r11,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r8.u32 = ea;
	// blt cr6,0x82275fbc
	if (cr6.lt) goto loc_82275FBC;
loc_82276004:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,185
	ctx.r4.s64 = ctx.r1.s64 + 185;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82286e18
	ctx.lr = 0x8227601C;
	sub_82286E18(ctx, base);
	// addi r30,r3,7
	ctx.r30.s64 = ctx.r3.s64 + 7;
	// b 0x82276168
	goto loc_82276168;
loc_82276024:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x82275ff0
	goto loc_82275FF0;
loc_8227602C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x822760e0
	if (cr0.eq) goto loc_822760E0;
	// cmplwi cr6,r15,34
	cr6.compare<uint32_t>(ctx.r15.u32, 34, xer);
	// beq cr6,0x82276060
	if (cr6.eq) goto loc_82276060;
	// cmplwi cr6,r15,35
	cr6.compare<uint32_t>(ctx.r15.u32, 35, xer);
	// beq cr6,0x82276060
	if (cr6.eq) goto loc_82276060;
	// cmplwi cr6,r15,36
	cr6.compare<uint32_t>(ctx.r15.u32, 36, xer);
	// beq cr6,0x82276060
	if (cr6.eq) goto loc_82276060;
	// cmplwi cr6,r15,37
	cr6.compare<uint32_t>(ctx.r15.u32, 37, xer);
	// bne cr6,0x822760e0
	if (!cr6.eq) goto loc_822760E0;
loc_82276060:
	// lwz r31,72(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x822760e0
	if (cr6.eq) goto loc_822760E0;
	// li r4,16
	ctx.r4.s64 = 16;
	// rlwinm r3,r31,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x82a10568
	ctx.lr = 0x82276078;
	sub_82A10568(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82276004
	if (cr6.eq) goto loc_82276004;
	// addi r8,r3,-2
	ctx.r8.s64 = ctx.r3.s64 + -2;
loc_8227608C:
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lwz r9,44(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// b 0x822760b4
	goto loc_822760B4;
loc_82276098:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x822760b0
	if (!cr6.eq) goto loc_822760B0;
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// beq cr6,0x822760d8
	if (cr6.eq) goto loc_822760D8;
loc_822760B0:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_822760B4:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82276098
	if (!cr6.eq) goto loc_82276098;
	// addi r11,r30,76
	ctx.r11.s64 = ctx.r30.s64 + 76;
loc_822760C0:
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// sthu r11,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r8.u32 = ea;
	// blt cr6,0x8227608c
	if (cr6.lt) goto loc_8227608C;
	// b 0x82276004
	goto loc_82276004;
loc_822760D8:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x822760c0
	goto loc_822760C0;
loc_822760E0:
	// lwz r31,56(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// li r4,16
	ctx.r4.s64 = 16;
	// rlwinm r3,r31,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x82a10568
	ctx.lr = 0x822760F0;
	sub_82A10568(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8227614c
	if (cr6.eq) goto loc_8227614C;
	// addi r8,r3,-2
	ctx.r8.s64 = ctx.r3.s64 + -2;
loc_82276104:
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lwz r9,44(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// b 0x8227612c
	goto loc_8227612C;
loc_82276110:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x82276128
	if (!cr0.eq) goto loc_82276128;
	// lbz r7,1(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// beq cr6,0x8227624c
	if (cr6.eq) goto loc_8227624C;
loc_82276128:
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
loc_8227612C:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82276110
	if (!cr6.eq) goto loc_82276110;
	// addi r11,r30,76
	ctx.r11.s64 = ctx.r30.s64 + 76;
loc_82276138:
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// sthu r11,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r8.u32 = ea;
	// blt cr6,0x82276104
	if (cr6.lt) goto loc_82276104;
loc_8227614C:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,185
	ctx.r4.s64 = ctx.r1.s64 + 185;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82286e18
	ctx.lr = 0x82276164;
	sub_82286E18(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82276168:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82276178
	if (cr6.eq) goto loc_82276178;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x82276178;
	sub_82A10550(ctx, base);
loc_82276178:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r31,r11,6
	ctx.r31.s64 = ctx.r11.s64 + 393216;
	// addi r31,r31,7992
	ctx.r31.s64 = ctx.r31.s64 + 7992;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82276198;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,83
	ctx.r10.s64 = ctx.r1.s64 + 83;
	// addi r9,r1,1771
	ctx.r9.s64 = ctx.r1.s64 + 1771;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822761A8:
	// lbzu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// stbu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x822761a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822761A8;
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r30,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r30.u8);
	// addi r10,r1,83
	ctx.r10.s64 = ctx.r1.s64 + 83;
	// addi r9,r1,1771
	ctx.r9.s64 = ctx.r1.s64 + 1771;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822761C8:
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// stbu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x822761c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822761C8;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822741a0
	ctx.lr = 0x822761E0;
	sub_822741A0(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82276290
	ctx.lr = 0x822761EC;
	sub_82276290(ctx, base);
	// addi r31,r1,274
	ctx.r31.s64 = ctx.r1.s64 + 274;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_822761F4:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r31,r31,-25
	ctx.r31.s64 = ctx.r31.s64 + -25;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b00b0
	ctx.lr = 0x82276210;
	sub_821B00B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x822761f4
	if (!cr0.lt) goto loc_822761F4;
	// addi r31,r1,210
	ctx.r31.s64 = ctx.r1.s64 + 210;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_82276220:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r31,r31,-25
	ctx.r31.s64 = ctx.r31.s64 + -25;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b00b0
	ctx.lr = 0x8227623C;
	sub_821B00B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82276220
	if (!cr0.lt) goto loc_82276220;
	// addi r1,r1,1952
	ctx.r1.s64 = ctx.r1.s64 + 1952;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_8227624C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// b 0x82276138
	goto loc_82276138;
}

__attribute__((alias("__imp__sub_82276254"))) PPC_WEAK_FUNC(sub_82276254);
PPC_FUNC_IMPL(__imp__sub_82276254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276258"))) PPC_WEAK_FUNC(sub_82276258);
PPC_FUNC_IMPL(__imp__sub_82276258) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// stb r11,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r11.u8);
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// stb r11,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r11.u8);
	// stb r11,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r11.u8);
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82276290"))) PPC_WEAK_FUNC(sub_82276290);
PPC_FUNC_IMPL(__imp__sub_82276290) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82276298;
	__savegprlr_22(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r1,95
	ctx.r11.s64 = ctx.r1.s64 + 95;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822762B0:
	// stb r24,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r24.u8);
	// stb r24,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r24.u8);
	// stb r24,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r24.u8);
	// stb r24,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r24.u8);
	// stb r24,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r24.u8);
	// stb r24,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r24.u8);
	// stb r24,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r24.u8);
	// stb r24,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r24.u8);
	// stb r24,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r24.u8);
	// stb r24,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r24.u8);
	// stb r24,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r24.u8);
	// stbu r24,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r24.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x822762b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822762B0;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r1,87
	ctx.r11.s64 = ctx.r1.s64 + 87;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822762F0:
	// stb r24,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r24.u8);
	// stb r24,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r24.u8);
	// stbu r24,3(r11)
	ea = 3 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r24.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x822762f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822762F0;
	// addi r11,r1,98
	ctx.r11.s64 = ctx.r1.s64 + 98;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// clrlwi r22,r4,24
	ctx.r22.u64 = ctx.r4.u32 & 0xFF;
	// mr r25,r26
	ctx.r25.u64 = ctx.r26.u64;
	// addi r31,r11,-3
	ctx.r31.s64 = ctx.r11.s64 + -3;
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
loc_82276318:
	// lwz r3,0(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplwi cr6,r22,1
	cr6.compare<uint32_t>(ctx.r22.u32, 1, xer);
	// lhz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// bne cr6,0x82276330
	if (!cr6.eq) goto loc_82276330;
	// bl 0x82274d38
	ctx.lr = 0x8227632C;
	sub_82274D38(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82276330:
	// bl 0x8227a2d0
	ctx.lr = 0x82276334;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82276358
	if (cr6.eq) goto loc_82276358;
	// cmplwi cr6,r11,59
	cr6.compare<uint32_t>(ctx.r11.u32, 59, xer);
	// ble cr6,0x82276350
	if (!cr6.gt) goto loc_82276350;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// ble cr6,0x82276358
	if (!cr6.gt) goto loc_82276358;
loc_82276350:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x8227635c
	goto loc_8227635C;
loc_82276358:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8227635C:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,32512(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32512);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// subfe r5,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82280198
	ctx.lr = 0x82276378;
	sub_82280198(ctx, base);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// bne 0x82276390
	if (!cr0.eq) goto loc_82276390;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x822763a4
	goto loc_822763A4;
loc_82276390:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x822763a0
	if (!cr6.eq) goto loc_822763A0;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x822763a4
	goto loc_822763A4;
loc_822763A0:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_822763A4:
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r30,r11,r29
	ctx.r30.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bl 0x82219608
	ctx.lr = 0x822763CC;
	sub_82219608(ctx, base);
	// lhz r11,2(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 2);
	// rlwinm r10,r3,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// stb r3,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r3.u8);
	// rlwinm r9,r3,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// stb r10,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r10.u8);
	// stb r9,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r9.u8);
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// blt cr6,0x82276410
	if (cr6.lt) goto loc_82276410;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82287ce8
	ctx.lr = 0x822763FC;
	sub_82287CE8(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r4
	ctx.r3.u64 = ctx.r11.u64 + ctx.r4.u64;
	// b 0x82276414
	goto loc_82276414;
loc_82276410:
	// addi r3,r4,18
	ctx.r3.s64 = ctx.r4.s64 + 18;
loc_82276414:
	// bl 0x82219608
	ctx.lr = 0x82276418;
	sub_82219608(ctx, base);
	// rlwinm r11,r3,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r10,r3,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// stb r3,6(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6, ctx.r3.u8);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// stb r10,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r10.u8);
	// bne cr6,0x8227643c
	if (!cr6.eq) goto loc_8227643C;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x82276450
	goto loc_82276450;
loc_8227643C:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x8227644c
	if (!cr6.eq) goto loc_8227644C;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x82276450
	goto loc_82276450;
loc_8227644C:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82276450:
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r11,26
	ctx.r3.s64 = ctx.r11.s64 + 26;
	// bl 0x82219608
	ctx.lr = 0x82276478;
	sub_82219608(ctx, base);
	// rlwinm r11,r3,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r10,r3,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// stb r3,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r3.u8);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stb r11,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r11.u8);
	// stb r10,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r10.u8);
	// bne cr6,0x8227649c
	if (!cr6.eq) goto loc_8227649C;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x822764b0
	goto loc_822764B0;
loc_8227649C:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x822764ac
	if (!cr6.eq) goto loc_822764AC;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x822764b0
	goto loc_822764B0;
loc_822764AC:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_822764B0:
	// lbz r11,14852(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14852);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r3,r11,34
	ctx.r3.s64 = ctx.r11.s64 + 34;
	// bl 0x82219608
	ctx.lr = 0x822764D8;
	sub_82219608(ctx, base);
	// rlwinm r11,r3,16,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFF;
	// rlwinm r10,r3,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// stb r11,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r11.u8);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// stb r10,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r10.u8);
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// stbu r9,12(r31)
	ea = 12 + ctx.r31.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r31.u32 = ea;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// blt cr6,0x82276318
	if (cr6.lt) goto loc_82276318;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822876f8
	ctx.lr = 0x82276508;
	sub_822876F8(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// bl 0x822876f8
	ctx.lr = 0x82276514;
	sub_822876F8(ctx, base);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822877f0
	ctx.lr = 0x82276524;
	sub_822877F0(ctx, base);
	// lwz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r10,r9,14859
	ctx.r10.s64 = ctx.r9.s64 + 14859;
	// addi r11,r11,30392
	ctx.r11.s64 = ctx.r11.s64 + 30392;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,91
	ctx.r6.s64 = ctx.r1.s64 + 91;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,91
	ctx.r5.s64 = ctx.r1.s64 + 91;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r10,r4,3
	ctx.r10.s64 = ctx.r4.s64 * 3;
	// lbz r31,1(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// lbzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// lbz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r3,2(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r31,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r31.u8);
	// stb r30,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r30.u8);
	// stb r4,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r4.u8);
	// stb r3,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r3.u8);
	// lbz r31,1(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r4,1(r7)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1);
	// lbz r30,0(r5)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// lbz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// stb r31,1(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1, ctx.r31.u8);
	// stb r11,2(r6)
	PPC_STORE_U8(ctx.r6.u32 + 2, ctx.r11.u8);
	// lbz r11,2(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2);
	// lbz r8,1(r5)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r5.u32 + 1);
	// lbz r6,2(r5)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r5.u32 + 2);
	// stb r10,14859(r9)
	PPC_STORE_U8(ctx.r9.u32 + 14859, ctx.r10.u8);
	// stb r4,14860(r9)
	PPC_STORE_U8(ctx.r9.u32 + 14860, ctx.r4.u8);
	// stb r11,14861(r9)
	PPC_STORE_U8(ctx.r9.u32 + 14861, ctx.r11.u8);
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r10,r11,14859
	ctx.r10.s64 = ctx.r11.s64 + 14859;
	// stb r30,14859(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14859, ctx.r30.u8);
	// stb r8,14860(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14860, ctx.r8.u8);
	// stb r6,14861(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14861, ctx.r6.u8);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822765CC"))) PPC_WEAK_FUNC(sub_822765CC);
PPC_FUNC_IMPL(__imp__sub_822765CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822765D0"))) PPC_WEAK_FUNC(sub_822765D0);
PPC_FUNC_IMPL(__imp__sub_822765D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x822765D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r30,r5,2,22,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FC;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lhz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// clrlwi r28,r5,24
	ctx.r28.u64 = ctx.r5.u32 & 0xFF;
	// lwzx r3,r30,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	// bl 0x82274378
	ctx.lr = 0x822765F8;
	sub_82274378(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82276608
	if (!cr6.eq) goto loc_82276608;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// b 0x82276614
	goto loc_82276614;
loc_82276608:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x82276628
	if (!cr6.eq) goto loc_82276628;
	// li r10,4097
	ctx.r10.s64 = 4097;
loc_82276614:
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// lhz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
loc_82276628:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// bl 0x82274930
	ctx.lr = 0x82276634;
	sub_82274930(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227663C"))) PPC_WEAK_FUNC(sub_8227663C);
PPC_FUNC_IMPL(__imp__sub_8227663C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276640"))) PPC_WEAK_FUNC(sub_82276640);
PPC_FUNC_IMPL(__imp__sub_82276640) {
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
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82276660;
	sub_82A0FBE0(ctx, base);
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,46
	ctx.r3.s64 = ctx.r31.s64 + 46;
	// bl 0x82a0fbe0
	ctx.lr = 0x82276670;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r10,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r10.u32);
	// stb r11,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r11.u8);
	// stb r9,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_822766AC"))) PPC_WEAK_FUNC(sub_822766AC);
PPC_FUNC_IMPL(__imp__sub_822766AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822766B0"))) PPC_WEAK_FUNC(sub_822766B0);
PPC_FUNC_IMPL(__imp__sub_822766B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r3,r3,46
	ctx.r3.s64 = ctx.r3.s64 + 46;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822766CC"))) PPC_WEAK_FUNC(sub_822766CC);
PPC_FUNC_IMPL(__imp__sub_822766CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822766D0"))) PPC_WEAK_FUNC(sub_822766D0);
PPC_FUNC_IMPL(__imp__sub_822766D0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,92
	ctx.r3.s64 = ctx.r3.s64 + 92;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822766D8"))) PPC_WEAK_FUNC(sub_822766D8);
PPC_FUNC_IMPL(__imp__sub_822766D8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822766E0"))) PPC_WEAK_FUNC(sub_822766E0);
PPC_FUNC_IMPL(__imp__sub_822766E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x822766E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,45
	ctx.r5.s64 = 45;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82276728
	if (!cr6.eq) goto loc_82276728;
	// bl 0x82a11f80
	ctx.lr = 0x82276714;
	sub_82A11F80(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8227674c
	if (!cr6.eq) goto loc_8227674C;
	// addi r3,r31,46
	ctx.r3.s64 = ctx.r31.s64 + 46;
	// b 0x82276740
	goto loc_82276740;
loc_82276728:
	// addi r3,r31,46
	ctx.r3.s64 = ctx.r31.s64 + 46;
	// bl 0x82a11f80
	ctx.lr = 0x82276730;
	sub_82A11F80(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8227674c
	if (!cr6.eq) goto loc_8227674C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82276740:
	// li r5,45
	ctx.r5.s64 = 45;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x8227674C;
	sub_82A11F80(ctx, base);
loc_8227674C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276754"))) PPC_WEAK_FUNC(sub_82276754);
PPC_FUNC_IMPL(__imp__sub_82276754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276758"))) PPC_WEAK_FUNC(sub_82276758);
PPC_FUNC_IMPL(__imp__sub_82276758) {
	PPC_FUNC_PROLOGUE();
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r3,92
	ctx.r3.s64 = ctx.r3.s64 + 92;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276764"))) PPC_WEAK_FUNC(sub_82276764);
PPC_FUNC_IMPL(__imp__sub_82276764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276768"))) PPC_WEAK_FUNC(sub_82276768);
PPC_FUNC_IMPL(__imp__sub_82276768) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,113(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 113);
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// srw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r10.u8 & 0x3F));
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227677C"))) PPC_WEAK_FUNC(sub_8227677C);
PPC_FUNC_IMPL(__imp__sub_8227677C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276780"))) PPC_WEAK_FUNC(sub_82276780);
PPC_FUNC_IMPL(__imp__sub_82276780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822767a0
	if (!cr0.eq) goto loc_822767A0;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// lbz r10,113(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 113);
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// b 0x822767bc
	goto loc_822767BC;
loc_822767A0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// lbz r10,113(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 113);
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_822767BC:
	// stb r11,113(r3)
	PPC_STORE_U8(ctx.r3.u32 + 113, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822767C4"))) PPC_WEAK_FUNC(sub_822767C4);
PPC_FUNC_IMPL(__imp__sub_822767C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822767C8"))) PPC_WEAK_FUNC(sub_822767C8);
PPC_FUNC_IMPL(__imp__sub_822767C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r8,r4,24
	ctx.r8.u64 = ctx.r4.u32 & 0xFF;
	// li r9,1
	ctx.r9.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_822767DC:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x822767fc
	if (!cr6.eq) goto loc_822767FC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r7,113(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 113);
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// andc r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 & ~ctx.r11.u64;
	// b 0x82276814
	goto loc_82276814;
loc_822767FC:
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x82276818
	if (!cr6.eq) goto loc_82276818;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r7,113(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 113);
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 | ctx.r7.u64;
loc_82276814:
	// stb r11,113(r3)
	PPC_STORE_U8(ctx.r3.u32 + 113, ctx.r11.u8);
loc_82276818:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x822767dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822767DC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82276824"))) PPC_WEAK_FUNC(sub_82276824);
PPC_FUNC_IMPL(__imp__sub_82276824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276828"))) PPC_WEAK_FUNC(sub_82276828);
PPC_FUNC_IMPL(__imp__sub_82276828) {
	PPC_FUNC_PROLOGUE();
	// stw r4,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82276830"))) PPC_WEAK_FUNC(sub_82276830);
PPC_FUNC_IMPL(__imp__sub_82276830) {
	PPC_FUNC_PROLOGUE();
	// stb r4,112(r3)
	PPC_STORE_U8(ctx.r3.u32 + 112, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82276838"))) PPC_WEAK_FUNC(sub_82276838);
PPC_FUNC_IMPL(__imp__sub_82276838) {
	PPC_FUNC_PROLOGUE();
	// stb r4,113(r3)
	PPC_STORE_U8(ctx.r3.u32 + 113, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82276840"))) PPC_WEAK_FUNC(sub_82276840);
PPC_FUNC_IMPL(__imp__sub_82276840) {
	PPC_FUNC_PROLOGUE();
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82276848"))) PPC_WEAK_FUNC(sub_82276848);
PPC_FUNC_IMPL(__imp__sub_82276848) {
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
	// lbz r11,113(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 113);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8227687c
	if (!cr6.eq) goto loc_8227687C;
	// li r5,45
	ctx.r5.s64 = 45;
	// bl 0x82a11f80
	ctx.lr = 0x8227687C;
	sub_82A11F80(ctx, base);
loc_8227687C:
	// lbz r11,113(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 113);
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8227689c
	if (!cr6.eq) goto loc_8227689C;
	// li r5,45
	ctx.r5.s64 = 45;
	// addi r4,r31,46
	ctx.r4.s64 = ctx.r31.s64 + 46;
	// addi r3,r30,46
	ctx.r3.s64 = ctx.r30.s64 + 46;
	// bl 0x82a11f80
	ctx.lr = 0x8227689C;
	sub_82A11F80(ctx, base);
loc_8227689C:
	// lbz r11,113(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 113);
	// rlwinm r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x822768bc
	if (!cr6.eq) goto loc_822768BC;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r4,r31,92
	ctx.r4.s64 = ctx.r31.s64 + 92;
	// addi r3,r30,92
	ctx.r3.s64 = ctx.r30.s64 + 92;
	// bl 0x82a11f80
	ctx.lr = 0x822768BC;
	sub_82A11F80(ctx, base);
loc_822768BC:
	// lbz r11,113(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 113);
	// rlwinm r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x822768d4
	if (!cr6.eq) goto loc_822768D4;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// stw r11,108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 108, ctx.r11.u32);
loc_822768D4:
	// lbz r11,113(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 113);
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bne cr6,0x822768ec
	if (!cr6.eq) goto loc_822768EC;
	// lbz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 112);
	// stb r11,112(r30)
	PPC_STORE_U8(ctx.r30.u32 + 112, ctx.r11.u8);
loc_822768EC:
	// lbz r11,113(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 113);
	// stb r11,113(r30)
	PPC_STORE_U8(ctx.r30.u32 + 113, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8227690C"))) PPC_WEAK_FUNC(sub_8227690C);
PPC_FUNC_IMPL(__imp__sub_8227690C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276910"))) PPC_WEAK_FUNC(sub_82276910);
PPC_FUNC_IMPL(__imp__sub_82276910) {
	PPC_FUNC_PROLOGUE();
	// li r5,45
	ctx.r5.s64 = 45;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276918"))) PPC_WEAK_FUNC(sub_82276918);
PPC_FUNC_IMPL(__imp__sub_82276918) {
	PPC_FUNC_PROLOGUE();
	// li r5,45
	ctx.r5.s64 = 45;
	// addi r3,r3,46
	ctx.r3.s64 = ctx.r3.s64 + 46;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276924"))) PPC_WEAK_FUNC(sub_82276924);
PPC_FUNC_IMPL(__imp__sub_82276924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276928"))) PPC_WEAK_FUNC(sub_82276928);
PPC_FUNC_IMPL(__imp__sub_82276928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82276940
	if (cr6.eq) goto loc_82276940;
loc_82276938:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82276a04
	goto loc_82276A04;
loc_82276940:
	// lbz r11,3(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// lbz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,5(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 5);
	// lbz r10,5(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,6(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 6);
	// lbz r10,6(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,7(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 7);
	// lbz r10,7(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 8);
	// lbz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,11(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 11);
	// lbz r10,11(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,13(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 13);
	// lbz r10,13(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,14(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 14);
	// lbz r10,14(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,15(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 15);
	// lbz r10,15(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82276938
	if (!cr6.eq) goto loc_82276938;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// lbz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82276A04:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82276A14"))) PPC_WEAK_FUNC(sub_82276A14);
PPC_FUNC_IMPL(__imp__sub_82276A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276A18"))) PPC_WEAK_FUNC(sub_82276A18);
PPC_FUNC_IMPL(__imp__sub_82276A18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82276A20;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,1
	ctx.r27.s64 = 1;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// addi r28,r11,-13460
	ctx.r28.s64 = ctx.r11.s64 + -13460;
loc_82276A3C:
	// stw r28,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82294d88
	ctx.lr = 0x82276A48;
	sub_82294D88(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,1352
	ctx.r30.s64 = ctx.r30.s64 + 1352;
	// bge 0x82276a3c
	if (!cr0.lt) goto loc_82276A3C;
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r31,2715
	ctx.r10.s64 = ctx.r31.s64 + 2715;
	// li r8,3
	ctx.r8.s64 = 3;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82276A68:
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r8,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r8.u8);
	// stb r27,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r27.u8);
	// stb r9,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r9.u8);
	// stbu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82276a68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82276A68;
	// stw r11,3068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3068, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,3072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3072, ctx.r11.u32);
	// li r10,100
	ctx.r10.s64 = 100;
	// stw r11,3076(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3076, ctx.r11.u32);
	// li r7,36
	ctx.r7.s64 = 36;
	// stw r11,3080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3080, ctx.r11.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,-1
	ctx.r5.s64 = -1;
	// stw r11,3084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3084, ctx.r11.u32);
	// li r4,120
	ctx.r4.s64 = 120;
	// stb r11,3093(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3093, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r7,3088(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3088, ctx.r7.u8);
	// addi r11,r31,3068
	ctx.r11.s64 = ctx.r31.s64 + 3068;
	// stb r8,3089(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3089, ctx.r8.u8);
	// stb r9,3090(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3090, ctx.r9.u8);
	// stb r9,3091(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3091, ctx.r9.u8);
	// stb r6,3092(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3092, ctx.r6.u8);
	// stb r10,3094(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3094, ctx.r10.u8);
	// stb r10,3095(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3095, ctx.r10.u8);
	// sth r5,3096(r31)
	PPC_STORE_U16(ctx.r31.u32 + 3096, ctx.r5.u16);
	// stb r27,4560(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4560, ctx.r27.u8);
	// stw r4,4564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4564, ctx.r4.u32);
	// bl 0x82295968
	ctx.lr = 0x82276AE4;
	sub_82295968(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276AF0"))) PPC_WEAK_FUNC(sub_82276AF0);
PPC_FUNC_IMPL(__imp__sub_82276AF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_82276AFC:
	// li r9,18
	ctx.r9.s64 = 18;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82276B08:
	// add r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r9,r3
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u32);
	// bdnz 0x82276b08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82276B08;
	// addi r8,r8,18
	ctx.r8.s64 = ctx.r8.s64 + 18;
	// cmplwi cr6,r8,54
	cr6.compare<uint32_t>(ctx.r8.u32, 54, xer);
	// blt cr6,0x82276afc
	if (cr6.lt) goto loc_82276AFC;
	// sth r10,224(r3)
	PPC_STORE_U16(ctx.r3.u32 + 224, ctx.r10.u16);
	// stw r10,220(r3)
	PPC_STORE_U32(ctx.r3.u32 + 220, ctx.r10.u32);
	// stb r10,226(r3)
	PPC_STORE_U8(ctx.r3.u32 + 226, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82276B3C"))) PPC_WEAK_FUNC(sub_82276B3C);
PPC_FUNC_IMPL(__imp__sub_82276B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276B40"))) PPC_WEAK_FUNC(sub_82276B40);
PPC_FUNC_IMPL(__imp__sub_82276B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// subf r5,r3,r4
	ctx.r5.s64 = ctx.r4.s64 - ctx.r3.s64;
loc_82276B4C:
	// lbzx r9,r5,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82276c08
	if (!cr6.eq) goto loc_82276C08;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,170
	cr6.compare<uint32_t>(ctx.r10.u32, 170, xer);
	// blt cr6,0x82276b4c
	if (cr6.lt) goto loc_82276B4C;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r7,r3,3423
	ctx.r7.s64 = ctx.r3.s64 + 3423;
	// addi r8,r3,173
	ctx.r8.s64 = ctx.r3.s64 + 173;
loc_82276B78:
	// add r10,r8,r5
	ctx.r10.u64 = ctx.r8.u64 + ctx.r5.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82276B80:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r4,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r4.s64;
	// beq 0x82276ba4
	if (cr0.eq) goto loc_82276BA4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82276b80
	if (cr6.eq) goto loc_82276B80;
loc_82276BA4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82276c08
	if (!cr0.eq) goto loc_82276C08;
	// add r10,r7,r5
	ctx.r10.u64 = ctx.r7.u64 + ctx.r5.u64;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_82276BB4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r4,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r4.s64;
	// beq 0x82276bd8
	if (cr0.eq) goto loc_82276BD8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82276bb4
	if (cr6.eq) goto loc_82276BB4;
loc_82276BD8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82276c08
	if (!cr0.eq) goto loc_82276C08;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r8,r8,65
	ctx.r8.s64 = ctx.r8.s64 + 65;
	// addi r7,r7,256
	ctx.r7.s64 = ctx.r7.s64 + 256;
	// cmplwi cr6,r6,50
	cr6.compare<uint32_t>(ctx.r6.u32, 50, xer);
	// blt cr6,0x82276b78
	if (cr6.lt) goto loc_82276B78;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82276BF8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_82276C08:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82276bf8
	goto loc_82276BF8;
}

__attribute__((alias("__imp__sub_82276C10"))) PPC_WEAK_FUNC(sub_82276C10);
PPC_FUNC_IMPL(__imp__sub_82276C10) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,21608
	ctx.r11.s64 = ctx.r11.s64 + 21608;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x82276c3c
	if (cr0.eq) goto loc_82276C3C;
	// bl 0x82a10550
	ctx.lr = 0x82276C3C;
	sub_82A10550(ctx, base);
loc_82276C3C:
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

__attribute__((alias("__imp__sub_82276C54"))) PPC_WEAK_FUNC(sub_82276C54);
PPC_FUNC_IMPL(__imp__sub_82276C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276C58"))) PPC_WEAK_FUNC(sub_82276C58);
PPC_FUNC_IMPL(__imp__sub_82276C58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82276C60;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,100
	ctx.r11.s64 = 100;
	// li r28,2
	ctx.r28.s64 = 2;
	// li r10,36
	ctx.r10.s64 = 36;
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// li r9,4
	ctx.r9.s64 = 4;
	// stb r28,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r28.u8);
	// li r29,3
	ctx.r29.s64 = 3;
	// stb r28,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r28.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r10,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r10.u8);
	// li r26,-1
	ctx.r26.s64 = -1;
	// stb r29,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r29.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r30.u8);
	// stb r9,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r9.u8);
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// sth r26,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r26.u16);
	// bl 0x82294e28
	ctx.lr = 0x82276CAC;
	sub_82294E28(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r29,35(r3)
	PPC_STORE_U8(ctx.r3.u32 + 35, ctx.r29.u8);
	// li r8,1000
	ctx.r8.s64 = 1000;
	// stb r29,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r29.u8);
	// li r7,13
	ctx.r7.s64 = 13;
	// stb r11,34(r3)
	PPC_STORE_U8(ctx.r3.u32 + 34, ctx.r11.u8);
	// sth r8,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r8.u16);
	// li r10,15
	ctx.r10.s64 = 15;
	// stb r11,39(r3)
	PPC_STORE_U8(ctx.r3.u32 + 39, ctx.r11.u8);
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// stb r30,37(r3)
	PPC_STORE_U8(ctx.r3.u32 + 37, ctx.r30.u8);
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r30,38(r3)
	PPC_STORE_U8(ctx.r3.u32 + 38, ctx.r30.u8);
	// li r5,5
	ctx.r5.s64 = 5;
	// stb r30,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r30.u8);
	// stb r11,45(r3)
	PPC_STORE_U8(ctx.r3.u32 + 45, ctx.r11.u8);
	// stb r29,44(r3)
	PPC_STORE_U8(ctx.r3.u32 + 44, ctx.r29.u8);
	// lfs f0,-14348(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stb r7,46(r3)
	PPC_STORE_U8(ctx.r3.u32 + 46, ctx.r7.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r30,47(r3)
	PPC_STORE_U8(ctx.r3.u32 + 47, ctx.r30.u8);
	// stb r11,51(r3)
	PPC_STORE_U8(ctx.r3.u32 + 51, ctx.r11.u8);
	// stb r11,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r11.u8);
	// stb r11,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r11.u8);
	// stb r11,55(r3)
	PPC_STORE_U8(ctx.r3.u32 + 55, ctx.r11.u8);
	// stb r11,56(r3)
	PPC_STORE_U8(ctx.r3.u32 + 56, ctx.r11.u8);
	// stb r11,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r11.u8);
	// stb r11,59(r3)
	PPC_STORE_U8(ctx.r3.u32 + 59, ctx.r11.u8);
	// stb r11,60(r3)
	PPC_STORE_U8(ctx.r3.u32 + 60, ctx.r11.u8);
	// stb r11,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r11.u8);
	// stb r11,64(r3)
	PPC_STORE_U8(ctx.r3.u32 + 64, ctx.r11.u8);
	// stb r30,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r30.u8);
	// stb r30,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r30.u8);
	// stb r30,50(r3)
	PPC_STORE_U8(ctx.r3.u32 + 50, ctx.r30.u8);
	// stb r30,52(r3)
	PPC_STORE_U8(ctx.r3.u32 + 52, ctx.r30.u8);
	// stb r30,57(r3)
	PPC_STORE_U8(ctx.r3.u32 + 57, ctx.r30.u8);
	// stb r30,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r30.u8);
	// stb r30,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r30.u8);
	// stb r10,68(r3)
	PPC_STORE_U8(ctx.r3.u32 + 68, ctx.r10.u8);
	// stb r10,69(r3)
	PPC_STORE_U8(ctx.r3.u32 + 69, ctx.r10.u8);
	// stb r10,70(r3)
	PPC_STORE_U8(ctx.r3.u32 + 70, ctx.r10.u8);
	// addi r10,r3,92
	ctx.r10.s64 = ctx.r3.s64 + 92;
	// stb r11,65(r3)
	PPC_STORE_U8(ctx.r3.u32 + 65, ctx.r11.u8);
	// stb r28,66(r3)
	PPC_STORE_U8(ctx.r3.u32 + 66, ctx.r28.u8);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// stb r30,67(r3)
	PPC_STORE_U8(ctx.r3.u32 + 67, ctx.r30.u8);
	// stfs f0,80(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// stfs f0,84(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// stb r30,72(r3)
	PPC_STORE_U8(ctx.r3.u32 + 72, ctx.r30.u8);
	// stb r30,73(r3)
	PPC_STORE_U8(ctx.r3.u32 + 73, ctx.r30.u8);
	// stb r30,74(r3)
	PPC_STORE_U8(ctx.r3.u32 + 74, ctx.r30.u8);
	// stb r30,75(r3)
	PPC_STORE_U8(ctx.r3.u32 + 75, ctx.r30.u8);
	// stb r30,76(r3)
	PPC_STORE_U8(ctx.r3.u32 + 76, ctx.r30.u8);
	// stb r30,77(r3)
	PPC_STORE_U8(ctx.r3.u32 + 77, ctx.r30.u8);
	// stb r30,88(r3)
	PPC_STORE_U8(ctx.r3.u32 + 88, ctx.r30.u8);
	// stb r5,89(r3)
	PPC_STORE_U8(ctx.r3.u32 + 89, ctx.r5.u8);
	// stb r30,90(r3)
	PPC_STORE_U8(ctx.r3.u32 + 90, ctx.r30.u8);
loc_82276D90:
	// stbu r11,1(r8)
	ea = 1 + ctx.r8.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r8.u32 = ea;
	// bdnz 0x82276d90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82276D90;
	// addi r3,r31,100
	ctx.r3.s64 = ctx.r31.s64 + 100;
	// stb r11,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r11.u8);
	// bl 0x82294ad0
	ctx.lr = 0x82276DA4;
	sub_82294AD0(ctx, base);
	// addi r3,r31,17980
	ctx.r3.s64 = ctx.r31.s64 + 17980;
	// bl 0x822957b8
	ctx.lr = 0x82276DAC;
	sub_822957B8(ctx, base);
	// addi r29,r31,20376
	ctx.r29.s64 = ctx.r31.s64 + 20376;
	// li r5,932
	ctx.r5.s64 = 932;
	// stb r30,20374(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20374, ctx.r30.u8);
	// addi r3,r29,3040
	ctx.r3.s64 = ctx.r29.s64 + 3040;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82276DC4;
	sub_82A0FBE0(ctx, base);
	// li r5,3976
	ctx.r5.s64 = 3976;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82276DD4;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,24660
	ctx.r3.s64 = ctx.r31.s64 + 24660;
	// bl 0x82276af0
	ctx.lr = 0x82276DDC;
	sub_82276AF0(ctx, base);
	// addi r29,r31,24888
	ctx.r29.s64 = ctx.r31.s64 + 24888;
	// li r28,31
	ctx.r28.s64 = 31;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
loc_82276DE8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82296288
	ctx.lr = 0x82276DF0;
	sub_82296288(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,10792
	ctx.r27.s64 = ctx.r27.s64 + 10792;
	// bge 0x82276de8
	if (!cr0.lt) goto loc_82276DE8;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// ori r11,r11,17664
	ctx.r11.u64 = ctx.r11.u64 | 17664;
	// stbx r30,r29,r11
	PPC_STORE_U8(ctx.r29.u32 + ctx.r11.u32, ctx.r30.u8);
loc_82276E0C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82296798
	ctx.lr = 0x82276E18;
	sub_82296798(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,32
	cr6.compare<int32_t>(ctx.r28.s32, 32, xer);
	// blt cr6,0x82276e0c
	if (cr6.lt) goto loc_82276E0C;
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// addi r3,r3,-22980
	ctx.r3.s64 = ctx.r3.s64 + -22980;
	// sth r30,12354(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12354, ctx.r30.u16);
	// bl 0x82296ab8
	ctx.lr = 0x82276E34;
	sub_82296AB8(ctx, base);
	// addis r9,r31,6
	ctx.r9.s64 = ctx.r31.s64 + 393216;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r9,r9,-10620
	ctx.r9.s64 = ctx.r9.s64 + -10620;
loc_82276E40:
	// li r11,4
	ctx.r11.s64 = 4;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82276E4C:
	// add r11,r7,r10
	ctx.r11.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r26,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r26.u32);
	// bdnz 0x82276e4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82276E4C;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpwi cr6,r7,48
	cr6.compare<int32_t>(ctx.r7.s32, 48, xer);
	// blt cr6,0x82276e40
	if (cr6.lt) goto loc_82276E40;
	// addis r29,r31,6
	ctx.r29.s64 = ctx.r31.s64 + 393216;
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// li r5,170
	ctx.r5.s64 = 170;
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r30.u32);
	// addi r29,r29,-10221
	ctx.r29.s64 = ctx.r29.s64 + -10221;
	// stw r26,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82276E9C;
	sub_82A0FBE0(ctx, base);
	// addis r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 393216;
	// stb r30,170(r29)
	PPC_STORE_U8(ctx.r29.u32 + 170, ctx.r30.u8);
	// li r28,18
	ctx.r28.s64 = 18;
	// addi r11,r11,6002
	ctx.r11.s64 = ctx.r11.s64 + 6002;
	// stb r30,171(r29)
	PPC_STORE_U8(ctx.r29.u32 + 171, ctx.r30.u8);
	// stb r30,172(r29)
	PPC_STORE_U8(ctx.r29.u32 + 172, ctx.r30.u8);
	// addi r29,r11,2
	ctx.r29.s64 = ctx.r11.s64 + 2;
loc_82276EB8:
	// li r5,100
	ctx.r5.s64 = 100;
	// stb r30,106(r29)
	PPC_STORE_U8(ctx.r29.u32 + 106, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r30,-2(r29)
	PPC_STORE_U16(ctx.r29.u32 + -2, ctx.r30.u16);
	// addi r3,r29,6
	ctx.r3.s64 = ctx.r29.s64 + 6;
	// sth r30,0(r29)
	PPC_STORE_U16(ctx.r29.u32 + 0, ctx.r30.u16);
	// sth r30,2(r29)
	PPC_STORE_U16(ctx.r29.u32 + 2, ctx.r30.u16);
	// sth r30,4(r29)
	PPC_STORE_U16(ctx.r29.u32 + 4, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82276EDC;
	sub_82A0FBE0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,110
	ctx.r29.s64 = ctx.r29.s64 + 110;
	// bne 0x82276eb8
	if (!cr0.eq) goto loc_82276EB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82276EF4"))) PPC_WEAK_FUNC(sub_82276EF4);
PPC_FUNC_IMPL(__imp__sub_82276EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82276EF8"))) PPC_WEAK_FUNC(sub_82276EF8);
PPC_FUNC_IMPL(__imp__sub_82276EF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82276F00;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,34
	ctx.r5.s64 = 34;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82276F14;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,32
	ctx.r10.s64 = ctx.r30.s64 + 32;
	// addi r9,r31,32
	ctx.r9.s64 = ctx.r31.s64 + 32;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82276F24:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82276f24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82276F24;
	// lbz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 44);
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// li r5,17
	ctx.r5.s64 = 17;
	// addi r10,r31,44
	ctx.r10.s64 = ctx.r31.s64 + 44;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// addi r11,r30,44
	ctx.r11.s64 = ctx.r30.s64 + 44;
	// lbz r11,45(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 45);
	// stb r11,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r11.u8);
	// lbz r11,46(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 46);
	// stb r11,46(r31)
	PPC_STORE_U8(ctx.r31.u32 + 46, ctx.r11.u8);
	// lbz r11,47(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 47);
	// stb r11,47(r31)
	PPC_STORE_U8(ctx.r31.u32 + 47, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82276F68;
	sub_82A12C20(ctx, base);
	// addi r4,r30,65
	ctx.r4.s64 = ctx.r30.s64 + 65;
	// addi r3,r31,65
	ctx.r3.s64 = ctx.r31.s64 + 65;
	// li r5,6
	ctx.r5.s64 = 6;
	// bl 0x82a12c20
	ctx.lr = 0x82276F78;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,68
	ctx.r10.s64 = ctx.r30.s64 + 68;
	// addi r9,r31,68
	ctx.r9.s64 = ctx.r31.s64 + 68;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82276F88:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82276f88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82276F88;
	// addi r4,r30,92
	ctx.r4.s64 = ctx.r30.s64 + 92;
	// addi r3,r31,92
	ctx.r3.s64 = ctx.r31.s64 + 92;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x82a12c20
	ctx.lr = 0x82276FA4;
	sub_82A12C20(ctx, base);
	// li r5,17880
	ctx.r5.s64 = 17880;
	// addi r4,r30,100
	ctx.r4.s64 = ctx.r30.s64 + 100;
	// addi r3,r31,100
	ctx.r3.s64 = ctx.r31.s64 + 100;
	// bl 0x82a12c20
	ctx.lr = 0x82276FB4;
	sub_82A12C20(ctx, base);
	// addi r4,r30,17980
	ctx.r4.s64 = ctx.r30.s64 + 17980;
	// addi r3,r31,17980
	ctx.r3.s64 = ctx.r31.s64 + 17980;
	// li r5,1212
	ctx.r5.s64 = 1212;
	// bl 0x82a12c20
	ctx.lr = 0x82276FC4;
	sub_82A12C20(ctx, base);
	// addi r29,r31,19192
	ctx.r29.s64 = ctx.r31.s64 + 19192;
	// subf r27,r31,r30
	ctx.r27.s64 = ctx.r30.s64 - ctx.r31.s64;
	// li r28,2
	ctx.r28.s64 = 2;
loc_82276FD0:
	// add r4,r27,r29
	ctx.r4.u64 = ctx.r27.u64 + ctx.r29.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82276FE0;
	sub_82A12C20(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// bne 0x82276fd0
	if (!cr0.eq) goto loc_82276FD0;
	// addi r4,r30,19224
	ctx.r4.s64 = ctx.r30.s64 + 19224;
	// addi r3,r31,19224
	ctx.r3.s64 = ctx.r31.s64 + 19224;
	// li r5,1150
	ctx.r5.s64 = 1150;
	// bl 0x82a12c20
	ctx.lr = 0x82276FFC;
	sub_82A12C20(ctx, base);
	// lbz r11,20374(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 20374);
	// addi r4,r30,20376
	ctx.r4.s64 = ctx.r30.s64 + 20376;
	// addi r3,r31,20376
	ctx.r3.s64 = ctx.r31.s64 + 20376;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// stb r11,20374(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20374, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82277014;
	sub_82A12C20(ctx, base);
	// li r10,55
	ctx.r10.s64 = 55;
	// addi r11,r31,24360
	ctx.r11.s64 = ctx.r31.s64 + 24360;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,24352(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24352);
	// stw r10,24352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24352, ctx.r10.u32);
	// lwz r10,24356(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24356);
	// stw r10,24356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24356, ctx.r10.u32);
loc_82277030:
	// lhzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r27.u32);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82277030
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277030;
	// li r10,55
	ctx.r10.s64 = 55;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,24470
	ctx.r9.s64 = ctx.r30.s64 + 24470;
	// addi r8,r31,24470
	ctx.r8.s64 = ctx.r31.s64 + 24470;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82277054:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82277054
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277054;
	// lwz r7,24528(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24528);
	// li r10,50
	ctx.r10.s64 = 50;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,24532
	ctx.r9.s64 = ctx.r30.s64 + 24532;
	// addi r8,r31,24532
	ctx.r8.s64 = ctx.r31.s64 + 24532;
	// stw r7,24528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24528, ctx.r7.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82277080:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82277080
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277080;
	// li r10,18
	ctx.r10.s64 = 18;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,24582
	ctx.r9.s64 = ctx.r30.s64 + 24582;
	// addi r8,r31,24582
	ctx.r8.s64 = ctx.r31.s64 + 24582;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822770A4:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x822770a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822770A4;
	// li r10,50
	ctx.r10.s64 = 50;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,24600
	ctx.r9.s64 = ctx.r30.s64 + 24600;
	// addi r8,r31,24600
	ctx.r8.s64 = ctx.r31.s64 + 24600;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822770C8:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x822770c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822770C8;
	// lbz r11,24650(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24650);
	// addi r4,r30,24660
	ctx.r4.s64 = ctx.r30.s64 + 24660;
	// addi r3,r31,24660
	ctx.r3.s64 = ctx.r31.s64 + 24660;
	// li r5,228
	ctx.r5.s64 = 228;
	// stb r11,24650(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24650, ctx.r11.u8);
	// lbz r11,24651(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24651);
	// stb r11,24651(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24651, ctx.r11.u8);
	// lbz r11,24652(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24652);
	// stb r11,24652(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24652, ctx.r11.u8);
	// lbz r11,24653(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24653);
	// stb r11,24653(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24653, ctx.r11.u8);
	// lbz r11,24654(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24654);
	// stb r11,24654(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24654, ctx.r11.u8);
	// lbz r11,24655(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24655);
	// stb r11,24655(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24655, ctx.r11.u8);
	// lbz r11,24656(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24656);
	// stb r11,24656(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24656, ctx.r11.u8);
	// lbz r11,24657(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24657);
	// stb r11,24657(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24657, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82277128;
	sub_82A12C20(ctx, base);
	// addi r29,r31,24888
	ctx.r29.s64 = ctx.r31.s64 + 24888;
	// addi r28,r30,24888
	ctx.r28.s64 = ctx.r30.s64 + 24888;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
	// subf r25,r29,r28
	ctx.r25.s64 = ctx.r28.s64 - ctx.r29.s64;
	// li r26,32
	ctx.r26.s64 = 32;
loc_8227713C:
	// add r4,r25,r27
	ctx.r4.u64 = ctx.r25.u64 + ctx.r27.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82277210
	ctx.lr = 0x82277148;
	sub_82277210(ctx, base);
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r27,r27,10792
	ctx.r27.s64 = ctx.r27.s64 + 10792;
	// bne 0x8227713c
	if (!cr0.eq) goto loc_8227713C;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// lis r10,5
	ctx.r10.s64 = 327680;
	// ori r11,r11,17664
	ctx.r11.u64 = ctx.r11.u64 | 17664;
	// li r5,12360
	ctx.r5.s64 = 12360;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// ori r11,r10,42556
	ctx.r11.u64 = ctx.r10.u64 | 42556;
	// add r4,r30,r11
	ctx.r4.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbzx r10,r28,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r8.u32);
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// stbx r10,r29,r8
	PPC_STORE_U8(ctx.r29.u32 + ctx.r8.u32, ctx.r10.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82277184;
	sub_82A12C20(ctx, base);
	// lis r11,5
	ctx.r11.s64 = 327680;
	// li r5,396
	ctx.r5.s64 = 396;
	// ori r11,r11,54916
	ctx.r11.u64 = ctx.r11.u64 | 54916;
	// add r4,r30,r11
	ctx.r4.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8227719C;
	sub_82A12C20(ctx, base);
	// lis r11,5
	ctx.r11.s64 = 327680;
	// lis r10,5
	ctx.r10.s64 = 327680;
	// ori r11,r11,55312
	ctx.r11.u64 = ctx.r11.u64 | 55312;
	// lis r8,5
	ctx.r8.s64 = 327680;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r9,r10,55313
	ctx.r9.u64 = ctx.r10.u64 | 55313;
	// ori r11,r11,55315
	ctx.r11.u64 = ctx.r11.u64 | 55315;
	// ori r10,r8,55314
	ctx.r10.u64 = ctx.r8.u64 | 55314;
	// add r4,r30,r11
	ctx.r4.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// li r5,16223
	ctx.r5.s64 = 16223;
	// lbzx r11,r30,r6
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r6.u32);
	// stbx r11,r31,r6
	PPC_STORE_U8(ctx.r31.u32 + ctx.r6.u32, ctx.r11.u8);
	// lbzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r9.u32);
	// stbx r11,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u8);
	// lbzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r10.u32);
	// stbx r11,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x822771EC;
	sub_82A12C20(ctx, base);
	// lis r11,6
	ctx.r11.s64 = 393216;
	// li r5,1980
	ctx.r5.s64 = 1980;
	// ori r11,r11,6002
	ctx.r11.u64 = ctx.r11.u64 | 6002;
	// add r4,r30,r11
	ctx.r4.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82277204;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82277210"))) PPC_WEAK_FUNC(sub_82277210);
PPC_FUNC_IMPL(__imp__sub_82277210) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82277218;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,46
	ctx.r10.s64 = 46;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// subf r27,r3,r4
	ctx.r27.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82277234:
	// lbzx r10,r27,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r11.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82277234
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277234;
	// addi r4,r30,46
	ctx.r4.s64 = ctx.r30.s64 + 46;
	// addi r3,r31,46
	ctx.r3.s64 = ctx.r31.s64 + 46;
	// li r5,124
	ctx.r5.s64 = 124;
	// bl 0x82a12c20
	ctx.lr = 0x82277254;
	sub_82A12C20(ctx, base);
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// addi r4,r30,172
	ctx.r4.s64 = ctx.r30.s64 + 172;
	// li r5,160
	ctx.r5.s64 = 160;
	// bl 0x82a12c20
	ctx.lr = 0x82277264;
	sub_82A12C20(ctx, base);
	// addi r4,r30,332
	ctx.r4.s64 = ctx.r30.s64 + 332;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// li r5,40
	ctx.r5.s64 = 40;
	// bl 0x82a12c20
	ctx.lr = 0x82277274;
	sub_82A12C20(ctx, base);
	// addi r29,r31,372
	ctx.r29.s64 = ctx.r31.s64 + 372;
	// li r28,4
	ctx.r28.s64 = 4;
loc_8227727C:
	// add r4,r29,r27
	ctx.r4.u64 = ctx.r29.u64 + ctx.r27.u64;
	// li r5,132
	ctx.r5.s64 = 132;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8227728C;
	sub_82A12C20(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,132
	ctx.r29.s64 = ctx.r29.s64 + 132;
	// bne 0x8227727c
	if (!cr0.eq) goto loc_8227727C;
	// addi r29,r31,900
	ctx.r29.s64 = ctx.r31.s64 + 900;
	// li r28,3
	ctx.r28.s64 = 3;
loc_822772A0:
	// add r4,r29,r27
	ctx.r4.u64 = ctx.r29.u64 + ctx.r27.u64;
	// li r5,3284
	ctx.r5.s64 = 3284;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x822772B0;
	sub_82A12C20(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,3284
	ctx.r29.s64 = ctx.r29.s64 + 3284;
	// bne 0x822772a0
	if (!cr0.eq) goto loc_822772A0;
	// lbz r11,10752(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10752);
	// addi r4,r30,10753
	ctx.r4.s64 = ctx.r30.s64 + 10753;
	// addi r3,r31,10753
	ctx.r3.s64 = ctx.r31.s64 + 10753;
	// li r5,36
	ctx.r5.s64 = 36;
	// stb r11,10752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10752, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x822772D4;
	sub_82A12C20(ctx, base);
	// lbz r11,10789(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10789);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,10789(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10789, ctx.r11.u8);
	// lbz r11,10790(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 10790);
	// stb r11,10790(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10790, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822772F0"))) PPC_WEAK_FUNC(sub_822772F0);
PPC_FUNC_IMPL(__imp__sub_822772F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x822772F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// addi r11,r11,21608
	ctx.r11.s64 = ctx.r11.s64 + 21608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82276c58
	ctx.lr = 0x82277318;
	sub_82276C58(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82277c68
	ctx.lr = 0x82277320;
	sub_82277C68(ctx, base);
	// addis r8,r31,6
	ctx.r8.s64 = ctx.r31.s64 + 393216;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r8,r8,7992
	ctx.r8.s64 = ctx.r8.s64 + 7992;
	// addi r10,r11,21612
	ctx.r10.s64 = ctx.r11.s64 + 21612;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,100
	ctx.r10.s64 = 100;
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// li r7,36
	ctx.r7.s64 = 36;
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// stw r11,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r11.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r11,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r11.u32);
	// li r4,-1
	ctx.r4.s64 = -1;
	// stw r11,16(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16, ctx.r11.u32);
	// li r30,1
	ctx.r30.s64 = 1;
	// li r29,120
	ctx.r29.s64 = 120;
	// stb r7,20(r8)
	PPC_STORE_U8(ctx.r8.u32 + 20, ctx.r7.u8);
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// stb r6,21(r8)
	PPC_STORE_U8(ctx.r8.u32 + 21, ctx.r6.u8);
	// stb r9,22(r8)
	PPC_STORE_U8(ctx.r8.u32 + 22, ctx.r9.u8);
	// addi r3,r3,9500
	ctx.r3.s64 = ctx.r3.s64 + 9500;
	// stb r9,23(r8)
	PPC_STORE_U8(ctx.r8.u32 + 23, ctx.r9.u8);
	// stb r5,24(r8)
	PPC_STORE_U8(ctx.r8.u32 + 24, ctx.r5.u8);
	// stb r11,25(r8)
	PPC_STORE_U8(ctx.r8.u32 + 25, ctx.r11.u8);
	// stb r10,26(r8)
	PPC_STORE_U8(ctx.r8.u32 + 26, ctx.r10.u8);
	// stb r10,27(r8)
	PPC_STORE_U8(ctx.r8.u32 + 27, ctx.r10.u8);
	// sth r4,28(r8)
	PPC_STORE_U16(ctx.r8.u32 + 28, ctx.r4.u16);
	// stb r30,1492(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1492, ctx.r30.u8);
	// stw r29,1496(r8)
	PPC_STORE_U32(ctx.r8.u32 + 1496, ctx.r29.u32);
	// bl 0x82276a18
	ctx.lr = 0x822773A4;
	sub_82276A18(ctx, base);
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// addi r3,r3,15492
	ctx.r3.s64 = ctx.r3.s64 + 15492;
	// bl 0x82296898
	ctx.lr = 0x822773B0;
	sub_82296898(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822773BC"))) PPC_WEAK_FUNC(sub_822773BC);
PPC_FUNC_IMPL(__imp__sub_822773BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822773C0"))) PPC_WEAK_FUNC(sub_822773C0);
PPC_FUNC_IMPL(__imp__sub_822773C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r9,r10,21612
	ctx.r9.s64 = ctx.r10.s64 + 21612;
	// addis r10,r3,6
	ctx.r10.s64 = ctx.r3.s64 + 393216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r10,r10,9500
	ctx.r10.s64 = ctx.r10.s64 + 9500;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r10,r10,2712
	ctx.r10.s64 = ctx.r10.s64 + 2712;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
loc_822773FC:
	// stwu r11,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x822773fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822773FC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,21608
	ctx.r11.s64 = ctx.r11.s64 + 21608;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x82277420
	if (cr0.eq) goto loc_82277420;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82277420;
	sub_82A10550(ctx, base);
loc_82277420:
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

__attribute__((alias("__imp__sub_82277438"))) PPC_WEAK_FUNC(sub_82277438);
PPC_FUNC_IMPL(__imp__sub_82277438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82277440;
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
loc_82277450:
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// bl 0x822945e8
	ctx.lr = 0x82277458;
	sub_822945E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82277468
	if (cr0.eq) goto loc_82277468;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82306f38
	ctx.lr = 0x82277468;
	sub_82306F38(ctx, base);
loc_82277468:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,28
	cr6.compare<int32_t>(ctx.r31.s32, 28, xer);
	// blt cr6,0x82277450
	if (cr6.lt) goto loc_82277450;
	// addi r3,r30,20376
	ctx.r3.s64 = ctx.r30.s64 + 20376;
	// li r5,3976
	ctx.r5.s64 = 3976;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82277484;
	sub_82A12C20(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227748C"))) PPC_WEAK_FUNC(sub_8227748C);
PPC_FUNC_IMPL(__imp__sub_8227748C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277490"))) PPC_WEAK_FUNC(sub_82277490);
PPC_FUNC_IMPL(__imp__sub_82277490) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,12180
	ctx.r11.s64 = ctx.r11.s64 + 12180;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822774A4"))) PPC_WEAK_FUNC(sub_822774A4);
PPC_FUNC_IMPL(__imp__sub_822774A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822774A8"))) PPC_WEAK_FUNC(sub_822774A8);
PPC_FUNC_IMPL(__imp__sub_822774A8) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,12180
	ctx.r11.s64 = ctx.r11.s64 + 12180;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r5,r11,r3
	PPC_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822774BC"))) PPC_WEAK_FUNC(sub_822774BC);
PPC_FUNC_IMPL(__imp__sub_822774BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822774C0"))) PPC_WEAK_FUNC(sub_822774C0);
PPC_FUNC_IMPL(__imp__sub_822774C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// addic. r11,r11,-31
	xer.ca = ctx.r11.u32 > 30;
	ctx.r11.s64 = ctx.r11.s64 + -31;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x822774d4
	if (cr0.lt) goto loc_822774D4;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// blt cr6,0x822774d8
	if (cr6.lt) goto loc_822774D8;
loc_822774D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_822774D8:
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,24532(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24532);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822774F0"))) PPC_WEAK_FUNC(sub_822774F0);
PPC_FUNC_IMPL(__imp__sub_822774F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// addic. r11,r11,-31
	xer.ca = ctx.r11.u32 > 30;
	ctx.r11.s64 = ctx.r11.s64 + -31;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82277504
	if (cr0.lt) goto loc_82277504;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// blt cr6,0x82277508
	if (cr6.lt) goto loc_82277508;
loc_82277504:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82277508:
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// bne 0x8227751c
	if (!cr0.eq) goto loc_8227751C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8227751C:
	// stb r10,24532(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24532, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82277524"))) PPC_WEAK_FUNC(sub_82277524);
PPC_FUNC_IMPL(__imp__sub_82277524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277528"))) PPC_WEAK_FUNC(sub_82277528);
PPC_FUNC_IMPL(__imp__sub_82277528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// addic. r11,r11,-33
	xer.ca = ctx.r11.u32 > 32;
	ctx.r11.s64 = ctx.r11.s64 + -33;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x8227753c
	if (cr0.lt) goto loc_8227753C;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// blt cr6,0x82277540
	if (cr6.lt) goto loc_82277540;
loc_8227753C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82277540:
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// bne 0x82277554
	if (!cr0.eq) goto loc_82277554;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82277554:
	// stb r10,24582(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24582, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227755C"))) PPC_WEAK_FUNC(sub_8227755C);
PPC_FUNC_IMPL(__imp__sub_8227755C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277560"))) PPC_WEAK_FUNC(sub_82277560);
PPC_FUNC_IMPL(__imp__sub_82277560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// addic. r11,r11,-31
	xer.ca = ctx.r11.u32 > 30;
	ctx.r11.s64 = ctx.r11.s64 + -31;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x82277574
	if (cr0.lt) goto loc_82277574;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// blt cr6,0x82277578
	if (cr6.lt) goto loc_82277578;
loc_82277574:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82277578:
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// bne 0x8227758c
	if (!cr0.eq) goto loc_8227758C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8227758C:
	// stb r10,24600(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24600, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82277594"))) PPC_WEAK_FUNC(sub_82277594);
PPC_FUNC_IMPL(__imp__sub_82277594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82277598"))) PPC_WEAK_FUNC(sub_82277598);
PPC_FUNC_IMPL(__imp__sub_82277598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822775A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r4,20376
	ctx.r31.s64 = ctx.r4.s64 + 20376;
	// addi r30,r3,20376
	ctx.r30.s64 = ctx.r3.s64 + 20376;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r9,r31,3976
	ctx.r9.s64 = ctx.r31.s64 + 3976;
loc_822775C0:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x822775e0
	if (!cr0.eq) goto loc_822775E0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x822775c0
	if (!cr6.eq) goto loc_822775C0;
loc_822775E0:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822775f4
	if (!cr0.eq) goto loc_822775F4;
loc_822775EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82277c40
	goto loc_82277C40;
loc_822775F4:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82294ee0
	ctx.lr = 0x82277600;
	sub_82294EE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// lbz r11,35(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 35);
	// lbz r10,35(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 35);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82277620
	if (cr6.eq) goto loc_82277620;
loc_82277618:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82277684
	goto loc_82277684;
loc_82277620:
	// lbz r11,36(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 36);
	// lbz r10,36(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 36);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277618
	if (!cr6.eq) goto loc_82277618;
	// lbz r11,37(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 37);
	// lbz r10,37(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 37);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277618
	if (!cr6.eq) goto loc_82277618;
	// lbz r11,38(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 38);
	// lbz r10,38(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 38);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277618
	if (!cr6.eq) goto loc_82277618;
	// lbz r11,39(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 39);
	// lbz r10,39(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 39);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277618
	if (!cr6.eq) goto loc_82277618;
	// lbz r11,40(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 40);
	// lbz r10,40(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 40);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277618
	if (!cr6.eq) goto loc_82277618;
	// lhz r11,42(r27)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r27.u32 + 42);
	// lhz r10,42(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 42);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82277684:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// lbz r11,44(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 44);
	// lbz r10,44(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 44);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x822776a4
	if (cr6.eq) goto loc_822776A4;
loc_8227769C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822776d8
	goto loc_822776D8;
loc_822776A4:
	// lbz r11,45(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 45);
	// lbz r10,45(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 45);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8227769c
	if (!cr6.eq) goto loc_8227769C;
	// lbz r11,46(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 46);
	// lbz r10,46(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 46);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8227769c
	if (!cr6.eq) goto loc_8227769C;
	// lbz r11,47(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 47);
	// lbz r10,47(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 47);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_822776D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// addi r4,r26,48
	ctx.r4.s64 = ctx.r26.s64 + 48;
	// addi r3,r27,48
	ctx.r3.s64 = ctx.r27.s64 + 48;
	// bl 0x82276928
	ctx.lr = 0x822776EC;
	sub_82276928(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822775ec
	if (!cr0.eq) goto loc_822775EC;
	// lbz r11,65(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 65);
	// lbz r10,65(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 65);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8227770c
	if (cr6.eq) goto loc_8227770C;
loc_82277704:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82277760
	goto loc_82277760;
loc_8227770C:
	// lbz r11,66(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 66);
	// lbz r10,66(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 66);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277704
	if (!cr6.eq) goto loc_82277704;
	// lbz r11,67(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 67);
	// lbz r10,67(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 67);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277704
	if (!cr6.eq) goto loc_82277704;
	// lbz r11,68(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 68);
	// lbz r10,68(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 68);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277704
	if (!cr6.eq) goto loc_82277704;
	// lbz r11,69(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 69);
	// lbz r10,69(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 69);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82277704
	if (!cr6.eq) goto loc_82277704;
	// lbz r11,70(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 70);
	// lbz r10,70(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 70);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82277760:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// addi r4,r26,72
	ctx.r4.s64 = ctx.r26.s64 + 72;
	// addi r3,r27,72
	ctx.r3.s64 = ctx.r27.s64 + 72;
	// bl 0x82294c48
	ctx.lr = 0x82277774;
	sub_82294C48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// addi r10,r26,92
	ctx.r10.s64 = ctx.r26.s64 + 92;
	// addi r9,r27,92
	ctx.r9.s64 = ctx.r27.s64 + 92;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82277788:
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r7,r11,r9
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// lbzx r8,r8,r10
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82277c48
	if (!cr6.eq) goto loc_82277C48;
	// lbz r8,7(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7);
	// lbz r7,7(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82277c48
	if (!cr6.eq) goto loc_82277C48;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x82277788
	if (cr6.lt) goto loc_82277788;
	// li r11,1
	ctx.r11.s64 = 1;
loc_822777BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// addi r11,r26,100
	ctx.r11.s64 = ctx.r26.s64 + 100;
	// addi r10,r27,100
	ctx.r10.s64 = ctx.r27.s64 + 100;
	// addi r9,r11,17880
	ctx.r9.s64 = ctx.r11.s64 + 17880;
loc_822777D0:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x822777f0
	if (!cr0.eq) goto loc_822777F0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x822777d0
	if (!cr6.eq) goto loc_822777D0;
loc_822777F0:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// addi r11,r26,17980
	ctx.r11.s64 = ctx.r26.s64 + 17980;
	// addi r10,r27,17980
	ctx.r10.s64 = ctx.r27.s64 + 17980;
	// addi r9,r11,1212
	ctx.r9.s64 = ctx.r11.s64 + 1212;
loc_82277808:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82277828
	if (!cr0.eq) goto loc_82277828;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82277808
	if (!cr6.eq) goto loc_82277808;
loc_82277828:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r27,19192
	ctx.r4.s64 = ctx.r27.s64 + 19192;
loc_8227783C:
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r6,r5,2,22,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FC;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
loc_82277848:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// li r11,0
	ctx.r11.s64 = 0;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// addi r10,r10,4798
	ctx.r10.s64 = ctx.r10.s64 + 4798;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_8227785C:
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r3,r7,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lbzx r8,r8,r26
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r26.u32);
	// cmplw cr6,r3,r8
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, xer);
	// bne cr6,0x82277c50
	if (!cr6.eq) goto loc_82277C50;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x8227785c
	if (cr6.lt) goto loc_8227785C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// blt cr6,0x82277848
	if (cr6.lt) goto loc_82277848;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82277894:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// blt cr6,0x8227783c
	if (cr6.lt) goto loc_8227783C;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r9,r27,19224
	ctx.r9.s64 = ctx.r27.s64 + 19224;
	// subf r6,r27,r26
	ctx.r6.s64 = ctx.r26.s64 - ctx.r27.s64;
loc_822778B8:
	// add r10,r6,r9
	ctx.r10.u64 = ctx.r6.u64 + ctx.r9.u64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_822778C0:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r8,r5,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r5.s64;
	// beq 0x822778e4
	if (cr0.eq) goto loc_822778E4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x822778c0
	if (cr6.eq) goto loc_822778C0;
loc_822778E4:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82277c58
	if (!cr0.eq) goto loc_82277C58;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r9,r9,115
	ctx.r9.s64 = ctx.r9.s64 + 115;
	// cmplwi cr6,r7,10
	cr6.compare<uint32_t>(ctx.r7.u32, 10, xer);
	// blt cr6,0x822778b8
	if (cr6.lt) goto loc_822778B8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82277900:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// lbz r11,20374(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 20374);
	// lbz r10,20374(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 20374);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r31,3976
	ctx.r9.s64 = ctx.r31.s64 + 3976;
loc_82277924:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82277944
	if (!cr0.eq) goto loc_82277944;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82277924
	if (!cr6.eq) goto loc_82277924;
loc_82277944:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// lbz r11,24654(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24654);
	// lbz r10,24654(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24654);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// lbz r11,24655(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24655);
	// lbz r10,24655(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24655);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// lbz r11,24656(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24656);
	// lbz r10,24656(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24656);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// lbz r11,24657(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24657);
	// lbz r10,24657(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24657);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82277994:
	// add r10,r11,r26
	ctx.r10.u64 = ctx.r11.u64 + ctx.r26.u64;
	// add r9,r11,r27
	ctx.r9.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lbz r10,24470(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24470);
	// lbz r9,24470(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 24470);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// addi r10,r11,12180
	ctx.r10.s64 = ctx.r11.s64 + 12180;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r9,r10,r26
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r26.u32);
	// lhzx r10,r10,r27
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r27.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,55
	cr6.compare<uint32_t>(ctx.r11.u32, 55, xer);
	// blt cr6,0x82277994
	if (cr6.lt) goto loc_82277994;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r26,24532
	ctx.r9.s64 = ctx.r26.s64 + 24532;
	// addi r8,r27,24532
	ctx.r8.s64 = ctx.r27.s64 + 24532;
loc_822779E0:
	// addi r10,r11,31
	ctx.r10.s64 = ctx.r11.s64 + 31;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addic. r10,r10,-31
	xer.ca = ctx.r10.u32 > 30;
	ctx.r10.s64 = ctx.r10.s64 + -31;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x822779f8
	if (cr0.lt) goto loc_822779F8;
	// cmpwi cr6,r10,50
	cr6.compare<int32_t>(ctx.r10.s32, 50, xer);
	// blt cr6,0x822779fc
	if (cr6.lt) goto loc_822779FC;
loc_822779F8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_822779FC:
	// lbzx r7,r8,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// blt cr6,0x822779e0
	if (cr6.lt) goto loc_822779E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r26,24582
	ctx.r9.s64 = ctx.r26.s64 + 24582;
	// addi r8,r27,24582
	ctx.r8.s64 = ctx.r27.s64 + 24582;
loc_82277A24:
	// addi r10,r11,33
	ctx.r10.s64 = ctx.r11.s64 + 33;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addic. r10,r10,-33
	xer.ca = ctx.r10.u32 > 32;
	ctx.r10.s64 = ctx.r10.s64 + -33;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x82277a3c
	if (cr0.lt) goto loc_82277A3C;
	// cmpwi cr6,r10,18
	cr6.compare<int32_t>(ctx.r10.s32, 18, xer);
	// blt cr6,0x82277a40
	if (cr6.lt) goto loc_82277A40;
loc_82277A3C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82277A40:
	// lbzx r7,r8,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// blt cr6,0x82277a24
	if (cr6.lt) goto loc_82277A24;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r26,24600
	ctx.r9.s64 = ctx.r26.s64 + 24600;
	// addi r8,r27,24600
	ctx.r8.s64 = ctx.r27.s64 + 24600;
loc_82277A68:
	// addi r10,r11,31
	ctx.r10.s64 = ctx.r11.s64 + 31;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addic. r10,r10,-31
	xer.ca = ctx.r10.u32 > 30;
	ctx.r10.s64 = ctx.r10.s64 + -31;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x82277a80
	if (cr0.lt) goto loc_82277A80;
	// cmpwi cr6,r10,50
	cr6.compare<int32_t>(ctx.r10.s32, 50, xer);
	// blt cr6,0x82277a84
	if (cr6.lt) goto loc_82277A84;
loc_82277A80:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82277A84:
	// lbzx r7,r8,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// blt cr6,0x82277a68
	if (cr6.lt) goto loc_82277A68;
	// lbz r11,24650(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24650);
	// lbz r10,24650(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24650);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// lbz r11,24651(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24651);
	// lbz r10,24651(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24651);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// lbz r11,24652(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24652);
	// lbz r10,24652(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24652);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// lbz r11,24653(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 24653);
	// lbz r10,24653(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 24653);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// addi r11,r26,24660
	ctx.r11.s64 = ctx.r26.s64 + 24660;
	// addi r10,r27,24660
	ctx.r10.s64 = ctx.r27.s64 + 24660;
	// addi r9,r11,228
	ctx.r9.s64 = ctx.r11.s64 + 228;
loc_82277AEC:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82277b0c
	if (!cr0.eq) goto loc_82277B0C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82277aec
	if (!cr6.eq) goto loc_82277AEC;
loc_82277B0C:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// addi r28,r27,24888
	ctx.r28.s64 = ctx.r27.s64 + 24888;
	// addi r29,r26,24888
	ctx.r29.s64 = ctx.r26.s64 + 24888;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82277B28:
	// li r11,32
	ctx.r11.s64 = 32;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subfc r11,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// mulli r11,r11,10792
	ctx.r11.s64 = ctx.r11.s64 * 10792;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82296460
	ctx.lr = 0x82277B48;
	sub_82296460(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82277c60
	if (cr0.eq) goto loc_82277C60;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,10792
	ctx.r30.s64 = ctx.r30.s64 + 10792;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// blt cr6,0x82277b28
	if (cr6.lt) goto loc_82277B28;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,17664
	ctx.r11.u64 = ctx.r11.u64 | 17664;
	// lbzx r10,r28,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// lbzx r11,r29,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r11.u32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82277B7C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,42556
	ctx.r11.u64 = ctx.r11.u64 | 42556;
	// add r4,r26,r11
	ctx.r4.u64 = ctx.r26.u64 + ctx.r11.u64;
	// add r3,r27,r11
	ctx.r3.u64 = ctx.r27.u64 + ctx.r11.u64;
	// bl 0x822969a8
	ctx.lr = 0x82277B98;
	sub_822969A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,54916
	ctx.r11.u64 = ctx.r11.u64 | 54916;
	// add r4,r26,r11
	ctx.r4.u64 = ctx.r26.u64 + ctx.r11.u64;
	// add r3,r27,r11
	ctx.r3.u64 = ctx.r27.u64 + ctx.r11.u64;
	// bl 0x822956a8
	ctx.lr = 0x82277BBC;
	sub_822956A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822775ec
	if (cr0.eq) goto loc_822775EC;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,55312
	ctx.r11.u64 = ctx.r11.u64 | 55312;
	// lbzx r10,r26,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r11.u32);
	// lbzx r11,r27,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x822775ec
	if (!cr6.eq) goto loc_822775EC;
	// lis r11,5
	ctx.r11.s64 = 327680;
	// ori r11,r11,55315
	ctx.r11.u64 = ctx.r11.u64 | 55315;
	// add r4,r26,r11
	ctx.r4.u64 = ctx.r26.u64 + ctx.r11.u64;
	// add r3,r27,r11
	ctx.r3.u64 = ctx.r27.u64 + ctx.r11.u64;
	// bl 0x82276b40
	ctx.lr = 0x82277BF0;
	sub_82276B40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x822775ec
	if (!cr0.eq) goto loc_822775EC;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// ori r11,r11,6002
	ctx.r11.u64 = ctx.r11.u64 | 6002;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// add r10,r27,r10
	ctx.r10.u64 = ctx.r27.u64 + ctx.r10.u64;
	// addi r9,r11,1980
	ctx.r9.s64 = ctx.r11.s64 + 1980;
loc_82277C10:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82277c30
	if (!cr0.eq) goto loc_82277C30;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x82277c10
	if (!cr6.eq) goto loc_82277C10;
loc_82277C30:
	// cntlzw r11,r8
	ctx.r11.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82277C40:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_82277C48:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822777bc
	goto loc_822777BC;
loc_82277C50:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82277894
	goto loc_82277894;
loc_82277C58:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82277900
	goto loc_82277900;
loc_82277C60:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82277b7c
	goto loc_82277B7C;
}

__attribute__((alias("__imp__sub_82277C68"))) PPC_WEAK_FUNC(sub_82277C68);
PPC_FUNC_IMPL(__imp__sub_82277C68) {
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
	ctx.lr = 0x82277C70;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82294e28
	ctx.lr = 0x82277C7C;
	sub_82294E28(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r30,37(r3)
	PPC_STORE_U8(ctx.r3.u32 + 37, ctx.r30.u8);
	// li r9,1000
	ctx.r9.s64 = 1000;
	// stb r28,34(r3)
	PPC_STORE_U8(ctx.r3.u32 + 34, ctx.r28.u8);
	// stb r10,35(r3)
	PPC_STORE_U8(ctx.r3.u32 + 35, ctx.r10.u8);
	// li r26,13
	ctx.r26.s64 = 13;
	// stb r10,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r10.u8);
	// li r11,15
	ctx.r11.s64 = 15;
	// sth r9,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r9.u16);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// stb r28,39(r3)
	PPC_STORE_U8(ctx.r3.u32 + 39, ctx.r28.u8);
	// li r27,2
	ctx.r27.s64 = 2;
	// stb r30,38(r3)
	PPC_STORE_U8(ctx.r3.u32 + 38, ctx.r30.u8);
	// li r7,5
	ctx.r7.s64 = 5;
	// stb r30,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r30.u8);
	// addi r29,r3,48
	ctx.r29.s64 = ctx.r3.s64 + 48;
	// stb r10,44(r3)
	PPC_STORE_U8(ctx.r3.u32 + 44, ctx.r10.u8);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r28,45(r3)
	PPC_STORE_U8(ctx.r3.u32 + 45, ctx.r28.u8);
	// lfs f0,-14348(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stb r26,46(r3)
	PPC_STORE_U8(ctx.r3.u32 + 46, ctx.r26.u8);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// stb r30,47(r3)
	PPC_STORE_U8(ctx.r3.u32 + 47, ctx.r30.u8);
	// stb r28,51(r3)
	PPC_STORE_U8(ctx.r3.u32 + 51, ctx.r28.u8);
	// stb r28,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r28.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r28,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r28.u8);
	// stb r28,55(r3)
	PPC_STORE_U8(ctx.r3.u32 + 55, ctx.r28.u8);
	// stb r28,56(r3)
	PPC_STORE_U8(ctx.r3.u32 + 56, ctx.r28.u8);
	// stb r28,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r28.u8);
	// stb r28,59(r3)
	PPC_STORE_U8(ctx.r3.u32 + 59, ctx.r28.u8);
	// stb r28,60(r3)
	PPC_STORE_U8(ctx.r3.u32 + 60, ctx.r28.u8);
	// stb r28,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r28.u8);
	// stb r28,64(r3)
	PPC_STORE_U8(ctx.r3.u32 + 64, ctx.r28.u8);
	// stb r30,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r30.u8);
	// stb r30,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r30.u8);
	// stb r30,50(r3)
	PPC_STORE_U8(ctx.r3.u32 + 50, ctx.r30.u8);
	// stb r30,52(r3)
	PPC_STORE_U8(ctx.r3.u32 + 52, ctx.r30.u8);
	// stb r30,57(r3)
	PPC_STORE_U8(ctx.r3.u32 + 57, ctx.r30.u8);
	// stb r30,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r30.u8);
	// stb r30,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r30.u8);
	// stb r11,68(r3)
	PPC_STORE_U8(ctx.r3.u32 + 68, ctx.r11.u8);
	// stb r11,69(r3)
	PPC_STORE_U8(ctx.r3.u32 + 69, ctx.r11.u8);
	// stb r11,70(r3)
	PPC_STORE_U8(ctx.r3.u32 + 70, ctx.r11.u8);
	// addi r11,r3,92
	ctx.r11.s64 = ctx.r3.s64 + 92;
	// stb r28,65(r3)
	PPC_STORE_U8(ctx.r3.u32 + 65, ctx.r28.u8);
	// stb r27,66(r3)
	PPC_STORE_U8(ctx.r3.u32 + 66, ctx.r27.u8);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// stb r30,67(r3)
	PPC_STORE_U8(ctx.r3.u32 + 67, ctx.r30.u8);
	// stfs f0,80(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// stfs f0,84(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// stb r30,72(r3)
	PPC_STORE_U8(ctx.r3.u32 + 72, ctx.r30.u8);
	// stb r30,73(r3)
	PPC_STORE_U8(ctx.r3.u32 + 73, ctx.r30.u8);
	// stb r30,74(r3)
	PPC_STORE_U8(ctx.r3.u32 + 74, ctx.r30.u8);
	// stb r30,75(r3)
	PPC_STORE_U8(ctx.r3.u32 + 75, ctx.r30.u8);
	// stb r30,76(r3)
	PPC_STORE_U8(ctx.r3.u32 + 76, ctx.r30.u8);
	// stb r30,77(r3)
	PPC_STORE_U8(ctx.r3.u32 + 77, ctx.r30.u8);
	// stb r30,88(r3)
	PPC_STORE_U8(ctx.r3.u32 + 88, ctx.r30.u8);
	// stb r7,89(r3)
	PPC_STORE_U8(ctx.r3.u32 + 89, ctx.r7.u8);
	// stb r30,90(r3)
	PPC_STORE_U8(ctx.r3.u32 + 90, ctx.r30.u8);
loc_82277D74:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82277d74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277D74;
	// addi r3,r31,100
	ctx.r3.s64 = ctx.r31.s64 + 100;
	// stb r28,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r28.u8);
	// bl 0x82294ad0
	ctx.lr = 0x82277D88;
	sub_82294AD0(ctx, base);
	// addi r3,r31,17980
	ctx.r3.s64 = ctx.r31.s64 + 17980;
	// bl 0x822957b8
	ctx.lr = 0x82277D90;
	sub_822957B8(ctx, base);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// addi r11,r31,19191
	ctx.r11.s64 = ctx.r31.s64 + 19191;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
loc_82277D9C:
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r28,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r28.u8);
	// li r10,21
	ctx.r10.s64 = 21;
	// stb r27,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r27.u8);
	// stb r9,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r9.u8);
	// li r8,23
	ctx.r8.s64 = 23;
	// li r7,35
	ctx.r7.s64 = 35;
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// li r9,34
	ctx.r9.s64 = 34;
	// stb r8,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r8.u8);
	// stb r7,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r7.u8);
	// li r10,43
	ctx.r10.s64 = 43;
	// stb r9,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r9.u8);
	// li r8,45
	ctx.r8.s64 = 45;
	// li r7,47
	ctx.r7.s64 = 47;
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// li r9,52
	ctx.r9.s64 = 52;
	// stb r8,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r8.u8);
	// stb r7,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r7.u8);
	// li r10,63
	ctx.r10.s64 = 63;
	// stb r9,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r9.u8);
	// li r8,65
	ctx.r8.s64 = 65;
	// li r7,67
	ctx.r7.s64 = 67;
	// stb r26,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r26.u8);
	// li r9,69
	ctx.r9.s64 = 69;
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
	// stb r8,14(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14, ctx.r8.u8);
	// stb r7,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r7.u8);
	// stbu r9,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82277d9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277D9C;
	// addi r3,r31,19224
	ctx.r3.s64 = ctx.r31.s64 + 19224;
	// li r5,1150
	ctx.r5.s64 = 1150;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82277E24;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,20376
	ctx.r3.s64 = ctx.r31.s64 + 20376;
	// stb r30,20374(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20374, ctx.r30.u8);
	// bl 0x82293fb0
	ctx.lr = 0x82277E30;
	sub_82293FB0(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// stb r11,3011(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3011, ctx.r11.u8);
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// stb r11,3012(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3012, ctx.r11.u8);
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// stb r11,3013(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3013, ctx.r11.u8);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// stb r11,3014(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3014, ctx.r11.u8);
	// lbz r11,14(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14);
	// stb r11,3015(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3015, ctx.r11.u8);
	// lbz r11,15(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 15);
	// stb r11,3016(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3016, ctx.r11.u8);
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// stb r11,3017(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3017, ctx.r11.u8);
	// lbz r11,17(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17);
	// stb r11,3018(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3018, ctx.r11.u8);
	// lbz r11,19(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19);
	// stb r11,3019(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3019, ctx.r11.u8);
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// stb r11,3020(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3020, ctx.r11.u8);
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// stb r11,3021(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3021, ctx.r11.u8);
	// beq cr6,0x82277ee0
	if (cr6.eq) goto loc_82277EE0;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// stb r11,3028(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3028, ctx.r11.u8);
	// lbz r11,1(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1);
	// stb r11,3029(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3029, ctx.r11.u8);
	// lbz r11,2(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// stb r11,3030(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3030, ctx.r11.u8);
	// lbz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 12);
	// stb r11,3031(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3031, ctx.r11.u8);
	// lbz r11,13(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 13);
	// stb r11,3032(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3032, ctx.r11.u8);
	// lbz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// stb r11,3033(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3033, ctx.r11.u8);
	// lbz r11,5(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 5);
	// stb r11,3034(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3034, ctx.r11.u8);
	// lbz r11,6(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 6);
	// stb r11,3035(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3035, ctx.r11.u8);
	// lbz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8);
	// stb r11,3036(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3036, ctx.r11.u8);
	// lbz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16);
	// stb r11,3037(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3037, ctx.r11.u8);
loc_82277EE0:
	// li r10,50
	ctx.r10.s64 = 50;
	// stw r30,24352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24352, ctx.r30.u32);
	// stw r30,24356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24356, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,24654(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24654, ctx.r30.u8);
	// addi r9,r31,24532
	ctx.r9.s64 = ctx.r31.s64 + 24532;
	// stb r30,24655(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24655, ctx.r30.u8);
	// stb r30,24656(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24656, ctx.r30.u8);
	// stb r30,24657(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24657, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82277F08:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82277f08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277F08;
	// li r10,18
	ctx.r10.s64 = 18;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,24582
	ctx.r9.s64 = ctx.r31.s64 + 24582;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82277F24:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82277f24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277F24;
	// li r10,50
	ctx.r10.s64 = 50;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,24600
	ctx.r9.s64 = ctx.r31.s64 + 24600;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82277F40:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82277f40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277F40;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82277F50:
	// addi r10,r11,12180
	ctx.r10.s64 = ctx.r11.s64 + 12180;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r30,24470(r8)
	PPC_STORE_U8(ctx.r8.u32 + 24470, ctx.r30.u8);
	// cmplwi cr6,r11,55
	cr6.compare<uint32_t>(ctx.r11.u32, 55, xer);
	// sthx r30,r10,r31
	PPC_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r30.u16);
	// blt cr6,0x82277f50
	if (cr6.lt) goto loc_82277F50;
	// addi r3,r31,24660
	ctx.r3.s64 = ctx.r31.s64 + 24660;
	// stb r30,24650(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24650, ctx.r30.u8);
	// stb r30,24651(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24651, ctx.r30.u8);
	// stb r30,23414(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23414, ctx.r30.u8);
	// stb r30,24652(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24652, ctx.r30.u8);
	// stb r28,24653(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24653, ctx.r28.u8);
	// bl 0x82276af0
	ctx.lr = 0x82277F90;
	sub_82276AF0(ctx, base);
	// addi r3,r31,24888
	ctx.r3.s64 = ctx.r31.s64 + 24888;
	// bl 0x82296658
	ctx.lr = 0x82277F98;
	sub_82296658(ctx, base);
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// addi r3,r3,-22980
	ctx.r3.s64 = ctx.r3.s64 + -22980;
	// bl 0x82296ab8
	ctx.lr = 0x82277FA4;
	sub_82296AB8(ctx, base);
	// addis r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 393216;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r11,r11,-10620
	ctx.r11.s64 = ctx.r11.s64 + -10620;
	// li r7,-1
	ctx.r7.s64 = -1;
loc_82277FB4:
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82277FC0:
	// add r10,r6,r9
	ctx.r10.u64 = ctx.r6.u64 + ctx.r9.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// stw r30,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r30.u32);
	// stw r7,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
	// bdnz 0x82277fc0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82277FC0;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// cmpwi cr6,r6,48
	cr6.compare<int32_t>(ctx.r6.s32, 48, xer);
	// blt cr6,0x82277fb4
	if (cr6.lt) goto loc_82277FB4;
	// lis r10,5
	ctx.r10.s64 = 327680;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// lis r9,5
	ctx.r9.s64 = 327680;
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// lis r8,5
	ctx.r8.s64 = 327680;
	// ori r11,r10,55312
	ctx.r11.u64 = ctx.r10.u64 | 55312;
	// ori r10,r9,55313
	ctx.r10.u64 = ctx.r9.u64 | 55313;
	// ori r9,r8,55314
	ctx.r9.u64 = ctx.r8.u64 | 55314;
	// addis r29,r31,6
	ctx.r29.s64 = ctx.r31.s64 + 393216;
	// li r27,50
	ctx.r27.s64 = 50;
	// addi r29,r29,-10221
	ctx.r29.s64 = ctx.r29.s64 + -10221;
	// stbx r28,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r28.u8);
	// stbx r30,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r25,r29,3423
	ctx.r25.s64 = ctx.r29.s64 + 3423;
	// stbx r30,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r30.u8);
	// addi r26,r29,173
	ctx.r26.s64 = ctx.r29.s64 + 173;
loc_82278030:
	// li r5,65
	ctx.r5.s64 = 65;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82278040;
	sub_82A0FBE0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82278050;
	sub_82A0FBE0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r26,r26,65
	ctx.r26.s64 = ctx.r26.s64 + 65;
	// addi r25,r25,256
	ctx.r25.s64 = ctx.r25.s64 + 256;
	// bne 0x82278030
	if (!cr0.eq) goto loc_82278030;
	// li r11,170
	ctx.r11.s64 = 170;
	// addi r10,r29,-1
	ctx.r10.s64 = ctx.r29.s64 + -1;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82278070:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82278070
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82278070;
	// addis r31,r31,6
	ctx.r31.s64 = ctx.r31.s64 + 393216;
	// stb r28,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r28.u8);
	// stb r28,1(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1, ctx.r28.u8);
	// stb r28,2(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2, ctx.r28.u8);
	// addi r31,r31,6004
	ctx.r31.s64 = ctx.r31.s64 + 6004;
	// li r29,18
	ctx.r29.s64 = 18;
loc_82278090:
	// li r5,100
	ctx.r5.s64 = 100;
	// stb r30,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r30,-2(r31)
	PPC_STORE_U16(ctx.r31.u32 + -2, ctx.r30.u16);
	// addi r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 6;
	// sth r30,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r30.u16);
	// sth r30,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r30.u16);
	// sth r30,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x822780B4;
	sub_82A0FBE0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,110
	ctx.r31.s64 = ctx.r31.s64 + 110;
	// bne 0x82278090
	if (!cr0.eq) goto loc_82278090;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822780C8"))) PPC_WEAK_FUNC(sub_822780C8);
PPC_FUNC_IMPL(__imp__sub_822780C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x822780D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82294e28
	ctx.lr = 0x822780DC;
	sub_82294E28(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r29,34(r3)
	PPC_STORE_U8(ctx.r3.u32 + 34, ctx.r29.u8);
	// li r9,1000
	ctx.r9.s64 = 1000;
	// stb r29,39(r3)
	PPC_STORE_U8(ctx.r3.u32 + 39, ctx.r29.u8);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,35(r3)
	PPC_STORE_U8(ctx.r3.u32 + 35, ctx.r11.u8);
	// stb r11,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r11.u8);
	// li r28,13
	ctx.r28.s64 = 13;
	// sth r9,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r9.u16);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// stb r30,37(r3)
	PPC_STORE_U8(ctx.r3.u32 + 37, ctx.r30.u8);
	// stb r30,38(r3)
	PPC_STORE_U8(ctx.r3.u32 + 38, ctx.r30.u8);
	// stb r30,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r11,44(r3)
	PPC_STORE_U8(ctx.r3.u32 + 44, ctx.r11.u8);
	// addi r11,r3,92
	ctx.r11.s64 = ctx.r3.s64 + 92;
	// stb r29,45(r3)
	PPC_STORE_U8(ctx.r3.u32 + 45, ctx.r29.u8);
	// stb r28,46(r3)
	PPC_STORE_U8(ctx.r3.u32 + 46, ctx.r28.u8);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// stb r30,47(r3)
	PPC_STORE_U8(ctx.r3.u32 + 47, ctx.r30.u8);
	// stb r29,51(r3)
	PPC_STORE_U8(ctx.r3.u32 + 51, ctx.r29.u8);
	// stb r29,53(r3)
	PPC_STORE_U8(ctx.r3.u32 + 53, ctx.r29.u8);
	// stb r29,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r29.u8);
	// stb r29,55(r3)
	PPC_STORE_U8(ctx.r3.u32 + 55, ctx.r29.u8);
	// stb r29,56(r3)
	PPC_STORE_U8(ctx.r3.u32 + 56, ctx.r29.u8);
	// stb r29,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r29.u8);
	// stb r29,59(r3)
	PPC_STORE_U8(ctx.r3.u32 + 59, ctx.r29.u8);
	// stb r29,60(r3)
	PPC_STORE_U8(ctx.r3.u32 + 60, ctx.r29.u8);
	// stb r29,61(r3)
	PPC_STORE_U8(ctx.r3.u32 + 61, ctx.r29.u8);
	// stb r29,64(r3)
	PPC_STORE_U8(ctx.r3.u32 + 64, ctx.r29.u8);
	// stb r30,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r30.u8);
	// stb r30,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r30.u8);
	// stb r30,50(r3)
	PPC_STORE_U8(ctx.r3.u32 + 50, ctx.r30.u8);
	// stb r30,52(r3)
	PPC_STORE_U8(ctx.r3.u32 + 52, ctx.r30.u8);
	// stb r30,57(r3)
	PPC_STORE_U8(ctx.r3.u32 + 57, ctx.r30.u8);
	// stb r30,62(r3)
	PPC_STORE_U8(ctx.r3.u32 + 62, ctx.r30.u8);
	// stb r30,63(r3)
	PPC_STORE_U8(ctx.r3.u32 + 63, ctx.r30.u8);
loc_82278178:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82278178
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82278178;
	// addi r3,r31,100
	ctx.r3.s64 = ctx.r31.s64 + 100;
	// stb r29,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r29.u8);
	// bl 0x82294ad0
	ctx.lr = 0x8227818C;
	sub_82294AD0(ctx, base);
	// addi r3,r31,17980
	ctx.r3.s64 = ctx.r31.s64 + 17980;
	// bl 0x822957b8
	ctx.lr = 0x82278194;
	sub_822957B8(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,19191
	ctx.r11.s64 = ctx.r31.s64 + 19191;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822781A0:
	// li r8,7
	ctx.r8.s64 = 7;
	// stb r29,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r29.u8);
	// li r9,21
	ctx.r9.s64 = 21;
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// stb r8,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r8.u8);
	// li r7,23
	ctx.r7.s64 = 23;
	// li r6,35
	ctx.r6.s64 = 35;
	// stb r9,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r9.u8);
	// li r8,34
	ctx.r8.s64 = 34;
	// stb r7,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r7.u8);
	// stb r6,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r6.u8);
	// li r9,43
	ctx.r9.s64 = 43;
	// stb r8,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r8.u8);
	// li r7,45
	ctx.r7.s64 = 45;
	// li r6,47
	ctx.r6.s64 = 47;
	// stb r9,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r9.u8);
	// li r8,52
	ctx.r8.s64 = 52;
	// stb r7,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r7.u8);
	// stb r6,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r6.u8);
	// li r9,63
	ctx.r9.s64 = 63;
	// stb r8,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r8.u8);
	// li r7,65
	ctx.r7.s64 = 65;
	// li r6,67
	ctx.r6.s64 = 67;
	// stb r28,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r28.u8);
	// li r8,69
	ctx.r8.s64 = 69;
	// stb r9,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r9.u8);
	// stb r7,14(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14, ctx.r7.u8);
	// stb r6,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r6.u8);
	// stbu r8,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x822781a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822781A0;
	// addi r3,r31,19224
	ctx.r3.s64 = ctx.r31.s64 + 19224;
	// li r5,1150
	ctx.r5.s64 = 1150;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82278228;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,20376
	ctx.r3.s64 = ctx.r31.s64 + 20376;
	// stb r30,20374(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20374, ctx.r30.u8);
	// bl 0x82293fb0
	ctx.lr = 0x82278234;
	sub_82293FB0(ctx, base);
	// addi r3,r31,24888
	ctx.r3.s64 = ctx.r31.s64 + 24888;
	// bl 0x82296658
	ctx.lr = 0x8227823C;
	sub_82296658(ctx, base);
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// addi r3,r3,-22980
	ctx.r3.s64 = ctx.r3.s64 + -22980;
	// bl 0x82296ab8
	ctx.lr = 0x82278248;
	sub_82296AB8(ctx, base);
	// addis r10,r31,6
	ctx.r10.s64 = ctx.r31.s64 + 393216;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// addi r10,r10,-10620
	ctx.r10.s64 = ctx.r10.s64 + -10620;
	// li r6,-1
	ctx.r6.s64 = -1;
loc_82278258:
	// li r11,4
	ctx.r11.s64 = 4;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82278264:
	// add r11,r7,r9
	ctx.r11.u64 = ctx.r7.u64 + ctx.r9.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r6,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// bdnz 0x82278264
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82278264;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpwi cr6,r7,48
	cr6.compare<int32_t>(ctx.r7.s32, 48, xer);
	// blt cr6,0x82278258
	if (cr6.lt) goto loc_82278258;
	// li r9,50
	ctx.r9.s64 = 50;
	// stw r30,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// stw r30,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r6,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r6.u32);
	// addi r10,r31,24532
	ctx.r10.s64 = ctx.r31.s64 + 24532;
	// stw r30,24352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24352, ctx.r30.u32);
	// stw r30,24356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24356, ctx.r30.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_822782B4:
	// stbx r30,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x822782b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822782B4;
	// li r10,18
	ctx.r10.s64 = 18;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,24582
	ctx.r9.s64 = ctx.r31.s64 + 24582;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822782D0:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x822782d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822782D0;
	// li r10,50
	ctx.r10.s64 = 50;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,24600
	ctx.r9.s64 = ctx.r31.s64 + 24600;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_822782EC:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x822782ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_822782EC;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_822782FC:
	// addi r10,r11,12180
	ctx.r10.s64 = ctx.r11.s64 + 12180;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r30,24470(r8)
	PPC_STORE_U8(ctx.r8.u32 + 24470, ctx.r30.u8);
	// cmplwi cr6,r11,55
	cr6.compare<uint32_t>(ctx.r11.u32, 55, xer);
	// sthx r30,r10,r31
	PPC_STORE_U16(ctx.r10.u32 + ctx.r31.u32, ctx.r30.u16);
	// blt cr6,0x822782fc
	if (cr6.lt) goto loc_822782FC;
	// stb r30,24650(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24650, ctx.r30.u8);
	// stb r30,24651(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24651, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82278330"))) PPC_WEAK_FUNC(sub_82278330);
PPC_FUNC_IMPL(__imp__sub_82278330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// blt cr6,0x82278344
	if (cr6.lt) goto loc_82278344;
loc_8227833C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82278370
	goto loc_82278370;
loc_82278344:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x8227833c
	if (!cr6.lt) goto loc_8227833C;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
loc_82278370:
	// addi r11,r11,332
	ctx.r11.s64 = ctx.r11.s64 + 332;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82278384"))) PPC_WEAK_FUNC(sub_82278384);
PPC_FUNC_IMPL(__imp__sub_82278384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278388"))) PPC_WEAK_FUNC(sub_82278388);
PPC_FUNC_IMPL(__imp__sub_82278388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// subfe r7,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// ori r8,r8,15492
	ctx.r8.u64 = ctx.r8.u64 | 15492;
	// lwz r11,32468(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// and r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ctx.r10.u64;
	// li r9,32
	ctx.r9.s64 = 32;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,25068
	ctx.r3.s64 = ctx.r11.s64 + 25068;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822783D4"))) PPC_WEAK_FUNC(sub_822783D4);
PPC_FUNC_IMPL(__imp__sub_822783D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822783D8"))) PPC_WEAK_FUNC(sub_822783D8);
PPC_FUNC_IMPL(__imp__sub_822783D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// blt cr6,0x822783ec
	if (cr6.lt) goto loc_822783EC;
loc_822783E4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82278418
	goto loc_82278418;
loc_822783EC:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x822783e4
	if (!cr6.lt) goto loc_822783E4;
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
loc_82278418:
	// addi r3,r11,172
	ctx.r3.s64 = ctx.r11.s64 + 172;
	// li r5,160
	ctx.r5.s64 = 160;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82278424"))) PPC_WEAK_FUNC(sub_82278424);
PPC_FUNC_IMPL(__imp__sub_82278424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278428"))) PPC_WEAK_FUNC(sub_82278428);
PPC_FUNC_IMPL(__imp__sub_82278428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// lis r7,6
	ctx.r7.s64 = 393216;
	// subfe r6,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// ori r7,r7,15492
	ctx.r7.u64 = ctx.r7.u64 | 15492;
	// lwz r11,32468(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 32468);
	// and r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 & ctx.r9.u64;
	// li r8,32
	ctx.r8.s64 = 32;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// lbzx r9,r9,r7
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r7.u32);
	// subfc r8,r8,r9
	xer.ca = ctx.r9.u32 >= ctx.r8.u32;
	ctx.r8.s64 = ctx.r9.s64 - ctx.r8.s64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// mulli r9,r9,10792
	ctx.r9.s64 = ctx.r9.s64 * 10792;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
	// bge cr6,0x82278484
	if (!cr6.lt) goto loc_82278484;
	// mulli r10,r10,132
	ctx.r10.s64 = ctx.r10.s64 * 132;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82278484:
	// addi r3,r11,372
	ctx.r3.s64 = ctx.r11.s64 + 372;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8227848C"))) PPC_WEAK_FUNC(sub_8227848C);
PPC_FUNC_IMPL(__imp__sub_8227848C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278490"))) PPC_WEAK_FUNC(sub_82278490);
PPC_FUNC_IMPL(__imp__sub_82278490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// blt cr6,0x822784a4
	if (cr6.lt) goto loc_822784A4;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x822784dc
	goto loc_822784DC;
loc_822784A4:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r9,6
	ctx.r9.s64 = 393216;
	// ori r9,r9,15492
	ctx.r9.u64 = ctx.r9.u64 | 15492;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x822784cc
	if (cr6.lt) goto loc_822784CC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x822784d8
	goto loc_822784D8;
loc_822784CC:
	// mulli r10,r10,10792
	ctx.r10.s64 = ctx.r10.s64 * 10792;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,24896
	ctx.r11.s64 = ctx.r11.s64 + 24896;
loc_822784D8:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_822784DC:
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// mulli r11,r11,132
	ctx.r11.s64 = ctx.r11.s64 * 132;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,372
	ctx.r3.s64 = ctx.r11.s64 + 372;
	// li r5,132
	ctx.r5.s64 = 132;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82278500"))) PPC_WEAK_FUNC(sub_82278500);
PPC_FUNC_IMPL(__imp__sub_82278500) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82278504"))) PPC_WEAK_FUNC(sub_82278504);
PPC_FUNC_IMPL(__imp__sub_82278504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278508"))) PPC_WEAK_FUNC(sub_82278508);
PPC_FUNC_IMPL(__imp__sub_82278508) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32468(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82278514"))) PPC_WEAK_FUNC(sub_82278514);
PPC_FUNC_IMPL(__imp__sub_82278514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278518"))) PPC_WEAK_FUNC(sub_82278518);
PPC_FUNC_IMPL(__imp__sub_82278518) {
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
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82277c68
	ctx.lr = 0x82278534;
	sub_82277C68(ctx, base);
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// addi r3,r3,7992
	ctx.r3.s64 = ctx.r3.s64 + 7992;
	// bl 0x8227dc48
	ctx.lr = 0x82278540;
	sub_8227DC48(ctx, base);
	// addis r3,r31,6
	ctx.r3.s64 = ctx.r31.s64 + 393216;
	// addi r3,r3,9500
	ctx.r3.s64 = ctx.r3.s64 + 9500;
	// bl 0x82295968
	ctx.lr = 0x8227854C;
	sub_82295968(ctx, base);
	// addis r9,r31,6
	ctx.r9.s64 = ctx.r31.s64 + 393216;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r9,15492
	ctx.r9.s64 = ctx.r9.s64 + 15492;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8227855C:
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// extsb r10,r8
	ctx.r10.s64 = ctx.r8.s8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x8227855c
	if (cr6.lt) goto loc_8227855C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82278594
	if (cr6.lt) goto loc_82278594;
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r8,31
	ctx.r8.s64 = 31;
	// stb r8,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r8.u8);
	// b 0x8227859c
	goto loc_8227859C;
loc_82278594:
	// add r8,r11,r9
	ctx.r8.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stb r10,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, ctx.r10.u8);
loc_8227859C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// blt cr6,0x82278594
	if (cr6.lt) goto loc_82278594;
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

__attribute__((alias("__imp__sub_822785C4"))) PPC_WEAK_FUNC(sub_822785C4);
PPC_FUNC_IMPL(__imp__sub_822785C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822785C8"))) PPC_WEAK_FUNC(sub_822785C8);
PPC_FUNC_IMPL(__imp__sub_822785C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x822785D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-1424(r1)
	ea = -1424 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,6
	ctx.r11.s64 = 393216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r1,80
	ctx.r28.s64 = ctx.r1.s64 + 80;
	// li r30,8
	ctx.r30.s64 = 8;
	// ori r27,r11,12760
	ctx.r27.u64 = ctx.r11.u64 | 12760;
loc_822785EC:
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,160
	ctx.r5.s64 = 160;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82278620;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,160
	ctx.r28.s64 = ctx.r28.s64 + 160;
	// bne 0x822785ec
	if (!cr0.eq) goto loc_822785EC;
	// addis r26,r31,6
	ctx.r26.s64 = ctx.r31.s64 + 393216;
	// addis r4,r31,6
	ctx.r4.s64 = ctx.r31.s64 + 393216;
	// addi r26,r26,12568
	ctx.r26.s64 = ctx.r26.s64 + 12568;
	// addi r4,r4,7992
	ctx.r4.s64 = ctx.r4.s64 + 7992;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822741a0
	ctx.lr = 0x82278648;
	sub_822741A0(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r1,80
	ctx.r28.s64 = ctx.r1.s64 + 80;
	// li r30,8
	ctx.r30.s64 = 8;
loc_82278654:
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,160
	ctx.r5.s64 = 160;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r3,r11,r27
	ctx.r3.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82278688;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,160
	ctx.r28.s64 = ctx.r28.s64 + 160;
	// bne 0x82278654
	if (!cr0.eq) goto loc_82278654;
	// addis r4,r31,6
	ctx.r4.s64 = ctx.r31.s64 + 393216;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r4,8012
	ctx.r4.s64 = ctx.r4.s64 + 8012;
	// bl 0x8227de60
	ctx.lr = 0x822786A8;
	sub_8227DE60(ctx, base);
	// lis r11,6
	ctx.r11.s64 = 393216;
	// li r10,60
	ctx.r10.s64 = 60;
	// ori r11,r11,15228
	ctx.r11.u64 = ctx.r11.u64 | 15228;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// addi r1,r1,1424
	ctx.r1.s64 = ctx.r1.s64 + 1424;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822786C0"))) PPC_WEAK_FUNC(sub_822786C0);
PPC_FUNC_IMPL(__imp__sub_822786C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// cmplwi cr6,r4,107
	cr6.compare<uint32_t>(ctx.r4.u32, 107, xer);
	// addi r10,r11,21616
	ctx.r10.s64 = ctx.r11.s64 + 21616;
	// bge cr6,0x822786dc
	if (!cr6.lt) goto loc_822786DC;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x822786e0
	goto loc_822786E0;
loc_822786DC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_822786E0:
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// blt cr6,0x82278700
	if (cr6.lt) goto loc_82278700;
	// cmplwi cr6,r4,107
	cr6.compare<uint32_t>(ctx.r4.u32, 107, xer);
	// bge cr6,0x822786fc
	if (!cr6.lt) goto loc_822786FC;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r11,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x82278700
	goto loc_82278700;
loc_822786FC:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82278700:
	// cmplwi cr6,r4,106
	cr6.compare<uint32_t>(ctx.r4.u32, 106, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r4,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-30512
	ctx.r12.s64 = ctx.r12.s64 + -30512;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// addi r12,r12,-30928
	ctx.r12.s64 = ctx.r12.s64 + -30928;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82278730;
	case 1:
		goto loc_82278740;
	case 2:
		goto loc_82278748;
	case 3:
		goto loc_82278754;
	case 4:
		goto loc_82278764;
	case 5:
		goto loc_82278770;
	case 6:
		goto loc_82278780;
	case 7:
		goto loc_8227878C;
	case 8:
		goto loc_8227879C;
	case 9:
		goto loc_822787AC;
	case 10:
		goto loc_822787B8;
	case 11:
		goto loc_822787C4;
	case 12:
		goto loc_822787D4;
	case 13:
		goto loc_822787E0;
	case 14:
		goto loc_822787EC;
	case 15:
		goto loc_822787F8;
	case 16:
		goto loc_82278804;
	case 17:
		goto loc_82278810;
	case 18:
		goto loc_8227881C;
	case 19:
		goto loc_82278828;
	case 20:
		goto loc_82278834;
	case 21:
		goto loc_82278840;
	case 22:
		goto loc_8227884C;
	case 23:
		goto loc_82278858;
	case 24:
		goto loc_82278864;
	case 25:
		goto loc_82278870;
	case 26:
		goto loc_8227887C;
	case 27:
		goto loc_82278888;
	case 28:
		goto loc_82278894;
	case 29:
		goto loc_822788A4;
	case 30:
		goto loc_822788B4;
	case 31:
		goto loc_822788C0;
	case 32:
		goto loc_822788CC;
	case 33:
		goto loc_822788D8;
	case 34:
		goto loc_822788E4;
	case 35:
		goto loc_822788F0;
	case 36:
		goto loc_822788FC;
	case 37:
		goto loc_82278908;
	case 38:
		goto loc_82278914;
	case 39:
		goto loc_82278920;
	case 40:
		goto loc_8227892C;
	case 41:
		goto loc_82278938;
	case 42:
		goto loc_82278944;
	case 43:
		goto loc_82278950;
	case 44:
		goto loc_8227895C;
	case 45:
		goto loc_82278968;
	case 46:
		goto loc_82278974;
	case 47:
		goto loc_82278984;
	case 48:
		goto loc_82278990;
	case 49:
		goto loc_8227899C;
	case 50:
		goto loc_822789A8;
	case 51:
		goto loc_822789B4;
	case 52:
		goto loc_822789C0;
	case 53:
		goto loc_822789CC;
	case 54:
		goto loc_822789D8;
	case 55:
		goto loc_822789E4;
	case 56:
		goto loc_822789F0;
	case 57:
		goto loc_822789FC;
	case 58:
		goto loc_82278A08;
	case 59:
		goto loc_82278A14;
	case 60:
		goto loc_82278A20;
	case 61:
		goto loc_82278A2C;
	case 62:
		goto loc_82278A38;
	case 63:
		goto loc_82278A44;
	case 64:
		goto loc_82278A50;
	case 65:
		goto loc_82278A5C;
	case 66:
		goto loc_82278A68;
	case 67:
		goto loc_82278A78;
	case 68:
		goto loc_82278A84;
	case 69:
		goto loc_82278A90;
	case 70:
		goto loc_82278A9C;
	case 71:
		goto loc_82278AA8;
	case 72:
		goto loc_82278AB4;
	case 73:
		goto loc_82278AC0;
	case 74:
		goto loc_82278ACC;
	case 75:
		goto loc_82278AD8;
	case 76:
		goto loc_82278AE4;
	case 77:
		goto loc_82278AF0;
	case 78:
		goto loc_82278AFC;
	case 79:
		goto loc_82278B08;
	case 80:
		goto loc_82278B14;
	case 81:
		goto loc_82278B20;
	case 82:
		goto loc_82278B2C;
	case 83:
		goto loc_82278B38;
	case 84:
		goto loc_82278B48;
	case 85:
		goto loc_82278B54;
	case 86:
		goto loc_82278B60;
	case 87:
		goto loc_82278B6C;
	case 88:
		goto loc_82278B78;
	case 89:
		goto loc_82278B84;
	case 90:
		goto loc_82278B90;
	case 91:
		goto loc_82278B9C;
	case 92:
		goto loc_82278BA8;
	case 93:
		goto loc_82278BB4;
	case 94:
		goto loc_82278BC0;
	case 95:
		goto loc_82278BCC;
	case 96:
		goto loc_82278BD8;
	case 97:
		goto loc_82278BE4;
	case 98:
		goto loc_82278BF0;
	case 99:
		goto loc_82278BFC;
	case 100:
		goto loc_82278C08;
	case 101:
		goto loc_82278C14;
	case 102:
		goto loc_82278C20;
	case 103:
		goto loc_82278C2C;
	case 104:
		goto loc_82278C38;
	case 105:
		goto loc_82278C44;
	case 106:
		goto loc_82278C50;
	default:
		return;
	}
loc_82278730:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,31,0,0
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 31) & 0x80000000) | (ctx.r11.u64 & 0xFFFFFFFF7FFFFFFF);
loc_82278738:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_82278740:
	// stb r5,34(r3)
	PPC_STORE_U8(ctx.r3.u32 + 34, ctx.r5.u8);
	// blr 
	return;
loc_82278748:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,16,12,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0xF0000) | (ctx.r11.u64 & 0xFFFFFFFFFFF0FFFF);
	// b 0x82278738
	goto loc_82278738;
loc_82278754:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
loc_8227875C:
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// blr 
	return;
loc_82278764:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,24,7,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x1000000) | (ctx.r11.u64 & 0xFFFFFFFFFEFFFFFF);
	// b 0x8227875c
	goto loc_8227875C;
loc_82278770:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,24,7,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x1000000) | (ctx.r11.u64 & 0xFFFFFFFFFEFFFFFF);
loc_82278778:
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// blr 
	return;
loc_82278780:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,8,23,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x100) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFEFF);
	// b 0x82278778
	goto loc_82278778;
loc_8227878C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,8,23,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x100) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFEFF);
loc_82278794:
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// blr 
	return;
loc_8227879C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
loc_822787A4:
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// blr 
	return;
loc_822787AC:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,8,23,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x100) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFEFF);
	// b 0x822787a4
	goto loc_822787A4;
loc_822787B8:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,24,7,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x1000000) | (ctx.r11.u64 & 0xFFFFFFFFFEFFFFFF);
	// b 0x82278794
	goto loc_82278794;
loc_822787C4:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,8,23,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x100) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFEFF);
loc_822787CC:
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// blr 
	return;
loc_822787D4:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x8227875c
	goto loc_8227875C;
loc_822787E0:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,24,7,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x1000000) | (ctx.r11.u64 & 0xFFFFFFFFFEFFFFFF);
	// b 0x822787a4
	goto loc_822787A4;
loc_822787EC:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,24,7,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x1000000) | (ctx.r11.u64 & 0xFFFFFFFFFEFFFFFF);
	// b 0x822787cc
	goto loc_822787CC;
loc_822787F8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x82278738
	goto loc_82278738;
loc_82278804:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,8,23,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x100) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFEFF);
	// b 0x82278738
	goto loc_82278738;
loc_82278810:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// b 0x82278738
	goto loc_82278738;
loc_8227881C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// b 0x82278738
	goto loc_82278738;
loc_82278828:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// b 0x82278778
	goto loc_82278778;
loc_82278834:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// b 0x82278794
	goto loc_82278794;
loc_82278840:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// b 0x8227875c
	goto loc_8227875C;
loc_8227884C:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// b 0x8227875c
	goto loc_8227875C;
loc_82278858:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// b 0x8227875c
	goto loc_8227875C;
loc_82278864:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r5,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// b 0x8227875c
	goto loc_8227875C;
loc_82278870:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// b 0x822787a4
	goto loc_822787A4;
loc_8227887C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// b 0x822787a4
	goto loc_822787A4;
loc_82278888:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// b 0x82278778
	goto loc_82278778;
loc_82278894:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
loc_8227889C:
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// blr 
	return;
loc_822788A4:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,18,11,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 18) & 0x1C0000) | (ctx.r11.u64 & 0xFFFFFFFFFFE3FFFF);
loc_822788AC:
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// blr 
	return;
loc_822788B4:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,26,3,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0x1C000000) | (ctx.r11.u64 & 0xFFFFFFFFE3FFFFFF);
	// b 0x822788ac
	goto loc_822788AC;
loc_822788C0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// b 0x8227889c
	goto loc_8227889C;
loc_822788CC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// b 0x82278794
	goto loc_82278794;
loc_822788D8:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// b 0x82278794
	goto loc_82278794;
loc_822788E4:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// b 0x82278794
	goto loc_82278794;
loc_822788F0:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// b 0x822787cc
	goto loc_822787CC;
loc_822788FC:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// b 0x822787cc
	goto loc_822787CC;
loc_82278908:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// b 0x822787cc
	goto loc_822787CC;
loc_82278914:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// b 0x822787a4
	goto loc_822787A4;
loc_82278920:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// b 0x82278778
	goto loc_82278778;
loc_8227892C:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,24,6,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x3000000) | (ctx.r11.u64 & 0xFFFFFFFFFCFFFFFF);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278938:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,22,8,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 22) & 0xC00000) | (ctx.r11.u64 & 0xFFFFFFFFFF3FFFFF);
	// b 0x8227889c
	goto loc_8227889C;
loc_82278944:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,6,24,25
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 6) & 0xC0) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF3F);
	// b 0x822787cc
	goto loc_822787CC;
loc_82278950:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,21,8,10
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 21) & 0xE00000) | (ctx.r11.u64 & 0xFFFFFFFFFF1FFFFF);
	// b 0x822788ac
	goto loc_822788AC;
loc_8227895C:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// b 0x8227889c
	goto loc_8227889C;
loc_82278968:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// b 0x82278778
	goto loc_82278778;
loc_82278974:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
loc_8227897C:
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// blr 
	return;
loc_82278984:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,15,16,16
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 15) & 0x8000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF7FFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_82278990:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,14,17,17
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 14) & 0x4000) | (ctx.r11.u64 & 0xFFFFFFFFFFFFBFFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_8227899C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,13,18,18
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 13) & 0x2000) | (ctx.r11.u64 & 0xFFFFFFFFFFFFDFFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_822789A8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,12,19,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0x1000) | (ctx.r11.u64 & 0xFFFFFFFFFFFFEFFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_822789B4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,11,20,20
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 11) & 0x800) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF7FF);
	// b 0x8227897c
	goto loc_8227897C;
loc_822789C0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,10,21,21
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 10) & 0x400) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFBFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_822789CC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,9,22,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 9) & 0x200) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFDFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_822789D8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,7,24,24
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 7) & 0x80) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF7F);
	// b 0x8227897c
	goto loc_8227897C;
loc_822789E4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,6,25,25
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 6) & 0x40) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFBF);
	// b 0x8227897c
	goto loc_8227897C;
loc_822789F0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,5,26,26
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 5) & 0x20) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFDF);
	// b 0x8227897c
	goto loc_8227897C;
loc_822789FC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,4,27,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0x10) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFEF);
	// b 0x8227897c
	goto loc_8227897C;
loc_82278A08:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,3,28,28
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 3) & 0x8) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF7);
	// b 0x8227897c
	goto loc_8227897C;
loc_82278A14:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,2,29,29
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 2) & 0x4) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFB);
	// b 0x8227897c
	goto loc_8227897C;
loc_82278A20:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,23,8,8
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 23) & 0x800000) | (ctx.r11.u64 & 0xFFFFFFFFFF7FFFFF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278A2C:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,22,9,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 22) & 0x400000) | (ctx.r11.u64 & 0xFFFFFFFFFFBFFFFF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278A38:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,24,7,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x1000000) | (ctx.r11.u64 & 0xFFFFFFFFFEFFFFFF);
	// b 0x8227889c
	goto loc_8227889C;
loc_82278A44:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
	// b 0x8227889c
	goto loc_8227889C;
loc_82278A50:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,15,16,16
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 15) & 0x8000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF7FFF);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278A5C:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,14,17,17
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 14) & 0x4000) | (ctx.r11.u64 & 0xFFFFFFFFFFFFBFFF);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278A68:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,24,7,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x1000000) | (ctx.r11.u64 & 0xFFFFFFFFFEFFFFFF);
loc_82278A70:
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// blr 
	return;
loc_82278A78:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278A84:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,15,16,16
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 15) & 0x8000) | (ctx.r11.u64 & 0xFFFFFFFFFFFF7FFF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278A90:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,6,25,25
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 6) & 0x40) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFBF);
	// b 0x82278a70
	goto loc_82278A70;
loc_82278A9C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
	// b 0x822787cc
	goto loc_822787CC;
loc_82278AA8:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x822787cc
	goto loc_822787CC;
loc_82278AB4:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
	// b 0x82278794
	goto loc_82278794;
loc_82278AC0:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x82278794
	goto loc_82278794;
loc_82278ACC:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x822787a4
	goto loc_822787A4;
loc_82278AD8:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
	// b 0x82278778
	goto loc_82278778;
loc_82278AE4:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x82278778
	goto loc_82278778;
loc_82278AF0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,8,23,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 8) & 0x100) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFEFF);
	// b 0x8227889c
	goto loc_8227889C;
loc_82278AFC:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r5,0,31,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFE);
	// b 0x8227889c
	goto loc_8227889C;
loc_82278B08:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,13,18,18
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 13) & 0x2000) | (ctx.r11.u64 & 0xFFFFFFFFFFFFDFFF);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278B14:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,12,19,19
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 12) & 0x1000) | (ctx.r11.u64 & 0xFFFFFFFFFFFFEFFF);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278B20:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,11,20,20
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 11) & 0x800) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF7FF);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278B2C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,20,11,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 20) & 0x100000) | (ctx.r11.u64 & 0xFFFFFFFFFFEFFFFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_82278B38:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r5,r11,0,0,30
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFFE) | (ctx.r5.u64 & 0xFFFFFFFF00000001);
	// stw r5,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r5.u32);
	// blr 
	return;
loc_82278B48:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,4,26,27
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 4) & 0x30) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFCF);
	// b 0x82278a70
	goto loc_82278A70;
loc_82278B54:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,16,14,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x30000) | (ctx.r11.u64 & 0xFFFFFFFFFFFCFFFF);
	// b 0x82278a70
	goto loc_82278A70;
loc_82278B60:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,30,1,1
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 30) & 0x40000000) | (ctx.r11.u64 & 0xFFFFFFFFBFFFFFFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_82278B6C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,31,0,0
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 31) & 0x80000000) | (ctx.r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_82278B78:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwimi r11,r5,19,12,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 19) & 0x80000) | (ctx.r11.u64 & 0xFFFFFFFFFFF7FFFF);
	// b 0x8227897c
	goto loc_8227897C;
loc_82278B84:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,11,20,20
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 11) & 0x800) | (ctx.r11.u64 & 0xFFFFFFFFFFFFF7FF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278B90:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,22,8,9
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 22) & 0xC00000) | (ctx.r11.u64 & 0xFFFFFFFFFF3FFFFF);
	// b 0x82278738
	goto loc_82278738;
loc_82278B9C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,27,1,4
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 27) & 0x78000000) | (ctx.r11.u64 & 0xFFFFFFFF87FFFFFF);
	// b 0x82278738
	goto loc_82278738;
loc_82278BA8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,24,5,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 24) & 0x7000000) | (ctx.r11.u64 & 0xFFFFFFFFF8FFFFFF);
	// b 0x82278738
	goto loc_82278738;
loc_82278BB4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r5,20,10,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 20) & 0x300000) | (ctx.r11.u64 & 0xFFFFFFFFFFCFFFFF);
	// b 0x82278738
	goto loc_82278738;
loc_82278BC0:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278BCC:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// b 0x82278a70
	goto loc_82278A70;
loc_82278BD8:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwimi r11,r5,29,0,2
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 29) & 0xE0000000) | (ctx.r11.u64 & 0xFFFFFFFF1FFFFFFF);
	// b 0x822788ac
	goto loc_822788AC;
loc_82278BE4:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,7,24,24
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 7) & 0x80) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF7F);
	// b 0x82278a70
	goto loc_82278A70;
loc_82278BF0:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,21,8,10
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 21) & 0xE00000) | (ctx.r11.u64 & 0xFFFFFFFFFF1FFFFF);
	// b 0x82278a70
	goto loc_82278A70;
loc_82278BFC:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,19,11,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 19) & 0x180000) | (ctx.r11.u64 & 0xFFFFFFFFFFE7FFFF);
	// b 0x82278a70
	goto loc_82278A70;
loc_82278C08:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwimi r11,r5,1,30,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 1) & 0x2) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFFD);
	// b 0x82278a70
	goto loc_82278A70;
loc_82278C14:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,26,0,5
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0xFC000000) | (ctx.r11.u64 & 0xFFFFFFFF03FFFFFF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278C20:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,20,11,11
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 20) & 0x100000) | (ctx.r11.u64 & 0xFFFFFFFFFFEFFFFF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278C2C:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,19,12,12
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 19) & 0x80000) | (ctx.r11.u64 & 0xFFFFFFFFFFF7FFFF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278C38:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,18,13,13
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 18) & 0x40000) | (ctx.r11.u64 & 0xFFFFFFFFFFFBFFFF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278C44:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,17,14,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 17) & 0x20000) | (ctx.r11.u64 & 0xFFFFFFFFFFFDFFFF);
	// b 0x82278c58
	goto loc_82278C58;
loc_82278C50:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwimi r11,r5,16,15,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 16) & 0x10000) | (ctx.r11.u64 & 0xFFFFFFFFFFFEFFFF);
loc_82278C58:
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82278C60"))) PPC_WEAK_FUNC(sub_82278C60);
PPC_FUNC_IMPL(__imp__sub_82278C60) {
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
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r4,17
	ctx.r4.s64 = 17;
loc_82278C78:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82278C80;
	sub_82278CB8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82278C8C;
	sub_82278CB8(ctx, base);
	// add r5,r6,r3
	ctx.r5.u64 = ctx.r6.u64 + ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822786c0
	ctx.lr = 0x82278C98;
	sub_822786C0(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,45
	cr6.compare<int32_t>(ctx.r4.s32, 45, xer);
	// ble cr6,0x82278c78
	if (!cr6.gt) goto loc_82278C78;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82278CB4"))) PPC_WEAK_FUNC(sub_82278CB4);
PPC_FUNC_IMPL(__imp__sub_82278CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82278CB8"))) PPC_WEAK_FUNC(sub_82278CB8);
PPC_FUNC_IMPL(__imp__sub_82278CB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,106
	cr6.compare<uint32_t>(ctx.r4.u32, 106, xer);
	// addi r9,r10,21616
	ctx.r9.s64 = ctx.r10.s64 + 21616;
	// bgt cr6,0x822790f4
	if (cr6.gt) goto loc_822790F4;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r4,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-30728
	ctx.r12.s64 = ctx.r12.s64 + -30728;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// addi r12,r12,-29452
	ctx.r12.s64 = ctx.r12.s64 + -29452;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82278CF4;
	case 1:
		goto loc_82278D00;
	case 2:
		goto loc_82278D08;
	case 3:
		goto loc_82278D14;
	case 4:
		goto loc_82278D20;
	case 5:
		goto loc_82278D28;
	case 6:
		goto loc_82278D30;
	case 7:
		goto loc_82278D3C;
	case 8:
		goto loc_82278D44;
	case 9:
		goto loc_82278D4C;
	case 10:
		goto loc_82278D54;
	case 11:
		goto loc_82278D5C;
	case 12:
		goto loc_82278D64;
	case 13:
		goto loc_82278D6C;
	case 14:
		goto loc_82278D74;
	case 15:
		goto loc_82278D7C;
	case 16:
		goto loc_82278D84;
	case 17:
		goto loc_82278D8C;
	case 18:
		goto loc_82278D98;
	case 19:
		goto loc_82278DA4;
	case 20:
		goto loc_82278DB0;
	case 21:
		goto loc_82278DB8;
	case 22:
		goto loc_82278DC4;
	case 23:
		goto loc_82278DCC;
	case 24:
		goto loc_82278DD4;
	case 25:
		goto loc_82278DDC;
	case 26:
		goto loc_82278DE4;
	case 27:
		goto loc_82278DEC;
	case 28:
		goto loc_82278DF4;
	case 29:
		goto loc_82278DFC;
	case 30:
		goto loc_82278E08;
	case 31:
		goto loc_82278E14;
	case 32:
		goto loc_82278E1C;
	case 33:
		goto loc_82278E24;
	case 34:
		goto loc_82278E2C;
	case 35:
		goto loc_82278E34;
	case 36:
		goto loc_82278E3C;
	case 37:
		goto loc_82278E44;
	case 38:
		goto loc_82278E4C;
	case 39:
		goto loc_82278E54;
	case 40:
		goto loc_82278E5C;
	case 41:
		goto loc_82278E68;
	case 42:
		goto loc_82278E74;
	case 43:
		goto loc_82278E80;
	case 44:
		goto loc_82278E8C;
	case 45:
		goto loc_82278E94;
	case 46:
		goto loc_82278E9C;
	case 47:
		goto loc_82278EA4;
	case 48:
		goto loc_82278EB0;
	case 49:
		goto loc_82278EBC;
	case 50:
		goto loc_82278EC8;
	case 51:
		goto loc_82278ED4;
	case 52:
		goto loc_82278EE0;
	case 53:
		goto loc_82278EEC;
	case 54:
		goto loc_82278EF8;
	case 55:
		goto loc_82278F04;
	case 56:
		goto loc_82278F10;
	case 57:
		goto loc_82278F1C;
	case 58:
		goto loc_82278F28;
	case 59:
		goto loc_82278F34;
	case 60:
		goto loc_82278F40;
	case 61:
		goto loc_82278F4C;
	case 62:
		goto loc_82278F58;
	case 63:
		goto loc_82278F60;
	case 64:
		goto loc_82278F68;
	case 65:
		goto loc_82278F70;
	case 66:
		goto loc_82278F78;
	case 67:
		goto loc_82278F80;
	case 68:
		goto loc_82278F88;
	case 69:
		goto loc_82278F90;
	case 70:
		goto loc_82278F98;
	case 71:
		goto loc_82278FA0;
	case 72:
		goto loc_82278FA8;
	case 73:
		goto loc_82278FB0;
	case 74:
		goto loc_82278FB8;
	case 75:
		goto loc_82278FC0;
	case 76:
		goto loc_82278FC8;
	case 77:
		goto loc_82278FD0;
	case 78:
		goto loc_82278FD8;
	case 79:
		goto loc_82278FE0;
	case 80:
		goto loc_82278FE8;
	case 81:
		goto loc_82278FF0;
	case 82:
		goto loc_82278FF8;
	case 83:
		goto loc_82279004;
	case 84:
		goto loc_8227900C;
	case 85:
		goto loc_82279018;
	case 86:
		goto loc_82279020;
	case 87:
		goto loc_8227902C;
	case 88:
		goto loc_82279034;
	case 89:
		goto loc_82279040;
	case 90:
		goto loc_82279048;
	case 91:
		goto loc_82279050;
	case 92:
		goto loc_8227905C;
	case 93:
		goto loc_82279068;
	case 94:
		goto loc_82279074;
	case 95:
		goto loc_8227907C;
	case 96:
		goto loc_82279084;
	case 97:
		goto loc_82279090;
	case 98:
		goto loc_82279098;
	case 99:
		goto loc_822790A0;
	case 100:
		goto loc_822790AC;
	case 101:
		goto loc_822790B8;
	case 102:
		goto loc_822790C4;
	case 103:
		goto loc_822790CC;
	case 104:
		goto loc_822790D4;
	case 105:
		goto loc_822790E0;
	case 106:
		goto loc_822790EC;
	default:
		return;
	}
loc_82278CF4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_82278CF8:
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278D00:
	// lbz r11,34(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 34);
	// b 0x822790fc
	goto loc_822790FC;
loc_82278D08:
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278D14:
	// lhz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 12);
loc_82278D18:
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278D20:
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278D28:
	// lbz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278D30:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
loc_82278D34:
	// rlwinm r11,r11,24,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278D3C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82278d34
	goto loc_82278D34;
loc_82278D44:
	// lhz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 16);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278D4C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x82278d34
	goto loc_82278D34;
loc_82278D54:
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278D5C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82278d34
	goto loc_82278D34;
loc_82278D64:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278D6C:
	// lbz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278D74:
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278D7C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278D84:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82278d34
	goto loc_82278D34;
loc_82278D8C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_82278D90:
	// rlwinm r11,r11,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x7F;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278D98:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_82278D9C:
	// rlwinm r11,r11,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278DA4:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
loc_82278DA8:
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278DB0:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82278d90
	goto loc_82278D90;
loc_82278DB8:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
loc_82278DBC:
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278DC4:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x82278da8
	goto loc_82278DA8;
loc_82278DCC:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x82278d90
	goto loc_82278D90;
loc_82278DD4:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x82278d9c
	goto loc_82278D9C;
loc_82278DDC:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x82278dbc
	goto loc_82278DBC;
loc_82278DE4:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x82278d9c
	goto loc_82278D9C;
loc_82278DEC:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x82278dbc
	goto loc_82278DBC;
loc_82278DF4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x82278dbc
	goto loc_82278DBC;
loc_82278DFC:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r11,r11,14,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x7;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278E08:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r11,r11,6,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x7;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278E14:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x82278d9c
	goto loc_82278D9C;
loc_82278E1C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82278dbc
	goto loc_82278DBC;
loc_82278E24:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82278da8
	goto loc_82278DA8;
loc_82278E2C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82278d9c
	goto loc_82278D9C;
loc_82278E34:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82278d90
	goto loc_82278D90;
loc_82278E3C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82278dbc
	goto loc_82278DBC;
loc_82278E44:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82278da8
	goto loc_82278DA8;
loc_82278E4C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x82278da8
	goto loc_82278DA8;
loc_82278E54:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x82278d90
	goto loc_82278D90;
loc_82278E5C:
	// lbz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 28);
loc_82278E60:
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278E68:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
loc_82278E6C:
	// rlwinm r11,r11,10,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x3;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278E74:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r11,26,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278E80:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_82278E84:
	// rlwinm r11,r11,11,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0x7;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278E8C:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x82278d90
	goto loc_82278D90;
loc_82278E94:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x82278d9c
	goto loc_82278D9C;
loc_82278E9C:
	// lhz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 36);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278EA4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82278EA8:
	// rlwinm r11,r11,17,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278EB0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82278EB4:
	// rlwinm r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278EBC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82278EC0:
	// rlwinm r11,r11,19,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278EC8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82278ECC:
	// rlwinm r11,r11,20,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278ED4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82278ED8:
	// rlwinm r11,r11,21,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278EE0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,22,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278EEC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,23,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278EF8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82278EFC:
	// rlwinm r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278F04:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82278F08:
	// rlwinm r11,r11,26,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278F10:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278F1C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278F28:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278F34:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278F40:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278F4C:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82278F58:
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278F60:
	// lhz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 24);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278F68:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x82278ea8
	goto loc_82278EA8;
loc_82278F70:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x82278eb4
	goto loc_82278EB4;
loc_82278F78:
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278F80:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278F88:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x82278ea8
	goto loc_82278EA8;
loc_82278F90:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x82278f08
	goto loc_82278F08;
loc_82278F98:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278FA0:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278FA8:
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278FB0:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278FB8:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278FC0:
	// lhz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 20);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278FC8:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278FD0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x82278d34
	goto loc_82278D34;
loc_82278FD8:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x82278d18
	goto loc_82278D18;
loc_82278FE0:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x82278ec0
	goto loc_82278EC0;
loc_82278FE8:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x82278ecc
	goto loc_82278ECC;
loc_82278FF0:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x82278ed8
	goto loc_82278ED8;
loc_82278FF8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82278FFC:
	// rlwinm r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82279004:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x82278d18
	goto loc_82278D18;
loc_8227900C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r11,28,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x3;
	// b 0x822790fc
	goto loc_822790FC;
loc_82279018:
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// b 0x82278e60
	goto loc_82278E60;
loc_82279020:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_8227902C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// b 0x82278cf8
	goto loc_82278CF8;
loc_82279034:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
loc_82279038:
	// rlwinm r11,r11,13,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_82279040:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x82278ed8
	goto loc_82278ED8;
loc_82279048:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82278e6c
	goto loc_82278E6C;
loc_82279050:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,5,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xF;
	// b 0x822790fc
	goto loc_822790FC;
loc_8227905C:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// b 0x822790fc
	goto loc_822790FC;
loc_82279068:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,12,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x3;
	// b 0x822790fc
	goto loc_822790FC;
loc_82279074:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x82278d9c
	goto loc_82278D9C;
loc_8227907C:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x82278dbc
	goto loc_82278DBC;
loc_82279084:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r11,r11,3,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x7;
	// b 0x822790fc
	goto loc_822790FC;
loc_82279090:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x82278efc
	goto loc_82278EFC;
loc_82279098:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x82278e84
	goto loc_82278E84;
loc_822790A0:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// b 0x822790fc
	goto loc_822790FC;
loc_822790AC:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_822790B8:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,6,26,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x3F;
	// b 0x822790fc
	goto loc_822790FC;
loc_822790C4:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x82278ffc
	goto loc_82278FFC;
loc_822790CC:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x82279038
	goto loc_82279038;
loc_822790D4:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,14,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_822790E0:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r11,r11,15,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// b 0x822790fc
	goto loc_822790FC;
loc_822790EC:
	// lhz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 40);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
loc_822790F4:
	// cmplwi cr6,r4,107
	cr6.compare<uint32_t>(ctx.r4.u32, 107, xer);
	// bge cr6,0x82279108
	if (!cr6.lt) goto loc_82279108;
loc_822790FC:
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x8227910c
	goto loc_8227910C;
loc_82279108:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8227910C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x8227912c
	if (cr6.lt) goto loc_8227912C;
	// cmplwi cr6,r4,107
	cr6.compare<uint32_t>(ctx.r4.u32, 107, xer);
	// bge cr6,0x82279128
	if (!cr6.lt) goto loc_82279128;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8227912c
	goto loc_8227912C;
loc_82279128:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8227912C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279134"))) PPC_WEAK_FUNC(sub_82279134);
PPC_FUNC_IMPL(__imp__sub_82279134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279138"))) PPC_WEAK_FUNC(sub_82279138);
PPC_FUNC_IMPL(__imp__sub_82279138) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82279140;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,44
	ctx.r5.s64 = 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82279154;
	sub_82A0FBE0(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stb r10,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r10.u8);
	// lis r9,6425
	ctx.r9.s64 = 421068800;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// ori r9,r9,6427
	ctx.r9.u64 = ctx.r9.u64 | 6427;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// lis r8,35
	ctx.r8.s64 = 2293760;
	// rlwimi r3,r9,15,0,6
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r9.u32, 15) & 0xFE000000) | (ctx.r3.u64 & 0xFFFFFFFF01FFFFFF);
	// ori r7,r11,25379
	ctx.r7.u64 = ctx.r11.u64 | 25379;
	// ori r8,r8,8995
	ctx.r8.u64 = ctx.r8.u64 | 8995;
	// lis r11,-29556
	ctx.r11.s64 = -1936982016;
	// rlwimi r3,r9,15,24,30
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r9.u32, 15) & 0xFE) | (ctx.r3.u64 & 0xFFFFFFFFFFFFFF01);
	// ori r11,r11,35980
	ctx.r11.u64 = ctx.r11.u64 | 35980;
	// rlwimi r3,r9,15,8,22
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r9.u32, 15) & 0xFFFE00) | (ctx.r3.u64 & 0xFFFFFFFFFF0001FF);
	// rlwimi r4,r7,2,0,0
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 2) & 0x80000000) | (ctx.r4.u64 & 0xFFFFFFFF7FFFFFFF);
	// li r6,7067
	ctx.r6.s64 = 7067;
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// li r5,15
	ctx.r5.s64 = 15;
	// rlwimi r4,r7,2,24,30
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 2) & 0xFE) | (ctx.r4.u64 & 0xFFFFFFFFFFFFFF01);
	// rlwimi r4,r7,2,12,22
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 2) & 0xFFE00) | (ctx.r4.u64 & 0xFFFFFFFFFFF001FF);
	// lwz r28,8(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// lwz r26,24(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// rlwimi r30,r8,18,0,6
	ctx.r30.u64 = (__builtin_rotateleft32(ctx.r8.u32, 18) & 0xFE000000) | (ctx.r30.u64 & 0xFFFFFFFF01FFFFFF);
	// lwz r29,32(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// ori r12,r12,319
	ctx.r12.u64 = ctx.r12.u64 | 319;
	// lwz r25,20(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// rlwimi r30,r8,18,24,30
	ctx.r30.u64 = (__builtin_rotateleft32(ctx.r8.u32, 18) & 0xFE) | (ctx.r30.u64 & 0xFFFFFFFFFFFFFF01);
	// lwz r24,28(r31)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// and r27,r27,r12
	ctx.r27.u64 = ctx.r27.u64 & ctx.r12.u64;
	// lwz r23,40(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lis r12,319
	ctx.r12.s64 = 20905984;
	// stw r4,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r4.u32);
	// or r9,r28,r11
	ctx.r9.u64 = ctx.r28.u64 | ctx.r11.u64;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// rlwimi r29,r10,19,30,30
	ctx.r29.u64 = (__builtin_rotateleft32(ctx.r10.u32, 19) & 0x2) | (ctx.r29.u64 & 0xFFFFFFFFFFFFFFFD);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// and r26,r26,r12
	ctx.r26.u64 = ctx.r26.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// rlwimi r30,r8,18,8,14
	ctx.r30.u64 = (__builtin_rotateleft32(ctx.r8.u32, 18) & 0xFE0000) | (ctx.r30.u64 & 0xFFFFFFFFFF01FFFF);
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// rlwimi r29,r10,19,24,24
	ctx.r29.u64 = (__builtin_rotateleft32(ctx.r10.u32, 19) & 0x80) | (ctx.r29.u64 & 0xFFFFFFFFFFFFFF7F);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// and r25,r25,r12
	ctx.r25.u64 = ctx.r25.u64 & ctx.r12.u64;
	// oris r8,r27,35980
	ctx.r8.u64 = ctx.r27.u64 | 2357985280;
	// oris r9,r26,35904
	ctx.r9.u64 = ctx.r26.u64 | 2353004544;
	// ori r8,r8,35904
	ctx.r8.u64 = ctx.r8.u64 | 35904;
	// ori r9,r9,35980
	ctx.r9.u64 = ctx.r9.u64 | 35980;
	// or r11,r25,r11
	ctx.r11.u64 = ctx.r25.u64 | ctx.r11.u64;
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// rlwimi r24,r6,18,0,13
	ctx.r24.u64 = (__builtin_rotateleft32(ctx.r6.u32, 18) & 0xFFFC0000) | (ctx.r24.u64 & 0xFFFFFFFF0003FFFF);
	// stw r9,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r9.u32);
	// rlwimi r29,r10,19,8,12
	ctx.r29.u64 = (__builtin_rotateleft32(ctx.r10.u32, 19) & 0xF80000) | (ctx.r29.u64 & 0xFFFFFFFFFF07FFFF);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// rlwimi r23,r5,26,0,5
	ctx.r23.u64 = (__builtin_rotateleft32(ctx.r5.u32, 26) & 0xFC000000) | (ctx.r23.u64 & 0xFFFFFFFF03FFFFFF);
	// stw r24,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r24.u32);
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
	// stw r23,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r23.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8227925C"))) PPC_WEAK_FUNC(sub_8227925C);
PPC_FUNC_IMPL(__imp__sub_8227925C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279260"))) PPC_WEAK_FUNC(sub_82279260);
PPC_FUNC_IMPL(__imp__sub_82279260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x822793fc
	if (cr6.lt) goto loc_822793FC;
	// beq cr6,0x82279388
	if (cr6.eq) goto loc_82279388;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x8227936c
	if (cr6.lt) goto loc_8227936C;
	// beq cr6,0x8227932c
	if (cr6.eq) goto loc_8227932C;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// blt cr6,0x822792e0
	if (cr6.lt) goto loc_822792E0;
	// cmplwi cr6,r4,6
	cr6.compare<uint32_t>(ctx.r4.u32, 6, xer);
	// beq cr6,0x82279298
	if (cr6.eq) goto loc_82279298;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f1,940(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 940);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_82279298:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r11,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x7F;
	// rlwinm r11,r9,17,23,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0x1FC;
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r9,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwinm r9,r9,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r8,-5728
	ctx.r10.s64 = ctx.r8.s64 + -5728;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// b 0x82279448
	goto loc_82279448;
loc_822792E0:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r11,r8,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfs f0,948(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 948);
	ctx.f0.f64 = double(temp.f32);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
loc_82279320:
	// fcfid f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(ctx.f13.s64);
loc_82279324:
	// frsp f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// b 0x8227944c
	goto loc_8227944C;
loc_8227932C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r8,r11,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r10,24,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFE;
	// mulli r10,r8,5
	ctx.r10.s64 = ctx.r8.s64 * 5;
	// lfs f0,-12980(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -12980);
	ctx.f0.f64 = double(temp.f32);
	// rlwinm r9,r7,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r9,3
	ctx.r10.s64 = ctx.r9.s64 * 3;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// b 0x82279320
	goto loc_82279320;
loc_8227936C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// blr 
	return;
loc_82279388:
	// lwz r8,12(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,24(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r8,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r11,r11,24,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFE;
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r9,r9,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r9,r9,7
	ctx.r9.s64 = ctx.r9.s64 * 7;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r6,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r9,r8,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r9,3
	ctx.r10.s64 = ctx.r9.s64 * 3;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r9,r5,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r6,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r9,r7,-5728
	ctx.r9.s64 = ctx.r7.s64 + -5728;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,952(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 952);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82279324
	goto loc_82279324;
loc_822793FC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x7F;
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r8,16,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0xFE;
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r7,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r8,3
	ctx.r10.s64 = ctx.r8.s64 * 3;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
loc_82279448:
	// lfs f0,944(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	ctx.f0.f64 = double(temp.f32);
loc_8227944C:
	// fmuls f1,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279454"))) PPC_WEAK_FUNC(sub_82279454);
PPC_FUNC_IMPL(__imp__sub_82279454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279458"))) PPC_WEAK_FUNC(sub_82279458);
PPC_FUNC_IMPL(__imp__sub_82279458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,107
	cr6.compare<uint32_t>(ctx.r3.u32, 107, xer);
	// addi r9,r10,21616
	ctx.r9.s64 = ctx.r10.s64 + 21616;
	// bge cr6,0x82279478
	if (!cr6.lt) goto loc_82279478;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x8227947c
	goto loc_8227947C;
loc_82279478:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8227947C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// ble cr6,0x8227949c
	if (!cr6.gt) goto loc_8227949C;
	// cmplwi cr6,r11,107
	cr6.compare<uint32_t>(ctx.r11.u32, 107, xer);
	// bge cr6,0x82279498
	if (!cr6.lt) goto loc_82279498;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x8227949c
	goto loc_8227949C;
loc_82279498:
	// li r4,1
	ctx.r4.s64 = 1;
loc_8227949C:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822794A4"))) PPC_WEAK_FUNC(sub_822794A4);
PPC_FUNC_IMPL(__imp__sub_822794A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822794A8"))) PPC_WEAK_FUNC(sub_822794A8);
PPC_FUNC_IMPL(__imp__sub_822794A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,-17
	ctx.r11.s64 = ctx.r3.s64 + -17;
	// cmplwi cr6,r11,27
	cr6.compare<uint32_t>(ctx.r11.u32, 27, xer);
	// bgt cr6,0x82279504
	if (cr6.gt) goto loc_82279504;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30760
	ctx.r12.s64 = ctx.r12.s64 + -30760;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// nop 
	// addi r12,r12,-27428
	ctx.r12.s64 = ctx.r12.s64 + -27428;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822794FC;
	case 1:
		goto loc_822794FC;
	case 2:
		goto loc_822794EC;
	case 3:
		goto loc_822794E4;
	case 4:
		goto loc_822794DC;
	case 5:
		goto loc_822794EC;
	case 6:
		goto loc_822794E4;
	case 7:
		goto loc_822794EC;
	case 8:
		goto loc_822794DC;
	case 9:
		goto loc_822794EC;
	case 10:
		goto loc_822794EC;
	case 11:
		goto loc_822794E4;
	case 12:
		goto loc_82279504;
	case 13:
		goto loc_82279504;
	case 14:
		goto loc_822794FC;
	case 15:
		goto loc_822794EC;
	case 16:
		goto loc_82279504;
	case 17:
		goto loc_822794E4;
	case 18:
		goto loc_822794E4;
	case 19:
		goto loc_822794EC;
	case 20:
		goto loc_822794EC;
	case 21:
		goto loc_822794DC;
	case 22:
		goto loc_822794EC;
	case 23:
		goto loc_82279504;
	case 24:
		goto loc_822794E4;
	case 25:
		goto loc_822794EC;
	case 26:
		goto loc_82279504;
	case 27:
		goto loc_822794F4;
	default:
		return;
	}
loc_822794DC:
	// li r11,30
	ctx.r11.s64 = 30;
	// b 0x82279508
	goto loc_82279508;
loc_822794E4:
	// li r11,40
	ctx.r11.s64 = 40;
	// b 0x82279508
	goto loc_82279508;
loc_822794EC:
	// li r11,50
	ctx.r11.s64 = 50;
	// b 0x82279508
	goto loc_82279508;
loc_822794F4:
	// li r11,60
	ctx.r11.s64 = 60;
	// b 0x82279508
	goto loc_82279508;
loc_822794FC:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82279508
	goto loc_82279508;
loc_82279504:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82279508:
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82279518
	if (cr6.gt) goto loc_82279518;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82279518:
	// subf r10,r11,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r11.s64;
	// subfic r11,r11,100
	xer.ca = ctx.r11.u32 <= 100;
	ctx.r11.s64 = 100 - ctx.r11.s64;
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// divwu r3,r10,r11
	ctx.r3.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// twllei r11,0
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279530"))) PPC_WEAK_FUNC(sub_82279530);
PPC_FUNC_IMPL(__imp__sub_82279530) {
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
	// lwz r11,40(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// rlwinm. r11,r11,0,11,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82279584
	if (cr0.eq) goto loc_82279584;
	// li r4,17
	ctx.r4.s64 = 17;
loc_82279554:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x8227955C;
	sub_82278CB8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822786c0
	ctx.lr = 0x82279568;
	sub_822786C0(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,46
	cr6.compare<int32_t>(ctx.r4.s32, 46, xer);
	// blt cr6,0x82279554
	if (cr6.lt) goto loc_82279554;
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// lwz r10,40(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 40);
	// rlwimi r10,r11,0,11,11
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x100000) | (ctx.r10.u64 & 0xFFFFFFFFFFEFFFFF);
	// stw r10,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, ctx.r10.u32);
loc_82279584:
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// rlwinm. r11,r11,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x822795c4
	if (cr0.eq) goto loc_822795C4;
	// li r4,46
	ctx.r4.s64 = 46;
loc_82279594:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x8227959C;
	sub_82278CB8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822786c0
	ctx.lr = 0x822795A8;
	sub_822786C0(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,90
	cr6.compare<int32_t>(ctx.r4.s32, 90, xer);
	// blt cr6,0x82279594
	if (cr6.lt) goto loc_82279594;
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// lwz r10,40(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 40);
	// rlwimi r10,r11,0,12,12
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x80000) | (ctx.r10.u64 & 0xFFFFFFFFFFF7FFFF);
	// stw r10,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, ctx.r10.u32);
loc_822795C4:
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// rlwinm. r11,r11,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82279604
	if (cr0.eq) goto loc_82279604;
	// li r4,2
	ctx.r4.s64 = 2;
loc_822795D4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x822795DC;
	sub_82278CB8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822786c0
	ctx.lr = 0x822795E8;
	sub_822786C0(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,17
	cr6.compare<int32_t>(ctx.r4.s32, 17, xer);
	// blt cr6,0x822795d4
	if (cr6.lt) goto loc_822795D4;
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// lwz r10,40(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 40);
	// rlwimi r10,r11,0,13,13
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x40000) | (ctx.r10.u64 & 0xFFFFFFFFFFFBFFFF);
	// stw r10,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, ctx.r10.u32);
loc_82279604:
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// rlwinm. r11,r11,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82279644
	if (cr0.eq) goto loc_82279644;
	// li r4,90
	ctx.r4.s64 = 90;
loc_82279614:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x8227961C;
	sub_82278CB8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822786c0
	ctx.lr = 0x82279628;
	sub_822786C0(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,96
	cr6.compare<int32_t>(ctx.r4.s32, 96, xer);
	// blt cr6,0x82279614
	if (cr6.lt) goto loc_82279614;
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// lwz r10,40(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 40);
	// rlwimi r10,r11,0,14,14
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x20000) | (ctx.r10.u64 & 0xFFFFFFFFFFFDFFFF);
	// stw r10,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, ctx.r10.u32);
loc_82279644:
	// lhz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 40);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82279684
	if (cr0.eq) goto loc_82279684;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82279654:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x8227965C;
	sub_82278CB8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822786c0
	ctx.lr = 0x82279668;
	sub_822786C0(ctx, base);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// blt cr6,0x82279654
	if (cr6.lt) goto loc_82279654;
	// lwz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// lwz r10,40(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 40);
	// rlwimi r10,r11,0,15,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x10000) | (ctx.r10.u64 & 0xFFFFFFFFFFFEFFFF);
	// stw r10,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, ctx.r10.u32);
loc_82279684:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82279694"))) PPC_WEAK_FUNC(sub_82279694);
PPC_FUNC_IMPL(__imp__sub_82279694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82279698"))) PPC_WEAK_FUNC(sub_82279698);
PPC_FUNC_IMPL(__imp__sub_82279698) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x8227979c
	if (cr6.lt) goto loc_8227979C;
	// beq cr6,0x8227976c
	if (cr6.eq) goto loc_8227976C;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// blt cr6,0x8227973c
	if (cr6.lt) goto loc_8227973C;
	// beq cr6,0x8227970c
	if (cr6.eq) goto loc_8227970C;
	// cmplwi cr6,r5,5
	cr6.compare<uint32_t>(ctx.r5.u32, 5, xer);
	// bge cr6,0x822796f8
	if (!cr6.lt) goto loc_822796F8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_822796D0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x822796D8;
	sub_82278CB8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82278cb8
	ctx.lr = 0x822796E4;
	sub_82278CB8(ctx, base);
	// cmplw cr6,r3,r6
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r6.u32, xer);
	// bne cr6,0x822797cc
	if (!cr6.eq) goto loc_822797CC;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// blt cr6,0x822796d0
	if (cr6.lt) goto loc_822796D0;
loc_822796F8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_822796FC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8227970C:
	// li r4,90
	ctx.r4.s64 = 90;
loc_82279710:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82279718;
	sub_82278CB8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82279724;
	sub_82278CB8(ctx, base);
	// cmplw cr6,r3,r6
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r6.u32, xer);
	// bne cr6,0x822797cc
	if (!cr6.eq) goto loc_822797CC;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,96
	cr6.compare<int32_t>(ctx.r4.s32, 96, xer);
	// blt cr6,0x82279710
	if (cr6.lt) goto loc_82279710;
	// b 0x822796f8
	goto loc_822796F8;
loc_8227973C:
	// li r4,2
	ctx.r4.s64 = 2;
loc_82279740:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82279748;
	sub_82278CB8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82279754;
	sub_82278CB8(ctx, base);
	// cmplw cr6,r3,r6
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r6.u32, xer);
	// bne cr6,0x822797cc
	if (!cr6.eq) goto loc_822797CC;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,17
	cr6.compare<int32_t>(ctx.r4.s32, 17, xer);
	// blt cr6,0x82279740
	if (cr6.lt) goto loc_82279740;
	// b 0x822796f8
	goto loc_822796F8;
loc_8227976C:
	// li r4,46
	ctx.r4.s64 = 46;
loc_82279770:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82279778;
	sub_82278CB8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82278cb8
	ctx.lr = 0x82279784;
	sub_82278CB8(ctx, base);
	// cmplw cr6,r3,r6
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r6.u32, xer);
	// bne cr6,0x822797cc
	if (!cr6.eq) goto loc_822797CC;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,90
	cr6.compare<int32_t>(ctx.r4.s32, 90, xer);
	// blt cr6,0x82279770
	if (cr6.lt) goto loc_82279770;
	// b 0x822796f8
	goto loc_822796F8;
loc_8227979C:
	// li r4,17
	ctx.r4.s64 = 17;
loc_822797A0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82278cb8
	ctx.lr = 0x822797A8;
	sub_82278CB8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x82278cb8
	ctx.lr = 0x822797B4;
	sub_82278CB8(ctx, base);
	// cmplw cr6,r3,r6
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r6.u32, xer);
	// bne cr6,0x822797cc
	if (!cr6.eq) goto loc_822797CC;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,46
	cr6.compare<int32_t>(ctx.r4.s32, 46, xer);
	// blt cr6,0x822797a0
	if (cr6.lt) goto loc_822797A0;
	// b 0x822796f8
	goto loc_822796F8;
loc_822797CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822796fc
	goto loc_822796FC;
}

__attribute__((alias("__imp__sub_822797D4"))) PPC_WEAK_FUNC(sub_822797D4);
PPC_FUNC_IMPL(__imp__sub_822797D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822797D8"))) PPC_WEAK_FUNC(sub_822797D8);
PPC_FUNC_IMPL(__imp__sub_822797D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, xer);
	// bgt cr6,0x82279880
	if (cr6.gt) goto loc_82279880;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-32096
	ctx.r12.s64 = ctx.r12.s64 + -32096;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// lis r12,-32216
	ctx.r12.s64 = -2111307776;
	// nop 
	// addi r12,r12,-26616
	ctx.r12.s64 = ctx.r12.s64 + -26616;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82279808;
	case 1:
		goto loc_82279814;
	case 2:
		goto loc_82279820;
	case 3:
		goto loc_82279828;
	case 4:
		goto loc_82279830;
	case 5:
		goto loc_82279838;
	case 6:
		goto loc_82279840;
	case 7:
		goto loc_82279848;
	case 8:
		goto loc_82279850;
	case 9:
		goto loc_82279858;
	case 10:
		goto loc_82279860;
	case 11:
		goto loc_82279868;
	case 12:
		goto loc_82279870;
	case 13:
		goto loc_82279878;
	default:
		return;
	}
loc_82279808:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_8227980C:
	// rlwinm r3,r11,24,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// blr 
	return;
loc_82279814:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_82279818:
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_82279820:
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// b 0x82279818
	goto loc_82279818;
loc_82279828:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// b 0x82279818
	goto loc_82279818;
loc_82279830:
	// lbz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// b 0x82279818
	goto loc_82279818;
loc_82279838:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8227980c
	goto loc_8227980C;
loc_82279840:
	// lbz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// b 0x82279818
	goto loc_82279818;
loc_82279848:
	// lhz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 16);
	// b 0x82279818
	goto loc_82279818;
loc_82279850:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x8227980c
	goto loc_8227980C;
loc_82279858:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x8227980c
	goto loc_8227980C;
loc_82279860:
	// lbz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// b 0x82279818
	goto loc_82279818;
loc_82279868:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x8227980c
	goto loc_8227980C;
loc_82279870:
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// b 0x82279818
	goto loc_82279818;
loc_82279878:
	// lhz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 12);
	// b 0x82279818
	goto loc_82279818;
loc_82279880:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

