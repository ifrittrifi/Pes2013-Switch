#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82D31DB0"))) PPC_WEAK_FUNC(sub_82D31DB0);
PPC_FUNC_IMPL(__imp__sub_82D31DB0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf070
	ctx.lr = 0x82D31DCC;
	sub_82CAF070(ctx, base);
	// lwz r11,732(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 732);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d31e00
	if (!cr6.eq) goto loc_82D31E00;
	// lbz r4,392(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// bl 0x82d31c68
	ctx.lr = 0x82D31DE0;
	sub_82D31C68(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r4.u32);
	// bne 0x82d31df4
	if (!cr0.eq) goto loc_82D31DF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d31e28
	goto loc_82D31E28;
loc_82D31DF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D31DFC;
	sub_821B1B88(ctx, base);
	// b 0x82d31e14
	goto loc_82D31E14;
loc_82D31E00:
	// lwz r4,728(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 728);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8c00
	ctx.lr = 0x82D31E0C;
	sub_82DE8C00(ctx, base);
	// lwz r3,732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 732);
	// bl 0x82de9248
	ctx.lr = 0x82D31E14;
	sub_82DE9248(ctx, base);
loc_82D31E14:
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D31E28:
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

__attribute__((alias("__imp__sub_82D31E3C"))) PPC_WEAK_FUNC(sub_82D31E3C);
PPC_FUNC_IMPL(__imp__sub_82D31E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31E40"))) PPC_WEAK_FUNC(sub_82D31E40);
PPC_FUNC_IMPL(__imp__sub_82D31E40) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,272
	ctx.r3.s64 = 272;
	// bl 0x821b0058
	ctx.lr = 0x82D31E5C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x82d31e70
	if (cr0.eq) goto loc_82D31E70;
	// bl 0x82de8ab8
	ctx.lr = 0x82D31E6C;
	sub_82DE8AB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82D31E70:
	// stw r4,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82d31e84
	if (!cr6.eq) goto loc_82D31E84;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d31e98
	goto loc_82D31E98;
loc_82D31E84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D31E8C;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d31db0
	ctx.lr = 0x82D31E94;
	sub_82D31DB0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D31E98:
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

__attribute__((alias("__imp__sub_82D31EAC"))) PPC_WEAK_FUNC(sub_82D31EAC);
PPC_FUNC_IMPL(__imp__sub_82D31EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31EB0"))) PPC_WEAK_FUNC(sub_82D31EB0);
PPC_FUNC_IMPL(__imp__sub_82D31EB0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf138
	ctx.lr = 0x82D31ED0;
	sub_82CAF138(ctx, base);
	// bl 0x828d7be8
	ctx.lr = 0x82D31ED4;
	sub_828D7BE8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821cfca8
	ctx.lr = 0x82D31EE0;
	sub_821CFCA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82D31F08"))) PPC_WEAK_FUNC(sub_82D31F08);
PPC_FUNC_IMPL(__imp__sub_82D31F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lbz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 436);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d31f40
	if (cr0.eq) goto loc_82D31F40;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r11,436(r3)
	PPC_STORE_U8(ctx.r3.u32 + 436, ctx.r11.u8);
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// blr 
	return;
loc_82D31F40:
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D31F54"))) PPC_WEAK_FUNC(sub_82D31F54);
PPC_FUNC_IMPL(__imp__sub_82D31F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D31F58"))) PPC_WEAK_FUNC(sub_82D31F58);
PPC_FUNC_IMPL(__imp__sub_82D31F58) {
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
	// lbz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 392);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,711
	ctx.r11.s64 = 46596096;
	// addi r31,r10,7912
	ctx.r31.s64 = ctx.r10.s64 + 7912;
	// beq 0x82d31f90
	if (cr0.eq) goto loc_82D31F90;
	// ori r11,r11,223
	ctx.r11.u64 = ctx.r11.u64 | 223;
	// b 0x82d31f94
	goto loc_82D31F94;
loc_82D31F90:
	// ori r11,r11,169
	ctx.r11.u64 = ctx.r11.u64 | 169;
loc_82D31F94:
	// stw r11,7912(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7912, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82D31FA0;
	sub_8235A910(ctx, base);
	// stw r3,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8241ea10
	ctx.lr = 0x82D31FB0;
	sub_8241EA10(ctx, base);
	// lwz r3,432(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// bl 0x8241e998
	ctx.lr = 0x82D31FB8;
	sub_8241E998(ctx, base);
	// lwz r3,432(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// bl 0x8241e9c8
	ctx.lr = 0x82D31FC0;
	sub_8241E9C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,432(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// bl 0x82416720
	ctx.lr = 0x82D31FCC;
	sub_82416720(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,436(r30)
	PPC_STORE_U8(ctx.r30.u32 + 436, ctx.r11.u8);
	// stb r10,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r10.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82D32000"))) PPC_WEAK_FUNC(sub_82D32000);
PPC_FUNC_IMPL(__imp__sub_82D32000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D32008;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D3201C;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r28,r31,400
	ctx.r28.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,-32040
	ctx.r11.s64 = ctx.r11.s64 + -32040;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x82D3203C;
	sub_821BABE8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,456
	ctx.r3.s64 = ctx.r31.s64 + 456;
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// addi r29,r31,440
	ctx.r29.s64 = ctx.r31.s64 + 440;
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82D32058;
	sub_82C9D660(ctx, base);
	// addi r3,r31,592
	ctx.r3.s64 = ctx.r31.s64 + 592;
	// bl 0x82c9d660
	ctx.lr = 0x82D32060;
	sub_82C9D660(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D32074;
	sub_82416C20(ctx, base);
	// stw r30,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r30.u32);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// blt cr6,0x82d32094
	if (cr6.lt) goto loc_82D32094;
	// lwz r28,0(r28)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
loc_82D32094:
	// stb r30,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,4(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x830cf708
	ctx.lr = 0x82D320AC;
	sub_830CF708(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// stb r30,436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 436, ctx.r30.u8);
	// stb r30,437(r31)
	PPC_STORE_U8(ctx.r31.u32 + 437, ctx.r30.u8);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
	// stw r30,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r30.u32);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D320E0"))) PPC_WEAK_FUNC(sub_82D320E0);
PPC_FUNC_IMPL(__imp__sub_82D320E0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,592
	ctx.r3.s64 = ctx.r3.s64 + 592;
	// addi r11,r11,-32040
	ctx.r11.s64 = ctx.r11.s64 + -32040;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9bd88
	ctx.lr = 0x82D32108;
	sub_82C9BD88(ctx, base);
	// addi r3,r31,456
	ctx.r3.s64 = ctx.r31.s64 + 456;
	// bl 0x82c9bd88
	ctx.lr = 0x82D32110;
	sub_82C9BD88(ctx, base);
	// lwz r3,440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d32120
	if (cr6.eq) goto loc_82D32120;
	// bl 0x821b0060
	ctx.lr = 0x82D32120;
	sub_821B0060(ctx, base);
loc_82D32120:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x82D32140;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D32148;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D3215C"))) PPC_WEAK_FUNC(sub_82D3215C);
PPC_FUNC_IMPL(__imp__sub_82D3215C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D32160"))) PPC_WEAK_FUNC(sub_82D32160);
PPC_FUNC_IMPL(__imp__sub_82D32160) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82d320e0
	ctx.lr = 0x82D32180;
	sub_82D320E0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32190
	if (cr0.eq) goto loc_82D32190;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D32190;
	sub_821B0060(ctx, base);
loc_82D32190:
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

__attribute__((alias("__imp__sub_82D321AC"))) PPC_WEAK_FUNC(sub_82D321AC);
PPC_FUNC_IMPL(__imp__sub_82D321AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D321B0"))) PPC_WEAK_FUNC(sub_82D321B0);
PPC_FUNC_IMPL(__imp__sub_82D321B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D321B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,732(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 732);
	// bl 0x82de92d0
	ctx.lr = 0x82D321C8;
	sub_82DE92D0(ctx, base);
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf070
	ctx.lr = 0x82D321D0;
	sub_82CAF070(ctx, base);
	// lbz r4,392(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 392);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d31cc0
	ctx.lr = 0x82D321DC;
	sub_82D31CC0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,736(r30)
	PPC_STORE_U32(ctx.r30.u32 + 736, ctx.r3.u32);
	// bne 0x82d321f0
	if (!cr0.eq) goto loc_82D321F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d32340
	goto loc_82D32340;
loc_82D321F0:
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x82d3223c
	if (cr6.lt) goto loc_82D3223C;
	// beq cr6,0x82d32234
	if (cr6.eq) goto loc_82D32234;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82d3222c
	if (cr6.lt) goto loc_82D3222C;
	// beq cr6,0x82d32224
	if (cr6.eq) goto loc_82D32224;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// blt cr6,0x82d3221c
	if (cr6.lt) goto loc_82D3221C;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d32334
	goto loc_82D32334;
loc_82D3221C:
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x82d32240
	goto loc_82D32240;
loc_82D32224:
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82d32240
	goto loc_82D32240;
loc_82D3222C:
	// li r28,2
	ctx.r28.s64 = 2;
	// b 0x82d32240
	goto loc_82D32240;
loc_82D32234:
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x82d32240
	goto loc_82D32240;
loc_82D3223C:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82D32240:
	// addi r31,r30,440
	ctx.r31.s64 = ctx.r30.s64 + 440;
	// lwz r6,444(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,440(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x830cf708
	ctx.lr = 0x82D32258;
	sub_830CF708(ctx, base);
	// bl 0x828d7cb0
	ctx.lr = 0x82D3225C;
	sub_828D7CB0(ctx, base);
	// rlwinm r11,r28,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// li r10,1952
	ctx.r10.s64 = 1952;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r9,64(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// clrlwi. r27,r11,16
	ctx.r27.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x82d322b8
	if (cr0.eq) goto loc_82D322B8;
loc_82D32284:
	// bl 0x828d7cb0
	ctx.lr = 0x82D32288;
	sub_828D7CB0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x828d7d98
	ctx.lr = 0x82D32294;
	sub_828D7D98(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d322ac
	if (cr0.eq) goto loc_82D322AC;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x831ce660
	ctx.lr = 0x82D322AC;
	sub_831CE660(ctx, base);
loc_82D322AC:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r29,r27
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r27.u32, xer);
	// blt cr6,0x82d32284
	if (cr6.lt) goto loc_82D32284;
loc_82D322B8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,736(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 736);
	// bl 0x82de9448
	ctx.lr = 0x82D322C4;
	sub_82DE9448(ctx, base);
	// lwz r11,740(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// lwz r10,728(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 728);
	// stw r10,264(r11)
	PPC_STORE_U32(ctx.r11.u32 + 264, ctx.r10.u32);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r5,10(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 10);
	// lhz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 8);
	// bl 0x82de8ca8
	ctx.lr = 0x82D322E8;
	sub_82DE8CA8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// lbz r4,1(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// bl 0x82de8d50
	ctx.lr = 0x82D322FC;
	sub_82DE8D50(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,728(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 728);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// stw r11,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r11.u32);
	// bl 0x82de8c00
	ctx.lr = 0x82D32318;
	sub_82DE8C00(ctx, base);
	// lwz r4,736(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 736);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d3232c
	if (cr6.eq) goto loc_82D3232C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D3232C;
	sub_821B1B88(ctx, base);
loc_82D3232C:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D32334:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
loc_82D32340:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32348"))) PPC_WEAK_FUNC(sub_82D32348);
PPC_FUNC_IMPL(__imp__sub_82D32348) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,732(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 732);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d32428
	if (!cr6.eq) goto loc_82D32428;
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,82
	ctx.r11.u64 = ctx.r11.u64 | 82;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d32390
	if (!cr6.eq) goto loc_82D32390;
	// bl 0x82de83c0
	ctx.lr = 0x82D3237C;
	sub_82DE83C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8d50
	ctx.lr = 0x82D32388;
	sub_82DE8D50(ctx, base);
loc_82D32388:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3242c
	goto loc_82D3242C;
loc_82D32390:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d323d0
	if (!cr6.eq) goto loc_82D323D0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r11.u32);
	// bl 0x82de83c0
	ctx.lr = 0x82D323A4;
	sub_82DE83C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf138
	ctx.lr = 0x82D323B0;
	sub_82CAF138(ctx, base);
	// lwz r3,732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 732);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D323C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d321b0
	ctx.lr = 0x82D323CC;
	sub_82D321B0(ctx, base);
	// b 0x82d32388
	goto loc_82D32388;
loc_82D323D0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d32428
	if (!cr6.eq) goto loc_82D32428;
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d32428
	if (!cr0.eq) goto loc_82D32428;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf138
	ctx.lr = 0x82D323F0;
	sub_82CAF138(ctx, base);
	// lwz r3,732(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 732);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82d32388
	if (cr6.eq) goto loc_82D32388;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D3241C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r11.u32);
	// b 0x82d32388
	goto loc_82D32388;
loc_82D32428:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3242C:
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

__attribute__((alias("__imp__sub_82D32440"))) PPC_WEAK_FUNC(sub_82D32440);
PPC_FUNC_IMPL(__imp__sub_82D32440) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D32448;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82d324b0
	if (cr6.lt) goto loc_82D324B0;
	// beq cr6,0x82d32468
	if (cr6.eq) goto loc_82D32468;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d324fc
	goto loc_82D324FC;
loc_82D32468:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,700
	ctx.r3.s64 = ctx.r31.s64 + 700;
	// bl 0x821bb018
	ctx.lr = 0x82D3247C;
	sub_821BB018(ctx, base);
	// addi r30,r31,592
	ctx.r30.s64 = ctx.r31.s64 + 592;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D32488;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D32490;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,396(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r4,r11,-31832
	ctx.r4.s64 = ctx.r11.s64 + -31832;
	// bl 0x82cb8b08
	ctx.lr = 0x82D324A4;
	sub_82CB8B08(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,20284
	ctx.r4.s64 = ctx.r11.s64 + 20284;
	// b 0x82d324e8
	goto loc_82D324E8;
loc_82D324B0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,564
	ctx.r3.s64 = ctx.r31.s64 + 564;
	// bl 0x821bb018
	ctx.lr = 0x82D324C4;
	sub_821BB018(ctx, base);
	// addi r30,r31,456
	ctx.r30.s64 = ctx.r31.s64 + 456;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82D324D0;
	sub_82CC1D70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae8
	ctx.lr = 0x82D324D8;
	sub_82CB8AE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82D324E0;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,13964
	ctx.r4.s64 = ctx.r11.s64 + 13964;
loc_82D324E8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8aa8
	ctx.lr = 0x82D324F0;
	sub_82CB8AA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D324FC:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32510
	if (cr0.eq) goto loc_82D32510;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d3251c
	goto loc_82D3251C;
loc_82D32510:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D3251C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32528"))) PPC_WEAK_FUNC(sub_82D32528);
PPC_FUNC_IMPL(__imp__sub_82D32528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D32530;
	__savegprlr_29(ctx, base);
	// stwu r1,-1776(r1)
	ea = -1776 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,16
	ctx.r3.s64 = 16;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D32544;
	sub_821B0058(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d32574
	if (cr0.eq) goto loc_82D32574;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d32564
	if (cr6.lt) goto loc_82D32564;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82d32568
	goto loc_82D32568;
loc_82D32564:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82D32568:
	// bl 0x82922260
	ctx.lr = 0x82D3256C;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82d32578
	goto loc_82D32578;
loc_82D32574:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82D32578:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82d32638
	if (cr6.eq) goto loc_82D32638;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// stb r30,437(r29)
	PPC_STORE_U8(ctx.r29.u32 + 437, ctx.r30.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,14004
	ctx.r5.s64 = ctx.r11.s64 + 14004;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922910
	ctx.lr = 0x82D3259C;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d32628
	if (!cr6.eq) goto loc_82D32628;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,14136
	ctx.r4.s64 = ctx.r11.s64 + 14136;
	// bl 0x821ba028
	ctx.lr = 0x82D325B8;
	sub_821BA028(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r29,456
	ctx.r6.s64 = ctx.r29.s64 + 456;
	// bl 0x82ccc128
	ctx.lr = 0x82D325CC;
	sub_82CCC128(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32610
	if (cr0.eq) goto loc_82D32610;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82d32610
	if (cr6.eq) goto loc_82D32610;
	// addi r10,r1,212
	ctx.r10.s64 = ctx.r1.s64 + 212;
loc_82D325E8:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82d32608
	if (cr6.eq) goto loc_82D32608;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,536
	ctx.r10.s64 = ctx.r10.s64 + 536;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82d325e8
	if (cr6.lt) goto loc_82D325E8;
	// b 0x82d32610
	goto loc_82D32610;
loc_82D32608:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,437(r29)
	PPC_STORE_U8(ctx.r29.u32 + 437, ctx.r11.u8);
loc_82D32610:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D32618;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D32620;
	sub_821B0060(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d3263c
	goto loc_82D3263C;
loc_82D32628:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82D32630;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D32638;
	sub_821B0060(ctx, base);
loc_82D32638:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D3263C:
	// addi r1,r1,1776
	ctx.r1.s64 = ctx.r1.s64 + 1776;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32644"))) PPC_WEAK_FUNC(sub_82D32644);
PPC_FUNC_IMPL(__imp__sub_82D32644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D32648"))) PPC_WEAK_FUNC(sub_82D32648);
PPC_FUNC_IMPL(__imp__sub_82D32648) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D3266C;
	sub_821BA028(ctx, base);
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r11,r11,7916
	ctx.r11.s64 = ctx.r11.s64 + 7916;
	// beq 0x82d3268c
	if (cr0.eq) goto loc_82D3268C;
	// ori r4,r4,173
	ctx.r4.u64 = ctx.r4.u64 | 173;
	// b 0x82d32690
	goto loc_82D32690;
loc_82D3268C:
	// ori r4,r4,170
	ctx.r4.u64 = ctx.r4.u64 | 170;
loc_82D32690:
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// addi r5,r31,400
	ctx.r5.s64 = ctx.r31.s64 + 400;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82d326a8
	if (cr6.lt) goto loc_82D326A8;
	// lwz r5,0(r5)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82D326A8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D326B0;
	sub_82441428(ctx, base);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82D326B8;
	sub_8235A910(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// stw r3,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d326d0
	if (!cr6.lt) goto loc_82D326D0;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82D326D0:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241e9d8
	ctx.lr = 0x82D326E0;
	sub_8241E9D8(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// addi r4,r11,-31824
	ctx.r4.s64 = ctx.r11.s64 + -31824;
	// bl 0x8241eb68
	ctx.lr = 0x82D326F4;
	sub_8241EB68(ctx, base);
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x8241e998
	ctx.lr = 0x82D326FC;
	sub_8241E998(ctx, base);
	// lwz r3,432(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x8241e9c8
	ctx.lr = 0x82D32704;
	sub_8241E9C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x82416720
	ctx.lr = 0x82D32710;
	sub_82416720(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D32730;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82D32748"))) PPC_WEAK_FUNC(sub_82D32748);
PPC_FUNC_IMPL(__imp__sub_82D32748) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,732(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 732);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// bne cr6,0x82d327a0
	if (!cr6.eq) goto loc_82D327A0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d32798
	if (cr6.eq) goto loc_82D32798;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D32794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
loc_82D32798:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d32828
	goto loc_82D32828;
loc_82D327A0:
	// lwz r10,736(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d327e8
	if (!cr6.eq) goto loc_82D327E8;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// bne cr6,0x82d327c8
	if (!cr6.eq) goto loc_82D327C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d31db0
	ctx.lr = 0x82D327C4;
	sub_82D31DB0(ctx, base);
	// b 0x82d32798
	goto loc_82D32798;
loc_82D327C8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d32798
	if (cr6.eq) goto loc_82D32798;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D327E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r30.u32);
	// b 0x82d32798
	goto loc_82D32798;
loc_82D327E8:
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d32824
	if (!cr6.eq) goto loc_82D32824;
	// lwz r11,728(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 728);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r30.u32);
	// bne cr6,0x82d32818
	if (!cr6.eq) goto loc_82D32818;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d32824
	goto loc_82D32824;
loc_82D32818:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d32440
	ctx.lr = 0x82D32824;
	sub_82D32440(ctx, base);
loc_82D32824:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D32828:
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

__attribute__((alias("__imp__sub_82D32840"))) PPC_WEAK_FUNC(sub_82D32840);
PPC_FUNC_IMPL(__imp__sub_82D32840) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D32848;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,736(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 736);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d328c8
	if (!cr6.eq) goto loc_82D328C8;
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// ori r11,r11,82
	ctx.r11.u64 = ctx.r11.u64 | 82;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d328d4
	if (!cr6.eq) goto loc_82D328D4;
	// bl 0x82de85e0
	ctx.lr = 0x82D32870;
	sub_82DE85E0(ctx, base);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r10,444(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82d32894
	if (cr6.gt) goto loc_82D32894;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82D32894;
	sub_82A0F848(ctx, base);
loc_82D32894:
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,428(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// lwzx r30,r10,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r4,1(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// cmplw cr6,r9,r4
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, xer);
	// beq cr6,0x82d328b8
	if (cr6.eq) goto loc_82D328B8;
	// stw r4,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r4.u32);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8d50
	ctx.lr = 0x82D328B8;
	sub_82DE8D50(ctx, base);
loc_82D328B8:
	// lhz r5,10(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 10);
	// lhz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8ca8
	ctx.lr = 0x82D328C8;
	sub_82DE8CA8(ctx, base);
loc_82D328C8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D328CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82D328D4:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d32978
	if (!cr6.eq) goto loc_82D32978;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf070
	ctx.lr = 0x82D328E4;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,736(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// bl 0x82de85e0
	ctx.lr = 0x82D328F0;
	sub_82DE85E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x828d7cb0
	ctx.lr = 0x82D328F8;
	sub_828D7CB0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x828d7d98
	ctx.lr = 0x82D32904;
	sub_828D7D98(ctx, base);
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// bl 0x828d81a8
	ctx.lr = 0x82D32910;
	sub_828D81A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D32918:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d32918
	if (!cr6.eq) goto loc_82D32918;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D3293C;
	sub_821BB018(ctx, base);
	// lwz r3,736(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82d32970
	if (cr6.eq) goto loc_82D32970;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D32968;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r11.u32);
loc_82D32970:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d328cc
	goto loc_82D328CC;
loc_82D32978:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d328c8
	if (!cr6.eq) goto loc_82D328C8;
	// li r3,94
	ctx.r3.s64 = 94;
	// bl 0x82caf070
	ctx.lr = 0x82D32988;
	sub_82CAF070(ctx, base);
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r30,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r30.u32);
	// stw r30,264(r11)
	PPC_STORE_U32(ctx.r11.u32 + 264, ctx.r30.u32);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82de8d50
	ctx.lr = 0x82D329A4;
	sub_82DE8D50(ctx, base);
	// lwz r3,736(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82d32970
	if (cr6.eq) goto loc_82D32970;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D329D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r30.u32);
	// b 0x82d32970
	goto loc_82D32970;
}

__attribute__((alias("__imp__sub_82D329D8"))) PPC_WEAK_FUNC(sub_82D329D8);
PPC_FUNC_IMPL(__imp__sub_82D329D8) {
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
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// blt cr6,0x82d32a10
	if (cr6.lt) goto loc_82D32A10;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// ori r10,r10,28
	ctx.r10.u64 = ctx.r10.u64 | 28;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82d32a10
	if (cr6.gt) goto loc_82D32A10;
loc_82D32A08:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d32a58
	goto loc_82D32A58;
loc_82D32A10:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d32a08
	if (cr6.eq) goto loc_82D32A08;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d32a30
	if (!cr6.eq) goto loc_82D32A30;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d32748
	ctx.lr = 0x82D32A2C;
	sub_82D32748(ctx, base);
	// b 0x82d32a58
	goto loc_82D32A58;
loc_82D32A30:
	// lbz r10,313(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 313);
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// beq cr6,0x82d32a50
	if (cr6.eq) goto loc_82D32A50;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bne cr6,0x82d32a58
	if (!cr6.eq) goto loc_82D32A58;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d32840
	ctx.lr = 0x82D32A4C;
	sub_82D32840(ctx, base);
	// b 0x82d32a58
	goto loc_82D32A58;
loc_82D32A50:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d32348
	ctx.lr = 0x82D32A58;
	sub_82D32348(ctx, base);
loc_82D32A58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D32A68"))) PPC_WEAK_FUNC(sub_82D32A68);
PPC_FUNC_IMPL(__imp__sub_82D32A68) {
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d32a8c
	if (cr6.lt) goto loc_82D32A8C;
	// bne cr6,0x82d32ab0
	if (!cr6.eq) goto loc_82D32AB0;
	// bl 0x82d32648
	ctx.lr = 0x82D32A88;
	sub_82D32648(ctx, base);
	// b 0x82d32ab0
	goto loc_82D32AB0;
loc_82D32A8C:
	// lbz r11,437(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 437);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d32aac
	if (cr0.eq) goto loc_82D32AAC;
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// b 0x82d32ab0
	goto loc_82D32AB0;
loc_82D32AAC:
	// bl 0x82d31f58
	ctx.lr = 0x82D32AB0;
	sub_82D31F58(ctx, base);
loc_82D32AB0:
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

__attribute__((alias("__imp__sub_82D32AC4"))) PPC_WEAK_FUNC(sub_82D32AC4);
PPC_FUNC_IMPL(__imp__sub_82D32AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D32AC8"))) PPC_WEAK_FUNC(sub_82D32AC8);
PPC_FUNC_IMPL(__imp__sub_82D32AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D32AD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d32b74
	if (cr6.lt) goto loc_82D32B74;
	// beq cr6,0x82d32af4
	if (cr6.eq) goto loc_82D32AF4;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82d32be0
	goto loc_82D32BE0;
loc_82D32AF4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D32B04;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r30,r29,592
	ctx.r30.s64 = ctx.r29.s64 + 592;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82D32B1C;
	sub_82CB6238(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32b30
	if (cr0.eq) goto loc_82D32B30;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d32b38
	if (!cr6.eq) goto loc_82D32B38;
loc_82D32B30:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82d32b54
	goto loc_82D32B54;
loc_82D32B38:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,32632
	ctx.r4.s64 = ctx.r11.s64 + 32632;
	// bl 0x8235dc18
	ctx.lr = 0x82D32B48;
	sub_8235DC18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D32B54:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d32b60
	if (!cr0.eq) goto loc_82D32B60;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82D32B60:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D32B70;
	sub_821BABE8(ctx, base);
	// b 0x82d32be0
	goto loc_82D32BE0;
loc_82D32B74:
	// addi r30,r29,456
	ctx.r30.s64 = ctx.r29.s64 + 456;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb67b8
	ctx.lr = 0x82D32B80;
	sub_82CB67B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32b90
	if (cr0.eq) goto loc_82D32B90;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82d32bd4
	goto loc_82D32BD4;
loc_82D32B90:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82D32BA0;
	sub_821BA028(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82D32BAC;
	sub_82CB6870(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d32528
	ctx.lr = 0x82D32BB8;
	sub_82D32528(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821babe8
	ctx.lr = 0x82D32BD4;
	sub_821BABE8(ctx, base);
loc_82D32BD4:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d32be0
	if (!cr0.eq) goto loc_82D32BE0;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82D32BE0:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// beq 0x82d32bf4
	if (cr0.eq) goto loc_82D32BF4;
	// bl 0x82d32a68
	ctx.lr = 0x82D32BF0;
	sub_82D32A68(ctx, base);
	// b 0x82d32c38
	goto loc_82D32C38;
loc_82D32BF4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// beq cr6,0x82d32c10
	if (cr6.eq) goto loc_82D32C10;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D32C0C;
	sub_82CB4A60(ctx, base);
	// b 0x82d32c28
	goto loc_82D32C28;
loc_82D32C10:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cb4a30
	ctx.lr = 0x82D32C28;
	sub_82CB4A30(ctx, base);
loc_82D32C28:
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
loc_82D32C38:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32C44"))) PPC_WEAK_FUNC(sub_82D32C44);
PPC_FUNC_IMPL(__imp__sub_82D32C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D32C48"))) PPC_WEAK_FUNC(sub_82D32C48);
PPC_FUNC_IMPL(__imp__sub_82D32C48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82D32C50;
	__savegprlr_15(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// addi r23,r11,-16144
	ctx.r23.s64 = ctx.r11.s64 + -16144;
	// addi r22,r10,-16140
	ctx.r22.s64 = ctx.r10.s64 + -16140;
	// addi r21,r9,-16136
	ctx.r21.s64 = ctx.r9.s64 + -16136;
	// addi r20,r8,-16132
	ctx.r20.s64 = ctx.r8.s64 + -16132;
	// addi r19,r7,-16128
	ctx.r19.s64 = ctx.r7.s64 + -16128;
	// addi r18,r6,-16124
	ctx.r18.s64 = ctx.r6.s64 + -16124;
	// addi r17,r5,-16120
	ctx.r17.s64 = ctx.r5.s64 + -16120;
	// addi r16,r4,-16116
	ctx.r16.s64 = ctx.r4.s64 + -16116;
	// addi r15,r3,-16176
	ctx.r15.s64 = ctx.r3.s64 + -16176;
	// addi r30,r30,-16172
	ctx.r30.s64 = ctx.r30.s64 + -16172;
	// addi r29,r29,-16168
	ctx.r29.s64 = ctx.r29.s64 + -16168;
	// stw r15,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r15.u32);
	// addi r28,r28,-16164
	ctx.r28.s64 = ctx.r28.s64 + -16164;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// addi r27,r27,-16160
	ctx.r27.s64 = ctx.r27.s64 + -16160;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// addi r26,r26,-16156
	ctx.r26.s64 = ctx.r26.s64 + -16156;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// addi r25,r25,-16152
	ctx.r25.s64 = ctx.r25.s64 + -16152;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// addi r24,r24,-16148
	ctx.r24.s64 = ctx.r24.s64 + -16148;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D32D1C;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r15,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r15.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D32D64;
	sub_82E10E90(ctx, base);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r15,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D32DA8;
	sub_82E10E90(ctx, base);
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x82d32ebc
	if (cr6.gt) goto loc_82D32EBC;
	// beq cr6,0x82d32eac
	if (cr6.eq) goto loc_82D32EAC;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82d32ebc
	if (cr6.gt) goto loc_82D32EBC;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-31816
	ctx.r12.s64 = ctx.r12.s64 + -31816;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,11760
	ctx.r12.s64 = ctx.r12.s64 + 11760;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D32DF0;
	case 1:
		goto loc_82D32EBC;
	case 2:
		goto loc_82D32E14;
	case 3:
		goto loc_82D32E84;
	case 4:
		goto loc_82D32EA4;
	case 5:
		goto loc_82D32E38;
	case 6:
		goto loc_82D32EBC;
	case 7:
		goto loc_82D32EBC;
	case 8:
		goto loc_82D32E48;
	case 9:
		goto loc_82D32E5C;
	case 10:
		goto loc_82D32EBC;
	case 11:
		goto loc_82D32EBC;
	case 12:
		goto loc_82D32E7C;
	case 13:
		goto loc_82D32E84;
	default:
		return;
	}
loc_82D32DF0:
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d32e0c
	if (cr0.eq) goto loc_82D32E0C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d32440
	ctx.lr = 0x82D32E08;
	sub_82D32440(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E0C:
	// bl 0x82d31f58
	ctx.lr = 0x82D32E10;
	sub_82D31F58(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d31d18
	ctx.lr = 0x82D32E1C;
	sub_82D31D18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d32e30
	if (cr0.eq) goto loc_82D32E30;
	// bl 0x82d32ac8
	ctx.lr = 0x82D32E2C;
	sub_82D32AC8(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E30:
	// bl 0x82ca9010
	ctx.lr = 0x82D32E34;
	sub_82CA9010(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E38:
	// li r11,9
	ctx.r11.s64 = 9;
loc_82D32E3C:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E48:
	// bl 0x828d7cb0
	ctx.lr = 0x82D32E4C;
	sub_828D7CB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228e830
	ctx.lr = 0x82D32E54;
	sub_8228E830(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d32e3c
	goto loc_82D32E3C;
loc_82D32E5C:
	// bl 0x828d7cb0
	ctx.lr = 0x82D32E60;
	sub_828D7CB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228ea38
	ctx.lr = 0x82D32E68;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d32ebc
	if (cr0.eq) goto loc_82D32EBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d31e40
	ctx.lr = 0x82D32E78;
	sub_82D31E40(ctx, base);
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E7C:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32E84:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D32EA4;
	sub_82CB4A30(ctx, base);
loc_82D32EA4:
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x82d32ebc
	goto loc_82D32EBC;
loc_82D32EAC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D32EBC;
	sub_82416AC0(ctx, base);
loc_82D32EBC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32EC8"))) PPC_WEAK_FUNC(sub_82D32EC8);
PPC_FUNC_IMPL(__imp__sub_82D32EC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D32ED0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D32EE8;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-31800
	ctx.r11.s64 = ctx.r11.s64 + -31800;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82D32F08;
	sub_82416C20(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r29,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r29.u32);
	// addi r3,r31,800
	ctx.r3.s64 = ctx.r31.s64 + 800;
	// stb r30,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r30.u8);
	// li r5,78
	ctx.r5.s64 = 78;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stb r11,432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 432, ctx.r11.u8);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stb r30,1032(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1032, ctx.r30.u8);
	// stb r30,440(r31)
	PPC_STORE_U8(ctx.r31.u32 + 440, ctx.r30.u8);
	// stb r30,518(r31)
	PPC_STORE_U8(ctx.r31.u32 + 518, ctx.r30.u8);
	// stb r30,764(r31)
	PPC_STORE_U8(ctx.r31.u32 + 764, ctx.r30.u8);
	// stb r30,765(r31)
	PPC_STORE_U8(ctx.r31.u32 + 765, ctx.r30.u8);
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82D32F68;
	sub_82A0FBE0(ctx, base);
	// stb r30,982(r31)
	PPC_STORE_U8(ctx.r31.u32 + 982, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,880(r31)
	PPC_STORE_U8(ctx.r31.u32 + 880, ctx.r30.u8);
	// stw r30,984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 984, ctx.r30.u32);
	// std r30,1024(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1024, ctx.r30.u64);
	// stw r30,988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 988, ctx.r30.u32);
	// stw r30,992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 992, ctx.r30.u32);
	// stw r30,1008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1008, ctx.r30.u32);
	// stw r30,996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 996, ctx.r30.u32);
	// stw r30,1000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1000, ctx.r30.u32);
	// stw r30,1004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1004, ctx.r30.u32);
	// stb r30,1012(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1012, ctx.r30.u8);
	// stw r30,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r30.u32);
	// stw r30,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r30.u32);
	// stb r30,878(r31)
	PPC_STORE_U8(ctx.r31.u32 + 878, ctx.r30.u8);
	// stb r30,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r30.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D32FB0"))) PPC_WEAK_FUNC(sub_82D32FB0);
PPC_FUNC_IMPL(__imp__sub_82D32FB0) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,432(r3)
	PPC_STORE_U8(ctx.r3.u32 + 432, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d32fe0
	if (cr6.eq) goto loc_82D32FE0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d32ff4
	goto loc_82D32FF4;
loc_82D32FE0:
	// addi r3,r31,518
	ctx.r3.s64 = ctx.r31.s64 + 518;
	// bl 0x82d12eb0
	ctx.lr = 0x82D32FE8;
	sub_82D12EB0(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// stw r3,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r3.u32);
	// subfe r3,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82D32FF4:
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

__attribute__((alias("__imp__sub_82D33008"))) PPC_WEAK_FUNC(sub_82D33008);
PPC_FUNC_IMPL(__imp__sub_82D33008) {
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
	// bl 0x824164b8
	ctx.lr = 0x82D33020;
	sub_824164B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82416ac0
	ctx.lr = 0x82D33038;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D3304C;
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

__attribute__((alias("__imp__sub_82D33060"))) PPC_WEAK_FUNC(sub_82D33060);
PPC_FUNC_IMPL(__imp__sub_82D33060) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x824164b8
	ctx.lr = 0x82D33078;
	sub_824164B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D33090;
	sub_82416AC0(ctx, base);
	// lbz r11,1032(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1032);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d330b0
	if (cr0.eq) goto loc_82D330B0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D330B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D330B0:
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

__attribute__((alias("__imp__sub_82D330C4"))) PPC_WEAK_FUNC(sub_82D330C4);
PPC_FUNC_IMPL(__imp__sub_82D330C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D330C8"))) PPC_WEAK_FUNC(sub_82D330C8);
PPC_FUNC_IMPL(__imp__sub_82D330C8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-31800
	ctx.r11.s64 = ctx.r11.s64 + -31800;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D330F4;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d33104
	if (cr0.eq) goto loc_82D33104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D33104;
	sub_821B0060(ctx, base);
loc_82D33104:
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

__attribute__((alias("__imp__sub_82D33120"))) PPC_WEAK_FUNC(sub_82D33120);
PPC_FUNC_IMPL(__imp__sub_82D33120) {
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r10,1032(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1032, ctx.r10.u8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82d33164
	if (cr6.eq) goto loc_82D33164;
	// bl 0x82ca9b98
	ctx.lr = 0x82D3314C;
	sub_82CA9B98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d33164
	if (!cr0.eq) goto loc_82D33164;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D33164:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d33180
	if (cr6.eq) goto loc_82D33180;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D33180;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D33180:
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d3319c
	if (cr6.eq) goto loc_82D3319C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D3319C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D3319C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D331B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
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

__attribute__((alias("__imp__sub_82D331D0"))) PPC_WEAK_FUNC(sub_82D331D0);
PPC_FUNC_IMPL(__imp__sub_82D331D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D331D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-624(r1)
	ea = -624 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82D331EC;
	sub_82C9F578(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d33210
	if (!cr0.eq) goto loc_82D33210;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
loc_82D33204:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33208:
	// addi r1,r1,624
	ctx.r1.s64 = ctx.r1.s64 + 624;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82D33210:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// lwzx r30,r31,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// ble cr6,0x82d33204
	if (!cr6.gt) goto loc_82D33204;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// ble cr6,0x82d33298
	if (!cr6.gt) goto loc_82D33298;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// beq cr6,0x82d33278
	if (cr6.eq) goto loc_82D33278;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// beq cr6,0x82d33268
	if (cr6.eq) goto loc_82D33268;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// beq cr6,0x82d33258
	if (cr6.eq) goto loc_82D33258;
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// bne cr6,0x82d33204
	if (!cr6.eq) goto loc_82D33204;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cba500
	ctx.lr = 0x82D33254;
	sub_82CBA500(ctx, base);
	// b 0x82d332a4
	goto loc_82D332A4;
loc_82D33258:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,984(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 984);
	// bl 0x82cba280
	ctx.lr = 0x82D33264;
	sub_82CBA280(ctx, base);
	// b 0x82d332a4
	goto loc_82D332A4;
loc_82D33268:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbe118
	ctx.lr = 0x82D33274;
	sub_82CBE118(ctx, base);
	// b 0x82d332a4
	goto loc_82D332A4;
loc_82D33278:
	// addi r4,r29,440
	ctx.r4.s64 = ctx.r29.s64 + 440;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d3baf8
	ctx.lr = 0x82D33284;
	sub_82D3BAF8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbaf50
	ctx.lr = 0x82D33294;
	sub_82CBAF50(ctx, base);
	// b 0x82d332a4
	goto loc_82D332A4;
loc_82D33298:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cbacf8
	ctx.lr = 0x82D332A4;
	sub_82CBACF8(ctx, base);
loc_82D332A4:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d332bc
	if (!cr6.eq) goto loc_82D332BC;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r28,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r28.u8);
	// b 0x82d332c8
	goto loc_82D332C8;
loc_82D332BC:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
loc_82D332C8:
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// b 0x82d33208
	goto loc_82D33208;
}

__attribute__((alias("__imp__sub_82D332D0"))) PPC_WEAK_FUNC(sub_82D332D0);
PPC_FUNC_IMPL(__imp__sub_82D332D0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r30,314(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// bl 0x82c9f578
	ctx.lr = 0x82D332F4;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d33328
	if (!cr0.eq) goto loc_82D33328;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D3330C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33310:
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
loc_82D33328:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82d3330c
	if (!cr0.gt) goto loc_82D3330C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x82d33378
	if (!cr6.gt) goto loc_82D33378;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d33370
	if (cr6.eq) goto loc_82D33370;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d33368
	if (cr6.eq) goto loc_82D33368;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d33360
	if (cr6.eq) goto loc_82D33360;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82d3330c
	if (!cr6.eq) goto loc_82D3330C;
	// bl 0x82cb95b0
	ctx.lr = 0x82D3335C;
	sub_82CB95B0(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
loc_82D33360:
	// bl 0x82cb9458
	ctx.lr = 0x82D33364;
	sub_82CB9458(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
loc_82D33368:
	// bl 0x82cb9408
	ctx.lr = 0x82D3336C;
	sub_82CB9408(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
loc_82D33370:
	// bl 0x82cb97c0
	ctx.lr = 0x82D33374;
	sub_82CB97C0(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
loc_82D33378:
	// bl 0x82cbe2d0
	ctx.lr = 0x82D3337C;
	sub_82CBE2D0(ctx, base);
	// b 0x82d33310
	goto loc_82D33310;
}

__attribute__((alias("__imp__sub_82D33380"))) PPC_WEAK_FUNC(sub_82D33380);
PPC_FUNC_IMPL(__imp__sub_82D33380) {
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
	// lwz r3,436(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d333d4
	if (cr6.eq) goto loc_82D333D4;
	// bl 0x823c1e10
	ctx.lr = 0x82D333A8;
	sub_823C1E10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d333d8
	if (cr0.eq) goto loc_82D333D8;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82d333c0
	if (!cr6.lt) goto loc_82D333C0;
	// stb r30,432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 432, ctx.r30.u8);
loc_82D333C0:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d333d4
	if (cr6.eq) goto loc_82D333D4;
	// bl 0x82d12f18
	ctx.lr = 0x82D333D0;
	sub_82D12F18(ctx, base);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
loc_82D333D4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D333D8:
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

__attribute__((alias("__imp__sub_82D333F0"))) PPC_WEAK_FUNC(sub_82D333F0);
PPC_FUNC_IMPL(__imp__sub_82D333F0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D3340C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d3342c
	if (!cr0.eq) goto loc_82D3342C;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d33444
	goto loc_82D33444;
loc_82D3342C:
	// bl 0x82cb97b8
	ctx.lr = 0x82D33430;
	sub_82CB97B8(ctx, base);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// lwz r10,984(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 984);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82D33444:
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

__attribute__((alias("__imp__sub_82D33458"))) PPC_WEAK_FUNC(sub_82D33458);
PPC_FUNC_IMPL(__imp__sub_82D33458) {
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
	// lwz r3,424(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d334bc
	if (!cr6.eq) goto loc_82D334BC;
	// li r3,876
	ctx.r3.s64 = 876;
	// lbz r30,878(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 878);
	// bl 0x821b0058
	ctx.lr = 0x82D33488;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d334a0
	if (cr0.eq) goto loc_82D334A0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82deaac0
	ctx.lr = 0x82D33498;
	sub_82DEAAC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d334a4
	goto loc_82D334A4;
loc_82D334A0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D334A4:
	// stw r4,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82d334cc
	if (cr0.eq) goto loc_82D334CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D334B8;
	sub_821B1B88(ctx, base);
	// b 0x82d334cc
	goto loc_82D334CC;
loc_82D334BC:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D334CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D334CC:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r10,92
	ctx.r10.s64 = 92;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,348(r11)
	PPC_STORE_U32(ctx.r11.u32 + 348, ctx.r10.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D334E4;
	sub_82E10E90(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82D33510"))) PPC_WEAK_FUNC(sub_82D33510);
PPC_FUNC_IMPL(__imp__sub_82D33510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D33518;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D33528;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d33540
	if (!cr0.eq) goto loc_82D33540;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d335f8
	goto loc_82D335F8;
loc_82D33540:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r10,r10,22416
	ctx.r10.u64 = ctx.r10.u64 | 22416;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwzx r30,r3,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// bne cr6,0x82d335d4
	if (!cr6.eq) goto loc_82D335D4;
	// li r3,15712
	ctx.r3.s64 = 15712;
	// bl 0x821b0058
	ctx.lr = 0x82D33564;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d33578
	if (cr0.eq) goto loc_82D33578;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82d34550
	ctx.lr = 0x82D33574;
	sub_82D34550(ctx, base);
	// b 0x82d3357c
	goto loc_82D3357C;
loc_82D33578:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D3357C:
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d33590
	if (!cr6.eq) goto loc_82D33590;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d335f4
	goto loc_82D335F4;
loc_82D33590:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d34758
	ctx.lr = 0x82D335A0;
	sub_82D34758(ctx, base);
	// lwz r9,420(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lis r11,700
	ctx.r11.s64 = 45875200;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,323
	ctx.r11.u64 = ctx.r11.u64 | 323;
	// stw r11,444(r9)
	PPC_STORE_U32(ctx.r9.u32 + 444, ctx.r11.u32);
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// stb r10,464(r11)
	PPC_STORE_U8(ctx.r11.u32 + 464, ctx.r10.u8);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d335e0
	if (cr6.eq) goto loc_82D335E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D335D0;
	sub_821B1B88(ctx, base);
	// b 0x82d335e0
	goto loc_82D335E0;
loc_82D335D4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d34ed0
	ctx.lr = 0x82D335E0;
	sub_82D34ED0(ctx, base);
loc_82D335E0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D335EC;
	sub_82E10E90(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D335F4:
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
loc_82D335F8:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D33604"))) PPC_WEAK_FUNC(sub_82D33604);
PPC_FUNC_IMPL(__imp__sub_82D33604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D33608"))) PPC_WEAK_FUNC(sub_82D33608);
PPC_FUNC_IMPL(__imp__sub_82D33608) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,428(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d3366c
	if (!cr6.eq) goto loc_82D3366C;
	// li r3,952
	ctx.r3.s64 = 952;
	// bl 0x821b0058
	ctx.lr = 0x82D33630;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d33644
	if (cr0.eq) goto loc_82D33644;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82de99a8
	ctx.lr = 0x82D33640;
	sub_82DE99A8(ctx, base);
	// b 0x82d33648
	goto loc_82D33648;
loc_82D33644:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33648:
	// stw r3,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r3.u32);
	// addi r4,r31,440
	ctx.r4.s64 = ctx.r31.s64 + 440;
	// bl 0x82de9a48
	ctx.lr = 0x82D33654;
	sub_82DE9A48(ctx, base);
	// lwz r4,428(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d33670
	if (cr6.eq) goto loc_82D33670;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D33668;
	sub_821B1B88(ctx, base);
	// b 0x82d33670
	goto loc_82D33670;
loc_82D3366C:
	// bl 0x82dea1f0
	ctx.lr = 0x82D33670;
	sub_82DEA1F0(ctx, base);
loc_82D33670:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D3367C;
	sub_82E10E90(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82D336A4"))) PPC_WEAK_FUNC(sub_82D336A4);
PPC_FUNC_IMPL(__imp__sub_82D336A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D336A8"))) PPC_WEAK_FUNC(sub_82D336A8);
PPC_FUNC_IMPL(__imp__sub_82D336A8) {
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
	// lwz r10,424(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lbz r9,314(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d3371c
	if (!cr6.eq) goto loc_82D3371C;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// stw r10,424(r3)
	PPC_STORE_U32(ctx.r3.u32 + 424, ctx.r10.u32);
	// bne cr6,0x82d336e0
	if (!cr6.eq) goto loc_82D336E0;
	// bl 0x82d33510
	ctx.lr = 0x82D336DC;
	sub_82D33510(ctx, base);
	// b 0x82d336f4
	goto loc_82D336F4;
loc_82D336E0:
	// cmpwi cr6,r9,7
	cr6.compare<int32_t>(ctx.r9.s32, 7, xer);
	// bne cr6,0x82d336fc
	if (!cr6.eq) goto loc_82D336FC;
	// li r4,2
	ctx.r4.s64 = 2;
loc_82D336EC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d331d0
	ctx.lr = 0x82D336F4;
	sub_82D331D0(ctx, base);
loc_82D336F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3370c
	goto loc_82D3370C;
loc_82D336FC:
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
loc_82D33708:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3370C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82D3371C:
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d33754
	if (!cr6.eq) goto loc_82D33754;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,420(r11)
	PPC_STORE_U32(ctx.r11.u32 + 420, ctx.r10.u32);
loc_82D33730:
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// bne cr6,0x82d33744
	if (!cr6.eq) goto loc_82D33744;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d33458
	ctx.lr = 0x82D33740;
	sub_82D33458(ctx, base);
	// b 0x82d336f4
	goto loc_82D336F4;
loc_82D33744:
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
	// b 0x82d336f4
	goto loc_82D336F4;
loc_82D33754:
	// lwz r10,428(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d33708
	if (!cr6.eq) goto loc_82D33708;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// stw r10,428(r11)
	PPC_STORE_U32(ctx.r11.u32 + 428, ctx.r10.u32);
	// bne cr6,0x82d33730
	if (!cr6.eq) goto loc_82D33730;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82d336ec
	goto loc_82D336EC;
}

__attribute__((alias("__imp__sub_82D33778"))) PPC_WEAK_FUNC(sub_82D33778);
PPC_FUNC_IMPL(__imp__sub_82D33778) {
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
	// lwz r11,428(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d337a0
	if (cr6.eq) goto loc_82D337A0;
loc_82D33798:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d337f4
	goto loc_82D337F4;
loc_82D337A0:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d337b0
	if (cr6.eq) goto loc_82D337B0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d33798
	if (!cr6.eq) goto loc_82D33798;
loc_82D337B0:
	// addi r4,r11,344
	ctx.r4.s64 = ctx.r11.s64 + 344;
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// li r5,360
	ctx.r5.s64 = 360;
	// bl 0x82a12c20
	ctx.lr = 0x82D337C0;
	sub_82A12C20(ctx, base);
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// bl 0x82dea1a8
	ctx.lr = 0x82D337C8;
	sub_82DEA1A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d32fb0
	ctx.lr = 0x82D337D0;
	sub_82D32FB0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r11,10
	ctx.r11.s64 = 10;
	// beq cr6,0x82d337ec
	if (cr6.eq) goto loc_82D337EC;
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D337EC:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D337F4:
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

__attribute__((alias("__imp__sub_82D33808"))) PPC_WEAK_FUNC(sub_82D33808);
PPC_FUNC_IMPL(__imp__sub_82D33808) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82d338c8
	if (cr6.gt) goto loc_82D338C8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d33840
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33840;
	// bdzf 4*cr6+eq,0x82d3386c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D3386C;
	// bdzf 4*cr6+eq,0x82d33878
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33878;
	// bdzf 4*cr6+eq,0x82d33890
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33890;
	// bdzf 4*cr6+eq,0x82d33894
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33894;
	// bdzf 4*cr6+eq,0x82d338b8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D338B8;
	// bne cr6,0x82d338c4
	if (!cr6.eq) goto loc_82D338C4;
	// b 0x82d33510
	sub_82D33510(ctx, base);
	return;
loc_82D33840:
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82d33864
	if (!cr6.eq) goto loc_82D33864;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d3385c
	if (!cr6.eq) goto loc_82D3385C;
	// b 0x82d33458
	sub_82D33458(ctx, base);
	return;
loc_82D3385C:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d338cc
	goto loc_82D338CC;
loc_82D33864:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d331d0
	sub_82D331D0(ctx, base);
	return;
loc_82D3386C:
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,12
	ctx.r10.s64 = 12;
	// b 0x82d338d0
	goto loc_82D338D0;
loc_82D33878:
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82d33888
	if (!cr6.eq) goto loc_82D33888;
	// b 0x82d33510
	sub_82D33510(ctx, base);
	return;
loc_82D33888:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82d331d0
	sub_82D331D0(ctx, base);
	return;
loc_82D33890:
	// b 0x82d33510
	sub_82D33510(ctx, base);
	return;
loc_82D33894:
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82d338b0
	if (!cr6.eq) goto loc_82D338B0;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d3385c
	if (!cr6.eq) goto loc_82D3385C;
	// b 0x82d33458
	sub_82D33458(ctx, base);
	return;
loc_82D338B0:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82d331d0
	sub_82D331D0(ctx, base);
	return;
loc_82D338B8:
	// li r11,9
	ctx.r11.s64 = 9;
	// li r10,13
	ctx.r10.s64 = 13;
	// b 0x82d338d0
	goto loc_82D338D0;
loc_82D338C4:
	// b 0x82d33608
	sub_82D33608(ctx, base);
	return;
loc_82D338C8:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D338CC:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D338D0:
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D338DC"))) PPC_WEAK_FUNC(sub_82D338DC);
PPC_FUNC_IMPL(__imp__sub_82D338DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D338E0"))) PPC_WEAK_FUNC(sub_82D338E0);
PPC_FUNC_IMPL(__imp__sub_82D338E0) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82d331d0
	ctx.lr = 0x82D338FC;
	sub_82D331D0(ctx, base);
	// lis r4,700
	ctx.r4.s64 = 45875200;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,321
	ctx.r4.u64 = ctx.r4.u64 | 321;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416460
	ctx.lr = 0x82D33910;
	sub_82416460(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D33930"))) PPC_WEAK_FUNC(sub_82D33930);
PPC_FUNC_IMPL(__imp__sub_82D33930) {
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
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d33960
	if (cr6.eq) goto loc_82D33960;
	// bl 0x82d12f18
	ctx.lr = 0x82D3395C;
	sub_82D12F18(ctx, base);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
loc_82D33960:
	// lbz r11,397(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 397);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d33978
	if (!cr6.eq) goto loc_82D33978;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824164b8
	ctx.lr = 0x82D33974;
	sub_824164B8(ctx, base);
	// stb r30,397(r31)
	PPC_STORE_U8(ctx.r31.u32 + 397, ctx.r30.u8);
loc_82D33978:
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

__attribute__((alias("__imp__sub_82D33994"))) PPC_WEAK_FUNC(sub_82D33994);
PPC_FUNC_IMPL(__imp__sub_82D33994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D33998"))) PPC_WEAK_FUNC(sub_82D33998);
PPC_FUNC_IMPL(__imp__sub_82D33998) {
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
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d339bc
	if (!cr6.eq) goto loc_82D339BC;
	// bl 0x82d33808
	ctx.lr = 0x82D339B8;
	sub_82D33808(ctx, base);
	// b 0x82d339e4
	goto loc_82D339E4;
loc_82D339BC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d339d0
	if (!cr6.eq) goto loc_82D339D0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// b 0x82d339e4
	goto loc_82D339E4;
loc_82D339D0:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d339e4
	if (!cr6.eq) goto loc_82D339E4;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8241ec50
	ctx.lr = 0x82D339E0;
	sub_8241EC50(ctx, base);
	// stw r3,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r3.u32);
loc_82D339E4:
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

__attribute__((alias("__imp__sub_82D339F8"))) PPC_WEAK_FUNC(sub_82D339F8);
PPC_FUNC_IMPL(__imp__sub_82D339F8) {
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
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,314(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r11,r9,-3
	ctx.r11.s64 = ctx.r9.s64 + -3;
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addic r8,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + ctx.r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// ble 0x82d33b80
	if (!cr0.gt) goto loc_82D33B80;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// ble cr6,0x82d33b68
	if (!cr6.gt) goto loc_82D33B68;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82d33b38
	if (cr6.eq) goto loc_82D33B38;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82d33ac8
	if (cr6.eq) goto loc_82D33AC8;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x82d33a78
	if (cr6.eq) goto loc_82D33A78;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// bne cr6,0x82d33b80
	if (!cr6.eq) goto loc_82D33B80;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d33b68
	if (cr6.eq) goto loc_82D33B68;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d33b2c
	if (cr6.eq) goto loc_82D33B2C;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d33b6c
	goto loc_82D33B6C;
loc_82D33A78:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d33b68
	if (cr6.eq) goto loc_82D33B68;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x82d3c008
	ctx.lr = 0x82D33A94;
	sub_82D3C008(ctx, base);
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d33aac
	if (cr0.eq) goto loc_82D33AAC;
	// addi r6,r31,880
	ctx.r6.s64 = ctx.r31.s64 + 880;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82d33ab4
	goto loc_82D33AB4;
loc_82D33AAC:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82D33AB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D33ABC;
	sub_82CB4A60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33510
	ctx.lr = 0x82D33AC4;
	sub_82D33510(ctx, base);
	// b 0x82d33b78
	goto loc_82D33B78;
loc_82D33AC8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d33af4
	if (!cr6.eq) goto loc_82D33AF4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d33aec
	if (!cr6.eq) goto loc_82D33AEC;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d33b74
	goto loc_82D33B74;
loc_82D33AEC:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d33b74
	goto loc_82D33B74;
loc_82D33AF4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x82d3c008
	ctx.lr = 0x82D33B04;
	sub_82D3C008(ctx, base);
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d33b1c
	if (cr0.eq) goto loc_82D33B1C;
	// addi r6,r31,880
	ctx.r6.s64 = ctx.r31.s64 + 880;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82d33b24
	goto loc_82D33B24;
loc_82D33B1C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82D33B24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D33B2C;
	sub_82CB4A60(ctx, base);
loc_82D33B2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33458
	ctx.lr = 0x82D33B34;
	sub_82D33458(ctx, base);
	// b 0x82d33b78
	goto loc_82D33B78;
loc_82D33B38:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d33b68
	if (cr6.eq) goto loc_82D33B68;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D33B58;
	sub_82CB4A60(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d331d0
	ctx.lr = 0x82D33B64;
	sub_82D331D0(ctx, base);
	// b 0x82d33b78
	goto loc_82D33B78;
loc_82D33B68:
	// li r11,15
	ctx.r11.s64 = 15;
loc_82D33B6C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D33B74:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D33B78:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d33b84
	goto loc_82D33B84;
loc_82D33B80:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33B84:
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

__attribute__((alias("__imp__sub_82D33B9C"))) PPC_WEAK_FUNC(sub_82D33B9C);
PPC_FUNC_IMPL(__imp__sub_82D33B9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D33BA0"))) PPC_WEAK_FUNC(sub_82D33BA0);
PPC_FUNC_IMPL(__imp__sub_82D33BA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D33BA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D33BC4;
	sub_821BABE8(ctx, base);
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x82d33d60
	if (cr6.gt) goto loc_82D33D60;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82d33c14
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33C14;
	// bdzf 4*cr6+eq,0x82d33c5c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33C5C;
	// bdzf 4*cr6+eq,0x82d33cbc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33CBC;
	// bdzf 4*cr6+eq,0x82d33cd8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33CD8;
	// bdzf 4*cr6+eq,0x82d33cf4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33CF4;
	// bdzf 4*cr6+eq,0x82d33d00
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82D33D00;
	// bne cr6,0x82d33d0c
	if (!cr6.eq) goto loc_82D33D0C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82429398
	ctx.lr = 0x82D33C08;
	sub_82429398(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r4,r11,-30468
	ctx.r4.s64 = ctx.r11.s64 + -30468;
	// b 0x82d33d24
	goto loc_82D33D24;
loc_82D33C14:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,47
	ctx.r4.u64 = ctx.r4.u64 | 47;
loc_82D33C1C:
	// addi r5,r31,800
	ctx.r5.s64 = ctx.r31.s64 + 800;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D33C28;
	sub_82441428(ctx, base);
loc_82D33C28:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d33c3c
	if (!cr6.lt) goto loc_82D33C3C;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82D33C3C:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82419fd0
	ctx.lr = 0x82D33C48;
	sub_82419FD0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8241e9d8
	ctx.lr = 0x82D33C58;
	sub_8241E9D8(ctx, base);
	// b 0x82d33d30
	goto loc_82D33D30;
loc_82D33C5C:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,46
	ctx.r4.u64 = ctx.r4.u64 | 46;
loc_82D33C64:
	// addi r5,r31,800
	ctx.r5.s64 = ctx.r31.s64 + 800;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D33C70;
	sub_82441428(ctx, base);
loc_82D33C70:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d33c84
	if (!cr6.lt) goto loc_82D33C84;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82D33C84:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82429398
	ctx.lr = 0x82D33C98;
	sub_82429398(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8241e9d8
	ctx.lr = 0x82D33CA8;
	sub_8241E9D8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241e998
	ctx.lr = 0x82D33CB0;
	sub_8241E998(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D33CB8;
	sub_8241E9C8(ctx, base);
	// b 0x82d33d30
	goto loc_82D33D30;
loc_82D33CBC:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// addi r6,r31,800
	ctx.r6.s64 = ctx.r31.s64 + 800;
	// addi r5,r31,880
	ctx.r5.s64 = ctx.r31.s64 + 880;
	// ori r4,r4,51
	ctx.r4.u64 = ctx.r4.u64 | 51;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D33CD4;
	sub_82441428(ctx, base);
	// b 0x82d33c28
	goto loc_82D33C28;
loc_82D33CD8:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// addi r6,r31,800
	ctx.r6.s64 = ctx.r31.s64 + 800;
	// addi r5,r31,880
	ctx.r5.s64 = ctx.r31.s64 + 880;
	// ori r4,r4,50
	ctx.r4.u64 = ctx.r4.u64 | 50;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441428
	ctx.lr = 0x82D33CF0;
	sub_82441428(ctx, base);
	// b 0x82d33c70
	goto loc_82D33C70;
loc_82D33CF4:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,49
	ctx.r4.u64 = ctx.r4.u64 | 49;
	// b 0x82d33c1c
	goto loc_82D33C1C;
loc_82D33D00:
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// ori r4,r4,48
	ctx.r4.u64 = ctx.r4.u64 | 48;
	// b 0x82d33c64
	goto loc_82D33C64;
loc_82D33D0C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82429398
	ctx.lr = 0x82D33D1C;
	sub_82429398(ctx, base);
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// addi r4,r11,-30472
	ctx.r4.s64 = ctx.r11.s64 + -30472;
loc_82D33D24:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D33D30;
	sub_8241EA10(ctx, base);
loc_82D33D30:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82D33D3C;
	sub_82416720(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D33D58;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d33d84
	goto loc_82D33D84;
loc_82D33D60:
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D33D80;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D33D84:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D33D8C"))) PPC_WEAK_FUNC(sub_82D33D8C);
PPC_FUNC_IMPL(__imp__sub_82D33D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D33D90"))) PPC_WEAK_FUNC(sub_82D33D90);
PPC_FUNC_IMPL(__imp__sub_82D33D90) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,424(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d33e70
	if (!cr6.eq) goto loc_82D33E70;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d33e50
	if (!cr6.eq) goto loc_82D33E50;
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d33dd8
	if (!cr6.eq) goto loc_82D33DD8;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d33df0
	goto loc_82D33DF0;
loc_82D33DD8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d33e04
	if (!cr6.eq) goto loc_82D33E04;
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D33DF0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D33E00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d33e48
	goto loc_82D33E48;
loc_82D33E04:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d33e24
	if (!cr6.eq) goto loc_82D33E24;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D33E1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82d33e40
	goto loc_82D33E40;
loc_82D33E24:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d33e48
	if (!cr6.eq) goto loc_82D33E48;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D33E3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,6
	ctx.r4.s64 = 6;
loc_82D33E40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33ba0
	ctx.lr = 0x82D33E48;
	sub_82D33BA0(ctx, base);
loc_82D33E48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d33e74
	goto loc_82D33E74;
loc_82D33E50:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d33e70
	if (!cr6.eq) goto loc_82D33E70;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d33e74
	goto loc_82D33E74;
loc_82D33E70:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D33E74:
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

__attribute__((alias("__imp__sub_82D33E88"))) PPC_WEAK_FUNC(sub_82D33E88);
PPC_FUNC_IMPL(__imp__sub_82D33E88) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,420(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d33f54
	if (!cr6.eq) goto loc_82D33F54;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d33ee4
	if (!cr6.eq) goto loc_82D33EE4;
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,14
	ctx.r9.s64 = 14;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r9,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x6;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d33f58
	goto loc_82D33F58;
loc_82D33EE4:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d33f54
	if (!cr6.eq) goto loc_82D33F54;
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d33f54
	if (!cr6.eq) goto loc_82D33F54;
	// addi r30,r31,880
	ctx.r30.s64 = ctx.r31.s64 + 880;
	// bl 0x82d34678
	ctx.lr = 0x82D33F00;
	sub_82D34678(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,152
	ctx.r5.s64 = 152;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D33F10;
	sub_82A12C20(ctx, base);
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82d348e0
	ctx.lr = 0x82D33F18;
	sub_82D348E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d333f0
	ctx.lr = 0x82D33F20;
	sub_82D333F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d33f4c
	if (!cr6.eq) goto loc_82D33F4C;
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82d33f44
	if (cr6.eq) goto loc_82D33F44;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82D33F3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33ba0
	ctx.lr = 0x82D33F44;
	sub_82D33BA0(ctx, base);
loc_82D33F44:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d33f58
	goto loc_82D33F58;
loc_82D33F4C:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d33f3c
	goto loc_82D33F3C;
loc_82D33F54:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D33F58:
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

__attribute__((alias("__imp__sub_82D33F70"))) PPC_WEAK_FUNC(sub_82D33F70);
PPC_FUNC_IMPL(__imp__sub_82D33F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D33F78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x82d3b7d0
	ctx.lr = 0x82D33F94;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d33fa8
	if (!cr6.eq) goto loc_82D33FA8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d3401c
	goto loc_82D3401C;
loc_82D33FA8:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82d33fc0
	if (!cr6.eq) goto loc_82D33FC0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d336a8
	ctx.lr = 0x82D33FBC;
	sub_82D336A8(ctx, base);
	// b 0x82d34014
	goto loc_82D34014;
loc_82D33FC0:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d34004
	if (cr6.eq) goto loc_82D34004;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d33ff0
	if (cr6.eq) goto loc_82D33FF0;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82d34018
	if (!cr6.eq) goto loc_82D34018;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33778
	ctx.lr = 0x82D33FEC;
	sub_82D33778(ctx, base);
	// b 0x82d34014
	goto loc_82D34014;
loc_82D33FF0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33e88
	ctx.lr = 0x82D34000;
	sub_82D33E88(ctx, base);
	// b 0x82d34014
	goto loc_82D34014;
loc_82D34004:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33d90
	ctx.lr = 0x82D34014;
	sub_82D33D90(ctx, base);
loc_82D34014:
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82D34018:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D3401C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34024"))) PPC_WEAK_FUNC(sub_82D34024);
PPC_FUNC_IMPL(__imp__sub_82D34024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34028"))) PPC_WEAK_FUNC(sub_82D34028);
PPC_FUNC_IMPL(__imp__sub_82D34028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d34038
	if (!cr6.eq) goto loc_82D34038;
	// b 0x82d33510
	sub_82D33510(ctx, base);
	return;
loc_82D34038:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d34048
	if (!cr6.eq) goto loc_82D34048;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82d331d0
	sub_82D331D0(ctx, base);
	return;
loc_82D34048:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d34058
	if (!cr6.eq) goto loc_82D34058;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82d33ba0
	sub_82D33BA0(ctx, base);
	return;
loc_82D34058:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d34068
	if (!cr6.eq) goto loc_82D34068;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82d33ba0
	sub_82D33BA0(ctx, base);
	return;
loc_82D34068:
	// b 0x82d33458
	sub_82D33458(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3406C"))) PPC_WEAK_FUNC(sub_82D3406C);
PPC_FUNC_IMPL(__imp__sub_82D3406C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34070"))) PPC_WEAK_FUNC(sub_82D34070);
PPC_FUNC_IMPL(__imp__sub_82D34070) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D34078;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d34134
	if (cr6.eq) goto loc_82D34134;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d34114
	if (cr6.eq) goto loc_82D34114;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d340e8
	if (cr6.eq) goto loc_82D340E8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d340d0
	if (cr6.eq) goto loc_82D340D0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d340c8
	if (cr6.eq) goto loc_82D340C8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d340c0
	if (cr6.eq) goto loc_82D340C0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3417c
	goto loc_82D3417C;
loc_82D340C0:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82d340dc
	goto loc_82D340DC;
loc_82D340C8:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82d340dc
	goto loc_82D340DC;
loc_82D340D0:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// stb r11,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r11.u8);
loc_82D340DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33ba0
	ctx.lr = 0x82D340E4;
	sub_82D33BA0(ctx, base);
	// b 0x82d34178
	goto loc_82D34178;
loc_82D340E8:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d34100
	if (!cr6.eq) goto loc_82D34100;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33458
	ctx.lr = 0x82D340FC;
	sub_82D33458(ctx, base);
	// b 0x82d34178
	goto loc_82D34178;
loc_82D34100:
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d34178
	goto loc_82D34178;
loc_82D34114:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb97b8
	ctx.lr = 0x82D3411C;
	sub_82CB97B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// bl 0x82d3bb98
	ctx.lr = 0x82D34128;
	sub_82D3BB98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33608
	ctx.lr = 0x82D34130;
	sub_82D33608(ctx, base);
	// b 0x82d34178
	goto loc_82D34178;
loc_82D34134:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb97b8
	ctx.lr = 0x82D3413C;
	sub_82CB97B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// li r5,73
	ctx.r5.s64 = 73;
	// addi r3,r31,800
	ctx.r3.s64 = ctx.r31.s64 + 800;
	// bl 0x82a11f80
	ctx.lr = 0x82D34150;
	sub_82A11F80(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9358
	ctx.lr = 0x82D34158;
	sub_82CB9358(ctx, base);
	// lwz r11,124(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 124);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82d3416c
	if (cr6.eq) goto loc_82D3416C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D3416C:
	// stb r11,878(r31)
	PPC_STORE_U8(ctx.r31.u32 + 878, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34028
	ctx.lr = 0x82D34178;
	sub_82D34028(ctx, base);
loc_82D34178:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3417C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34184"))) PPC_WEAK_FUNC(sub_82D34184);
PPC_FUNC_IMPL(__imp__sub_82D34184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34188"))) PPC_WEAK_FUNC(sub_82D34188);
PPC_FUNC_IMPL(__imp__sub_82D34188) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D341A8;
	sub_82C9F578(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d341c8
	if (!cr0.eq) goto loc_82D341C8;
loc_82D341B0:
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82d341f8
	goto loc_82D341F8;
loc_82D341C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9288
	ctx.lr = 0x82D341D0;
	sub_82CB9288(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82d341b0
	if (cr0.eq) goto loc_82D341B0;
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d341f4
	if (!cr6.eq) goto loc_82D341F4;
	// bl 0x82d339f8
	ctx.lr = 0x82D341F0;
	sub_82D339F8(ctx, base);
	// b 0x82d341f8
	goto loc_82D341F8;
loc_82D341F4:
	// bl 0x82d34070
	ctx.lr = 0x82D341F8;
	sub_82D34070(ctx, base);
loc_82D341F8:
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

__attribute__((alias("__imp__sub_82D34210"))) PPC_WEAK_FUNC(sub_82D34210);
PPC_FUNC_IMPL(__imp__sub_82D34210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D34218;
	__savegprlr_14(ctx, base);
	// stwu r1,-2368(r1)
	ea = -2368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D34228;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d34238
	if (!cr0.eq) goto loc_82D34238;
loc_82D34230:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d34548
	goto loc_82D34548;
loc_82D34238:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// addi r22,r11,-16144
	ctx.r22.s64 = ctx.r11.s64 + -16144;
	// addi r21,r10,-16140
	ctx.r21.s64 = ctx.r10.s64 + -16140;
	// addi r20,r9,-16136
	ctx.r20.s64 = ctx.r9.s64 + -16136;
	// addi r19,r8,-16132
	ctx.r19.s64 = ctx.r8.s64 + -16132;
	// addi r18,r7,-16128
	ctx.r18.s64 = ctx.r7.s64 + -16128;
	// addi r17,r6,-16124
	ctx.r17.s64 = ctx.r6.s64 + -16124;
	// addi r16,r5,-16120
	ctx.r16.s64 = ctx.r5.s64 + -16120;
	// addi r15,r4,-16116
	ctx.r15.s64 = ctx.r4.s64 + -16116;
	// addi r14,r3,-16176
	ctx.r14.s64 = ctx.r3.s64 + -16176;
	// addi r29,r29,-16172
	ctx.r29.s64 = ctx.r29.s64 + -16172;
	// addi r28,r28,-16168
	ctx.r28.s64 = ctx.r28.s64 + -16168;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// addi r27,r27,-16164
	ctx.r27.s64 = ctx.r27.s64 + -16164;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r26,r26,-16160
	ctx.r26.s64 = ctx.r26.s64 + -16160;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r25,r25,-16156
	ctx.r25.s64 = ctx.r25.s64 + -16156;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// addi r24,r24,-16152
	ctx.r24.s64 = ctx.r24.s64 + -16152;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// addi r23,r23,-16148
	ctx.r23.s64 = ctx.r23.s64 + -16148;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D342FC;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r14,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r14.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D34344;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D34388;
	sub_82E10E90(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d343b8
	if (!cr0.eq) goto loc_82D343B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D343A8;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d343b8
	if (!cr0.eq) goto loc_82D343B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d34548
	goto loc_82D34548;
loc_82D343B8:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// lbz r10,314(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82d34520
	if (cr6.eq) goto loc_82D34520;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d344a4
	if (cr6.eq) goto loc_82D344A4;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82d34448
	if (cr6.eq) goto loc_82D34448;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82d34400
	if (cr6.eq) goto loc_82D34400;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82d343f8
	if (cr6.eq) goto loc_82D343F8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82d344a4
	if (cr6.eq) goto loc_82D344A4;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82d34544
	goto loc_82D34544;
loc_82D343F8:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82d34544
	goto loc_82D34544;
loc_82D34400:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33380
	ctx.lr = 0x82D34408;
	sub_82D33380(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3453c
	if (cr0.eq) goto loc_82D3453C;
	// lbz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 432);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d34438
	if (!cr6.eq) goto loc_82D34438;
	// li r11,14
	ctx.r11.s64 = 14;
	// lwz r3,428(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82dea140
	ctx.lr = 0x82D34434;
	sub_82DEA140(ctx, base);
	// b 0x82d34544
	goto loc_82D34544;
loc_82D34438:
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d33ba0
	ctx.lr = 0x82D34444;
	sub_82D33BA0(ctx, base);
	// b 0x82d34544
	goto loc_82D34544;
loc_82D34448:
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// beq cr6,0x82d34458
	if (cr6.eq) goto loc_82D34458;
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// bne cr6,0x82d34544
	if (!cr6.eq) goto loc_82D34544;
loc_82D34458:
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// bne cr6,0x82d34488
	if (!cr6.eq) goto loc_82D34488;
	// bl 0x82278508
	ctx.lr = 0x82D34464;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// li r5,1980
	ctx.r5.s64 = 1980;
	// addi r4,r4,6010
	ctx.r4.s64 = ctx.r4.s64 + 6010;
	// bl 0x82a12c20
	ctx.lr = 0x82D3447C;
	sub_82A12C20(ctx, base);
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82295fd8
	ctx.lr = 0x82D34488;
	sub_82295FD8(ctx, base);
loc_82D34488:
	// li r29,2
	ctx.r29.s64 = 2;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r29,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r29.u8);
	// stb r11,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d34544
	goto loc_82D34544;
loc_82D344A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D344AC;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d344d8
	if (!cr0.eq) goto loc_82D344D8;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D344D4;
	sub_82CB4A30(ctx, base);
	// b 0x82d34230
	goto loc_82D34230;
loc_82D344D8:
	// bl 0x82cb9288
	ctx.lr = 0x82D344DC;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// bne 0x82d34508
	if (!cr0.eq) goto loc_82D34508;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D34504;
	sub_82CB4A30(ctx, base);
	// b 0x82d34518
	goto loc_82D34518;
loc_82D34508:
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D34518;
	sub_82CB4A60(ctx, base);
loc_82D34518:
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82d34544
	goto loc_82D34544;
loc_82D34520:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d332d0
	ctx.lr = 0x82D34528;
	sub_82D332D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3453c
	if (cr0.eq) goto loc_82D3453C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34188
	ctx.lr = 0x82D34538;
	sub_82D34188(ctx, base);
	// b 0x82d34544
	goto loc_82D34544;
loc_82D3453C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9010
	ctx.lr = 0x82D34544;
	sub_82CA9010(ctx, base);
loc_82D34544:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D34548:
	// addi r1,r1,2368
	ctx.r1.s64 = ctx.r1.s64 + 2368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34550"))) PPC_WEAK_FUNC(sub_82D34550);
PPC_FUNC_IMPL(__imp__sub_82D34550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D34558;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D34570;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r29.u32);
	// addi r11,r11,-31592
	ctx.r11.s64 = ctx.r11.s64 + -31592;
	// stw r30,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D345A0;
	sub_82416C20(ctx, base);
	// li r9,100
	ctx.r9.s64 = 100;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r11,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r11.u32);
	// addi r11,r31,484
	ctx.r11.s64 = ctx.r31.s64 + 484;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stb r30,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r30.u8);
	// stb r30,405(r31)
	PPC_STORE_U8(ctx.r31.u32 + 405, ctx.r30.u8);
	// stb r8,406(r31)
	PPC_STORE_U8(ctx.r31.u32 + 406, ctx.r8.u8);
	// stb r30,409(r31)
	PPC_STORE_U8(ctx.r31.u32 + 409, ctx.r30.u8);
	// stb r30,407(r31)
	PPC_STORE_U8(ctx.r31.u32 + 407, ctx.r30.u8);
	// stb r30,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r30.u8);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// stb r30,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r30.u8);
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r10,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r10.u32);
	// stw r10,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r10.u32);
	// stw r10,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r10.u32);
	// stw r10,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r10.u32);
	// stb r30,436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 436, ctx.r30.u8);
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
	// stb r30,464(r31)
	PPC_STORE_U8(ctx.r31.u32 + 464, ctx.r30.u8);
	// stw r30,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r30.u32);
	// stw r30,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r30.u32);
loc_82D34624:
	// stb r30,114(r11)
	PPC_STORE_U8(ctx.r11.u32 + 114, ctx.r30.u8);
	// stb r30,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r30.u8);
	// stw r30,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r30.u32);
	// std r30,156(r11)
	PPC_STORE_U64(ctx.r11.u32 + 156, ctx.r30.u64);
	// stw r30,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r30.u32);
	// stw r30,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r30.u32);
	// stw r30,140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 140, ctx.r30.u32);
	// stw r30,128(r11)
	PPC_STORE_U32(ctx.r11.u32 + 128, ctx.r30.u32);
	// stw r30,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r30.u32);
	// stw r30,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r30.u32);
	// stb r30,144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 144, ctx.r30.u8);
	// stw r30,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r30.u32);
	// stwu r30,152(r11)
	ea = 152 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82d34624
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D34624;
	// stw r30,15696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15696, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,15700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15700, ctx.r30.u32);
	// stw r30,15704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15704, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34674"))) PPC_WEAK_FUNC(sub_82D34674);
PPC_FUNC_IMPL(__imp__sub_82D34674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34678"))) PPC_WEAK_FUNC(sub_82D34678);
PPC_FUNC_IMPL(__imp__sub_82D34678) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,480(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 480);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,496
	ctx.r3.s64 = ctx.r11.s64 + 496;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3468C"))) PPC_WEAK_FUNC(sub_82D3468C);
PPC_FUNC_IMPL(__imp__sub_82D3468C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34690"))) PPC_WEAK_FUNC(sub_82D34690);
PPC_FUNC_IMPL(__imp__sub_82D34690) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r3,496
	ctx.r3.s64 = ctx.r3.s64 + 496;
	// li r5,152
	ctx.r5.s64 = 152;
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82D346B8;
	sub_82A12C20(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// stw r10,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82D346DC"))) PPC_WEAK_FUNC(sub_82D346DC);
PPC_FUNC_IMPL(__imp__sub_82D346DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D346E0"))) PPC_WEAK_FUNC(sub_82D346E0);
PPC_FUNC_IMPL(__imp__sub_82D346E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D346E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r5,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r5.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r29,480(r3)
	PPC_STORE_U32(ctx.r3.u32 + 480, ctx.r29.u32);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82d34740
	if (!cr6.gt) goto loc_82D34740;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r28,r3,496
	ctx.r28.s64 = ctx.r3.s64 + 496;
loc_82D34714:
	// cmpwi cr6,r29,100
	cr6.compare<int32_t>(ctx.r29.s32, 100, xer);
	// bge cr6,0x82d34740
	if (!cr6.lt) goto loc_82D34740;
	// li r5,152
	ctx.r5.s64 = 152;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D3472C;
	sub_82A12C20(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,152
	ctx.r28.s64 = ctx.r28.s64 + 152;
	// addi r27,r27,152
	ctx.r27.s64 = ctx.r27.s64 + 152;
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r30.s32, xer);
	// blt cr6,0x82d34714
	if (cr6.lt) goto loc_82D34714;
loc_82D34740:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r26,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r26.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34754"))) PPC_WEAK_FUNC(sub_82D34754);
PPC_FUNC_IMPL(__imp__sub_82D34754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34758"))) PPC_WEAK_FUNC(sub_82D34758);
PPC_FUNC_IMPL(__imp__sub_82D34758) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r4,468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 468, ctx.r4.u32);
	// stw r5,424(r3)
	PPC_STORE_U32(ctx.r3.u32 + 424, ctx.r5.u32);
	// stw r11,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r11.u32);
	// stb r6,404(r3)
	PPC_STORE_U8(ctx.r3.u32 + 404, ctx.r6.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D34770"))) PPC_WEAK_FUNC(sub_82D34770);
PPC_FUNC_IMPL(__imp__sub_82D34770) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82caf138
	ctx.lr = 0x82D34788;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x82caf138
	ctx.lr = 0x82D34794;
	sub_82CAF138(ctx, base);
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

__attribute__((alias("__imp__sub_82D347A8"))) PPC_WEAK_FUNC(sub_82D347A8);
PPC_FUNC_IMPL(__imp__sub_82D347A8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-31592
	ctx.r11.s64 = ctx.r11.s64 + -31592;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D347D4;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d347e4
	if (cr0.eq) goto loc_82D347E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D347E4;
	sub_821B0060(ctx, base);
loc_82D347E4:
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

__attribute__((alias("__imp__sub_82D34800"))) PPC_WEAK_FUNC(sub_82D34800);
PPC_FUNC_IMPL(__imp__sub_82D34800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D34808;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,152
	ctx.r11.s64 = 152;
	// stw r29,480(r3)
	PPC_STORE_U32(ctx.r3.u32 + 480, ctx.r29.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw. r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// stw r11,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r11.u32);
	// ble 0x82d34874
	if (!cr0.gt) goto loc_82D34874;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// addi r27,r3,496
	ctx.r27.s64 = ctx.r3.s64 + 496;
loc_82D34844:
	// cmpwi cr6,r31,15200
	cr6.compare<int32_t>(ctx.r31.s32, 15200, xer);
	// bge cr6,0x82d34874
	if (!cr6.lt) goto loc_82D34874;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// add r3,r27,r31
	ctx.r3.u64 = ctx.r27.u64 + ctx.r31.u64;
	// li r5,152
	ctx.r5.s64 = 152;
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D34860;
	sub_82A12C20(ctx, base);
	// lwz r11,476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 476);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,152
	ctx.r31.s64 = ctx.r31.s64 + 152;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d34844
	if (cr6.lt) goto loc_82D34844;
loc_82D34874:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r26,424(r30)
	PPC_STORE_U32(ctx.r30.u32 + 424, ctx.r26.u32);
	// stw r11,420(r30)
	PPC_STORE_U32(ctx.r30.u32 + 420, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34888"))) PPC_WEAK_FUNC(sub_82D34888);
PPC_FUNC_IMPL(__imp__sub_82D34888) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,15700(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15700);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d348b8
	if (cr6.eq) goto loc_82D348B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D348B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D348B8:
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82D348DC"))) PPC_WEAK_FUNC(sub_82D348DC);
PPC_FUNC_IMPL(__imp__sub_82D348DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D348E0"))) PPC_WEAK_FUNC(sub_82D348E0);
PPC_FUNC_IMPL(__imp__sub_82D348E0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,15700(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15700);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d34910
	if (cr6.eq) goto loc_82D34910;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D34910;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D34910:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// li r10,10
	ctx.r10.s64 = 10;
	// lbz r9,314(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r8,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r8.u8);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r9,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82D34944"))) PPC_WEAK_FUNC(sub_82D34944);
PPC_FUNC_IMPL(__imp__sub_82D34944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34948"))) PPC_WEAK_FUNC(sub_82D34948);
PPC_FUNC_IMPL(__imp__sub_82D34948) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,15700(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15700);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d3496c
	if (cr6.eq) goto loc_82D3496C;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// b 0x82dbbf58
	sub_82DBBF58(ctx, base);
	return;
loc_82D3496C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82D34980"))) PPC_WEAK_FUNC(sub_82D34980);
PPC_FUNC_IMPL(__imp__sub_82D34980) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,15700(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15700);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d349a4
	if (cr6.eq) goto loc_82D349A4;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// b 0x82dbbfd8
	sub_82DBBFD8(ctx, base);
	return;
loc_82D349A4:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82D349B8"))) PPC_WEAK_FUNC(sub_82D349B8);
PPC_FUNC_IMPL(__imp__sub_82D349B8) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82D349DC;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d349f8
	if (!cr0.eq) goto loc_82D349F8;
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d34a88
	goto loc_82D34A88;
loc_82D349F8:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82d34a5c
	if (!cr6.gt) goto loc_82D34A5C;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bgt cr6,0x82d34a5c
	if (cr6.gt) goto loc_82D34A5C;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d34a30
	if (cr6.eq) goto loc_82D34A30;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d34a28
	if (cr6.eq) goto loc_82D34A28;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d34a88
	goto loc_82D34A88;
loc_82D34A28:
	// bl 0x82e12260
	ctx.lr = 0x82D34A2C;
	sub_82E12260(ctx, base);
	// b 0x82d34a58
	goto loc_82D34A58;
loc_82D34A30:
	// lwz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82d34a4c
	if (!cr6.eq) goto loc_82D34A4C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
loc_82D34A4C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,468(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// bl 0x82cbb4c8
	ctx.lr = 0x82D34A58;
	sub_82CBB4C8(ctx, base);
loc_82D34A58:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D34A5C:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d34a74
	if (!cr6.eq) goto loc_82D34A74;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82d34a80
	goto loc_82D34A80;
loc_82D34A74:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
loc_82D34A80:
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_82D34A88:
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

__attribute__((alias("__imp__sub_82D34AA0"))) PPC_WEAK_FUNC(sub_82D34AA0);
PPC_FUNC_IMPL(__imp__sub_82D34AA0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r30,314(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// bl 0x82c9f578
	ctx.lr = 0x82D34AC4;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d34ae0
	if (!cr0.eq) goto loc_82D34AE0;
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d34b24
	goto loc_82D34B24;
loc_82D34AE0:
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// ble 0x82d34b20
	if (!cr0.gt) goto loc_82D34B20;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bgt cr6,0x82d34b20
	if (cr6.gt) goto loc_82D34B20;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d34b18
	if (cr6.eq) goto loc_82D34B18;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d34b10
	if (cr6.eq) goto loc_82D34B10;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82d34b20
	goto loc_82D34B20;
loc_82D34B10:
	// bl 0x82cb9c20
	ctx.lr = 0x82D34B14;
	sub_82CB9C20(ctx, base);
	// b 0x82d34b1c
	goto loc_82D34B1C;
loc_82D34B18:
	// bl 0x82cbe5a8
	ctx.lr = 0x82D34B1C;
	sub_82CBE5A8(ctx, base);
loc_82D34B1C:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D34B20:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_82D34B24:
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

__attribute__((alias("__imp__sub_82D34B3C"))) PPC_WEAK_FUNC(sub_82D34B3C);
PPC_FUNC_IMPL(__imp__sub_82D34B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34B40"))) PPC_WEAK_FUNC(sub_82D34B40);
PPC_FUNC_IMPL(__imp__sub_82D34B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D34B48;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D34B58;
	sub_82C9F578(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d34c24
	if (cr0.eq) goto loc_82D34C24;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d34bc8
	if (cr6.eq) goto loc_82D34BC8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d34c34
	if (!cr6.eq) goto loc_82D34C34;
	// lwz r11,1928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1928);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// ble cr6,0x82d34c34
	if (!cr6.gt) goto loc_82D34C34;
	// addi r29,r31,496
	ctx.r29.s64 = ctx.r31.s64 + 496;
loc_82D34B8C:
	// cmpwi cr6,r30,100
	cr6.compare<int32_t>(ctx.r30.s32, 100, xer);
	// bge cr6,0x82d34bb0
	if (!cr6.lt) goto loc_82D34BB0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb93e0
	ctx.lr = 0x82D34BA0;
	sub_82CB93E0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d34c24
	if (cr0.eq) goto loc_82D34C24;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d3b8b8
	ctx.lr = 0x82D34BB0;
	sub_82D3B8B8(ctx, base);
loc_82D34BB0:
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,152
	ctx.r29.s64 = ctx.r29.s64 + 152;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d34b8c
	if (cr6.lt) goto loc_82D34B8C;
	// b 0x82d34c34
	goto loc_82D34C34;
loc_82D34BC8:
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,41864
	ctx.r11.u64 = ctx.r11.u64 | 41864;
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r11.u32);
	// ble cr6,0x82d34c34
	if (!cr6.gt) goto loc_82D34C34;
	// addi r29,r31,496
	ctx.r29.s64 = ctx.r31.s64 + 496;
loc_82D34BE8:
	// cmpwi cr6,r30,100
	cr6.compare<int32_t>(ctx.r30.s32, 100, xer);
	// bge cr6,0x82d34c0c
	if (!cr6.lt) goto loc_82D34C0C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb9860
	ctx.lr = 0x82D34BFC;
	sub_82CB9860(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d34c24
	if (cr0.eq) goto loc_82D34C24;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82d3b8b8
	ctx.lr = 0x82D34C0C;
	sub_82D3B8B8(ctx, base);
loc_82D34C0C:
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,152
	ctx.r29.s64 = ctx.r29.s64 + 152;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d34be8
	if (cr6.lt) goto loc_82D34BE8;
	// b 0x82d34c34
	goto loc_82D34C34;
loc_82D34C24:
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D34C34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D34C3C"))) PPC_WEAK_FUNC(sub_82D34C3C);
PPC_FUNC_IMPL(__imp__sub_82D34C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34C40"))) PPC_WEAK_FUNC(sub_82D34C40);
PPC_FUNC_IMPL(__imp__sub_82D34C40) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D34C5C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d34c7c
	if (!cr0.eq) goto loc_82D34C7C;
loc_82D34C64:
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d34cb8
	goto loc_82D34CB8;
loc_82D34C7C:
	// bl 0x82cb9288
	ctx.lr = 0x82D34C80;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d34c64
	if (cr0.eq) goto loc_82D34C64;
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82d34cb4
	if (!cr0.gt) goto loc_82D34CB4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgt cr6,0x82d34cb4
	if (cr6.gt) goto loc_82D34CB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34b40
	ctx.lr = 0x82D34CA4;
	sub_82D34B40(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D34CB4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D34CB8:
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

__attribute__((alias("__imp__sub_82D34CCC"))) PPC_WEAK_FUNC(sub_82D34CCC);
PPC_FUNC_IMPL(__imp__sub_82D34CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34CD0"))) PPC_WEAK_FUNC(sub_82D34CD0);
PPC_FUNC_IMPL(__imp__sub_82D34CD0) {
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
	// lbz r11,416(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 416);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d34d34
	if (cr0.eq) goto loc_82D34D34;
	// lbz r11,417(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 417);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d34d80
	if (!cr0.eq) goto loc_82D34D80;
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,412(r3)
	PPC_STORE_U32(ctx.r3.u32 + 412, ctx.r11.u32);
	// cmpwi cr6,r11,1200
	cr6.compare<int32_t>(ctx.r11.s32, 1200, xer);
	// ble cr6,0x82d34d34
	if (!cr6.gt) goto loc_82D34D34;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D34D1C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d34d50
	if (!cr0.eq) goto loc_82D34D50;
loc_82D34D24:
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D34D34:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D34D38:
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
loc_82D34D50:
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r4,468(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 468);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// bl 0x82cbb4c8
	ctx.lr = 0x82D34D64;
	sub_82CBB4C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d34d74
	if (!cr0.eq) goto loc_82D34D74;
	// stb r30,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r30.u8);
	// b 0x82d34d34
	goto loc_82D34D34;
loc_82D34D74:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r11.u8);
	// b 0x82d34d34
	goto loc_82D34D34;
loc_82D34D80:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D34D88;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d34d24
	if (cr0.eq) goto loc_82D34D24;
	// bl 0x82cbe5a8
	ctx.lr = 0x82D34D94;
	sub_82CBE5A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d34d34
	if (!cr6.eq) goto loc_82D34D34;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r11.u8);
	// b 0x82d34d38
	goto loc_82D34D38;
}

__attribute__((alias("__imp__sub_82D34DB0"))) PPC_WEAK_FUNC(sub_82D34DB0);
PPC_FUNC_IMPL(__imp__sub_82D34DB0) {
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
	// li r11,4
	ctx.r11.s64 = 4;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D34DDC;
	sub_82416AC0(ctx, base);
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// li r3,20416
	ctx.r3.s64 = 20416;
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r30,600(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 600);
	// bl 0x821b0058
	ctx.lr = 0x82D34DF4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d34e18
	if (cr0.eq) goto loc_82D34E18;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82d9ac40
	ctx.lr = 0x82D34E10;
	sub_82D9AC40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82d34e1c
	goto loc_82D34E1C;
loc_82D34E18:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D34E1C:
	// stw r4,15704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15704, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82d34e30
	if (!cr6.eq) goto loc_82D34E30;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d34e4c
	goto loc_82D34E4C;
loc_82D34E30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D34E38;
	sub_821B1B88(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D34E4C:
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

__attribute__((alias("__imp__sub_82D34E64"))) PPC_WEAK_FUNC(sub_82D34E64);
PPC_FUNC_IMPL(__imp__sub_82D34E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34E68"))) PPC_WEAK_FUNC(sub_82D34E68);
PPC_FUNC_IMPL(__imp__sub_82D34E68) {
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
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D34E90;
	sub_82416AC0(ctx, base);
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ld r3,640(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 640);
	// bl 0x82a02650
	ctx.lr = 0x82D34EA4;
	sub_82A02650(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82D34ECC"))) PPC_WEAK_FUNC(sub_82D34ECC);
PPC_FUNC_IMPL(__imp__sub_82D34ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34ED0"))) PPC_WEAK_FUNC(sub_82D34ED0);
PPC_FUNC_IMPL(__imp__sub_82D34ED0) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x82d34efc
	if (!cr6.eq) goto loc_82D34EFC;
	// bl 0x82d34888
	ctx.lr = 0x82D34EFC;
	sub_82D34888(ctx, base);
loc_82D34EFC:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bne 0x82d34f10
	if (!cr0.eq) goto loc_82D34F10;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82D34F10:
	// bl 0x82d349b8
	ctx.lr = 0x82D34F14;
	sub_82D349B8(ctx, base);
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

__attribute__((alias("__imp__sub_82D34F2C"))) PPC_WEAK_FUNC(sub_82D34F2C);
PPC_FUNC_IMPL(__imp__sub_82D34F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D34F30"))) PPC_WEAK_FUNC(sub_82D34F30);
PPC_FUNC_IMPL(__imp__sub_82D34F30) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D34F4C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d34f68
	if (!cr0.eq) goto loc_82D34F68;
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d34f94
	goto loc_82D34F94;
loc_82D34F68:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82d34f8c
	if (cr6.eq) goto loc_82D34F8C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d34f84
	if (cr6.eq) goto loc_82D34F84;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d34f94
	goto loc_82D34F94;
loc_82D34F84:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d34f94
	goto loc_82D34F94;
loc_82D34F8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34cd0
	ctx.lr = 0x82D34F94;
	sub_82D34CD0(ctx, base);
loc_82D34F94:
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

__attribute__((alias("__imp__sub_82D34FA8"))) PPC_WEAK_FUNC(sub_82D34FA8);
PPC_FUNC_IMPL(__imp__sub_82D34FA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D34FB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,460(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 460);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d34fcc
	if (cr6.eq) goto loc_82D34FCC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d350b4
	goto loc_82D350B4;
loc_82D34FCC:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82d34fe8
	if (cr6.eq) goto loc_82D34FE8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82D34FE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D34FF0;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d35000
	if (!cr0.eq) goto loc_82D35000;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82d350ac
	goto loc_82D350AC;
loc_82D35000:
	// lbz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 436);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d35010
	if (!cr6.eq) goto loc_82D35010;
	// bl 0x82cb9358
	ctx.lr = 0x82D35010;
	sub_82CB9358(ctx, base);
loc_82D35010:
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lis r8,503
	ctx.r8.s64 = 32964608;
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// ori r8,r8,46
	ctx.r8.u64 = ctx.r8.u64 | 46;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lis r5,1100
	ctx.r5.s64 = 72089600;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r4,r30,-1
	ctx.r4.s64 = ctx.r30.s64 + -1;
	// ori r10,r5,3
	ctx.r10.u64 = ctx.r5.u64 | 3;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// stw r4,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r4.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// stwx r10,r7,r6
	PPC_STORE_U32(ctx.r7.u32 + ctx.r6.u32, ctx.r10.u32);
	// bl 0x8235a910
	ctx.lr = 0x82D35058;
	sub_8235A910(ctx, base);
	// stw r3,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r3.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241eb68
	ctx.lr = 0x82D35068;
	sub_8241EB68(ctx, base);
	// li r3,95
	ctx.r3.s64 = 95;
	// bl 0x82caf070
	ctx.lr = 0x82D35070;
	sub_82CAF070(ctx, base);
	// stw r3,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82d35090
	if (cr0.lt) goto loc_82D35090;
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, xer);
	// bge cr6,0x82d35090
	if (!cr6.lt) goto loc_82D35090;
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// bl 0x8241ec90
	ctx.lr = 0x82D35090;
	sub_8241EC90(ctx, base);
loc_82D35090:
	// lwz r4,460(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d350a4
	if (cr6.eq) goto loc_82D350A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D350A4;
	sub_821B1B88(ctx, base);
loc_82D350A4:
	// li r11,9
	ctx.r11.s64 = 9;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D350AC:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
loc_82D350B4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D350BC"))) PPC_WEAK_FUNC(sub_82D350BC);
PPC_FUNC_IMPL(__imp__sub_82D350BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D350C0"))) PPC_WEAK_FUNC(sub_82D350C0);
PPC_FUNC_IMPL(__imp__sub_82D350C0) {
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
	// lwz r11,420(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d35140
	if (!cr6.eq) goto loc_82D35140;
	// lwz r3,15696(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15696);
	// bl 0x82dead28
	ctx.lr = 0x82D350E8;
	sub_82DEAD28(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d3511c
	if (!cr6.eq) goto loc_82D3511C;
loc_82D350F0:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r9,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r9.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D35118;
	sub_82416AC0(ctx, base);
	// b 0x82d3518c
	goto loc_82D3518C;
loc_82D3511C:
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d3518c
	if (!cr6.eq) goto loc_82D3518C;
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// mulli r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 * 152;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// ld r3,640(r11)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r11.u32 + 640);
	// bl 0x82a02650
	ctx.lr = 0x82D35138;
	sub_82A02650(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d35180
	goto loc_82D35180;
loc_82D35140:
	// lbz r11,405(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d3515c
	if (!cr6.eq) goto loc_82D3515C;
	// lwz r3,15696(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15696);
	// bl 0x82dead28
	ctx.lr = 0x82D35154;
	sub_82DEAD28(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82d350f0
	if (cr6.eq) goto loc_82D350F0;
loc_82D3515C:
	// lwz r3,15696(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15696);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d3516c
	if (cr6.eq) goto loc_82D3516C;
	// bl 0x82dead40
	ctx.lr = 0x82D3516C;
	sub_82DEAD40(ctx, base);
loc_82D3516C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34fa8
	ctx.lr = 0x82D35174;
	sub_82D34FA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3518c
	if (!cr0.eq) goto loc_82D3518C;
	// li r11,13
	ctx.r11.s64 = 13;
loc_82D35180:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D3518C:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82D351A4"))) PPC_WEAK_FUNC(sub_82D351A4);
PPC_FUNC_IMPL(__imp__sub_82D351A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D351A8"))) PPC_WEAK_FUNC(sub_82D351A8);
PPC_FUNC_IMPL(__imp__sub_82D351A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D351B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D351C0;
	sub_82C9F578(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d35264
	if (cr0.eq) goto loc_82D35264;
	// lwz r11,420(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 420);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d35264
	if (!cr6.eq) goto loc_82D35264;
	// lwz r11,476(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 476);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d35264
	if (!cr6.gt) goto loc_82D35264;
	// addi r30,r29,496
	ctx.r30.s64 = ctx.r29.s64 + 496;
loc_82D351E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D351F8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cb9860
	ctx.lr = 0x82D35204;
	sub_82CB9860(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d35240
	if (cr0.eq) goto loc_82D35240;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ld r3,120(r3)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r3.u32 + 120);
	// bl 0x82391368
	ctx.lr = 0x82D35218;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d35270
	if (cr0.eq) goto loc_82D35270;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82d35234
	if (!cr6.lt) goto loc_82D35234;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82D35234:
	// li r5,97
	ctx.r5.s64 = 97;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82D35240;
	sub_82A11F80(ctx, base);
loc_82D35240:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D35250;
	sub_821BABE8(ctx, base);
	// lwz r11,476(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 476);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d351e8
	if (cr6.lt) goto loc_82D351E8;
loc_82D35264:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D35268:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82D35270:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r4,r11,-15888
	ctx.r4.s64 = ctx.r11.s64 + -15888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb018
	ctx.lr = 0x82D35284;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82D35294;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d35268
	goto loc_82D35268;
}

__attribute__((alias("__imp__sub_82D3529C"))) PPC_WEAK_FUNC(sub_82D3529C);
PPC_FUNC_IMPL(__imp__sub_82D3529C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D352A0"))) PPC_WEAK_FUNC(sub_82D352A0);
PPC_FUNC_IMPL(__imp__sub_82D352A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D352A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,15700(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15700);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d3542c
	if (!cr6.eq) goto loc_82D3542C;
	// lwz r11,432(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 432);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d352ec
	if (cr6.lt) goto loc_82D352EC;
	// beq cr6,0x82d352e4
	if (cr6.eq) goto loc_82D352E4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d352dc
	if (cr6.lt) goto loc_82D352DC;
	// li r30,14
	ctx.r30.s64 = 14;
	// b 0x82d35300
	goto loc_82D35300;
loc_82D352DC:
	// li r30,16
	ctx.r30.s64 = 16;
	// b 0x82d35300
	goto loc_82D35300;
loc_82D352E4:
	// li r30,17
	ctx.r30.s64 = 17;
	// b 0x82d35300
	goto loc_82D35300;
loc_82D352EC:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r30,r11,14
	ctx.r30.s64 = ctx.r11.s64 + 14;
loc_82D35300:
	// li r28,3
	ctx.r28.s64 = 3;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// beq cr6,0x82d35314
	if (cr6.eq) goto loc_82D35314;
	// cmpwi cr6,r30,17
	cr6.compare<int32_t>(ctx.r30.s32, 17, xer);
	// bne cr6,0x82d35318
	if (!cr6.eq) goto loc_82D35318;
loc_82D35314:
	// li r28,4
	ctx.r28.s64 = 4;
loc_82D35318:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(ctx.r30.s32, 15, xer);
	// bne cr6,0x82d3532c
	if (!cr6.eq) goto loc_82D3532C;
	// li r29,64
	ctx.r29.s64 = 64;
	// b 0x82d35338
	goto loc_82D35338;
loc_82D3532C:
	// cmpwi cr6,r30,17
	cr6.compare<int32_t>(ctx.r30.s32, 17, xer);
	// bne cr6,0x82d35338
	if (!cr6.eq) goto loc_82D35338;
	// li r29,4
	ctx.r29.s64 = 4;
loc_82D35338:
	// li r3,444
	ctx.r3.s64 = 444;
	// bl 0x821b0058
	ctx.lr = 0x82D35340;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d35364
	if (cr0.eq) goto loc_82D35364;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82dbd4e8
	ctx.lr = 0x82D35360;
	sub_82DBD4E8(ctx, base);
	// b 0x82d35368
	goto loc_82D35368;
loc_82D35364:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D35368:
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r3,15700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15700, ctx.r3.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d353f8
	if (!cr6.gt) goto loc_82D353F8;
	// addi r30,r31,496
	ctx.r30.s64 = ctx.r31.s64 + 496;
loc_82D35384:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82dbca38
	ctx.lr = 0x82D3538C;
	sub_82DBCA38(ctx, base);
	// lwz r10,104(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// ld r9,144(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 144);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// std r9,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r9.u64);
loc_82D353A0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d353a0
	if (!cr6.eq) goto loc_82D353A0;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D353C8;
	sub_821BB018(ctx, base);
	// lwz r11,15700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15700);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,380
	ctx.r3.s64 = ctx.r11.s64 + 380;
	// stb r28,408(r11)
	PPC_STORE_U8(ctx.r11.u32 + 408, ctx.r28.u8);
	// bl 0x82c929a0
	ctx.lr = 0x82D353DC;
	sub_82C929A0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c926b8
	ctx.lr = 0x82D353E4;
	sub_82C926B8(ctx, base);
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d35384
	if (cr6.lt) goto loc_82D35384;
loc_82D353F8:
	// lbz r11,407(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 407);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d35414
	if (cr0.eq) goto loc_82D35414;
	// lwz r11,15700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15700);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r28,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r28.u8);
	// stb r10,407(r31)
	PPC_STORE_U8(ctx.r31.u32 + 407, ctx.r10.u8);
loc_82D35414:
	// lwz r4,15700(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15700);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d354e4
	if (cr6.eq) goto loc_82D354E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D35428;
	sub_821B1B88(ctx, base);
	// b 0x82d354e4
	goto loc_82D354E4;
loc_82D3542C:
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r4,r11,380
	ctx.r4.s64 = ctx.r11.s64 + 380;
	// stb r28,408(r11)
	PPC_STORE_U8(ctx.r11.u32 + 408, ctx.r28.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,384(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// lwz r5,380(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// bl 0x82ceccc0
	ctx.lr = 0x82D35448;
	sub_82CECCC0(ctx, base);
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d354d0
	if (!cr6.gt) goto loc_82D354D0;
	// addi r30,r31,496
	ctx.r30.s64 = ctx.r31.s64 + 496;
loc_82D3545C:
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82dbca38
	ctx.lr = 0x82D35464;
	sub_82DBCA38(ctx, base);
	// lwz r10,104(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	// ld r9,144(r30)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r30.u32 + 144);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r10,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r10.u32);
	// std r9,264(r1)
	PPC_STORE_U64(ctx.r1.u32 + 264, ctx.r9.u64);
loc_82D35478:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d35478
	if (!cr6.eq) goto loc_82D35478;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82D354A0;
	sub_821BB018(ctx, base);
	// lwz r11,15700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15700);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r11,380
	ctx.r3.s64 = ctx.r11.s64 + 380;
	// stb r28,408(r11)
	PPC_STORE_U8(ctx.r11.u32 + 408, ctx.r28.u8);
	// bl 0x82c929a0
	ctx.lr = 0x82D354B4;
	sub_82C929A0(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82c926b8
	ctx.lr = 0x82D354BC;
	sub_82C926B8(ctx, base);
	// lwz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 476);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d3545c
	if (cr6.lt) goto loc_82D3545C;
loc_82D354D0:
	// lwz r3,15700(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15700);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D354E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D354E4:
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D35500"))) PPC_WEAK_FUNC(sub_82D35500);
PPC_FUNC_IMPL(__imp__sub_82D35500) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D35508;
	__savegprlr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D35518;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d35528
	if (!cr0.eq) goto loc_82D35528;
loc_82D35520:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d358f8
	goto loc_82D358F8;
loc_82D35528:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// addi r22,r11,-16144
	ctx.r22.s64 = ctx.r11.s64 + -16144;
	// addi r21,r10,-16140
	ctx.r21.s64 = ctx.r10.s64 + -16140;
	// addi r20,r9,-16136
	ctx.r20.s64 = ctx.r9.s64 + -16136;
	// addi r19,r8,-16132
	ctx.r19.s64 = ctx.r8.s64 + -16132;
	// addi r18,r7,-16128
	ctx.r18.s64 = ctx.r7.s64 + -16128;
	// addi r17,r6,-16124
	ctx.r17.s64 = ctx.r6.s64 + -16124;
	// addi r16,r5,-16120
	ctx.r16.s64 = ctx.r5.s64 + -16120;
	// addi r15,r4,-16116
	ctx.r15.s64 = ctx.r4.s64 + -16116;
	// addi r14,r3,-16176
	ctx.r14.s64 = ctx.r3.s64 + -16176;
	// addi r29,r29,-16172
	ctx.r29.s64 = ctx.r29.s64 + -16172;
	// addi r28,r28,-16168
	ctx.r28.s64 = ctx.r28.s64 + -16168;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// addi r27,r27,-16164
	ctx.r27.s64 = ctx.r27.s64 + -16164;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r26,r26,-16160
	ctx.r26.s64 = ctx.r26.s64 + -16160;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r25,r25,-16156
	ctx.r25.s64 = ctx.r25.s64 + -16156;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// addi r24,r24,-16152
	ctx.r24.s64 = ctx.r24.s64 + -16152;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// addi r23,r23,-16148
	ctx.r23.s64 = ctx.r23.s64 + -16148;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D355EC;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r14,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r14.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D35634;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D35678;
	sub_82E10E90(ctx, base);
	// lbz r11,409(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 409);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lbz r29,313(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// bne cr6,0x82d3569c
	if (!cr6.eq) goto loc_82D3569C;
	// bl 0x823ba878
	ctx.lr = 0x82D3568C;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3569c
	if (!cr0.eq) goto loc_82D3569C;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d358f8
	goto loc_82D358F8;
loc_82D3569C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d356cc
	if (!cr0.eq) goto loc_82D356CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D356BC;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d356cc
	if (!cr0.eq) goto loc_82D356CC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d358f8
	goto loc_82D358F8;
loc_82D356CC:
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x82d358f4
	if (cr6.gt) goto loc_82D358F4;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-31384
	ctx.r12.s64 = ctx.r12.s64 + -31384;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,22272
	ctx.r12.s64 = ctx.r12.s64 + 22272;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D3574C;
	case 1:
		goto loc_82D358F4;
	case 2:
		goto loc_82D357A0;
	case 3:
		goto loc_82D358A0;
	case 4:
		goto loc_82D35880;
	case 5:
		goto loc_82D357DC;
	case 6:
		goto loc_82D358F4;
	case 7:
		goto loc_82D35858;
	case 8:
		goto loc_82D358F4;
	case 9:
		goto loc_82D358F4;
	case 10:
		goto loc_82D357C4;
	case 11:
		goto loc_82D358F4;
	case 12:
		goto loc_82D358A0;
	case 13:
		goto loc_82D35700;
	case 14:
		goto loc_82D35700;
	case 15:
		goto loc_82D35728;
	default:
		return;
	}
loc_82D35700:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r10,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r10.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D35724;
	sub_82416AC0(ctx, base);
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D35728:
	// li r11,12
	ctx.r11.s64 = 12;
	// lwz r3,15700(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15700);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82debc40
	ctx.lr = 0x82D35740;
	sub_82DEBC40(ctx, base);
	// lwz r3,15700(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15700);
	// bl 0x82dbbfd8
	ctx.lr = 0x82D35748;
	sub_82DBBFD8(ctx, base);
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D3574C:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82d35764
	if (!cr6.eq) goto loc_82D35764;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d350c0
	ctx.lr = 0x82D35760;
	sub_82D350C0(ctx, base);
	// b 0x82d35840
	goto loc_82D35840;
loc_82D35764:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d35890
	if (cr6.eq) goto loc_82D35890;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d35788
	if (!cr6.eq) goto loc_82D35788;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D3577C:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82d349b8
	ctx.lr = 0x82D35784;
	sub_82D349B8(ctx, base);
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D35788:
	// lbz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 404);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d3577c
	if (!cr6.eq) goto loc_82D3577C;
	// bl 0x82d34b40
	ctx.lr = 0x82D3579C;
	sub_82D34B40(ctx, base);
	// b 0x82d35890
	goto loc_82D35890;
loc_82D357A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34aa0
	ctx.lr = 0x82D357A8;
	sub_82D34AA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d357bc
	if (cr0.eq) goto loc_82D357BC;
	// bl 0x82d34c40
	ctx.lr = 0x82D357B8;
	sub_82D34C40(ctx, base);
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D357BC:
	// bl 0x82ca9010
	ctx.lr = 0x82D357C0;
	sub_82CA9010(ctx, base);
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D357C4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D357D4;
	sub_82416AC0(ctx, base);
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D357DC:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d357f0
	if (cr6.eq) goto loc_82D357F0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d358f4
	if (!cr6.eq) goto loc_82D358F4;
loc_82D357F0:
	// lbz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 408);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d35824
	if (!cr0.eq) goto loc_82D35824;
	// bl 0x82d34f30
	ctx.lr = 0x82D35804;
	sub_82D34F30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d358f4
	if (!cr6.eq) goto loc_82D358F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34b40
	ctx.lr = 0x82D35818;
	sub_82D34B40(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r11.u8);
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D35824:
	// bl 0x82d351a8
	ctx.lr = 0x82D35828;
	sub_82D351A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d358f4
	if (cr0.eq) goto loc_82D358F4;
	// stb r28,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r28.u8);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82D35838:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d352a0
	ctx.lr = 0x82D35840;
	sub_82D352A0(ctx, base);
loc_82D35840:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d358f4
	if (!cr0.eq) goto loc_82D358F4;
	// li r11,13
	ctx.r11.s64 = 13;
loc_82D3584C:
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D35858:
	// bl 0x823ba878
	ctx.lr = 0x82D3585C;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d358f4
	if (!cr0.eq) goto loc_82D358F4;
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82d35878
	if (!cr6.eq) goto loc_82D35878;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d3584c
	goto loc_82D3584C;
loc_82D35878:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82d35838
	goto loc_82D35838;
loc_82D35880:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d351a8
	ctx.lr = 0x82D35888;
	sub_82D351A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d358f4
	if (cr0.eq) goto loc_82D358F4;
loc_82D35890:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d352a0
	ctx.lr = 0x82D3589C;
	sub_82D352A0(ctx, base);
	// b 0x82d358f4
	goto loc_82D358F4;
loc_82D358A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D358A8;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d35520
	if (cr0.eq) goto loc_82D35520;
	// bl 0x82cb9288
	ctx.lr = 0x82D358B4;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// bne 0x82d358e0
	if (!cr0.eq) goto loc_82D358E0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D358DC;
	sub_82CB4A30(ctx, base);
	// b 0x82d358f0
	goto loc_82D358F0;
loc_82D358E0:
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D358F0;
	sub_82CB4A60(ctx, base);
loc_82D358F0:
	// li r28,4
	ctx.r28.s64 = 4;
loc_82D358F4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82D358F8:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D35900"))) PPC_WEAK_FUNC(sub_82D35900);
PPC_FUNC_IMPL(__imp__sub_82D35900) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D35908;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82d3b7d0
	ctx.lr = 0x82D35920;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82d35acc
	if (cr6.eq) goto loc_82D35ACC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82d35acc
	if (cr6.eq) goto loc_82D35ACC;
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d35964
	if (!cr6.eq) goto loc_82D35964;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D3595C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D3595C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d35ad0
	goto loc_82D35AD0;
loc_82D35964:
	// lwz r3,15700(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15700);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d35a70
	if (!cr6.eq) goto loc_82D35A70;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// beq cr6,0x82d35a20
	if (cr6.eq) goto loc_82D35A20;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// beq cr6,0x82d359c0
	if (cr6.eq) goto loc_82D359C0;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82d3595c
	if (!cr6.eq) goto loc_82D3595C;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r30,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// beq cr6,0x82d3595c
	if (cr6.eq) goto loc_82D3595C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D359B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,15700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15700, ctx.r30.u32);
	// b 0x82d3595c
	goto loc_82D3595C;
loc_82D359C0:
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82d35a18
	if (cr6.eq) goto loc_82D35A18;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82d35a00
	if (cr6.eq) goto loc_82D35A00;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82d359f8
	if (cr6.eq) goto loc_82D359F8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82d3595c
	if (!cr6.eq) goto loc_82D3595C;
loc_82D359EC:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d35a68
	goto loc_82D35A68;
loc_82D359F8:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d359ec
	goto loc_82D359EC;
loc_82D35A00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34e68
	ctx.lr = 0x82D35A08;
	sub_82D34E68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3595c
	if (!cr0.eq) goto loc_82D3595C;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82d359ec
	goto loc_82D359EC;
loc_82D35A18:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82d359ec
	goto loc_82D359EC;
loc_82D35A20:
	// lbz r10,313(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// stw r30,15700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15700, ctx.r30.u32);
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// bne cr6,0x82d3595c
	if (!cr6.eq) goto loc_82D3595C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82d35a5c
	if (!cr6.eq) goto loc_82D35A5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34db0
	ctx.lr = 0x82D35A4C;
	sub_82D34DB0(ctx, base);
loc_82D35A4C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3595c
	if (!cr0.eq) goto loc_82D3595C;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82d35a64
	goto loc_82D35A64;
loc_82D35A5C:
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
loc_82D35A60:
	// li r11,11
	ctx.r11.s64 = 11;
loc_82D35A64:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D35A68:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d3595c
	goto loc_82D3595C;
loc_82D35A70:
	// lwz r11,15704(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15704);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82d35acc
	if (!cr6.eq) goto loc_82D35ACC;
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// stw r30,15704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15704, ctx.r30.u32);
	// beq cr6,0x82d35a60
	if (cr6.eq) goto loc_82D35A60;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,407(r31)
	PPC_STORE_U8(ctx.r31.u32 + 407, ctx.r10.u8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d35ab4
	if (!cr6.eq) goto loc_82D35AB4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d352a0
	ctx.lr = 0x82D35AB0;
	sub_82D352A0(ctx, base);
	// b 0x82d35a4c
	goto loc_82D35A4C;
loc_82D35AB4:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82d349b8
	ctx.lr = 0x82D35ABC;
	sub_82D349B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3595c
	if (!cr0.eq) goto loc_82D3595C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82d35a64
	goto loc_82D35A64;
loc_82D35ACC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D35AD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D35AD8"))) PPC_WEAK_FUNC(sub_82D35AD8);
PPC_FUNC_IMPL(__imp__sub_82D35AD8) {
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
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d35b08
	if (!cr6.eq) goto loc_82D35B08;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,440(r3)
	PPC_STORE_U32(ctx.r3.u32 + 440, ctx.r11.u32);
	// b 0x82d35b24
	goto loc_82D35B24;
loc_82D35B08:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d35b44
	if (!cr6.eq) goto loc_82D35B44;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8241ec50
	ctx.lr = 0x82D35B18;
	sub_8241EC50(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r3,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82D35B24:
	// li r3,95
	ctx.r3.s64 = 95;
	// bl 0x82caf138
	ctx.lr = 0x82D35B2C;
	sub_82CAF138(ctx, base);
	// lwz r3,460(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D35B40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d35c48
	goto loc_82D35C48;
loc_82D35B44:
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82d35c48
	if (!cr6.eq) goto loc_82D35C48;
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82d35b84
	if (!cr6.lt) goto loc_82D35B84;
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82d35b74
	if (!cr6.eq) goto loc_82D35B74;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d35bec
	goto loc_82D35BEC;
loc_82D35B74:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d352a0
	ctx.lr = 0x82D35B80;
	sub_82D352A0(ctx, base);
	// b 0x82d35c48
	goto loc_82D35C48;
loc_82D35B84:
	// lwz r10,448(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d35bcc
	if (!cr6.eq) goto loc_82D35BCC;
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82d35ba8
	if (!cr6.eq) goto loc_82D35BA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34db0
	ctx.lr = 0x82D35BA4;
	sub_82D34DB0(ctx, base);
	// b 0x82d35be0
	goto loc_82D35BE0;
loc_82D35BA8:
	// li r11,12
	ctx.r11.s64 = 12;
	// lwz r3,15696(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15696);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82dead80
	ctx.lr = 0x82D35BC0;
	sub_82DEAD80(ctx, base);
	// lwz r3,15696(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 15696);
	// bl 0x82deb2e0
	ctx.lr = 0x82D35BC8;
	sub_82DEB2E0(ctx, base);
	// b 0x82d35c48
	goto loc_82D35C48;
loc_82D35BCC:
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d35bf8
	if (!cr6.eq) goto loc_82D35BF8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d34e68
	ctx.lr = 0x82D35BE0;
	sub_82D34E68(ctx, base);
loc_82D35BE0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d35c48
	if (!cr0.eq) goto loc_82D35C48;
	// li r11,13
	ctx.r11.s64 = 13;
loc_82D35BEC:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d35c48
	goto loc_82D35C48;
loc_82D35BF8:
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82d35c10
	if (!cr6.eq) goto loc_82D35C10;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// b 0x82d35c38
	goto loc_82D35C38;
loc_82D35C10:
	// lbz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 464);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d35c24
	if (!cr6.eq) goto loc_82D35C24;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
loc_82D35C24:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stw r10,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r10.u32);
loc_82D35C38:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D35C48;
	sub_82416AC0(ctx, base);
loc_82D35C48:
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

__attribute__((alias("__imp__sub_82D35C60"))) PPC_WEAK_FUNC(sub_82D35C60);
PPC_FUNC_IMPL(__imp__sub_82D35C60) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82D35C84;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d35cdc
	if (cr0.eq) goto loc_82D35CDC;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82d35cac
	if (cr6.eq) goto loc_82D35CAC;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bne cr6,0x82d35cb4
	if (!cr6.eq) goto loc_82D35CB4;
	// lwz r4,10560(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10560);
	// bl 0x82cba9b0
	ctx.lr = 0x82D35CA8;
	sub_82CBA9B0(ctx, base);
	// b 0x82d35cb0
	goto loc_82D35CB0;
loc_82D35CAC:
	// bl 0x82cb9fe0
	ctx.lr = 0x82D35CB0;
	sub_82CB9FE0(ctx, base);
loc_82D35CB0:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82D35CB4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d35ccc
	if (!cr6.eq) goto loc_82D35CCC;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82d35cd8
	goto loc_82D35CD8;
loc_82D35CCC:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D35CD8:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D35CDC:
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

__attribute__((alias("__imp__sub_82D35CF4"))) PPC_WEAK_FUNC(sub_82D35CF4);
PPC_FUNC_IMPL(__imp__sub_82D35CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D35CF8"))) PPC_WEAK_FUNC(sub_82D35CF8);
PPC_FUNC_IMPL(__imp__sub_82D35CF8) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r30,314(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// bl 0x82c9f578
	ctx.lr = 0x82D35D1C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d35d38
	if (!cr0.eq) goto loc_82D35D38;
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d35d60
	goto loc_82D35D60;
loc_82D35D38:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d35d5c
	if (cr6.eq) goto loc_82D35D5C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d35d54
	if (cr6.eq) goto loc_82D35D54;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d35d60
	goto loc_82D35D60;
loc_82D35D54:
	// bl 0x82cb9610
	ctx.lr = 0x82D35D58;
	sub_82CB9610(ctx, base);
	// b 0x82d35d60
	goto loc_82D35D60;
loc_82D35D5C:
	// bl 0x82cbdfd0
	ctx.lr = 0x82D35D60;
	sub_82CBDFD0(ctx, base);
loc_82D35D60:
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

__attribute__((alias("__imp__sub_82D35D78"))) PPC_WEAK_FUNC(sub_82D35D78);
PPC_FUNC_IMPL(__imp__sub_82D35D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D35D80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82d35dd8
	if (!cr6.lt) goto loc_82D35DD8;
	// addi r11,r11,2668
	ctx.r11.s64 = ctx.r11.s64 + 2668;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r30,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d35dd8
	if (cr6.eq) goto loc_82D35DD8;
	// bl 0x823c1e10
	ctx.lr = 0x82D35DAC;
	sub_823C1E10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d35ddc
	if (cr0.eq) goto loc_82D35DDC;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82d35dc4
	if (!cr6.lt) goto loc_82D35DC4;
	// stb r29,10668(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10668, ctx.r29.u8);
loc_82D35DC4:
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d35dd8
	if (cr6.eq) goto loc_82D35DD8;
	// bl 0x82d12f18
	ctx.lr = 0x82D35DD4;
	sub_82D12F18(ctx, base);
	// stwx r29,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r29.u32);
loc_82D35DD8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D35DDC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D35DE4"))) PPC_WEAK_FUNC(sub_82D35DE4);
PPC_FUNC_IMPL(__imp__sub_82D35DE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D35DE8"))) PPC_WEAK_FUNC(sub_82D35DE8);
PPC_FUNC_IMPL(__imp__sub_82D35DE8) {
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
	// lwz r11,444(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// lbz r9,313(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// lbz r10,314(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82d35e5c
	if (!cr6.eq) goto loc_82D35E5C;
	// cmpwi cr6,r9,17
	cr6.compare<int32_t>(ctx.r9.s32, 17, xer);
	// stw r11,444(r3)
	PPC_STORE_U32(ctx.r3.u32 + 444, ctx.r11.u32);
	// bne cr6,0x82d35e48
	if (!cr6.eq) goto loc_82D35E48;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// bne cr6,0x82d35e34
	if (!cr6.eq) goto loc_82D35E34;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r4,2
	ctx.r4.s64 = 2;
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// bl 0x82d35c60
	ctx.lr = 0x82D35E30;
	sub_82D35C60(ctx, base);
	// b 0x82d35e54
	goto loc_82D35E54;
loc_82D35E34:
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// bne cr6,0x82d35e4c
	if (!cr6.eq) goto loc_82D35E4C;
	// li r10,15
	ctx.r10.s64 = 15;
	// b 0x82d35e50
	goto loc_82D35E50;
loc_82D35E48:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
loc_82D35E4C:
	// li r10,18
	ctx.r10.s64 = 18;
loc_82D35E50:
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
loc_82D35E54:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d35ea4
	goto loc_82D35EA4;
loc_82D35E5C:
	// lwz r8,440(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 440);
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// bne cr6,0x82d35e80
	if (!cr6.eq) goto loc_82D35E80;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// stw r11,440(r3)
	PPC_STORE_U32(ctx.r3.u32 + 440, ctx.r11.u32);
	// bne cr6,0x82d35e80
	if (!cr6.eq) goto loc_82D35E80;
	// li r10,15
	ctx.r10.s64 = 15;
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
loc_82D35E80:
	// lwz r10,404(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d35ea0
	if (!cr6.eq) goto loc_82D35EA0;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// beq cr6,0x82d35e54
	if (cr6.eq) goto loc_82D35E54;
	// cmpwi cr6,r9,17
	cr6.compare<int32_t>(ctx.r9.s32, 17, xer);
	// b 0x82d35e48
	goto loc_82D35E48;
loc_82D35EA0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D35EA4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D35EB4"))) PPC_WEAK_FUNC(sub_82D35EB4);
PPC_FUNC_IMPL(__imp__sub_82D35EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D35EB8"))) PPC_WEAK_FUNC(sub_82D35EB8);
PPC_FUNC_IMPL(__imp__sub_82D35EB8) {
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
	// lwz r3,444(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d3607c
	if (!cr6.eq) goto loc_82D3607C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d36038
	if (!cr6.eq) goto loc_82D36038;
	// bl 0x82dec748
	ctx.lr = 0x82D35EE8;
	sub_82DEC748(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d35fcc
	if (!cr0.eq) goto loc_82D35FCC;
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82dec6b8
	ctx.lr = 0x82D35EF8;
	sub_82DEC6B8(ctx, base);
	// stw r3,10564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10564, ctx.r3.u32);
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82dec720
	ctx.lr = 0x82D35F04;
	sub_82DEC720(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,41
	ctx.r3.s64 = 41;
	// lwz r4,10564(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10564);
	// bl 0x82caf138
	ctx.lr = 0x82D35F14;
	sub_82CAF138(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82caf138
	ctx.lr = 0x82D35F20;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf138
	ctx.lr = 0x82D35F2C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf138
	ctx.lr = 0x82D35F38;
	sub_82CAF138(ctx, base);
	// li r11,17
	ctx.r11.s64 = 17;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// lwz r11,10564(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10564);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge cr6,0x82d35f5c
	if (!cr6.lt) goto loc_82D35F5C;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d35fb8
	goto loc_82D35FB8;
loc_82D35F5C:
	// stb r30,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r30.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D35F68;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d35f84
	if (!cr0.eq) goto loc_82D35F84;
loc_82D35F70:
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d36080
	goto loc_82D36080;
loc_82D35F84:
	// lwz r4,10564(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10564);
	// bl 0x82cb93b8
	ctx.lr = 0x82D35F8C;
	sub_82CB93B8(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d35f70
	if (cr0.eq) goto loc_82D35F70;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// li r5,77
	ctx.r5.s64 = 77;
	// addi r3,r31,10572
	ctx.r3.s64 = ctx.r31.s64 + 10572;
	// stw r10,10560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10560, ctx.r10.u32);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// stw r11,10568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10568, ctx.r11.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82D35FB4;
	sub_82A11F80(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
loc_82D35FB8:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82dedc40
	ctx.lr = 0x82D35FC4;
	sub_82DEDC40(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d36080
	goto loc_82D36080;
loc_82D35FCC:
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82d3607c
	if (!cr6.eq) goto loc_82D3607C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D35FDC;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d35ffc
	if (!cr0.eq) goto loc_82D35FFC;
loc_82D35FE4:
	// li r11,18
	ctx.r11.s64 = 18;
loc_82D35FE8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D35FEC:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d36080
	goto loc_82D36080;
loc_82D35FFC:
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82dec6b8
	ctx.lr = 0x82D36004;
	sub_82DEC6B8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,10564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10564, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82cb93b8
	ctx.lr = 0x82D36018;
	sub_82CB93B8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d35fe4
	if (cr0.eq) goto loc_82D35FE4;
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82decee0
	ctx.lr = 0x82D36028;
	sub_82DECEE0(ctx, base);
	// ld r3,128(r30)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r30.u32 + 128);
	// bl 0x82a02650
	ctx.lr = 0x82D36030;
	sub_82A02650(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82d35fe8
	goto loc_82D35FE8;
loc_82D36038:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3607c
	if (!cr6.eq) goto loc_82D3607C;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82caf138
	ctx.lr = 0x82D3604C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82caf138
	ctx.lr = 0x82D36058;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf138
	ctx.lr = 0x82D36064;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf138
	ctx.lr = 0x82D36070;
	sub_82CAF138(ctx, base);
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,15
	ctx.r10.s64 = 15;
	// b 0x82d35fec
	goto loc_82D35FEC;
loc_82D3607C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D36080:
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

__attribute__((alias("__imp__sub_82D36098"))) PPC_WEAK_FUNC(sub_82D36098);
PPC_FUNC_IMPL(__imp__sub_82D36098) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828d7be8
	ctx.lr = 0x82D360B0;
	sub_828D7BE8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82D360D8"))) PPC_WEAK_FUNC(sub_82D360D8);
PPC_FUNC_IMPL(__imp__sub_82D360D8) {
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
	// addi r31,r3,10672
	ctx.r31.s64 = ctx.r3.s64 + 10672;
	// li r30,2
	ctx.r30.s64 = 2;
loc_82D360F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d3610c
	if (cr6.eq) goto loc_82D3610C;
	// bl 0x82d12f18
	ctx.lr = 0x82D36104;
	sub_82D12F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82D3610C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x82d360f4
	if (!cr0.eq) goto loc_82D360F4;
	// bl 0x828d7cb0
	ctx.lr = 0x82D3611C;
	sub_828D7CB0(ctx, base);
	// bl 0x828d7d10
	ctx.lr = 0x82D36120;
	sub_828D7D10(ctx, base);
	// bl 0x828d7cb0
	ctx.lr = 0x82D36124;
	sub_828D7CB0(ctx, base);
	// bl 0x828d7cc0
	ctx.lr = 0x82D36128;
	sub_828D7CC0(ctx, base);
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

__attribute__((alias("__imp__sub_82D36144"))) PPC_WEAK_FUNC(sub_82D36144);
PPC_FUNC_IMPL(__imp__sub_82D36144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D36148"))) PPC_WEAK_FUNC(sub_82D36148);
PPC_FUNC_IMPL(__imp__sub_82D36148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D36150;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x82d3b7d0
	ctx.lr = 0x82D3616C;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d36180
	if (!cr6.eq) goto loc_82D36180;
loc_82D36178:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d361c4
	goto loc_82D361C4;
loc_82D36180:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82d36178
	if (cr6.eq) goto loc_82D36178;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82d361a0
	if (!cr6.eq) goto loc_82D361A0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d35de8
	ctx.lr = 0x82D3619C;
	sub_82D35DE8(ctx, base);
	// b 0x82d361bc
	goto loc_82D361BC;
loc_82D361A0:
	// lbz r11,313(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 313);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82d361c0
	if (!cr6.eq) goto loc_82D361C0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d35eb8
	ctx.lr = 0x82D361BC;
	sub_82D35EB8(ctx, base);
loc_82D361BC:
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82D361C0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82D361C4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D361CC"))) PPC_WEAK_FUNC(sub_82D361CC);
PPC_FUNC_IMPL(__imp__sub_82D361CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D361D0"))) PPC_WEAK_FUNC(sub_82D361D0);
PPC_FUNC_IMPL(__imp__sub_82D361D0) {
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
	// lis r11,711
	ctx.r11.s64 = 46596096;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,146
	ctx.r11.u64 = ctx.r11.u64 | 146;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8235a910
	ctx.lr = 0x82D361FC;
	sub_8235A910(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d3620c
	if (!cr0.eq) goto loc_82D3620C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d36254
	goto loc_82D36254;
loc_82D3620C:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D3621C;
	sub_8241EA10(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9a8
	ctx.lr = 0x82D36224;
	sub_8241E9A8(ctx, base);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82D36234;
	sub_82416720(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D36240;
	sub_82416B50(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D36254:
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

__attribute__((alias("__imp__sub_82D3626C"))) PPC_WEAK_FUNC(sub_82D3626C);
PPC_FUNC_IMPL(__imp__sub_82D3626C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D36270"))) PPC_WEAK_FUNC(sub_82D36270);
PPC_FUNC_IMPL(__imp__sub_82D36270) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D36278;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D36294;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-31368
	ctx.r11.s64 = ctx.r11.s64 + -31368;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,10532
	ctx.r3.s64 = ctx.r31.s64 + 10532;
	// bl 0x821babe8
	ctx.lr = 0x82D362B0;
	sub_821BABE8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D362C4;
	sub_82416C20(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r25,1
	ctx.r25.s64 = 1;
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// addi r11,r31,10672
	ctx.r11.s64 = ctx.r31.s64 + 10672;
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// addi r29,r31,1256
	ctx.r29.s64 = ctx.r31.s64 + 1256;
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// li r28,20
	ctx.r28.s64 = 20;
	// stb r30,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r30.u8);
	// stb r25,10668(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10668, ctx.r25.u8);
	// stw r30,10672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10672, ctx.r30.u32);
	// stw r30,10676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10676, ctx.r30.u32);
loc_82D362F4:
	// li r5,78
	ctx.r5.s64 = 78;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,-324
	ctx.r3.s64 = ctx.r29.s64 + -324;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D36304;
	sub_82A0FBE0(ctx, base);
	// stb r30,-246(r29)
	PPC_STORE_U8(ctx.r29.u32 + -246, ctx.r30.u8);
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// stw r30,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// stw r30,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r30.u32);
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
	// stw r30,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r30.u32);
	// stw r30,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r30.u32);
	// stw r30,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r30.u32);
	// stw r30,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r30.u32);
	// stb r30,32(r29)
	PPC_STORE_U8(ctx.r29.u32 + 32, ctx.r30.u8);
	// stw r30,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r30.u32);
	// stw r30,140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 140, ctx.r30.u32);
	// stw r30,144(r29)
	PPC_STORE_U32(ctx.r29.u32 + 144, ctx.r30.u32);
	// stw r30,148(r29)
	PPC_STORE_U32(ctx.r29.u32 + 148, ctx.r30.u32);
	// sth r30,152(r29)
	PPC_STORE_U16(ctx.r29.u32 + 152, ctx.r30.u16);
	// addi r29,r29,480
	ctx.r29.s64 = ctx.r29.s64 + 480;
	// bne 0x82d362f4
	if (!cr0.eq) goto loc_82D362F4;
	// addi r3,r31,452
	ctx.r3.s64 = ctx.r31.s64 + 452;
	// li r5,78
	ctx.r5.s64 = 78;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D3635C;
	sub_82A0FBE0(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r30,530(r31)
	PPC_STORE_U8(ctx.r31.u32 + 530, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,776(r31)
	PPC_STORE_U8(ctx.r31.u32 + 776, ctx.r30.u8);
	// stw r30,780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 780, ctx.r30.u32);
	// stw r30,784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 784, ctx.r30.u32);
	// stw r30,788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 788, ctx.r30.u32);
	// stw r30,792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 792, ctx.r30.u32);
	// stw r30,796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 796, ctx.r30.u32);
	// stw r30,800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 800, ctx.r30.u32);
	// stw r30,804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 804, ctx.r30.u32);
	// stb r30,808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 808, ctx.r30.u8);
	// stw r30,912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 912, ctx.r30.u32);
	// stw r30,916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 916, ctx.r30.u32);
	// stw r30,920(r31)
	PPC_STORE_U32(ctx.r31.u32 + 920, ctx.r30.u32);
	// stw r30,924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 924, ctx.r30.u32);
	// sth r30,928(r31)
	PPC_STORE_U16(ctx.r31.u32 + 928, ctx.r30.u16);
	// stb r30,10572(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10572, ctx.r30.u8);
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// stw r30,10652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10652, ctx.r30.u32);
	// stw r30,10564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10564, ctx.r30.u32);
	// stb r25,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r25.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r11,10560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10560, ctx.r11.u32);
	// stw r30,10568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10568, ctx.r30.u32);
	// stw r30,10680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10680, ctx.r30.u32);
	// stb r30,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r30.u8);
	// stw r27,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r27.u32);
	// stw r26,10660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10660, ctx.r26.u32);
	// stw r30,10664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10664, ctx.r30.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D363E4"))) PPC_WEAK_FUNC(sub_82D363E4);
PPC_FUNC_IMPL(__imp__sub_82D363E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D363E8"))) PPC_WEAK_FUNC(sub_82D363E8);
PPC_FUNC_IMPL(__imp__sub_82D363E8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,10532
	ctx.r3.s64 = ctx.r3.s64 + 10532;
	// addi r11,r11,-31368
	ctx.r11.s64 = ctx.r11.s64 + -31368;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82D36418;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D36420;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D36434"))) PPC_WEAK_FUNC(sub_82D36434);
PPC_FUNC_IMPL(__imp__sub_82D36434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D36438"))) PPC_WEAK_FUNC(sub_82D36438);
PPC_FUNC_IMPL(__imp__sub_82D36438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D36440;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d364b0
	if (cr6.eq) goto loc_82D364B0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d364ec
	if (!cr6.eq) goto loc_82D364EC;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb9660
	ctx.lr = 0x82D3646C;
	sub_82CB9660(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d364a8
	if (cr0.eq) goto loc_82D364A8;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lwz r10,10560(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10560);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// ori r11,r11,22416
	ctx.r11.u64 = ctx.r11.u64 | 22416;
	// ori r9,r9,22424
	ctx.r9.u64 = ctx.r9.u64 | 22424;
	// addi r4,r31,10572
	ctx.r4.s64 = ctx.r31.s64 + 10572;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stwx r10,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u32);
	// lwz r11,10568(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10568);
	// stwx r11,r30,r9
	PPC_STORE_U32(ctx.r30.u32 + ctx.r9.u32, ctx.r11.u32);
	// bl 0x82cb91c0
	ctx.lr = 0x82D364A0;
	sub_82CB91C0(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d364e0
	goto loc_82D364E0;
loc_82D364A8:
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82d364e0
	goto loc_82D364E0;
loc_82D364B0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb93b0
	ctx.lr = 0x82D364B8;
	sub_82CB93B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d364d0
	if (!cr0.eq) goto loc_82D364D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d361d0
	ctx.lr = 0x82D364C8;
	sub_82D361D0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82d364ec
	goto loc_82D364EC;
loc_82D364D0:
	// bl 0x828d7cb0
	ctx.lr = 0x82D364D4;
	sub_828D7CB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228e830
	ctx.lr = 0x82D364DC;
	sub_8228E830(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
loc_82D364E0:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D364EC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D364F8"))) PPC_WEAK_FUNC(sub_82D364F8);
PPC_FUNC_IMPL(__imp__sub_82D364F8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82d363e8
	ctx.lr = 0x82D36518;
	sub_82D363E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d36528
	if (cr0.eq) goto loc_82D36528;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D36528;
	sub_821B0060(ctx, base);
loc_82D36528:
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

__attribute__((alias("__imp__sub_82D36544"))) PPC_WEAK_FUNC(sub_82D36544);
PPC_FUNC_IMPL(__imp__sub_82D36544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D36548"))) PPC_WEAK_FUNC(sub_82D36548);
PPC_FUNC_IMPL(__imp__sub_82D36548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D36550;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// addi r31,r11,-30464
	ctx.r31.s64 = ctx.r11.s64 + -30464;
	// beq cr6,0x82d365f8
	if (cr6.eq) goto loc_82D365F8;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x82d365ec
	if (cr6.eq) goto loc_82D365EC;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// beq cr6,0x82d365e0
	if (cr6.eq) goto loc_82D365E0;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x82d365d4
	if (cr6.eq) goto loc_82D365D4;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// beq cr6,0x82d365c4
	if (cr6.eq) goto loc_82D365C4;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// beq cr6,0x82d365b8
	if (cr6.eq) goto loc_82D365B8;
	// cmpwi cr6,r4,7
	cr6.compare<int32_t>(ctx.r4.s32, 7, xer);
	// bne cr6,0x82d36604
	if (!cr6.eq) goto loc_82D36604;
	// lis r11,711
	ctx.r11.s64 = 46596096;
	// ori r11,r11,168
	ctx.r11.u64 = ctx.r11.u64 | 168;
loc_82D365AC:
	// li r30,1
	ctx.r30.s64 = 1;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82d36600
	goto loc_82D36600;
loc_82D365B8:
	// lis r11,711
	ctx.r11.s64 = 46596096;
	// ori r11,r11,228
	ctx.r11.u64 = ctx.r11.u64 | 228;
	// b 0x82d365ac
	goto loc_82D365AC;
loc_82D365C4:
	// lis r11,501
	ctx.r11.s64 = 32833536;
	// li r3,1
	ctx.r3.s64 = 1;
	// ori r11,r11,19
	ctx.r11.u64 = ctx.r11.u64 | 19;
	// b 0x82d36600
	goto loc_82D36600;
loc_82D365D4:
	// lis r11,527
	ctx.r11.s64 = 34537472;
	// ori r11,r11,90
	ctx.r11.u64 = ctx.r11.u64 | 90;
	// b 0x82d36600
	goto loc_82D36600;
loc_82D365E0:
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// b 0x82d36600
	goto loc_82D36600;
loc_82D365EC:
	// lis r11,512
	ctx.r11.s64 = 33554432;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// b 0x82d36600
	goto loc_82D36600;
loc_82D365F8:
	// lis r11,713
	ctx.r11.s64 = 46727168;
	// ori r11,r11,12
	ctx.r11.u64 = ctx.r11.u64 | 12;
loc_82D36600:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82D36604:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x82429398
	ctx.lr = 0x82D36610;
	sub_82429398(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// beq 0x82d36698
	if (cr0.eq) goto loc_82D36698;
	// lwz r11,10664(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 10664);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mulli r11,r11,480
	ctx.r11.s64 = ctx.r11.s64 * 480;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r4,r10,-2320
	ctx.r4.s64 = ctx.r10.s64 + -2320;
	// addi r30,r11,932
	ctx.r30.s64 = ctx.r11.s64 + 932;
	// bl 0x821ba028
	ctx.lr = 0x82D3663C;
	sub_821BA028(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82441428
	ctx.lr = 0x82D3664C;
	sub_82441428(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bge cr6,0x82d36660
	if (!cr6.lt) goto loc_82D36660;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
loc_82D36660:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241e9d8
	ctx.lr = 0x82D36674;
	sub_8241E9D8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241e998
	ctx.lr = 0x82D3667C;
	sub_8241E998(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D36684;
	sub_8241E9C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82D36694;
	sub_821BABE8(ctx, base);
	// b 0x82d366a8
	goto loc_82D366A8;
loc_82D36698:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D366A8;
	sub_8241EA10(ctx, base);
loc_82D366A8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82416720
	ctx.lr = 0x82D366B4;
	sub_82416720(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r27,314(r28)
	PPC_STORE_U8(ctx.r28.u32 + 314, ctx.r27.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,313(r28)
	PPC_STORE_U8(ctx.r28.u32 + 313, ctx.r11.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D366CC;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D366D8;
	sub_82416B50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D366E4"))) PPC_WEAK_FUNC(sub_82D366E4);
PPC_FUNC_IMPL(__imp__sub_82D366E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D366E8"))) PPC_WEAK_FUNC(sub_82D366E8);
PPC_FUNC_IMPL(__imp__sub_82D366E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82D366F0;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,444(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 444);
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d36904
	if (!cr6.eq) goto loc_82D36904;
	// bl 0x82c9f578
	ctx.lr = 0x82D3670C;
	sub_82C9F578(ctx, base);
	// mr. r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// bne 0x82d3672c
	if (!cr0.eq) goto loc_82D3672C;
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d3691c
	goto loc_82D3691C;
loc_82D3672C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82cb93b0
	ctx.lr = 0x82D36734;
	sub_82CB93B0(ctx, base);
	// li r21,0
	ctx.r21.s64 = 0;
	// stw r3,10652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10652, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
	// stw r3,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r3.u32);
	// ble 0x82d36814
	if (!cr0.gt) goto loc_82D36814;
	// addi r23,r31,932
	ctx.r23.s64 = ctx.r31.s64 + 932;
loc_82D36750:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x82cb93b8
	ctx.lr = 0x82D3675C;
	sub_82CB93B8(ctx, base);
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d367e0
	if (!cr6.eq) goto loc_82D367E0;
	// lwz r25,240(r3)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
loc_82D36778:
	// bl 0x828d7cb0
	ctx.lr = 0x82D3677C;
	sub_828D7CB0(ctx, base);
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// li r10,1952
	ctx.r10.s64 = 1952;
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
	// lwz r9,64(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// clrlwi. r28,r11,16
	ctx.r28.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d367d0
	if (cr0.eq) goto loc_82D367D0;
loc_82D367A0:
	// bl 0x828d7cb0
	ctx.lr = 0x82D367A4;
	sub_828D7CB0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x828d7d98
	ctx.lr = 0x82D367B0;
	sub_828D7D98(ctx, base);
	// lhz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// bne cr6,0x82d367c4
	if (!cr6.eq) goto loc_82D367C4;
	// lhz r11,6(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 6);
	// sth r11,476(r23)
	PPC_STORE_U16(ctx.r23.u32 + 476, ctx.r11.u16);
loc_82D367C4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// blt cr6,0x82d367a0
	if (cr6.lt) goto loc_82D367A0;
loc_82D367D0:
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r29,80
	cr6.compare<uint32_t>(ctx.r29.u32, 80, xer);
	// blt cr6,0x82d36778
	if (cr6.lt) goto loc_82D36778;
loc_82D367E0:
	// lwz r11,10660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10660);
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d367f4
	if (!cr6.eq) goto loc_82D367F4;
	// stw r24,10664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10664, ctx.r24.u32);
loc_82D367F4:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82d3b948
	ctx.lr = 0x82D36800;
	sub_82D3B948(ctx, base);
	// lwz r11,448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r23,r23,480
	ctx.r23.s64 = ctx.r23.s64 + 480;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d36750
	if (cr6.lt) goto loc_82D36750;
loc_82D36814:
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x821b0058
	ctx.lr = 0x82D3681C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d36830
	if (cr0.eq) goto loc_82D36830;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82dec5b0
	ctx.lr = 0x82D3682C;
	sub_82DEC5B0(ctx, base);
	// b 0x82d36834
	goto loc_82D36834;
loc_82D36830:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_82D36834:
	// stw r3,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d36850
	if (!cr6.eq) goto loc_82D36850;
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r21,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r21.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d3691c
	goto loc_82D3691C;
loc_82D36850:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82dec738
	ctx.lr = 0x82D36858;
	sub_82DEC738(ctx, base);
	// addi r5,r31,932
	ctx.r5.s64 = ctx.r31.s64 + 932;
	// lwz r4,448(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82dec688
	ctx.lr = 0x82D36868;
	sub_82DEC688(ctx, base);
	// addi r4,r31,452
	ctx.r4.s64 = ctx.r31.s64 + 452;
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82df9ea0
	ctx.lr = 0x82D36874;
	sub_82DF9EA0(ctx, base);
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82caf070
	ctx.lr = 0x82D3687C;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82caf070
	ctx.lr = 0x82D36888;
	sub_82CAF070(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,444(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// bl 0x82dec6a8
	ctx.lr = 0x82D36898;
	sub_82DEC6A8(ctx, base);
	// lwz r4,444(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d368ac
	if (cr6.eq) goto loc_82D368AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D368AC;
	sub_821B1B88(ctx, base);
loc_82D368AC:
	// clrlwi. r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d368c0
	if (cr0.eq) goto loc_82D368C0;
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r10.u8);
loc_82D368C0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D368CC;
	sub_82E10E90(ctx, base);
	// lwz r11,10656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10656);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d368e0
	if (!cr6.eq) goto loc_82D368E0;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82d368ec
	goto loc_82D368EC;
loc_82D368E0:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d368fc
	if (!cr6.eq) goto loc_82D368FC;
	// li r4,7
	ctx.r4.s64 = 7;
loc_82D368EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d36548
	ctx.lr = 0x82D368F4;
	sub_82D36548(ctx, base);
	// stw r21,10656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10656, ctx.r21.u32);
	// b 0x82d36918
	goto loc_82D36918;
loc_82D368FC:
	// stb r21,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r21.u8);
	// b 0x82d36910
	goto loc_82D36910;
loc_82D36904:
	// bl 0x82decf28
	ctx.lr = 0x82D36908;
	sub_82DECF28(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D36910:
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D36918:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3691C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D36924"))) PPC_WEAK_FUNC(sub_82D36924);
PPC_FUNC_IMPL(__imp__sub_82D36924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D36928"))) PPC_WEAK_FUNC(sub_82D36928);
PPC_FUNC_IMPL(__imp__sub_82D36928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D36930;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D36948;
	sub_82416B50(ctx, base);
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// lbz r30,314(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bne cr6,0x82d36994
	if (!cr6.eq) goto loc_82D36994;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d3696c
	if (!cr6.eq) goto loc_82D3696C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38c48
	ctx.lr = 0x82D3696C;
	sub_82D38C48(ctx, base);
loc_82D3696C:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82d369f8
	if (!cr6.eq) goto loc_82D369F8;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82d369b0
	if (!cr6.eq) goto loc_82D369B0;
	// li r11,48
	ctx.r11.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38c48
	ctx.lr = 0x82D36990;
	sub_82D38C48(ctx, base);
	// b 0x82d369f8
	goto loc_82D369F8;
loc_82D36994:
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82d3696c
	if (!cr6.eq) goto loc_82D3696C;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82d3696c
	if (!cr6.eq) goto loc_82D3696C;
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,15
	ctx.r10.s64 = 15;
	// b 0x82d369f0
	goto loc_82D369F0;
loc_82D369B0:
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// bne cr6,0x82d369c8
	if (!cr6.eq) goto loc_82D369C8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d366e8
	ctx.lr = 0x82D369C4;
	sub_82D366E8(ctx, base);
	// b 0x82d369f8
	goto loc_82D369F8;
loc_82D369C8:
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// beq cr6,0x82d369e8
	if (cr6.eq) goto loc_82D369E8;
	// cmpwi cr6,r30,7
	cr6.compare<int32_t>(ctx.r30.s32, 7, xer);
	// beq cr6,0x82d369e8
	if (cr6.eq) goto loc_82D369E8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d35de8
	ctx.lr = 0x82D369E4;
	sub_82D35DE8(ctx, base);
	// b 0x82d369f8
	goto loc_82D369F8;
loc_82D369E8:
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D369F0:
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D369F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D36A00"))) PPC_WEAK_FUNC(sub_82D36A00);
PPC_FUNC_IMPL(__imp__sub_82D36A00) {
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
	// lwz r11,12(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x82d36a4c
	if (!cr6.lt) goto loc_82D36A4C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D36A28:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D36A38:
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
loc_82D36A4C:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d36a28
	if (cr6.eq) goto loc_82D36A28;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d36a38
	if (!cr6.eq) goto loc_82D36A38;
	// lwz r4,16(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D36A74;
	sub_82CB4A60(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d366e8
	ctx.lr = 0x82D36A80;
	sub_82D366E8(ctx, base);
	// b 0x82d36a38
	goto loc_82D36A38;
}

__attribute__((alias("__imp__sub_82D36A84"))) PPC_WEAK_FUNC(sub_82D36A84);
PPC_FUNC_IMPL(__imp__sub_82D36A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D36A88"))) PPC_WEAK_FUNC(sub_82D36A88);
PPC_FUNC_IMPL(__imp__sub_82D36A88) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D36AA8;
	sub_82C9F578(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82d36ac8
	if (!cr0.eq) goto loc_82D36AC8;
loc_82D36AB0:
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82d36af8
	goto loc_82D36AF8;
loc_82D36AC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb9288
	ctx.lr = 0x82D36AD0;
	sub_82CB9288(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82d36ab0
	if (cr0.eq) goto loc_82D36AB0;
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d36af4
	if (!cr6.eq) goto loc_82D36AF4;
	// bl 0x82d36a00
	ctx.lr = 0x82D36AF0;
	sub_82D36A00(ctx, base);
	// b 0x82d36af8
	goto loc_82D36AF8;
loc_82D36AF4:
	// bl 0x82d36438
	ctx.lr = 0x82D36AF8;
	sub_82D36438(ctx, base);
loc_82D36AF8:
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

__attribute__((alias("__imp__sub_82D36B10"))) PPC_WEAK_FUNC(sub_82D36B10);
PPC_FUNC_IMPL(__imp__sub_82D36B10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D36B18;
	__savegprlr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D36B28;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d36b38
	if (!cr0.eq) goto loc_82D36B38;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82d36e74
	goto loc_82D36E74;
loc_82D36B38:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// addi r22,r11,-16144
	ctx.r22.s64 = ctx.r11.s64 + -16144;
	// addi r21,r10,-16140
	ctx.r21.s64 = ctx.r10.s64 + -16140;
	// addi r20,r9,-16136
	ctx.r20.s64 = ctx.r9.s64 + -16136;
	// addi r19,r8,-16132
	ctx.r19.s64 = ctx.r8.s64 + -16132;
	// addi r18,r7,-16128
	ctx.r18.s64 = ctx.r7.s64 + -16128;
	// addi r17,r6,-16124
	ctx.r17.s64 = ctx.r6.s64 + -16124;
	// addi r16,r5,-16120
	ctx.r16.s64 = ctx.r5.s64 + -16120;
	// addi r15,r4,-16116
	ctx.r15.s64 = ctx.r4.s64 + -16116;
	// addi r14,r3,-16176
	ctx.r14.s64 = ctx.r3.s64 + -16176;
	// addi r29,r29,-16172
	ctx.r29.s64 = ctx.r29.s64 + -16172;
	// addi r28,r28,-16168
	ctx.r28.s64 = ctx.r28.s64 + -16168;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// addi r27,r27,-16164
	ctx.r27.s64 = ctx.r27.s64 + -16164;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r26,r26,-16160
	ctx.r26.s64 = ctx.r26.s64 + -16160;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r25,r25,-16156
	ctx.r25.s64 = ctx.r25.s64 + -16156;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// addi r24,r24,-16152
	ctx.r24.s64 = ctx.r24.s64 + -16152;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// addi r23,r23,-16148
	ctx.r23.s64 = ctx.r23.s64 + -16148;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D36BFC;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r14,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r14.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D36C44;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D36C88;
	sub_82E10E90(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// lbz r29,313(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d36cbc
	if (!cr0.eq) goto loc_82D36CBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D36CAC;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d36cbc
	if (!cr0.eq) goto loc_82D36CBC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d36e74
	goto loc_82D36E74;
loc_82D36CBC:
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bgt cr6,0x82d36e70
	if (cr6.gt) goto loc_82D36E70;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-31160
	ctx.r12.s64 = ctx.r12.s64 + -31160;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32045
	ctx.r12.s64 = -2100101120;
	// nop 
	// addi r12,r12,27888
	ctx.r12.s64 = ctx.r12.s64 + 27888;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D36CF0;
	case 1:
		goto loc_82D36E70;
	case 2:
		goto loc_82D36D00;
	case 3:
		goto loc_82D36E14;
	case 4:
		goto loc_82D36E70;
	case 5:
		goto loc_82D36E70;
	case 6:
		goto loc_82D36E70;
	case 7:
		goto loc_82D36E70;
	case 8:
		goto loc_82D36D1C;
	case 9:
		goto loc_82D36D40;
	case 10:
		goto loc_82D36DF4;
	case 11:
		goto loc_82D36E70;
	case 12:
		goto loc_82D36E70;
	case 13:
		goto loc_82D36D70;
	case 14:
		goto loc_82D36E0C;
	case 15:
		goto loc_82D36E60;
	case 16:
		goto loc_82D36E70;
	case 17:
		goto loc_82D36E14;
	default:
		return;
	}
loc_82D36CF0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d35c60
	ctx.lr = 0x82D36CFC;
	sub_82D35C60(ctx, base);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36D00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d35cf8
	ctx.lr = 0x82D36D08;
	sub_82D35CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d36dec
	if (cr0.eq) goto loc_82D36DEC;
	// bl 0x82d36a88
	ctx.lr = 0x82D36D18;
	sub_82D36A88(ctx, base);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36D1C:
	// bl 0x828d7cb0
	ctx.lr = 0x82D36D20;
	sub_828D7CB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228ea38
	ctx.lr = 0x82D36D28;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d36e70
	if (cr0.eq) goto loc_82D36E70;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d366e8
	ctx.lr = 0x82D36D3C;
	sub_82D366E8(ctx, base);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36D40:
	// bl 0x823ba878
	ctx.lr = 0x82D36D44;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d36e70
	if (!cr0.eq) goto loc_82D36E70;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d366e8
	ctx.lr = 0x82D36D58;
	sub_82D366E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d36e70
	if (!cr0.eq) goto loc_82D36E70;
loc_82D36D60:
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36D70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d35d78
	ctx.lr = 0x82D36D78;
	sub_82D35D78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d36de8
	if (cr0.eq) goto loc_82D36DE8;
	// lbz r11,10668(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10668);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d36dd8
	if (!cr6.eq) goto loc_82D36DD8;
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d36dc4
	if (!cr0.eq) goto loc_82D36DC4;
	// lwz r10,10676(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10676);
	// li r11,1
	ctx.r11.s64 = 1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stb r11,10668(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10668, ctx.r11.u8);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d36d60
	if (!cr6.eq) goto loc_82D36D60;
	// li r10,14
	ctx.r10.s64 = 14;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36DC4:
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,16
	ctx.r10.s64 = 16;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36DD8:
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d36548
	ctx.lr = 0x82D36DE4;
	sub_82D36548(ctx, base);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36DE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D36DEC:
	// bl 0x82ca9010
	ctx.lr = 0x82D36DF0;
	sub_82CA9010(ctx, base);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36DF4:
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d36e70
	if (!cr6.eq) goto loc_82D36E70;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D36E08;
	sub_82CB3FF0(ctx, base);
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36E0C:
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36E14:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9288
	ctx.lr = 0x82D36E1C;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// bne 0x82d36e48
	if (!cr0.eq) goto loc_82D36E48;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D36E44;
	sub_82CB4A30(ctx, base);
	// b 0x82d36e58
	goto loc_82D36E58;
loc_82D36E48:
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D36E58;
	sub_82CB4A60(ctx, base);
loc_82D36E58:
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x82d36e70
	goto loc_82D36E70;
loc_82D36E60:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D36E70;
	sub_82416AC0(ctx, base);
loc_82D36E70:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82D36E74:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D36E7C"))) PPC_WEAK_FUNC(sub_82D36E7C);
PPC_FUNC_IMPL(__imp__sub_82D36E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D36E80"))) PPC_WEAK_FUNC(sub_82D36E80);
PPC_FUNC_IMPL(__imp__sub_82D36E80) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r31,314(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 314);
	// bl 0x82c9f578
	ctx.lr = 0x82D36EA0;
	sub_82C9F578(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82d36ecc
	if (cr6.eq) goto loc_82D36ECC;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82d36ec4
	if (cr6.eq) goto loc_82D36EC4;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x82d36ecc
	if (cr6.eq) goto loc_82D36ECC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d36ed0
	goto loc_82D36ED0;
loc_82D36EC4:
	// bl 0x82cb9718
	ctx.lr = 0x82D36EC8;
	sub_82CB9718(ctx, base);
	// b 0x82d36ed0
	goto loc_82D36ED0;
loc_82D36ECC:
	// bl 0x82cbe1d0
	ctx.lr = 0x82D36ED0;
	sub_82CBE1D0(ctx, base);
loc_82D36ED0:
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

__attribute__((alias("__imp__sub_82D36EE4"))) PPC_WEAK_FUNC(sub_82D36EE4);
PPC_FUNC_IMPL(__imp__sub_82D36EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D36EE8"))) PPC_WEAK_FUNC(sub_82D36EE8);
PPC_FUNC_IMPL(__imp__sub_82D36EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82d36f38
	if (cr6.lt) goto loc_82D36F38;
	// beq cr6,0x82d36f30
	if (cr6.eq) goto loc_82D36F30;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x82d36f28
	if (cr6.lt) goto loc_82D36F28;
	// beq cr6,0x82d36f20
	if (cr6.eq) goto loc_82D36F20;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// blt cr6,0x82d36f18
	if (cr6.lt) goto loc_82D36F18;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_82D36F18:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82D36F20:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82D36F28:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82D36F30:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82D36F38:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D36F40"))) PPC_WEAK_FUNC(sub_82D36F40);
PPC_FUNC_IMPL(__imp__sub_82D36F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D36F48;
	__savegprlr_28(ctx, base);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82D36F5C;
	sub_82C9F578(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x82d36f84
	if (cr6.eq) goto loc_82D36F84;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// beq cr6,0x82d36fbc
	if (cr6.eq) goto loc_82D36FBC;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// bne cr6,0x82d36fec
	if (!cr6.eq) goto loc_82D36FEC;
	// stw r28,10496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10496, ctx.r28.u32);
loc_82D36F84:
	// addi r4,r31,10072
	ctx.r4.s64 = ctx.r31.s64 + 10072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d3bc30
	ctx.lr = 0x82D36F90;
	sub_82D3BC30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,10056(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10056);
	// bl 0x82d36ee8
	ctx.lr = 0x82D36F9C;
	sub_82D36EE8(ctx, base);
	// lwz r10,10060(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10060);
	// stw r3,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r3.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82d36fd0
	if (cr6.lt) goto loc_82D36FD0;
	// bne cr6,0x82d36fd4
	if (!cr6.eq) goto loc_82D36FD4;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82d36fd4
	goto loc_82D36FD4;
loc_82D36FBC:
	// addi r5,r31,404
	ctx.r5.s64 = ctx.r31.s64 + 404;
	// lwz r4,10044(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10044);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cbabd0
	ctx.lr = 0x82D36FCC;
	sub_82CBABD0(ctx, base);
	// b 0x82d36fec
	goto loc_82D36FEC;
loc_82D36FD0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82D36FD4:
	// lwz r10,10496(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10496);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r10.u32);
	// bl 0x82cba5f0
	ctx.lr = 0x82D36FEC;
	sub_82CBA5F0(ctx, base);
loc_82D36FEC:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d37004
	if (!cr6.eq) goto loc_82D37004;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d3700c
	goto loc_82D3700C;
loc_82D37004:
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
loc_82D3700C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D37018"))) PPC_WEAK_FUNC(sub_82D37018);
PPC_FUNC_IMPL(__imp__sub_82D37018) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82466fe8
	ctx.lr = 0x82D37038;
	sub_82466FE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r3.u32);
	// bne 0x82d37058
	if (!cr0.eq) goto loc_82D37058;
	// li r11,23
	ctx.r11.s64 = 23;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d37110
	goto loc_82D37110;
loc_82D37058:
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x824670b8
	ctx.lr = 0x82D37060;
	sub_824670B8(ctx, base);
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// ori r4,r4,110
	ctx.r4.u64 = ctx.r4.u64 | 110;
	// bl 0x82467168
	ctx.lr = 0x82D37070;
	sub_82467168(ctx, base);
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r11,r1,76
	ctx.r11.s64 = ctx.r1.s64 + 76;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D37080:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82d37080
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D37080;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// sth r9,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r9.u16);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d370a8
	if (!cr6.eq) goto loc_82D370A8;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11f80
	ctx.lr = 0x82D370A8;
	sub_82A11F80(ctx, base);
loc_82D370A8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x824671b0
	ctx.lr = 0x82D370B4;
	sub_824671B0(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82467240
	ctx.lr = 0x82D370C0;
	sub_82467240(ctx, base);
	// addi r4,r31,404
	ctx.r4.s64 = ctx.r31.s64 + 404;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82467238
	ctx.lr = 0x82D370CC;
	sub_82467238(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x824670c0
	ctx.lr = 0x82D370D8;
	sub_824670C0(ctx, base);
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D370F4;
	sub_82416B50(ctx, base);
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82467248
	ctx.lr = 0x82D370FC;
	sub_82467248(ctx, base);
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d37110
	if (cr6.eq) goto loc_82D37110;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D37110;
	sub_821B1B88(ctx, base);
loc_82D37110:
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

__attribute__((alias("__imp__sub_82D37128"))) PPC_WEAK_FUNC(sub_82D37128);
PPC_FUNC_IMPL(__imp__sub_82D37128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D37130;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,46
	ctx.r3.s64 = 46;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82caf070
	ctx.lr = 0x82D37144;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,768
	ctx.r3.s64 = 768;
	// bl 0x821b0058
	ctx.lr = 0x82D37150;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d37160
	if (cr0.eq) goto loc_82D37160;
	// bl 0x82ded768
	ctx.lr = 0x82D3715C;
	sub_82DED768(ctx, base);
	// b 0x82d37164
	goto loc_82D37164;
loc_82D37160:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D37164:
	// stw r3,10068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10068, ctx.r3.u32);
	// addi r4,r31,10072
	ctx.r4.s64 = ctx.r31.s64 + 10072;
	// bl 0x82ded840
	ctx.lr = 0x82D37170;
	sub_82DED840(ctx, base);
	// lwz r11,10068(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10068);
	// stw r30,320(r11)
	PPC_STORE_U32(ctx.r11.u32 + 320, ctx.r30.u32);
	// lwz r4,10068(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10068);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d3718c
	if (cr6.eq) goto loc_82D3718C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D3718C;
	sub_821B1B88(ctx, base);
loc_82D3718C:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d371a0
	if (cr0.eq) goto loc_82D371A0;
	// lwz r11,10068(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10068);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r10.u8);
loc_82D371A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D371AC;
	sub_82E10E90(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,20
	ctx.r10.s64 = 20;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D371C8"))) PPC_WEAK_FUNC(sub_82D371C8);
PPC_FUNC_IMPL(__imp__sub_82D371C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D371D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,10500(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10500);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// lwz r30,1356(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1356);
	// bne cr6,0x82d37218
	if (!cr6.eq) goto loc_82D37218;
	// lwz r3,10504(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10504);
	// bl 0x82d3b1b0
	ctx.lr = 0x82D371FC;
	sub_82D3B1B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82d37210
	if (cr0.eq) goto loc_82D37210;
	// li r3,2
	ctx.r3.s64 = 2;
loc_82D37210:
	// bl 0x82cff578
	ctx.lr = 0x82D37214;
	sub_82CFF578(ctx, base);
	// stw r3,10500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10500, ctx.r3.u32);
loc_82D37218:
	// lwz r11,10500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10500);
	// addi r10,r31,10504
	ctx.r10.s64 = ctx.r31.s64 + 10504;
	// li r3,45
	ctx.r3.s64 = 45;
	// stw r10,344(r11)
	PPC_STORE_U32(ctx.r11.u32 + 344, ctx.r10.u32);
	// bl 0x82caf070
	ctx.lr = 0x82D3722C;
	sub_82CAF070(ctx, base);
	// lwz r11,10500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10500);
	// stw r3,324(r11)
	PPC_STORE_U32(ctx.r11.u32 + 324, ctx.r3.u32);
	// lwz r4,10500(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10500);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d37248
	if (cr6.eq) goto loc_82D37248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D37248;
	sub_821B1B88(ctx, base);
loc_82D37248:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3725c
	if (cr0.eq) goto loc_82D3725C;
	// lwz r11,10500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10500);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r10.u8);
loc_82D3725C:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D37278"))) PPC_WEAK_FUNC(sub_82D37278);
PPC_FUNC_IMPL(__imp__sub_82D37278) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D37294;
	sub_82C9F578(ctx, base);
	// addi r5,r31,404
	ctx.r5.s64 = ctx.r31.s64 + 404;
	// lwz r4,10044(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10044);
	// bl 0x82cbabd0
	ctx.lr = 0x82D372A0;
	sub_82CBABD0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d372b8
	if (!cr6.eq) goto loc_82D372B8;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82d372c0
	goto loc_82D372C0;
loc_82D372B8:
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D372C0:
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D372E0"))) PPC_WEAK_FUNC(sub_82D372E0);
PPC_FUNC_IMPL(__imp__sub_82D372E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D372E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,15712
	ctx.r3.s64 = 15712;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D37300;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d37314
	if (cr0.eq) goto loc_82D37314;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d34550
	ctx.lr = 0x82D37310;
	sub_82D34550(ctx, base);
	// b 0x82d37318
	goto loc_82D37318;
loc_82D37314:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D37318:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,10960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10960, ctx.r3.u32);
	// bne cr6,0x82d3732c
	if (!cr6.eq) goto loc_82D3732C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d373b8
	goto loc_82D373B8;
loc_82D3732C:
	// li r30,1
	ctx.r30.s64 = 1;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x82d37368
	if (!cr6.eq) goto loc_82D37368;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r11.u32);
	// lis r11,700
	ctx.r11.s64 = 45875200;
	// lwz r9,10960(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10960);
	// stw r10,424(r9)
	PPC_STORE_U32(ctx.r9.u32 + 424, ctx.r10.u32);
	// ori r11,r11,338
	ctx.r11.u64 = ctx.r11.u64 | 338;
	// lwz r10,10960(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10960);
	// stb r30,405(r10)
	PPC_STORE_U8(ctx.r10.u32 + 405, ctx.r30.u8);
	// lwz r10,10960(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10960);
	// stw r11,444(r10)
	PPC_STORE_U32(ctx.r10.u32 + 444, ctx.r11.u32);
	// b 0x82d37384
	goto loc_82D37384;
loc_82D37368:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,420(r3)
	PPC_STORE_U32(ctx.r3.u32 + 420, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,10960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10960);
	// lwz r4,10504(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10504);
	// bl 0x82d34758
	ctx.lr = 0x82D37384;
	sub_82D34758(ctx, base);
loc_82D37384:
	// lwz r4,10960(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10960);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d37398
	if (cr6.eq) goto loc_82D37398;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D37398;
	sub_821B1B88(ctx, base);
loc_82D37398:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d373a8
	if (cr0.eq) goto loc_82D373A8;
	// lwz r11,10960(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10960);
	// stb r30,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r30.u8);
loc_82D373A8:
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D373B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D373C0"))) PPC_WEAK_FUNC(sub_82D373C0);
PPC_FUNC_IMPL(__imp__sub_82D373C0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,10056
	ctx.r3.s64 = ctx.r3.s64 + 10056;
	// bl 0x82dee9f8
	ctx.lr = 0x82D373E4;
	sub_82DEE9F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x82d373f4
	if (!cr0.eq) goto loc_82D373F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d37414
	goto loc_82D37414;
loc_82D373F4:
	// stw r4,10064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10064, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D37400;
	sub_821B1B88(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D37414:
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

__attribute__((alias("__imp__sub_82D37428"))) PPC_WEAK_FUNC(sub_82D37428);
PPC_FUNC_IMPL(__imp__sub_82D37428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D37430;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// addi r30,r11,7932
	ctx.r30.s64 = ctx.r11.s64 + 7932;
	// beq cr6,0x82d37488
	if (cr6.eq) goto loc_82D37488;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x82d3747c
	if (cr6.eq) goto loc_82D3747C;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// beq cr6,0x82d37470
	if (cr6.eq) goto loc_82D37470;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bne cr6,0x82d37494
	if (!cr6.eq) goto loc_82D37494;
	// lis r11,527
	ctx.r11.s64 = 34537472;
	// ori r11,r11,90
	ctx.r11.u64 = ctx.r11.u64 | 90;
	// b 0x82d37490
	goto loc_82D37490;
loc_82D37470:
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// b 0x82d37490
	goto loc_82D37490;
loc_82D3747C:
	// lis r11,512
	ctx.r11.s64 = 33554432;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// b 0x82d37490
	goto loc_82D37490;
loc_82D37488:
	// lis r11,713
	ctx.r11.s64 = 46727168;
	// ori r11,r11,12
	ctx.r11.u64 = ctx.r11.u64 | 12;
loc_82D37490:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82D37494:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82429398
	ctx.lr = 0x82D374A4;
	sub_82429398(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D374B4;
	sub_8241EA10(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82416720
	ctx.lr = 0x82D374C0;
	sub_82416720(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// stb r29,314(r28)
	PPC_STORE_U8(ctx.r28.u32 + 314, ctx.r29.u8);
	// stb r11,313(r28)
	PPC_STORE_U8(ctx.r28.u32 + 313, ctx.r11.u8);
	// bne cr6,0x82d374e4
	if (!cr6.eq) goto loc_82D374E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e998
	ctx.lr = 0x82D374DC;
	sub_8241E998(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241e9c8
	ctx.lr = 0x82D374E4;
	sub_8241E9C8(ctx, base);
loc_82D374E4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D374F0;
	sub_82416B50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D374FC"))) PPC_WEAK_FUNC(sub_82D374FC);
PPC_FUNC_IMPL(__imp__sub_82D374FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D37500"))) PPC_WEAK_FUNC(sub_82D37500);
PPC_FUNC_IMPL(__imp__sub_82D37500) {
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
	// lwz r11,10068(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10068);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d375b0
	if (!cr6.eq) goto loc_82D375B0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d37590
	if (!cr6.eq) goto loc_82D37590;
	// addi r4,r11,344
	ctx.r4.s64 = ctx.r11.s64 + 344;
	// lwz r30,324(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// addi r3,r3,10072
	ctx.r3.s64 = ctx.r3.s64 + 10072;
	// li r5,424
	ctx.r5.s64 = 424;
	// bl 0x82a12c20
	ctx.lr = 0x82D37540;
	sub_82A12C20(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d37564
	if (!cr6.eq) goto loc_82D37564;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d37580
	goto loc_82D37580;
loc_82D37564:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82caf138
	ctx.lr = 0x82D37570;
	sub_82CAF138(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D37580:
	// lwz r3,10068(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10068);
	// bl 0x82dedc40
	ctx.lr = 0x82D37588;
	sub_82DEDC40(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d375b4
	goto loc_82D375B4;
loc_82D37590:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d375b0
	if (!cr6.eq) goto loc_82D375B0;
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,20
	ctx.r10.s64 = 20;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d375b4
	goto loc_82D375B4;
loc_82D375B0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D375B4:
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

__attribute__((alias("__imp__sub_82D375CC"))) PPC_WEAK_FUNC(sub_82D375CC);
PPC_FUNC_IMPL(__imp__sub_82D375CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D375D0"))) PPC_WEAK_FUNC(sub_82D375D0);
PPC_FUNC_IMPL(__imp__sub_82D375D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D375D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d377f4
	if (!cr6.eq) goto loc_82D377F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D375F8;
	sub_82C9F578(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82d37618
	if (!cr0.eq) goto loc_82D37618;
loc_82D37600:
	// li r11,23
	ctx.r11.s64 = 23;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D37608:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d377f8
	goto loc_82D377F8;
loc_82D37618:
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bne cr6,0x82d377c8
	if (!cr6.eq) goto loc_82D377C8;
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82dec748
	ctx.lr = 0x82D37628;
	sub_82DEC748(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82d376b0
	if (!cr0.eq) goto loc_82D376B0;
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82dec6b8
	ctx.lr = 0x82D37638;
	sub_82DEC6B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r3,10048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10048, ctx.r3.u32);
	// blt 0x82d37600
	if (cr0.lt) goto loc_82D37600;
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82dec720
	ctx.lr = 0x82D3764C;
	sub_82DEC720(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r4,10048(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10048);
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf138
	ctx.lr = 0x82D3765C;
	sub_82CAF138(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf138
	ctx.lr = 0x82D37668;
	sub_82CAF138(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,10048(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10048);
	// bl 0x82cb95e8
	ctx.lr = 0x82D37674;
	sub_82CB95E8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d37600
	if (cr0.eq) goto loc_82D37600;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,10504
	ctx.r3.s64 = ctx.r31.s64 + 10504;
	// bl 0x82d3ba30
	ctx.lr = 0x82D37688;
	sub_82D3BA30(ctx, base);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r11,22
	ctx.r11.s64 = 22;
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stw r9,10044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10044, ctx.r9.u32);
	// bl 0x82dedc40
	ctx.lr = 0x82D376A8;
	sub_82DEDC40(ctx, base);
loc_82D376A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d377f8
	goto loc_82D377F8;
loc_82D376B0:
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82d376dc
	if (!cr6.eq) goto loc_82D376DC;
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r9,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r9.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r8,49(r11)
	PPC_STORE_U8(ctx.r11.u32 + 49, ctx.r8.u8);
	// b 0x82d377f8
	goto loc_82D377F8;
loc_82D376DC:
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d3774c
	if (!cr6.eq) goto loc_82D3774C;
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r10,10052(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10052);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82d376a8
	if (!cr6.gt) goto loc_82D376A8;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf138
	ctx.lr = 0x82D37700;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf138
	ctx.lr = 0x82D3770C;
	sub_82CAF138(ctx, base);
	// lwz r11,10496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10496);
	// lwz r10,10052(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10052);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// stw r11,10496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10496, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82d3772c
	if (cr6.lt) goto loc_82D3772C;
loc_82D37724:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82D37728:
	// stw r11,10496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10496, ctx.r11.u32);
loc_82D3772C:
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82decee0
	ctx.lr = 0x82D37734;
	sub_82DECEE0(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d36f40
	ctx.lr = 0x82D37748;
	sub_82D36F40(ctx, base);
	// b 0x82d376a8
	goto loc_82D376A8;
loc_82D3774C:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d377f4
	if (!cr6.eq) goto loc_82D377F4;
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r10,10052(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10052);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82d376a8
	if (!cr6.gt) goto loc_82D376A8;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf138
	ctx.lr = 0x82D37770;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf138
	ctx.lr = 0x82D3777C;
	sub_82CAF138(ctx, base);
	// lwz r11,10496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10496);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d377b8
	if (!cr6.eq) goto loc_82D377B8;
	// lwz r11,10052(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10052);
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// ble cr6,0x82d37724
	if (!cr6.gt) goto loc_82D37724;
	// li r10,20
	ctx.r10.s64 = 20;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// subf. r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d377b0
	if (!cr0.eq) goto loc_82D377B0;
	// addi r11,r11,-20
	ctx.r11.s64 = ctx.r11.s64 + -20;
	// b 0x82d37728
	goto loc_82D37728;
loc_82D377B0:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x82d37728
	goto loc_82D37728;
loc_82D377B8:
	// addic. r11,r11,-20
	xer.ca = ctx.r11.u32 > 19;
	ctx.r11.s64 = ctx.r11.s64 + -20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,10496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10496, ctx.r11.u32);
	// bge 0x82d3772c
	if (!cr0.lt) goto loc_82D3772C;
	// b 0x82d37724
	goto loc_82D37724;
loc_82D377C8:
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// bne cr6,0x82d377f4
	if (!cr6.eq) goto loc_82D377F4;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf138
	ctx.lr = 0x82D377DC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf138
	ctx.lr = 0x82D377E8;
	sub_82CAF138(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82d37608
	goto loc_82D37608;
loc_82D377F4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D377F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D37800"))) PPC_WEAK_FUNC(sub_82D37800);
PPC_FUNC_IMPL(__imp__sub_82D37800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D37808;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,10500(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10500);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d378e4
	if (!cr6.eq) goto loc_82D378E4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d378b8
	if (!cr6.eq) goto loc_82D378B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r29,324(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// bl 0x82c9f578
	ctx.lr = 0x82D37830;
	sub_82C9F578(ctx, base);
	// lwz r4,10048(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10048);
	// bl 0x82cb95e8
	ctx.lr = 0x82D37838;
	sub_82CB95E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82caf138
	ctx.lr = 0x82D37848;
	sub_82CAF138(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d37898
	if (!cr6.eq) goto loc_82D37898;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82d3b1b0
	ctx.lr = 0x82D37868;
	sub_82D3B1B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d378a8
	if (!cr0.eq) goto loc_82D378A8;
	// lbz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 88);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d3788c
	if (cr0.eq) goto loc_82D3788C;
	// li r11,48
	ctx.r11.s64 = 48;
	// li r10,17
	ctx.r10.s64 = 17;
	// stb r11,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r11.u8);
	// b 0x82d378a4
	goto loc_82D378A4;
loc_82D3788C:
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// b 0x82d378a8
	goto loc_82D378A8;
loc_82D37898:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_82D378A4:
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D378A8:
	// lwz r3,10500(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10500);
	// bl 0x82dd5bd8
	ctx.lr = 0x82D378B0;
	sub_82DD5BD8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d378e8
	goto loc_82D378E8;
loc_82D378B8:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d378e4
	if (!cr6.eq) goto loc_82D378E4;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82caf138
	ctx.lr = 0x82D378CC;
	sub_82CAF138(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d378e8
	goto loc_82D378E8;
loc_82D378E4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D378E8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D378F0"))) PPC_WEAK_FUNC(sub_82D378F0);
PPC_FUNC_IMPL(__imp__sub_82D378F0) {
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
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d3791c
	if (cr6.eq) goto loc_82D3791C;
loc_82D37914:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d3798c
	goto loc_82D3798C;
loc_82D3791C:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d3792c
	if (cr6.eq) goto loc_82D3792C;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d37914
	if (!cr6.eq) goto loc_82D37914;
loc_82D3792C:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,22
	ctx.r11.s64 = 22;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bne cr6,0x82d3794c
	if (!cr6.eq) goto loc_82D3794C;
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82d37958
	goto loc_82D37958;
loc_82D3794C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3795c
	if (!cr6.eq) goto loc_82D3795C;
	// li r11,7
	ctx.r11.s64 = 7;
loc_82D37958:
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D3795C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D37968;
	sub_82416B50(ctx, base);
	// lwz r3,400(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d37988
	if (cr6.eq) goto loc_82D37988;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D37984;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
loc_82D37988:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D3798C:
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

__attribute__((alias("__imp__sub_82D379A4"))) PPC_WEAK_FUNC(sub_82D379A4);
PPC_FUNC_IMPL(__imp__sub_82D379A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D379A8"))) PPC_WEAK_FUNC(sub_82D379A8);
PPC_FUNC_IMPL(__imp__sub_82D379A8) {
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
	// lwz r3,10960(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 10960);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d37a5c
	if (!cr6.eq) goto loc_82D37A5C;
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d37a38
	if (!cr6.eq) goto loc_82D37A38;
	// lwz r10,392(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82d37a30
	if (!cr6.eq) goto loc_82D37A30;
	// lwz r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r9,22
	ctx.r9.s64 = 22;
	// li r8,0
	ctx.r8.s64 = 0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r9,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r9.u8);
	// stw r8,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r8.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d37a24
	if (!cr6.eq) goto loc_82D37A24;
	// bl 0x82d34678
	ctx.lr = 0x82D37A08;
	sub_82D34678(ctx, base);
	// addi r11,r31,10336
	ctx.r11.s64 = ctx.r31.s64 + 10336;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,152
	ctx.r5.s64 = 152;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82D37A1C;
	sub_82A12C20(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,10328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10328, ctx.r11.u8);
loc_82D37A24:
	// lwz r3,10960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10960);
	// bl 0x82d34948
	ctx.lr = 0x82D37A2C;
	sub_82D34948(ctx, base);
	// b 0x82d37a5c
	goto loc_82D37A5C;
loc_82D37A30:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d37a60
	goto loc_82D37A60;
loc_82D37A38:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d37a5c
	if (!cr6.eq) goto loc_82D37A5C;
	// lwz r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,22
	ctx.r9.s64 = 22;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stb r9,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r9.u8);
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D37A5C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D37A60:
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

__attribute__((alias("__imp__sub_82D37A74"))) PPC_WEAK_FUNC(sub_82D37A74);
PPC_FUNC_IMPL(__imp__sub_82D37A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D37A78"))) PPC_WEAK_FUNC(sub_82D37A78);
PPC_FUNC_IMPL(__imp__sub_82D37A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D37A80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D37A98;
	sub_82416B50(ctx, base);
	// lbz r10,313(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// bne cr6,0x82d37b50
	if (!cr6.eq) goto loc_82D37B50;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bne cr6,0x82d37b38
	if (!cr6.eq) goto loc_82D37B38;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8241ec50
	ctx.lr = 0x82D37AB8;
	sub_8241EC50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,47
	ctx.r3.s64 = 47;
	// bl 0x82caf138
	ctx.lr = 0x82D37AC4;
	sub_82CAF138(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,20
	ctx.r10.s64 = 20;
	// li r9,5
	ctx.r9.s64 = 5;
	// stb r11,10072(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10072, ctx.r11.u8);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r11,10324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10324, ctx.r11.u32);
	// stb r11,10328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10328, ctx.r11.u8);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r10,10320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10320, ctx.r10.u32);
	// li r3,46
	ctx.r3.s64 = 46;
	// stb r11,10438(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10438, ctx.r11.u8);
	// stb r11,10336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10336, ctx.r11.u8);
	// stw r11,10440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10440, ctx.r11.u32);
	// std r11,10480(r31)
	PPC_STORE_U64(ctx.r31.u32 + 10480, ctx.r11.u64);
	// stw r11,10444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10444, ctx.r11.u32);
	// stw r11,10448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10448, ctx.r11.u32);
	// stw r11,10464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10464, ctx.r11.u32);
	// stw r11,10452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10452, ctx.r11.u32);
	// stw r11,10456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10456, ctx.r11.u32);
	// stw r11,10460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10460, ctx.r11.u32);
	// stb r11,10468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10468, ctx.r11.u8);
	// stw r11,10472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10472, ctx.r11.u32);
	// stw r11,10476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10476, ctx.r11.u32);
	// addi r11,r31,10072
	ctx.r11.s64 = ctx.r31.s64 + 10072;
	// stw r9,10488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10488, ctx.r9.u32);
	// stw r8,10492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10492, ctx.r8.u32);
	// bl 0x82caf138
	ctx.lr = 0x82D37B30;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82d37bc0
	goto loc_82D37BC0;
loc_82D37B38:
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// bne cr6,0x82d37bc8
	if (!cr6.eq) goto loc_82D37BC8;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,47
	ctx.r3.s64 = 47;
	// bl 0x82caf138
	ctx.lr = 0x82D37B4C;
	sub_82CAF138(ctx, base);
	// b 0x82d37bc8
	goto loc_82D37BC8;
loc_82D37B50:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d37b8c
	if (!cr6.eq) goto loc_82D37B8C;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bne cr6,0x82d37b68
	if (!cr6.eq) goto loc_82D37B68;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82d37ba8
	goto loc_82D37BA8;
loc_82D37B68:
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x82d37b80
	if (!cr6.eq) goto loc_82D37B80;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82d371c8
	ctx.lr = 0x82D37B7C;
	sub_82D371C8(ctx, base);
	// b 0x82d37bc8
	goto loc_82D37BC8;
loc_82D37B80:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82d36f40
	ctx.lr = 0x82D37B88;
	sub_82D36F40(ctx, base);
	// b 0x82d37bc8
	goto loc_82D37BC8;
loc_82D37B8C:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82d37bc8
	if (!cr6.eq) goto loc_82D37BC8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d37bb4
	if (!cr6.eq) goto loc_82D37BB4;
	// li r11,48
	ctx.r11.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r11.u8);
loc_82D37BA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37018
	ctx.lr = 0x82D37BB0;
	sub_82D37018(ctx, base);
	// b 0x82d37bc8
	goto loc_82D37BC8;
loc_82D37BB4:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d37bc8
	if (!cr6.eq) goto loc_82D37BC8;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82D37BC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37128
	ctx.lr = 0x82D37BC8;
	sub_82D37128(ctx, base);
loc_82D37BC8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D37BD0"))) PPC_WEAK_FUNC(sub_82D37BD0);
PPC_FUNC_IMPL(__imp__sub_82D37BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D37BD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x82d37c0c
	if (!cr6.lt) goto loc_82D37C0C;
	// li r11,23
	ctx.r11.s64 = 23;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d37cc0
	goto loc_82D37CC0;
loc_82D37C0C:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d37c28
	if (cr6.eq) goto loc_82D37C28;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d37c64
	if (cr6.eq) goto loc_82D37C64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d37cbc
	if (!cr6.eq) goto loc_82D37CBC;
loc_82D37C28:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D37C3C;
	sub_82CB4A60(ctx, base);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// lwz r10,392(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// bne cr6,0x82d37cb4
	if (!cr6.eq) goto loc_82D37CB4;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d37cbc
	goto loc_82D37CBC;
loc_82D37C64:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,20620
	ctx.r4.s64 = ctx.r11.s64 + 20620;
	// bl 0x82d3c008
	ctx.lr = 0x82D37C74;
	sub_82D3C008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d37c94
	if (cr0.eq) goto loc_82D37C94;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82cb4b60
	ctx.lr = 0x82D37C90;
	sub_82CB4B60(ctx, base);
	// b 0x82d37ca0
	goto loc_82D37CA0;
loc_82D37C94:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82cb4a60
	ctx.lr = 0x82D37CA0;
	sub_82CB4A60(ctx, base);
loc_82D37CA0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d371c8
	ctx.lr = 0x82D37CAC;
	sub_82D371C8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82d37cbc
	goto loc_82D37CBC;
loc_82D37CB4:
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D37CBC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D37CC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D37CC8"))) PPC_WEAK_FUNC(sub_82D37CC8);
PPC_FUNC_IMPL(__imp__sub_82D37CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82D37CD0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82D37CE4;
	sub_82C9F578(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82cb95e0
	ctx.lr = 0x82D37CEC;
	sub_82CB95E0(ctx, base);
	// stw r3,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r3.u32);
	// lwz r27,26160(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 26160);
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, xer);
	// ble cr6,0x82d37d04
	if (!cr6.gt) goto loc_82D37D04;
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r11,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r11.u32);
loc_82D37D04:
	// lwz r11,26160(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 26160);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r10,440(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,10052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10052, ctx.r11.u32);
	// ble cr6,0x82d37d50
	if (!cr6.gt) goto loc_82D37D50;
	// addi r28,r31,444
	ctx.r28.s64 = ctx.r31.s64 + 444;
loc_82D37D24:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb95e8
	ctx.lr = 0x82D37D30;
	sub_82CB95E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82d3b948
	ctx.lr = 0x82D37D3C;
	sub_82D3B948(ctx, base);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,480
	ctx.r28.s64 = ctx.r28.s64 + 480;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d37d24
	if (cr6.lt) goto loc_82D37D24;
loc_82D37D50:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d37e54
	if (!cr6.gt) goto loc_82D37E54;
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d37da8
	if (!cr6.eq) goto loc_82D37DA8;
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x821b0058
	ctx.lr = 0x82D37D74;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d37d88
	if (cr0.eq) goto loc_82D37D88;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82dec5b0
	ctx.lr = 0x82D37D84;
	sub_82DEC5B0(ctx, base);
	// b 0x82d37d8c
	goto loc_82D37D8C;
loc_82D37D88:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82D37D8C:
	// stw r3,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d37e60
	if (cr6.eq) goto loc_82D37E60;
	// lwz r4,10056(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10056);
	// bl 0x82dec738
	ctx.lr = 0x82D37DA0;
	sub_82DEC738(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82d37db8
	goto loc_82D37DB8;
loc_82D37DA8:
	// stb r26,49(r11)
	PPC_STORE_U8(ctx.r11.u32 + 49, ctx.r26.u8);
	// lwz r4,10056(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10056);
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82dec738
	ctx.lr = 0x82D37DB8;
	sub_82DEC738(ctx, base);
loc_82D37DB8:
	// addi r6,r31,444
	ctx.r6.s64 = ctx.r31.s64 + 444;
	// lwz r4,440(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82dec698
	ctx.lr = 0x82D37DCC;
	sub_82DEC698(ctx, base);
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf070
	ctx.lr = 0x82D37DD4;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf070
	ctx.lr = 0x82D37DE0;
	sub_82CAF070(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82d37df4
	if (!cr6.eq) goto loc_82D37DF4;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
loc_82D37DF4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82dec6a8
	ctx.lr = 0x82D37E00;
	sub_82DEC6A8(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d37e38
	if (!cr6.eq) goto loc_82D37E38;
	// lwz r4,436(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d37e20
	if (cr6.eq) goto loc_82D37E20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D37E20;
	sub_821B1B88(ctx, base);
loc_82D37E20:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d37e40
	if (cr0.eq) goto loc_82D37E40;
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r10.u8);
	// b 0x82d37e40
	goto loc_82D37E40;
loc_82D37E38:
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82ded728
	ctx.lr = 0x82D37E40;
	sub_82DED728(ctx, base);
loc_82D37E40:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r26,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r26.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d37e60
	goto loc_82D37E60;
loc_82D37E54:
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37428
	ctx.lr = 0x82D37E60;
	sub_82D37428(ctx, base);
loc_82D37E60:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D37E68"))) PPC_WEAK_FUNC(sub_82D37E68);
PPC_FUNC_IMPL(__imp__sub_82D37E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D37E70;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,436(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 436);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r28,313(r3)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lbz r27,314(r3)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// bne cr6,0x82d37f10
	if (!cr6.eq) goto loc_82D37F10;
	// cmpwi cr6,r28,22
	cr6.compare<int32_t>(ctx.r28.s32, 22, xer);
	// stw r30,436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 436, ctx.r30.u32);
	// bne cr6,0x82d37efc
	if (!cr6.eq) goto loc_82D37EFC;
	// cmpwi cr6,r27,8
	cr6.compare<int32_t>(ctx.r27.s32, 8, xer);
	// bne cr6,0x82d37eb8
	if (!cr6.eq) goto loc_82D37EB8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D37EAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d371c8
	ctx.lr = 0x82D37EB4;
	sub_82D371C8(ctx, base);
	// b 0x82d37f08
	goto loc_82D37F08;
loc_82D37EB8:
	// cmpwi cr6,r27,6
	cr6.compare<int32_t>(ctx.r27.s32, 6, xer);
	// bne cr6,0x82d37ed0
	if (!cr6.eq) goto loc_82D37ED0;
loc_82D37EC0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37128
	ctx.lr = 0x82D37ECC;
	sub_82D37128(ctx, base);
	// b 0x82d37f08
	goto loc_82D37F08;
loc_82D37ED0:
	// cmpwi cr6,r27,21
	cr6.compare<int32_t>(ctx.r27.s32, 21, xer);
	// bne cr6,0x82d37ee0
	if (!cr6.eq) goto loc_82D37EE0;
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82d37f00
	goto loc_82D37F00;
loc_82D37EE0:
	// cmpwi cr6,r27,20
	cr6.compare<int32_t>(ctx.r27.s32, 20, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// bne cr6,0x82d37ef4
	if (!cr6.eq) goto loc_82D37EF4;
loc_82D37EEC:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82d37f04
	goto loc_82D37F04;
loc_82D37EF4:
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82d37f04
	goto loc_82D37F04;
loc_82D37EFC:
	// li r11,23
	ctx.r11.s64 = 23;
loc_82D37F00:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
loc_82D37F04:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D37F08:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d380e8
	goto loc_82D380E8;
loc_82D37F10:
	// lwz r10,10064(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10064);
	// li r26,23
	ctx.r26.s64 = 23;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d37f6c
	if (!cr6.eq) goto loc_82D37F6C;
	// cmpwi cr6,r28,22
	cr6.compare<int32_t>(ctx.r28.s32, 22, xer);
	// stw r30,10064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10064, ctx.r30.u32);
	// bne cr6,0x82d37f6c
	if (!cr6.eq) goto loc_82D37F6C;
	// cmpwi cr6,r27,10
	cr6.compare<int32_t>(ctx.r27.s32, 10, xer);
	// bne cr6,0x82d37f4c
	if (!cr6.eq) goto loc_82D37F4C;
	// li r11,7
	ctx.r11.s64 = 7;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d36f40
	ctx.lr = 0x82D37F48;
	sub_82D36F40(ctx, base);
	// b 0x82d37f6c
	goto loc_82D37F6C;
loc_82D37F4C:
	// cmpwi cr6,r27,7
	cr6.compare<int32_t>(ctx.r27.s32, 7, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// bne cr6,0x82d37f68
	if (!cr6.eq) goto loc_82D37F68;
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r30,49(r11)
	PPC_STORE_U8(ctx.r11.u32 + 49, ctx.r30.u8);
	// b 0x82d37f6c
	goto loc_82D37F6C;
loc_82D37F68:
	// stb r26,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r26.u8);
loc_82D37F6C:
	// lwz r11,10068(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10068);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d37ff4
	if (!cr6.eq) goto loc_82D37FF4;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// stw r30,10068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10068, ctx.r30.u32);
	// beq cr6,0x82d37f08
	if (cr6.eq) goto loc_82D37F08;
	// cmpwi cr6,r28,22
	cr6.compare<int32_t>(ctx.r28.s32, 22, xer);
	// bne cr6,0x82d37fe8
	if (!cr6.eq) goto loc_82D37FE8;
	// cmpwi cr6,r27,7
	cr6.compare<int32_t>(ctx.r27.s32, 7, xer);
	// bne cr6,0x82d37fa4
	if (!cr6.eq) goto loc_82D37FA4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d36f40
	ctx.lr = 0x82D37FA0;
	sub_82D36F40(ctx, base);
	// b 0x82d37f08
	goto loc_82D37F08;
loc_82D37FA4:
	// cmpwi cr6,r27,11
	cr6.compare<int32_t>(ctx.r27.s32, 11, xer);
	// bne cr6,0x82d37fc0
	if (!cr6.eq) goto loc_82D37FC0;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82D37FB0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d372e0
	ctx.lr = 0x82D37FBC;
	sub_82D372E0(ctx, base);
	// b 0x82d37f08
	goto loc_82D37F08;
loc_82D37FC0:
	// cmpwi cr6,r27,18
	cr6.compare<int32_t>(ctx.r27.s32, 18, xer);
	// bne cr6,0x82d37fd4
	if (!cr6.eq) goto loc_82D37FD4;
loc_82D37FC8:
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d37fec
	goto loc_82D37FEC;
loc_82D37FD4:
	// cmpwi cr6,r27,20
	cr6.compare<int32_t>(ctx.r27.s32, 20, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// beq cr6,0x82d37eec
	if (cr6.eq) goto loc_82D37EEC;
loc_82D37FE0:
	// stb r26,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r26.u8);
	// b 0x82d37f08
	goto loc_82D37F08;
loc_82D37FE8:
	// stb r26,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r26.u8);
loc_82D37FEC:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82d37f08
	goto loc_82D37F08;
loc_82D37FF4:
	// lwz r11,10500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10500);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d38070
	if (!cr6.eq) goto loc_82D38070;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// stw r30,10500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10500, ctx.r30.u32);
	// beq cr6,0x82d37f08
	if (cr6.eq) goto loc_82D37F08;
	// cmpwi cr6,r28,22
	cr6.compare<int32_t>(ctx.r28.s32, 22, xer);
	// bne cr6,0x82d37fe8
	if (!cr6.eq) goto loc_82D37FE8;
	// cmpwi cr6,r27,17
	cr6.compare<int32_t>(ctx.r27.s32, 17, xer);
	// bne cr6,0x82d3802c
	if (!cr6.eq) goto loc_82D3802C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37428
	ctx.lr = 0x82D38028;
	sub_82D37428(ctx, base);
	// b 0x82d37f08
	goto loc_82D37F08;
loc_82D3802C:
	// cmpwi cr6,r27,18
	cr6.compare<int32_t>(ctx.r27.s32, 18, xer);
	// beq cr6,0x82d37fc8
	if (cr6.eq) goto loc_82D37FC8;
	// cmpwi cr6,r27,7
	cr6.compare<int32_t>(ctx.r27.s32, 7, xer);
	// bne cr6,0x82d3804c
	if (!cr6.eq) goto loc_82D3804C;
loc_82D3803C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37cc8
	ctx.lr = 0x82D38048;
	sub_82D37CC8(ctx, base);
	// b 0x82d37f08
	goto loc_82D37F08;
loc_82D3804C:
	// cmpwi cr6,r27,11
	cr6.compare<int32_t>(ctx.r27.s32, 11, xer);
	// bne cr6,0x82d3805c
	if (!cr6.eq) goto loc_82D3805C;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82d37fb0
	goto loc_82D37FB0;
loc_82D3805C:
	// cmpwi cr6,r27,21
	cr6.compare<int32_t>(ctx.r27.s32, 21, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// bne cr6,0x82d37fe0
	if (!cr6.eq) goto loc_82D37FE0;
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x82d37f04
	goto loc_82D37F04;
loc_82D38070:
	// lwz r11,10960(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10960);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d380b0
	if (!cr6.eq) goto loc_82D380B0;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// stw r30,10960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10960, ctx.r30.u32);
	// beq cr6,0x82d37f08
	if (cr6.eq) goto loc_82D37F08;
	// cmpwi cr6,r28,22
	cr6.compare<int32_t>(ctx.r28.s32, 22, xer);
	// bne cr6,0x82d380a8
	if (!cr6.eq) goto loc_82D380A8;
	// cmpwi cr6,r27,8
	cr6.compare<int32_t>(ctx.r27.s32, 8, xer);
	// bne cr6,0x82d380a0
	if (!cr6.eq) goto loc_82D380A0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82d37eac
	goto loc_82D37EAC;
loc_82D380A0:
	// cmpwi cr6,r27,6
	cr6.compare<int32_t>(ctx.r27.s32, 6, xer);
	// beq cr6,0x82d37ec0
	if (cr6.eq) goto loc_82D37EC0;
loc_82D380A8:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// b 0x82d37fe0
	goto loc_82D37FE0;
loc_82D380B0:
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d380e4
	if (!cr6.eq) goto loc_82D380E4;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// beq cr6,0x82d37f08
	if (cr6.eq) goto loc_82D37F08;
	// cmpwi cr6,r28,22
	cr6.compare<int32_t>(ctx.r28.s32, 22, xer);
	// bne cr6,0x82d37fe8
	if (!cr6.eq) goto loc_82D37FE8;
	// cmpwi cr6,r27,18
	cr6.compare<int32_t>(ctx.r27.s32, 18, xer);
	// beq cr6,0x82d37fc8
	if (cr6.eq) goto loc_82D37FC8;
	// cmpwi cr6,r27,7
	cr6.compare<int32_t>(ctx.r27.s32, 7, xer);
	// bne cr6,0x82d37fe8
	if (!cr6.eq) goto loc_82D37FE8;
	// b 0x82d3803c
	goto loc_82D3803C;
loc_82D380E4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D380E8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D380F0"))) PPC_WEAK_FUNC(sub_82D380F0);
PPC_FUNC_IMPL(__imp__sub_82D380F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D380F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x82d3b7d0
	ctx.lr = 0x82D38114;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d38128
	if (!cr6.eq) goto loc_82D38128;
loc_82D38120:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d38228
	goto loc_82D38228;
loc_82D38128:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d38120
	if (cr6.eq) goto loc_82D38120;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x82d38148
	if (!cr6.eq) goto loc_82D38148;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37e68
	ctx.lr = 0x82D38144;
	sub_82D37E68(ctx, base);
	// b 0x82d38220
	goto loc_82D38220;
loc_82D38148:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82d38210
	if (cr6.eq) goto loc_82D38210;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82d381fc
	if (cr6.eq) goto loc_82D381FC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82d381e8
	if (cr6.eq) goto loc_82D381E8;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82d381a4
	if (cr6.eq) goto loc_82D381A4;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82d38190
	if (cr6.eq) goto loc_82D38190;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// bne cr6,0x82d38224
	if (!cr6.eq) goto loc_82D38224;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d378f0
	ctx.lr = 0x82D3818C;
	sub_82D378F0(ctx, base);
	// b 0x82d38220
	goto loc_82D38220;
loc_82D38190:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d379a8
	ctx.lr = 0x82D381A0;
	sub_82D379A8(ctx, base);
	// b 0x82d38220
	goto loc_82D38220;
loc_82D381A4:
	// lwz r11,10064(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10064);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d381b8
	if (cr6.eq) goto loc_82D381B8;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82d38224
	goto loc_82D38224;
loc_82D381B8:
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d381c8
	if (!cr6.eq) goto loc_82D381C8;
	// li r10,10
	ctx.r10.s64 = 10;
	// b 0x82d381d4
	goto loc_82D381D4;
loc_82D381C8:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82d381e0
	if (!cr6.eq) goto loc_82D381E0;
	// li r10,7
	ctx.r10.s64 = 7;
loc_82D381D4:
	// li r11,22
	ctx.r11.s64 = 22;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D381E0:
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82d38224
	goto loc_82D38224;
loc_82D381E8:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37800
	ctx.lr = 0x82D381F8;
	sub_82D37800(ctx, base);
	// b 0x82d38220
	goto loc_82D38220;
loc_82D381FC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d375d0
	ctx.lr = 0x82D3820C;
	sub_82D375D0(ctx, base);
	// b 0x82d38220
	goto loc_82D38220;
loc_82D38210:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37500
	ctx.lr = 0x82D38220;
	sub_82D37500(ctx, base);
loc_82D38220:
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82D38224:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82D38228:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D38230"))) PPC_WEAK_FUNC(sub_82D38230);
PPC_FUNC_IMPL(__imp__sub_82D38230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D38238;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D3824C;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-31136
	ctx.r11.s64 = ctx.r11.s64 + -31136;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,10968
	ctx.r3.s64 = ctx.r31.s64 + 10968;
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r30,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r30.u32);
	// stw r10,10044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10044, ctx.r10.u32);
	// stw r30,10064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10064, ctx.r30.u32);
	// stw r30,10068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10068, ctx.r30.u32);
	// stw r30,10500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10500, ctx.r30.u32);
	// stw r30,10960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10960, ctx.r30.u32);
	// bl 0x82d20188
	ctx.lr = 0x82D3828C;
	sub_82D20188(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D382A0;
	sub_82416C20(ctx, base);
	// addi r29,r31,768
	ctx.r29.s64 = ctx.r31.s64 + 768;
	// stb r30,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r30.u8);
	// li r28,20
	ctx.r28.s64 = 20;
loc_82D382AC:
	// li r5,78
	ctx.r5.s64 = 78;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,-324
	ctx.r3.s64 = ctx.r29.s64 + -324;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D382BC;
	sub_82A0FBE0(ctx, base);
	// stb r30,-246(r29)
	PPC_STORE_U8(ctx.r29.u32 + -246, ctx.r30.u8);
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// stw r30,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// stw r30,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r30.u32);
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
	// stw r30,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r30.u32);
	// stw r30,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r30.u32);
	// stw r30,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r30.u32);
	// stw r30,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r30.u32);
	// stb r30,32(r29)
	PPC_STORE_U8(ctx.r29.u32 + 32, ctx.r30.u8);
	// stw r30,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r30.u32);
	// stw r30,140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 140, ctx.r30.u32);
	// stw r30,144(r29)
	PPC_STORE_U32(ctx.r29.u32 + 144, ctx.r30.u32);
	// stw r30,148(r29)
	PPC_STORE_U32(ctx.r29.u32 + 148, ctx.r30.u32);
	// sth r30,152(r29)
	PPC_STORE_U16(ctx.r29.u32 + 152, ctx.r30.u16);
	// addi r29,r29,480
	ctx.r29.s64 = ctx.r29.s64 + 480;
	// bne 0x82d382ac
	if (!cr0.eq) goto loc_82D382AC;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r30,10504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10504, ctx.r30.u32);
	// li r9,20
	ctx.r9.s64 = 20;
	// stb r30,10508(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10508, ctx.r30.u8);
	// stw r10,10952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10952, ctx.r10.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r30,10588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10588, ctx.r30.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,10596(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10596, ctx.r30.u8);
	// stb r30,10698(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10698, ctx.r30.u8);
	// stb r30,10944(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10944, ctx.r30.u8);
	// stw r30,10948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10948, ctx.r30.u32);
	// stw r30,10956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10956, ctx.r30.u32);
	// stb r30,10072(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10072, ctx.r30.u8);
	// stw r9,10320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10320, ctx.r9.u32);
	// stw r30,10324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10324, ctx.r30.u32);
	// stb r30,10328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10328, ctx.r30.u8);
	// stb r30,10438(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10438, ctx.r30.u8);
	// stb r30,10336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10336, ctx.r30.u8);
	// stw r30,10440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10440, ctx.r30.u32);
	// std r30,10480(r31)
	PPC_STORE_U64(ctx.r31.u32 + 10480, ctx.r30.u64);
	// stw r30,10444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10444, ctx.r30.u32);
	// stw r30,10448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10448, ctx.r30.u32);
	// stw r30,10464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10464, ctx.r30.u32);
	// stw r30,10452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10452, ctx.r30.u32);
	// stw r30,10456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10456, ctx.r30.u32);
	// stw r30,10460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10460, ctx.r30.u32);
	// stb r30,10468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10468, ctx.r30.u8);
	// stw r30,10472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10472, ctx.r30.u32);
	// stw r30,10476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10476, ctx.r30.u32);
	// stw r10,10488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10488, ctx.r10.u32);
	// addi r10,r31,10072
	ctx.r10.s64 = ctx.r31.s64 + 10072;
	// stw r8,10492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10492, ctx.r8.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,10052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10052, ctx.r30.u32);
	// stw r30,10048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10048, ctx.r30.u32);
	// stw r30,10496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10496, ctx.r30.u32);
	// stw r11,10056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10056, ctx.r11.u32);
	// stw r11,10060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10060, ctx.r11.u32);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D383B8"))) PPC_WEAK_FUNC(sub_82D383B8);
PPC_FUNC_IMPL(__imp__sub_82D383B8) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r11,r11,-31136
	ctx.r11.s64 = ctx.r11.s64 + -31136;
	// addi r10,r10,-30940
	ctx.r10.s64 = ctx.r10.s64 + -30940;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r30,r3,10968
	ctx.r30.s64 = ctx.r3.s64 + 10968;
	// stw r10,10968(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10968, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r30,248
	ctx.r3.s64 = ctx.r30.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82D383F4;
	sub_82C9BD88(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82D383FC;
	sub_82CB6B00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8cc8
	ctx.lr = 0x82D38404;
	sub_82CA8CC8(ctx, base);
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

__attribute__((alias("__imp__sub_82D3841C"))) PPC_WEAK_FUNC(sub_82D3841C);
PPC_FUNC_IMPL(__imp__sub_82D3841C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D38420"))) PPC_WEAK_FUNC(sub_82D38420);
PPC_FUNC_IMPL(__imp__sub_82D38420) {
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d38470
	if (cr6.eq) goto loc_82D38470;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82d384a4
	if (cr6.eq) goto loc_82D384A4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d38488
	if (!cr6.eq) goto loc_82D38488;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf138
	ctx.lr = 0x82D38464;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf138
	ctx.lr = 0x82D38470;
	sub_82CAF138(ctx, base);
loc_82D38470:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37cc8
	ctx.lr = 0x82D38484;
	sub_82D37CC8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82D38488:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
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
loc_82D384A4:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb9768
	ctx.lr = 0x82D384AC;
	sub_82CB9768(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d384c8
	if (cr0.eq) goto loc_82D384C8;
	// li r11,21
	ctx.r11.s64 = 21;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d38488
	goto loc_82D38488;
loc_82D384C8:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37428
	ctx.lr = 0x82D384D4;
	sub_82D37428(ctx, base);
	// b 0x82d38488
	goto loc_82D38488;
}

__attribute__((alias("__imp__sub_82D384D8"))) PPC_WEAK_FUNC(sub_82D384D8);
PPC_FUNC_IMPL(__imp__sub_82D384D8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82d383b8
	ctx.lr = 0x82D384F8;
	sub_82D383B8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d38508
	if (cr0.eq) goto loc_82D38508;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D38508;
	sub_821B0060(ctx, base);
loc_82D38508:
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

__attribute__((alias("__imp__sub_82D38524"))) PPC_WEAK_FUNC(sub_82D38524);
PPC_FUNC_IMPL(__imp__sub_82D38524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D38528"))) PPC_WEAK_FUNC(sub_82D38528);
PPC_FUNC_IMPL(__imp__sub_82D38528) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D38548;
	sub_82C9F578(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cb9288
	ctx.lr = 0x82D38550;
	sub_82CB9288(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne 0x82d38570
	if (!cr0.eq) goto loc_82D38570;
	// li r11,23
	ctx.r11.s64 = 23;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82d38590
	goto loc_82D38590;
loc_82D38570:
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d3858c
	if (!cr6.eq) goto loc_82D3858C;
	// bl 0x82d37bd0
	ctx.lr = 0x82D38588;
	sub_82D37BD0(ctx, base);
	// b 0x82d38590
	goto loc_82D38590;
loc_82D3858C:
	// bl 0x82d38420
	ctx.lr = 0x82D38590;
	sub_82D38420(ctx, base);
loc_82D38590:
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

__attribute__((alias("__imp__sub_82D385A8"))) PPC_WEAK_FUNC(sub_82D385A8);
PPC_FUNC_IMPL(__imp__sub_82D385A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D385B0;
	__savegprlr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D385C0;
	sub_82C9F578(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// addi r22,r11,-16144
	ctx.r22.s64 = ctx.r11.s64 + -16144;
	// addi r21,r10,-16140
	ctx.r21.s64 = ctx.r10.s64 + -16140;
	// addi r20,r9,-16136
	ctx.r20.s64 = ctx.r9.s64 + -16136;
	// addi r19,r8,-16132
	ctx.r19.s64 = ctx.r8.s64 + -16132;
	// addi r18,r7,-16128
	ctx.r18.s64 = ctx.r7.s64 + -16128;
	// addi r17,r6,-16124
	ctx.r17.s64 = ctx.r6.s64 + -16124;
	// addi r16,r5,-16120
	ctx.r16.s64 = ctx.r5.s64 + -16120;
	// addi r15,r4,-16116
	ctx.r15.s64 = ctx.r4.s64 + -16116;
	// addi r30,r30,-16176
	ctx.r30.s64 = ctx.r30.s64 + -16176;
	// addi r29,r29,-16172
	ctx.r29.s64 = ctx.r29.s64 + -16172;
	// addi r28,r28,-16168
	ctx.r28.s64 = ctx.r28.s64 + -16168;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// addi r27,r27,-16164
	ctx.r27.s64 = ctx.r27.s64 + -16164;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r26,r26,-16160
	ctx.r26.s64 = ctx.r26.s64 + -16160;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r25,r25,-16156
	ctx.r25.s64 = ctx.r25.s64 + -16156;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// addi r24,r24,-16152
	ctx.r24.s64 = ctx.r24.s64 + -16152;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// addi r23,r23,-16148
	ctx.r23.s64 = ctx.r23.s64 + -16148;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D38688;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D386D0;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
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
	// bl 0x82e10e90
	ctx.lr = 0x82D38714;
	sub_82E10E90(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r14,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r14.u32 + ctx.r11.u32);
	// lbz r30,313(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// lbz r29,314(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d3874c
	if (!cr0.eq) goto loc_82D3874C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D3873C;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3874c
	if (!cr0.eq) goto loc_82D3874C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d38910
	goto loc_82D38910;
loc_82D3874C:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82d3890c
	if (cr6.gt) goto loc_82D3890C;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-30928
	ctx.r12.s64 = ctx.r12.s64 + -30928;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32044
	ctx.r12.s64 = -2100035584;
	// nop 
	// addi r12,r12,-30848
	ctx.r12.s64 = ctx.r12.s64 + -30848;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D38780;
	case 1:
		goto loc_82D3890C;
	case 2:
		goto loc_82D38790;
	case 3:
		goto loc_82D388AC;
	case 4:
		goto loc_82D38828;
	case 5:
		goto loc_82D3890C;
	case 6:
		goto loc_82D3890C;
	case 7:
		goto loc_82D3890C;
	case 8:
		goto loc_82D38844;
	case 9:
		goto loc_82D3890C;
	case 10:
		goto loc_82D3890C;
	case 11:
		goto loc_82D3890C;
	case 12:
		goto loc_82D387B4;
	case 13:
		goto loc_82D387D4;
	case 14:
		goto loc_82D3890C;
	case 15:
		goto loc_82D38850;
	case 16:
		goto loc_82D3890C;
	case 17:
		goto loc_82D38838;
	case 18:
		goto loc_82D3890C;
	case 19:
		goto loc_82D388A4;
	case 20:
		goto loc_82D388FC;
	case 21:
		goto loc_82D3890C;
	case 22:
		goto loc_82D388AC;
	default:
		return;
	}
loc_82D38780:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82D38784:
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
loc_82D38788:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D38790:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d36e80
	ctx.lr = 0x82D38798;
	sub_82D36E80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d387ac
	if (cr0.eq) goto loc_82D387AC;
	// bl 0x82d38528
	ctx.lr = 0x82D387A8;
	sub_82D38528(ctx, base);
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D387AC:
	// bl 0x82ca9010
	ctx.lr = 0x82D387B0;
	sub_82CA9010(ctx, base);
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D387B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D387BC;
	sub_82C9F578(ctx, base);
	// bl 0x82cb9358
	ctx.lr = 0x82D387C0;
	sub_82CB9358(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r3,11352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11352, ctx.r3.u32);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D387D4:
	// addi r30,r31,10968
	ctx.r30.s64 = ctx.r31.s64 + 10968;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caaa88
	ctx.lr = 0x82D387F0;
	sub_82CAAA88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3890c
	if (cr0.eq) goto loc_82D3890C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D3880C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r28,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r28.u8);
	// beq 0x82d38820
	if (cr0.eq) goto loc_82D38820;
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82d38788
	goto loc_82D38788;
loc_82D38820:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82d38788
	goto loc_82D38788;
loc_82D38828:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82D3882C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37128
	ctx.lr = 0x82D38834;
	sub_82D37128(ctx, base);
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D38838:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d37278
	ctx.lr = 0x82D38840;
	sub_82D37278(ctx, base);
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D38844:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d373c0
	ctx.lr = 0x82D3884C;
	sub_82D373C0(ctx, base);
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D38850:
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d3890c
	if (!cr6.eq) goto loc_82D3890C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D38864;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3890c
	if (cr0.eq) goto loc_82D3890C;
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// bne cr6,0x82d3887c
	if (!cr6.eq) goto loc_82D3887C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82d3882c
	goto loc_82D3882C;
loc_82D3887C:
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// bne cr6,0x82d3890c
	if (!cr6.eq) goto loc_82D3890C;
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d3890c
	if (cr6.eq) goto loc_82D3890C;
	// stb r28,49(r11)
	PPC_STORE_U8(ctx.r11.u32 + 49, ctx.r28.u8);
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// bl 0x82decf28
	ctx.lr = 0x82D3889C;
	sub_82DECF28(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82d38784
	goto loc_82D38784;
loc_82D388A4:
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D388AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D388B4;
	sub_82C9F578(ctx, base);
	// bl 0x82cb9288
	ctx.lr = 0x82D388B8;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// bne 0x82d388e4
	if (!cr0.eq) goto loc_82D388E4;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D388E0;
	sub_82CB4A30(ctx, base);
	// b 0x82d388f4
	goto loc_82D388F4;
loc_82D388E4:
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D388F4;
	sub_82CB4A60(ctx, base);
loc_82D388F4:
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x82d3890c
	goto loc_82D3890C;
loc_82D388FC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D3890C;
	sub_82416AC0(ctx, base);
loc_82D3890C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82D38910:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D38918"))) PPC_WEAK_FUNC(sub_82D38918);
PPC_FUNC_IMPL(__imp__sub_82D38918) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r31,314(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 314);
	// bl 0x82c9f578
	ctx.lr = 0x82D38938;
	sub_82C9F578(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x82d3895c
	if (cr6.eq) goto loc_82D3895C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// beq cr6,0x82d38954
	if (cr6.eq) goto loc_82D38954;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d38960
	goto loc_82D38960;
loc_82D38954:
	// bl 0x82cb94a8
	ctx.lr = 0x82D38958;
	sub_82CB94A8(ctx, base);
	// b 0x82d38960
	goto loc_82D38960;
loc_82D3895C:
	// bl 0x82cbdfd0
	ctx.lr = 0x82D38960;
	sub_82CBDFD0(ctx, base);
loc_82D38960:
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

__attribute__((alias("__imp__sub_82D38974"))) PPC_WEAK_FUNC(sub_82D38974);
PPC_FUNC_IMPL(__imp__sub_82D38974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D38978"))) PPC_WEAK_FUNC(sub_82D38978);
PPC_FUNC_IMPL(__imp__sub_82D38978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82D38980;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D38994;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r11,r11,-30904
	ctx.r11.s64 = ctx.r11.s64 + -30904;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82D389B4;
	sub_82416C20(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r30,1896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1896, ctx.r30.u32);
	// addi r11,r31,2264
	ctx.r11.s64 = ctx.r31.s64 + 2264;
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// addi r29,r31,768
	ctx.r29.s64 = ctx.r31.s64 + 768;
	// stb r30,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r30.u8);
	// li r28,3
	ctx.r28.s64 = 3;
	// stb r27,2260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2260, ctx.r27.u8);
	// stw r30,2264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2264, ctx.r30.u32);
	// stw r30,2268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2268, ctx.r30.u32);
loc_82D389E0:
	// li r5,78
	ctx.r5.s64 = 78;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,-324
	ctx.r3.s64 = ctx.r29.s64 + -324;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D389F0;
	sub_82A0FBE0(ctx, base);
	// stb r30,-246(r29)
	PPC_STORE_U8(ctx.r29.u32 + -246, ctx.r30.u8);
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// stw r30,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// stw r30,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r30.u32);
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
	// stw r30,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r30.u32);
	// stw r30,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r30.u32);
	// stw r30,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r30.u32);
	// stw r30,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r30.u32);
	// stb r30,32(r29)
	PPC_STORE_U8(ctx.r29.u32 + 32, ctx.r30.u8);
	// stw r30,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r30.u32);
	// stw r30,140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 140, ctx.r30.u32);
	// stw r30,144(r29)
	PPC_STORE_U32(ctx.r29.u32 + 144, ctx.r30.u32);
	// stw r30,148(r29)
	PPC_STORE_U32(ctx.r29.u32 + 148, ctx.r30.u32);
	// sth r30,152(r29)
	PPC_STORE_U16(ctx.r29.u32 + 152, ctx.r30.u16);
	// addi r29,r29,480
	ctx.r29.s64 = ctx.r29.s64 + 480;
	// bne 0x82d389e0
	if (!cr0.eq) goto loc_82D389E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r30,1900(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1900, ctx.r30.u8);
	// stb r30,1978(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1978, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,2224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2224, ctx.r30.u8);
	// stb r30,2225(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2225, ctx.r30.u8);
	// stw r30,2256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2256, ctx.r30.u32);
	// stw r30,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r30.u32);
	// stw r30,1892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1892, ctx.r30.u32);
	// stw r30,1888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1888, ctx.r30.u32);
	// stb r27,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r27.u8);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r11,1884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1884, ctx.r11.u32);
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
	// stb r30,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D38A84"))) PPC_WEAK_FUNC(sub_82D38A84);
PPC_FUNC_IMPL(__imp__sub_82D38A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D38A88"))) PPC_WEAK_FUNC(sub_82D38A88);
PPC_FUNC_IMPL(__imp__sub_82D38A88) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-30904
	ctx.r11.s64 = ctx.r11.s64 + -30904;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D38AB4;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d38ac4
	if (cr0.eq) goto loc_82D38AC4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D38AC4;
	sub_821B0060(ctx, base);
loc_82D38AC4:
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

__attribute__((alias("__imp__sub_82D38AE0"))) PPC_WEAK_FUNC(sub_82D38AE0);
PPC_FUNC_IMPL(__imp__sub_82D38AE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D38AE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82D38AFC;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82d38b64
	if (cr0.eq) goto loc_82D38B64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x82d38b34
	if (cr6.eq) goto loc_82D38B34;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82d38b3c
	if (!cr6.eq) goto loc_82D38B3C;
	// addi r4,r31,1900
	ctx.r4.s64 = ctx.r31.s64 + 1900;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82d3baf8
	ctx.lr = 0x82D38B24;
	sub_82D3BAF8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cba398
	ctx.lr = 0x82D38B30;
	sub_82CBA398(ctx, base);
	// b 0x82d38b3c
	goto loc_82D38B3C;
loc_82D38B34:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9fe0
	ctx.lr = 0x82D38B3C;
	sub_82CB9FE0(ctx, base);
loc_82D38B3C:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d38b54
	if (!cr6.eq) goto loc_82D38B54;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d38b60
	goto loc_82D38B60;
loc_82D38B54:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D38B60:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D38B64:
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D38B6C"))) PPC_WEAK_FUNC(sub_82D38B6C);
PPC_FUNC_IMPL(__imp__sub_82D38B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D38B70"))) PPC_WEAK_FUNC(sub_82D38B70);
PPC_FUNC_IMPL(__imp__sub_82D38B70) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82d38bac
	if (!cr6.eq) goto loc_82D38BAC;
loc_82D38B94:
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d38c30
	goto loc_82D38C30;
loc_82D38BAC:
	// lwz r11,12(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82d38b94
	if (cr6.lt) goto loc_82D38B94;
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d38c1c
	if (cr6.eq) goto loc_82D38C1C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d38c2c
	if (!cr6.eq) goto loc_82D38C2C;
	// lwz r4,16(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D38BE0;
	sub_82CB4A60(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82d38bf0
	if (!cr6.eq) goto loc_82D38BF0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d38c30
	goto loc_82D38C30;
loc_82D38BF0:
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9278
	ctx.lr = 0x82D38BFC;
	sub_82CB9278(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d38c1c
	if (!cr6.eq) goto loc_82D38C1C;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb9208
	ctx.lr = 0x82D38C14;
	sub_82CB9208(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d38c20
	goto loc_82D38C20;
loc_82D38C1C:
	// li r11,18
	ctx.r11.s64 = 18;
loc_82D38C20:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D38C2C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D38C30:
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

__attribute__((alias("__imp__sub_82D38C48"))) PPC_WEAK_FUNC(sub_82D38C48);
PPC_FUNC_IMPL(__imp__sub_82D38C48) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82466fe8
	ctx.lr = 0x82D38C68;
	sub_82466FE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
	// bne 0x82d38c88
	if (!cr0.eq) goto loc_82D38C88;
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d38d40
	goto loc_82D38D40;
loc_82D38C88:
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x824670b8
	ctx.lr = 0x82D38C90;
	sub_824670B8(ctx, base);
	// lis r4,81
	ctx.r4.s64 = 5308416;
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// ori r4,r4,110
	ctx.r4.u64 = ctx.r4.u64 | 110;
	// bl 0x82467168
	ctx.lr = 0x82D38CA0;
	sub_82467168(ctx, base);
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r11,r1,76
	ctx.r11.s64 = ctx.r1.s64 + 76;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82D38CB0:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82d38cb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D38CB0;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// sth r9,4(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4, ctx.r9.u16);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82d38cd8
	if (!cr6.eq) goto loc_82D38CD8;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a11f80
	ctx.lr = 0x82D38CD8;
	sub_82A11F80(ctx, base);
loc_82D38CD8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x824671b0
	ctx.lr = 0x82D38CE4;
	sub_824671B0(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82467240
	ctx.lr = 0x82D38CF0;
	sub_82467240(ctx, base);
	// addi r4,r31,408
	ctx.r4.s64 = ctx.r31.s64 + 408;
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82467238
	ctx.lr = 0x82D38CFC;
	sub_82467238(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x824670c0
	ctx.lr = 0x82D38D08;
	sub_824670C0(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D38D24;
	sub_82416B50(ctx, base);
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// bl 0x82467248
	ctx.lr = 0x82D38D2C;
	sub_82467248(ctx, base);
	// lwz r4,404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d38d40
	if (cr6.eq) goto loc_82D38D40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D38D40;
	sub_821B1B88(ctx, base);
loc_82D38D40:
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

__attribute__((alias("__imp__sub_82D38D58"))) PPC_WEAK_FUNC(sub_82D38D58);
PPC_FUNC_IMPL(__imp__sub_82D38D58) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stb r11,2260(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2260, ctx.r11.u8);
	// bne cr6,0x82d38dbc
	if (!cr6.eq) goto loc_82D38DBC;
	// lwz r11,2264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d38d90
	if (cr6.eq) goto loc_82D38D90;
loc_82D38D88:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d38da8
	goto loc_82D38DA8;
loc_82D38D90:
	// addi r3,r31,1900
	ctx.r3.s64 = ctx.r31.s64 + 1900;
	// bl 0x82d12eb0
	ctx.lr = 0x82D38D98;
	sub_82D12EB0(ctx, base);
	// stw r3,2264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2264, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d38d88
	if (cr0.eq) goto loc_82D38D88;
loc_82D38DA4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D38DA8:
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
loc_82D38DBC:
	// lwz r11,2268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2268);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d38d88
	if (!cr6.eq) goto loc_82D38D88;
	// addi r3,r31,1978
	ctx.r3.s64 = ctx.r31.s64 + 1978;
	// bl 0x82d12eb0
	ctx.lr = 0x82D38DD0;
	sub_82D12EB0(ctx, base);
	// stw r3,2268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2268, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d38da4
	if (!cr0.eq) goto loc_82D38DA4;
	// lwz r11,2264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d38d88
	if (cr6.eq) goto loc_82D38D88;
	// bl 0x82d12f18
	ctx.lr = 0x82D38DEC;
	sub_82D12F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2264, ctx.r11.u32);
	// b 0x82d38d88
	goto loc_82D38D88;
}

__attribute__((alias("__imp__sub_82D38DF8"))) PPC_WEAK_FUNC(sub_82D38DF8);
PPC_FUNC_IMPL(__imp__sub_82D38DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D38E00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82d38e58
	if (!cr6.lt) goto loc_82D38E58;
	// addi r11,r11,566
	ctx.r11.s64 = ctx.r11.s64 + 566;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r30,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d38e58
	if (cr6.eq) goto loc_82D38E58;
	// bl 0x823c1e10
	ctx.lr = 0x82D38E2C;
	sub_823C1E10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82d38e5c
	if (cr0.eq) goto loc_82D38E5C;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82d38e44
	if (!cr6.lt) goto loc_82D38E44;
	// stb r29,2260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2260, ctx.r29.u8);
loc_82D38E44:
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d38e58
	if (cr6.eq) goto loc_82D38E58;
	// bl 0x82d12f18
	ctx.lr = 0x82D38E54;
	sub_82D12F18(ctx, base);
	// stwx r29,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r29.u32);
loc_82D38E58:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D38E5C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D38E64"))) PPC_WEAK_FUNC(sub_82D38E64);
PPC_FUNC_IMPL(__imp__sub_82D38E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D38E68"))) PPC_WEAK_FUNC(sub_82D38E68);
PPC_FUNC_IMPL(__imp__sub_82D38E68) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D38E88;
	sub_82C9F578(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82cb9358
	ctx.lr = 0x82D38E90;
	sub_82CB9358(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb93b0
	ctx.lr = 0x82D38E98;
	sub_82CB93B0(ctx, base);
	// stw r3,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r3.u32);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// stw r3,1892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1892, ctx.r3.u32);
	// blt cr6,0x82d38eb0
	if (cr6.lt) goto loc_82D38EB0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r11.u8);
loc_82D38EB0:
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82caf070
	ctx.lr = 0x82D38EB8;
	sub_82CAF070(ctx, base);
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82caf070
	ctx.lr = 0x82D38EC0;
	sub_82CAF070(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D38ECC;
	sub_82E10E90(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82D38EF8"))) PPC_WEAK_FUNC(sub_82D38EF8);
PPC_FUNC_IMPL(__imp__sub_82D38EF8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,1896(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d38f5c
	if (!cr6.eq) goto loc_82D38F5C;
	// li r3,952
	ctx.r3.s64 = 952;
	// bl 0x821b0058
	ctx.lr = 0x82D38F20;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d38f34
	if (cr0.eq) goto loc_82D38F34;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82de99a8
	ctx.lr = 0x82D38F30;
	sub_82DE99A8(ctx, base);
	// b 0x82d38f38
	goto loc_82D38F38;
loc_82D38F34:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D38F38:
	// stw r3,1896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1896, ctx.r3.u32);
	// addi r4,r31,1900
	ctx.r4.s64 = ctx.r31.s64 + 1900;
	// bl 0x82de9a48
	ctx.lr = 0x82D38F44;
	sub_82DE9A48(ctx, base);
	// lwz r4,1896(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1896);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d38f60
	if (cr6.eq) goto loc_82D38F60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D38F58;
	sub_821B1B88(ctx, base);
	// b 0x82d38f60
	goto loc_82D38F60;
loc_82D38F5C:
	// bl 0x82dea1f0
	ctx.lr = 0x82D38F60;
	sub_82DEA1F0(ctx, base);
loc_82D38F60:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D38F6C;
	sub_82E10E90(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82D38F94"))) PPC_WEAK_FUNC(sub_82D38F94);
PPC_FUNC_IMPL(__imp__sub_82D38F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D38F98"))) PPC_WEAK_FUNC(sub_82D38F98);
PPC_FUNC_IMPL(__imp__sub_82D38F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D38FA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,511
	ctx.r5.s64 = 511;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// addi r3,r1,97
	ctx.r3.s64 = ctx.r1.s64 + 97;
	// bl 0x82a0fbe0
	ctx.lr = 0x82D38FC4;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// addi r31,r11,7952
	ctx.r31.s64 = ctx.r11.s64 + 7952;
	// beq cr6,0x82d39078
	if (cr6.eq) goto loc_82D39078;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82d3906c
	if (cr6.eq) goto loc_82D3906C;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82d39060
	if (cr6.eq) goto loc_82D39060;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82d39050
	if (cr6.eq) goto loc_82D39050;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(ctx.r30.s32, 5, xer);
	// bne cr6,0x82d39084
	if (!cr6.eq) goto loc_82D39084;
	// lis r4,711
	ctx.r4.s64 = 46596096;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,2
	ctx.r5.s64 = 2;
	// ori r4,r4,230
	ctx.r4.u64 = ctx.r4.u64 | 230;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82441388
	ctx.lr = 0x82D39010;
	sub_82441388(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82429398
	ctx.lr = 0x82D39020;
	sub_82429398(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8241e9d8
	ctx.lr = 0x82D39038;
	sub_8241E9D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82416720
	ctx.lr = 0x82D39044;
	sub_82416720(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// stb r10,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r10.u8);
	// b 0x82d390b0
	goto loc_82D390B0;
loc_82D39050:
	// lis r11,501
	ctx.r11.s64 = 32833536;
	// li r3,1
	ctx.r3.s64 = 1;
	// ori r11,r11,19
	ctx.r11.u64 = ctx.r11.u64 | 19;
	// b 0x82d39080
	goto loc_82D39080;
loc_82D39060:
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// b 0x82d39080
	goto loc_82D39080;
loc_82D3906C:
	// lis r11,512
	ctx.r11.s64 = 33554432;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// b 0x82d39080
	goto loc_82D39080;
loc_82D39078:
	// lis r11,713
	ctx.r11.s64 = 46727168;
	// ori r11,r11,12
	ctx.r11.u64 = ctx.r11.u64 | 12;
loc_82D39080:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82D39084:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x82429398
	ctx.lr = 0x82D39090;
	sub_82429398(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8241ea10
	ctx.lr = 0x82D390A0;
	sub_8241EA10(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82416720
	ctx.lr = 0x82D390AC;
	sub_82416720(ctx, base);
	// stb r30,314(r29)
	PPC_STORE_U8(ctx.r29.u32 + 314, ctx.r30.u8);
loc_82D390B0:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,313(r29)
	PPC_STORE_U8(ctx.r29.u32 + 313, ctx.r11.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D390C4;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D390D0;
	sub_82416B50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D390DC"))) PPC_WEAK_FUNC(sub_82D390DC);
PPC_FUNC_IMPL(__imp__sub_82D390DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D390E0"))) PPC_WEAK_FUNC(sub_82D390E0);
PPC_FUNC_IMPL(__imp__sub_82D390E0) {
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
	// lwz r11,1896(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1896);
	// lbz r10,313(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3914c
	if (!cr6.eq) goto loc_82D3914C;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,17
	cr6.compare<int32_t>(ctx.r10.s32, 17, xer);
	// stw r11,1896(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1896, ctx.r11.u32);
	// bne cr6,0x82d39138
	if (!cr6.eq) goto loc_82D39138;
	// lbz r10,314(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// bne cr6,0x82d39124
	if (!cr6.eq) goto loc_82D39124;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82d38ae0
	ctx.lr = 0x82D39120;
	sub_82D38AE0(ctx, base);
	// b 0x82d39144
	goto loc_82D39144;
loc_82D39124:
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// bne cr6,0x82d3913c
	if (!cr6.eq) goto loc_82D3913C;
	// li r10,15
	ctx.r10.s64 = 15;
	// b 0x82d39140
	goto loc_82D39140;
loc_82D39138:
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
loc_82D3913C:
	// li r10,18
	ctx.r10.s64 = 18;
loc_82D39140:
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
loc_82D39144:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d39178
	goto loc_82D39178;
loc_82D3914C:
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d39174
	if (!cr6.eq) goto loc_82D39174;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// stw r11,404(r3)
	PPC_STORE_U32(ctx.r3.u32 + 404, ctx.r11.u32);
	// beq cr6,0x82d39144
	if (cr6.eq) goto loc_82D39144;
	// cmpwi cr6,r10,17
	cr6.compare<int32_t>(ctx.r10.s32, 17, xer);
	// beq cr6,0x82d39144
	if (cr6.eq) goto loc_82D39144;
	// b 0x82d39138
	goto loc_82D39138;
loc_82D39174:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D39178:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D39188"))) PPC_WEAK_FUNC(sub_82D39188);
PPC_FUNC_IMPL(__imp__sub_82D39188) {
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
	// lwz r11,1896(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1896);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3921c
	if (!cr6.eq) goto loc_82D3921C;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d391fc
	if (!cr6.eq) goto loc_82D391FC;
	// addi r4,r11,344
	ctx.r4.s64 = ctx.r11.s64 + 344;
	// addi r3,r3,1900
	ctx.r3.s64 = ctx.r3.s64 + 1900;
	// li r5,360
	ctx.r5.s64 = 360;
	// bl 0x82a12c20
	ctx.lr = 0x82D391C0;
	sub_82A12C20(ctx, base);
	// lwz r3,1896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1896);
	// bl 0x82dea1a8
	ctx.lr = 0x82D391C8;
	sub_82DEA1A8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38d58
	ctx.lr = 0x82D391D4;
	sub_82D38D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// li r11,14
	ctx.r11.s64 = 14;
	// beq cr6,0x82d391f0
	if (cr6.eq) goto loc_82D391F0;
	// li r11,18
	ctx.r11.s64 = 18;
loc_82D391F0:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d39220
	goto loc_82D39220;
loc_82D391FC:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3921c
	if (!cr6.eq) goto loc_82D3921C;
	// li r11,17
	ctx.r11.s64 = 17;
	// li r10,15
	ctx.r10.s64 = 15;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d39220
	goto loc_82D39220;
loc_82D3921C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D39220:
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

__attribute__((alias("__imp__sub_82D39234"))) PPC_WEAK_FUNC(sub_82D39234);
PPC_FUNC_IMPL(__imp__sub_82D39234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39238"))) PPC_WEAK_FUNC(sub_82D39238);
PPC_FUNC_IMPL(__imp__sub_82D39238) {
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
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d39264
	if (cr6.eq) goto loc_82D39264;
loc_82D3925C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d392c4
	goto loc_82D392C4;
loc_82D39264:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d39274
	if (cr6.eq) goto loc_82D39274;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3925c
	if (!cr6.eq) goto loc_82D3925C;
loc_82D39274:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,17
	ctx.r11.s64 = 17;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// bne cr6,0x82d39294
	if (!cr6.eq) goto loc_82D39294;
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D39294:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D392A0;
	sub_82416B50(ctx, base);
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d392c0
	if (cr6.eq) goto loc_82D392C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82D392BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
loc_82D392C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D392C4:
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

__attribute__((alias("__imp__sub_82D392DC"))) PPC_WEAK_FUNC(sub_82D392DC);
PPC_FUNC_IMPL(__imp__sub_82D392DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D392E0"))) PPC_WEAK_FUNC(sub_82D392E0);
PPC_FUNC_IMPL(__imp__sub_82D392E0) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D392FC"))) PPC_WEAK_FUNC(sub_82D392FC);
PPC_FUNC_IMPL(__imp__sub_82D392FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39300"))) PPC_WEAK_FUNC(sub_82D39300);
PPC_FUNC_IMPL(__imp__sub_82D39300) {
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
	// addi r31,r3,2264
	ctx.r31.s64 = ctx.r3.s64 + 2264;
	// li r30,2
	ctx.r30.s64 = 2;
loc_82D3931C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82d39334
	if (cr6.eq) goto loc_82D39334;
	// bl 0x82d12f18
	ctx.lr = 0x82D3932C;
	sub_82D12F18(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82D39334:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x82d3931c
	if (!cr0.eq) goto loc_82D3931C;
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

__attribute__((alias("__imp__sub_82D3935C"))) PPC_WEAK_FUNC(sub_82D3935C);
PPC_FUNC_IMPL(__imp__sub_82D3935C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39360"))) PPC_WEAK_FUNC(sub_82D39360);
PPC_FUNC_IMPL(__imp__sub_82D39360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D39368;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x82d3b7d0
	ctx.lr = 0x82D39384;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d39398
	if (!cr6.eq) goto loc_82D39398;
loc_82D39390:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d393f8
	goto loc_82D393F8;
loc_82D39398:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82d39390
	if (cr6.eq) goto loc_82D39390;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82d393b8
	if (!cr6.eq) goto loc_82D393B8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d390e0
	ctx.lr = 0x82D393B4;
	sub_82D390E0(ctx, base);
	// b 0x82d393f0
	goto loc_82D393F0;
loc_82D393B8:
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82d393e0
	if (cr6.eq) goto loc_82D393E0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82d393f4
	if (!cr6.eq) goto loc_82D393F4;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d39238
	ctx.lr = 0x82D393DC;
	sub_82D39238(ctx, base);
	// b 0x82d393f0
	goto loc_82D393F0;
loc_82D393E0:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d39188
	ctx.lr = 0x82D393F0;
	sub_82D39188(ctx, base);
loc_82D393F0:
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82D393F4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82D393F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D39400"))) PPC_WEAK_FUNC(sub_82D39400);
PPC_FUNC_IMPL(__imp__sub_82D39400) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D39424;
	sub_82416B50(ctx, base);
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d39440
	if (!cr6.eq) goto loc_82D39440;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bne cr6,0x82d394c0
	if (!cr6.eq) goto loc_82D394C0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82d3945c
	goto loc_82D3945C;
loc_82D39440:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82d394c0
	if (!cr6.eq) goto loc_82D394C0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d39468
	if (!cr6.eq) goto loc_82D39468;
	// li r11,48
	ctx.r11.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,408(r31)
	PPC_STORE_U8(ctx.r31.u32 + 408, ctx.r11.u8);
loc_82D3945C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38c48
	ctx.lr = 0x82D39464;
	sub_82D38C48(ctx, base);
	// b 0x82d394c0
	goto loc_82D394C0;
loc_82D39468:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82d3947c
	if (!cr6.eq) goto loc_82D3947C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38e68
	ctx.lr = 0x82D39478;
	sub_82D38E68(ctx, base);
	// b 0x82d394c0
	goto loc_82D394C0;
loc_82D3947C:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82d3948c
	if (!cr6.eq) goto loc_82D3948C;
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d394b4
	goto loc_82D394B4;
loc_82D3948C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d394c0
	if (!cr6.eq) goto loc_82D394C0;
	// lwz r3,1896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1896);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d394b0
	if (cr6.eq) goto loc_82D394B0;
	// bl 0x82dea1f0
	ctx.lr = 0x82D394A4;
	sub_82DEA1F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38ef8
	ctx.lr = 0x82D394AC;
	sub_82D38EF8(ctx, base);
	// b 0x82d394c0
	goto loc_82D394C0;
loc_82D394B0:
	// li r11,18
	ctx.r11.s64 = 18;
loc_82D394B4:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D394C0:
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

__attribute__((alias("__imp__sub_82D394D8"))) PPC_WEAK_FUNC(sub_82D394D8);
PPC_FUNC_IMPL(__imp__sub_82D394D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D394E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-2096(r1)
	ea = -2096 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82d39584
	if (cr6.eq) goto loc_82D39584;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82d39590
	if (!cr6.eq) goto loc_82D39590;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82cb9570
	ctx.lr = 0x82D39508;
	sub_82CB9570(ctx, base);
	// stw r3,1884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1884, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82d3951c
	if (!cr6.eq) goto loc_82D3951C;
	// li r11,18
	ctx.r11.s64 = 18;
	// b 0x82d39574
	goto loc_82D39574;
loc_82D3951C:
	// bl 0x82278508
	ctx.lr = 0x82D39520;
	sub_82278508(ctx, base);
	// lis r11,6
	ctx.r11.s64 = 393216;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// ori r30,r11,6010
	ctx.r30.u64 = ctx.r11.u64 | 6010;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// add r4,r10,r30
	ctx.r4.u64 = ctx.r10.u64 + ctx.r30.u64;
	// li r5,1980
	ctx.r5.s64 = 1980;
	// bl 0x82a12c20
	ctx.lr = 0x82D3953C;
	sub_82A12C20(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82D39540;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r31,1900
	ctx.r6.s64 = ctx.r31.s64 + 1900;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r5,19193(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19193);
	// bl 0x82295f68
	ctx.lr = 0x82D3955C;
	sub_82295F68(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82D39560;
	sub_82278508(ctx, base);
	// add r3,r3,r30
	ctx.r3.u64 = ctx.r3.u64 + ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,1980
	ctx.r5.s64 = 1980;
	// bl 0x82a12c20
	ctx.lr = 0x82D39570;
	sub_82A12C20(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
loc_82D39574:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d39590
	goto loc_82D39590;
loc_82D39584:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38e68
	ctx.lr = 0x82D3958C;
	sub_82D38E68(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82D39590:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,2096
	ctx.r1.s64 = ctx.r1.s64 + 2096;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3959C"))) PPC_WEAK_FUNC(sub_82D3959C);
PPC_FUNC_IMPL(__imp__sub_82D3959C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D395A0"))) PPC_WEAK_FUNC(sub_82D395A0);
PPC_FUNC_IMPL(__imp__sub_82D395A0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D395C0;
	sub_82C9F578(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cb9288
	ctx.lr = 0x82D395C8;
	sub_82CB9288(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne 0x82d395e8
	if (!cr0.eq) goto loc_82D395E8;
	// li r11,18
	ctx.r11.s64 = 18;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82d39608
	goto loc_82D39608;
loc_82D395E8:
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d39604
	if (!cr6.eq) goto loc_82D39604;
	// bl 0x82d38b70
	ctx.lr = 0x82D39600;
	sub_82D38B70(ctx, base);
	// b 0x82d39608
	goto loc_82D39608;
loc_82D39604:
	// bl 0x82d394d8
	ctx.lr = 0x82D39608;
	sub_82D394D8(ctx, base);
loc_82D39608:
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

__attribute__((alias("__imp__sub_82D39620"))) PPC_WEAK_FUNC(sub_82D39620);
PPC_FUNC_IMPL(__imp__sub_82D39620) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D39628;
	__savegprlr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D39638;
	sub_82C9F578(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// addi r22,r11,-16144
	ctx.r22.s64 = ctx.r11.s64 + -16144;
	// addi r21,r10,-16140
	ctx.r21.s64 = ctx.r10.s64 + -16140;
	// addi r20,r9,-16136
	ctx.r20.s64 = ctx.r9.s64 + -16136;
	// addi r19,r8,-16132
	ctx.r19.s64 = ctx.r8.s64 + -16132;
	// addi r18,r7,-16128
	ctx.r18.s64 = ctx.r7.s64 + -16128;
	// addi r17,r6,-16124
	ctx.r17.s64 = ctx.r6.s64 + -16124;
	// addi r16,r5,-16120
	ctx.r16.s64 = ctx.r5.s64 + -16120;
	// addi r15,r4,-16116
	ctx.r15.s64 = ctx.r4.s64 + -16116;
	// addi r30,r30,-16176
	ctx.r30.s64 = ctx.r30.s64 + -16176;
	// addi r29,r29,-16172
	ctx.r29.s64 = ctx.r29.s64 + -16172;
	// addi r28,r28,-16168
	ctx.r28.s64 = ctx.r28.s64 + -16168;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// addi r27,r27,-16164
	ctx.r27.s64 = ctx.r27.s64 + -16164;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r26,r26,-16160
	ctx.r26.s64 = ctx.r26.s64 + -16160;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r25,r25,-16156
	ctx.r25.s64 = ctx.r25.s64 + -16156;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// addi r24,r24,-16152
	ctx.r24.s64 = ctx.r24.s64 + -16152;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// addi r23,r23,-16148
	ctx.r23.s64 = ctx.r23.s64 + -16148;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D39700;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D39748;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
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
	// bl 0x82e10e90
	ctx.lr = 0x82D3978C;
	sub_82E10E90(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r14,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r14.u32 + ctx.r11.u32);
	// lbz r30,313(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d397c0
	if (!cr0.eq) goto loc_82D397C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D397B0;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d397c0
	if (!cr0.eq) goto loc_82D397C0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d39958
	goto loc_82D39958;
loc_82D397C0:
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bgt cr6,0x82d39954
	if (cr6.gt) goto loc_82D39954;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-30696
	ctx.r12.s64 = ctx.r12.s64 + -30696;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32044
	ctx.r12.s64 = -2100035584;
	// nop 
	// addi r12,r12,-26636
	ctx.r12.s64 = ctx.r12.s64 + -26636;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D397F4;
	case 1:
		goto loc_82D39954;
	case 2:
		goto loc_82D39804;
	case 3:
		goto loc_82D39824;
	case 4:
		goto loc_82D398F4;
	case 5:
		goto loc_82D39840;
	case 6:
		goto loc_82D39954;
	case 7:
		goto loc_82D39954;
	case 8:
		goto loc_82D3984C;
	case 9:
		goto loc_82D39954;
	case 10:
		goto loc_82D39954;
	case 11:
		goto loc_82D39954;
	case 12:
		goto loc_82D39954;
	case 13:
		goto loc_82D3985C;
	case 14:
		goto loc_82D398EC;
	case 15:
		goto loc_82D39944;
	case 16:
		goto loc_82D39954;
	case 17:
		goto loc_82D398F4;
	default:
		return;
	}
loc_82D397F4:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38ae0
	ctx.lr = 0x82D39800;
	sub_82D38AE0(ctx, base);
	// b 0x82d39954
	goto loc_82D39954;
loc_82D39804:
	// lbz r11,401(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 401);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,9
	ctx.r11.s64 = 9;
	// bne 0x82d3981c
	if (!cr0.eq) goto loc_82D3981C;
	// li r11,6
	ctx.r11.s64 = 6;
loc_82D3981C:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d39954
	goto loc_82D39954;
loc_82D39824:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38918
	ctx.lr = 0x82D3982C;
	sub_82D38918(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d398e4
	if (cr0.eq) goto loc_82D398E4;
	// bl 0x82d395a0
	ctx.lr = 0x82D3983C;
	sub_82D395A0(ctx, base);
	// b 0x82d39954
	goto loc_82D39954;
loc_82D39840:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38ef8
	ctx.lr = 0x82D39848;
	sub_82D38EF8(ctx, base);
	// b 0x82d39954
	goto loc_82D39954;
loc_82D3984C:
	// li r4,5
	ctx.r4.s64 = 5;
loc_82D39850:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38f98
	ctx.lr = 0x82D39858;
	sub_82D38F98(ctx, base);
	// b 0x82d39954
	goto loc_82D39954;
loc_82D3985C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38df8
	ctx.lr = 0x82D39864;
	sub_82D38DF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d398e0
	if (cr0.eq) goto loc_82D398E0;
	// lbz r11,2260(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2260);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d398d8
	if (!cr6.eq) goto loc_82D398D8;
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d398bc
	if (!cr0.eq) goto loc_82D398BC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d38d58
	ctx.lr = 0x82D39890;
	sub_82D38D58(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d398b0
	if (!cr6.eq) goto loc_82D398B0;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d39954
	goto loc_82D39954;
loc_82D398B0:
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d3981c
	goto loc_82D3981C;
loc_82D398BC:
	// li r11,17
	ctx.r11.s64 = 17;
	// lwz r3,1896(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1896);
	// li r10,16
	ctx.r10.s64 = 16;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// bl 0x82dea140
	ctx.lr = 0x82D398D4;
	sub_82DEA140(ctx, base);
	// b 0x82d39954
	goto loc_82D39954;
loc_82D398D8:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82d39850
	goto loc_82D39850;
loc_82D398E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82D398E4:
	// bl 0x82ca9010
	ctx.lr = 0x82D398E8;
	sub_82CA9010(ctx, base);
	// b 0x82d39954
	goto loc_82D39954;
loc_82D398EC:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82d39954
	goto loc_82D39954;
loc_82D398F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D398FC;
	sub_82C9F578(ctx, base);
	// bl 0x82cb9288
	ctx.lr = 0x82D39900;
	sub_82CB9288(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// bne 0x82d3992c
	if (!cr0.eq) goto loc_82D3992C;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a30
	ctx.lr = 0x82D39928;
	sub_82CB4A30(ctx, base);
	// b 0x82d3993c
	goto loc_82D3993C;
loc_82D3992C:
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb4a60
	ctx.lr = 0x82D3993C;
	sub_82CB4A60(ctx, base);
loc_82D3993C:
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82d39954
	goto loc_82D39954;
loc_82D39944:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D39954;
	sub_82416AC0(ctx, base);
loc_82D39954:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D39958:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D39960"))) PPC_WEAK_FUNC(sub_82D39960);
PPC_FUNC_IMPL(__imp__sub_82D39960) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,404
	ctx.r3.s64 = 404;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D39984;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d3999c
	if (cr0.eq) goto loc_82D3999C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82def820
	ctx.lr = 0x82D39998;
	sub_82DEF820(ctx, base);
	// b 0x82d399a0
	goto loc_82D399A0;
loc_82D3999C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D399A0:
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

__attribute__((alias("__imp__sub_82D399B8"))) PPC_WEAK_FUNC(sub_82D399B8);
PPC_FUNC_IMPL(__imp__sub_82D399B8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,364
	ctx.r3.s64 = 364;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82D399DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d399f4
	if (cr0.eq) goto loc_82D399F4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82df00c0
	ctx.lr = 0x82D399F0;
	sub_82DF00C0(ctx, base);
	// b 0x82d399f8
	goto loc_82D399F8;
loc_82D399F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D399F8:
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

__attribute__((alias("__imp__sub_82D39A10"))) PPC_WEAK_FUNC(sub_82D39A10);
PPC_FUNC_IMPL(__imp__sub_82D39A10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D39A18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82D39A30;
	sub_82CA8B68(ctx, base);
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// stw r29,404(r30)
	PPC_STORE_U32(ctx.r30.u32 + 404, ctx.r29.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-30672
	ctx.r11.s64 = ctx.r11.s64 + -30672;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r31,392(r30)
	PPC_STORE_U8(ctx.r30.u32 + 392, ctx.r31.u8);
	// li r29,5
	ctx.r29.s64 = 5;
	// stw r31,396(r30)
	PPC_STORE_U32(ctx.r30.u32 + 396, ctx.r31.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r31,400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 400, ctx.r31.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,408(r30)
	PPC_STORE_U32(ctx.r30.u32 + 408, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,412(r30)
	PPC_STORE_U8(ctx.r30.u32 + 412, ctx.r10.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,416(r30)
	PPC_STORE_U32(ctx.r30.u32 + 416, ctx.r31.u32);
	// stw r29,420(r30)
	PPC_STORE_U32(ctx.r30.u32 + 420, ctx.r29.u32);
	// stw r31,424(r30)
	PPC_STORE_U32(ctx.r30.u32 + 424, ctx.r31.u32);
	// stw r31,428(r30)
	PPC_STORE_U32(ctx.r30.u32 + 428, ctx.r31.u32);
	// stw r31,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r31.u32);
	// stw r31,436(r30)
	PPC_STORE_U32(ctx.r30.u32 + 436, ctx.r31.u32);
	// stw r31,440(r30)
	PPC_STORE_U32(ctx.r30.u32 + 440, ctx.r31.u32);
	// stw r31,444(r30)
	PPC_STORE_U32(ctx.r30.u32 + 444, ctx.r31.u32);
	// stw r31,23152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23152, ctx.r31.u32);
	// stw r31,23156(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23156, ctx.r31.u32);
	// stb r31,23160(r30)
	PPC_STORE_U8(ctx.r30.u32 + 23160, ctx.r31.u8);
	// stw r31,23164(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23164, ctx.r31.u32);
	// stb r31,23168(r30)
	PPC_STORE_U8(ctx.r30.u32 + 23168, ctx.r31.u8);
	// stw r31,23172(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23172, ctx.r31.u32);
	// stw r31,23176(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23176, ctx.r31.u32);
	// stw r31,23180(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23180, ctx.r31.u32);
	// bl 0x82416c20
	ctx.lr = 0x82D39AB4;
	sub_82416C20(ctx, base);
	// addi r3,r30,22464
	ctx.r3.s64 = ctx.r30.s64 + 22464;
	// bl 0x82ca8ad0
	ctx.lr = 0x82D39ABC;
	sub_82CA8AD0(ctx, base);
	// stb r31,23102(r30)
	PPC_STORE_U8(ctx.r30.u32 + 23102, ctx.r31.u8);
	// stb r31,23000(r30)
	PPC_STORE_U8(ctx.r30.u32 + 23000, ctx.r31.u8);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// stw r31,23104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23104, ctx.r31.u32);
	// std r31,23144(r30)
	PPC_STORE_U64(ctx.r30.u32 + 23144, ctx.r31.u64);
	// stw r31,23108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23108, ctx.r31.u32);
	// stw r31,23112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23112, ctx.r31.u32);
	// stw r31,23128(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23128, ctx.r31.u32);
	// stw r31,23116(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23116, ctx.r31.u32);
	// stw r31,23120(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23120, ctx.r31.u32);
	// stw r31,23124(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23124, ctx.r31.u32);
	// stb r31,23132(r30)
	PPC_STORE_U8(ctx.r30.u32 + 23132, ctx.r31.u8);
	// stw r31,23136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23136, ctx.r31.u32);
	// stw r31,23140(r30)
	PPC_STORE_U32(ctx.r30.u32 + 23140, ctx.r31.u32);
loc_82D39AF4:
	// mulli r11,r9,96
	ctx.r11.s64 = ctx.r9.s64 * 96;
	// mulli r8,r9,124
	ctx.r8.s64 = ctx.r9.s64 * 124;
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r11,r8,r30
	ctx.r11.u64 = ctx.r8.u64 + ctx.r30.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// li r8,-1
	ctx.r8.s64 = -1;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// stw r31,448(r10)
	PPC_STORE_U32(ctx.r10.u32 + 448, ctx.r31.u32);
	// stw r31,452(r10)
	PPC_STORE_U32(ctx.r10.u32 + 452, ctx.r31.u32);
	// cmplwi cr6,r9,100
	cr6.compare<uint32_t>(ctx.r9.u32, 100, xer);
	// stb r31,456(r10)
	PPC_STORE_U8(ctx.r10.u32 + 456, ctx.r31.u8);
	// stw r31,536(r10)
	PPC_STORE_U32(ctx.r10.u32 + 536, ctx.r31.u32);
	// stb r31,540(r10)
	PPC_STORE_U8(ctx.r10.u32 + 540, ctx.r31.u8);
	// addi r10,r10,448
	ctx.r10.s64 = ctx.r10.s64 + 448;
	// addi r10,r11,10048
	ctx.r10.s64 = ctx.r11.s64 + 10048;
	// stw r31,10048(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10048, ctx.r31.u32);
	// stw r31,10052(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10052, ctx.r31.u32);
	// stw r8,10056(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10056, ctx.r8.u32);
	// stw r31,10164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10164, ctx.r31.u32);
	// stb r31,10060(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10060, ctx.r31.u8);
	// stb r31,10168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10168, ctx.r31.u8);
	// blt cr6,0x82d39af4
	if (cr6.lt) goto loc_82D39AF4;
	// stb r31,22448(r30)
	PPC_STORE_U8(ctx.r30.u32 + 22448, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,22449(r30)
	PPC_STORE_U8(ctx.r30.u32 + 22449, ctx.r29.u8);
	// stw r31,22452(r30)
	PPC_STORE_U32(ctx.r30.u32 + 22452, ctx.r31.u32);
	// stw r31,22456(r30)
	PPC_STORE_U32(ctx.r30.u32 + 22456, ctx.r31.u32);
	// stw r31,22460(r30)
	PPC_STORE_U32(ctx.r30.u32 + 22460, ctx.r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D39B6C"))) PPC_WEAK_FUNC(sub_82D39B6C);
PPC_FUNC_IMPL(__imp__sub_82D39B6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39B70"))) PPC_WEAK_FUNC(sub_82D39B70);
PPC_FUNC_IMPL(__imp__sub_82D39B70) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D39B8C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d39bf0
	if (cr0.eq) goto loc_82D39BF0;
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d39bdc
	if (cr6.lt) goto loc_82D39BDC;
	// beq cr6,0x82d39bcc
	if (cr6.eq) goto loc_82D39BCC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d39bbc
	if (cr6.lt) goto loc_82D39BBC;
	// bne cr6,0x82d39bec
	if (!cr6.eq) goto loc_82D39BEC;
	// lwz r4,424(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// bl 0x82cbd268
	ctx.lr = 0x82D39BB8;
	sub_82CBD268(ctx, base);
	// b 0x82d39bec
	goto loc_82D39BEC;
loc_82D39BBC:
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82cbcf90
	ctx.lr = 0x82D39BC8;
	sub_82CBCF90(ctx, base);
	// b 0x82d39bec
	goto loc_82D39BEC;
loc_82D39BCC:
	// lwz r5,424(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82cbcc78
	ctx.lr = 0x82D39BD8;
	sub_82CBCC78(ctx, base);
	// b 0x82d39bec
	goto loc_82D39BEC;
loc_82D39BDC:
	// lwz r6,424(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// lwz r5,416(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r4,420(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// bl 0x82cbc8e8
	ctx.lr = 0x82D39BEC;
	sub_82CBC8E8(ctx, base);
loc_82D39BEC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D39BF0:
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

__attribute__((alias("__imp__sub_82D39C04"))) PPC_WEAK_FUNC(sub_82D39C04);
PPC_FUNC_IMPL(__imp__sub_82D39C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39C08"))) PPC_WEAK_FUNC(sub_82D39C08);
PPC_FUNC_IMPL(__imp__sub_82D39C08) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D39C24;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d39c98
	if (cr0.eq) goto loc_82D39C98;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,22424
	ctx.r11.u64 = ctx.r11.u64 | 22424;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r11.u32);
	// bne cr6,0x82d39c5c
	if (!cr6.eq) goto loc_82D39C5C;
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r9,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r9.u8);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// b 0x82d39c60
	goto loc_82D39C60;
loc_82D39C5C:
	// stb r10,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r10.u8);
loc_82D39C60:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d39c94
	if (cr6.lt) goto loc_82D39C94;
	// beq cr6,0x82d39c8c
	if (cr6.eq) goto loc_82D39C8C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d39c80
	if (cr6.lt) goto loc_82D39C80;
	// bne cr6,0x82d39c98
	if (!cr6.eq) goto loc_82D39C98;
	// stb r9,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r9.u8);
loc_82D39C80:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// b 0x82d39c98
	goto loc_82D39C98;
loc_82D39C8C:
	// stw r10,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r10.u32);
	// b 0x82d39c98
	goto loc_82D39C98;
loc_82D39C94:
	// stw r9,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r9.u32);
loc_82D39C98:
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

__attribute__((alias("__imp__sub_82D39CAC"))) PPC_WEAK_FUNC(sub_82D39CAC);
PPC_FUNC_IMPL(__imp__sub_82D39CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39CB0"))) PPC_WEAK_FUNC(sub_82D39CB0);
PPC_FUNC_IMPL(__imp__sub_82D39CB0) {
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
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-30672
	ctx.r11.s64 = ctx.r11.s64 + -30672;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82D39CDC;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d39cec
	if (cr0.eq) goto loc_82D39CEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82D39CEC;
	sub_821B0060(ctx, base);
loc_82D39CEC:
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

__attribute__((alias("__imp__sub_82D39D08"))) PPC_WEAK_FUNC(sub_82D39D08);
PPC_FUNC_IMPL(__imp__sub_82D39D08) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D39D24;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d39d40
	if (!cr0.eq) goto loc_82D39D40;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d39d80
	goto loc_82D39D80;
loc_82D39D40:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d39d7c
	if (cr6.lt) goto loc_82D39D7C;
	// beq cr6,0x82d39d74
	if (cr6.eq) goto loc_82D39D74;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d39d6c
	if (cr6.lt) goto loc_82D39D6C;
	// beq cr6,0x82d39d64
	if (cr6.eq) goto loc_82D39D64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d39d80
	goto loc_82D39D80;
loc_82D39D64:
	// bl 0x82cbf320
	ctx.lr = 0x82D39D68;
	sub_82CBF320(ctx, base);
	// b 0x82d39d80
	goto loc_82D39D80;
loc_82D39D6C:
	// bl 0x82cbf1e0
	ctx.lr = 0x82D39D70;
	sub_82CBF1E0(ctx, base);
	// b 0x82d39d80
	goto loc_82D39D80;
loc_82D39D74:
	// bl 0x82cbf0a8
	ctx.lr = 0x82D39D78;
	sub_82CBF0A8(ctx, base);
	// b 0x82d39d80
	goto loc_82D39D80;
loc_82D39D7C:
	// bl 0x82cbef40
	ctx.lr = 0x82D39D80;
	sub_82CBEF40(ctx, base);
loc_82D39D80:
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

__attribute__((alias("__imp__sub_82D39D94"))) PPC_WEAK_FUNC(sub_82D39D94);
PPC_FUNC_IMPL(__imp__sub_82D39D94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39D98"))) PPC_WEAK_FUNC(sub_82D39D98);
PPC_FUNC_IMPL(__imp__sub_82D39D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D39DA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x82c9f578
	ctx.lr = 0x82D39DB4;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d39dd0
	if (!cr0.eq) goto loc_82D39DD0;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r30)
	PPC_STORE_U8(ctx.r30.u32 + 313, ctx.r11.u8);
	// stb r10,314(r30)
	PPC_STORE_U8(ctx.r30.u32 + 314, ctx.r10.u8);
	// b 0x82d39e24
	goto loc_82D39E24;
loc_82D39DD0:
	// bl 0x82cb9288
	ctx.lr = 0x82D39DD4;
	sub_82CB9288(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82d39e04
	if (!cr0.eq) goto loc_82D39E04;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82cb4a30
	ctx.lr = 0x82D39DFC;
	sub_82CB4A30(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d39e24
	goto loc_82D39E24;
loc_82D39E04:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82cb4a60
	ctx.lr = 0x82D39E10;
	sub_82CB4A60(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 & ctx.r29.u64;
loc_82D39E24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D39E2C"))) PPC_WEAK_FUNC(sub_82D39E2C);
PPC_FUNC_IMPL(__imp__sub_82D39E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39E30"))) PPC_WEAK_FUNC(sub_82D39E30);
PPC_FUNC_IMPL(__imp__sub_82D39E30) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D39E4C;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d39e68
	if (!cr0.eq) goto loc_82D39E68;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d39ee4
	goto loc_82D39EE4;
loc_82D39E68:
	// addis r9,r3,2
	ctx.r9.s64 = ctx.r3.s64 + 131072;
	// lwz r8,420(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lwz r10,424(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// addi r9,r9,22508
	ctx.r9.s64 = ctx.r9.s64 + 22508;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// stb r8,22449(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22449, ctx.r8.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// beq cr6,0x82d39e98
	if (cr6.eq) goto loc_82D39E98;
	// li r8,0
	ctx.r8.s64 = 0;
loc_82D39E98:
	// stb r8,22448(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22448, ctx.r8.u8);
	// lwz r8,404(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// beq cr6,0x82d39ed4
	if (cr6.eq) goto loc_82D39ED4;
	// lwz r8,408(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// bne cr6,0x82d39ed4
	if (!cr6.eq) goto loc_82D39ED4;
	// addis r10,r3,2
	ctx.r10.s64 = ctx.r3.s64 + 131072;
	// addi r10,r10,22520
	ctx.r10.s64 = ctx.r10.s64 + 22520;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// b 0x82d39ed8
	goto loc_82D39ED8;
loc_82D39ED4:
	// stw r11,22452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 22452, ctx.r11.u32);
loc_82D39ED8:
	// stw r10,22456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 22456, ctx.r10.u32);
	// stw r9,22460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 22460, ctx.r9.u32);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
loc_82D39EE4:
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

__attribute__((alias("__imp__sub_82D39EF8"))) PPC_WEAK_FUNC(sub_82D39EF8);
PPC_FUNC_IMPL(__imp__sub_82D39EF8) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82d399b8
	ctx.lr = 0x82D39F1C;
	sub_82D399B8(ctx, base);
	// stw r3,23164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23164, ctx.r3.u32);
	// lis r3,701
	ctx.r3.s64 = 45940736;
	// ori r3,r3,128
	ctx.r3.u64 = ctx.r3.u64 | 128;
	// bl 0x82d3b760
	ctx.lr = 0x82D39F2C;
	sub_82D3B760(ctx, base);
	// li r3,77
	ctx.r3.s64 = 77;
	// bl 0x82caf070
	ctx.lr = 0x82D39F34;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,78
	ctx.r3.s64 = 78;
	// bl 0x82caf070
	ctx.lr = 0x82D39F40;
	sub_82CAF070(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,23164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23164);
	// bl 0x82df0148
	ctx.lr = 0x82D39F50;
	sub_82DF0148(ctx, base);
	// lwz r4,23164(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23164);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d39f64
	if (cr6.eq) goto loc_82D39F64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D39F64;
	sub_821B1B88(ctx, base);
loc_82D39F64:
	// lbz r11,23160(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23160);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d39f84
	if (cr0.eq) goto loc_82D39F84;
	// lwz r11,23164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23164);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r10.u8);
	// stb r30,23160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23160, ctx.r30.u8);
loc_82D39F84:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D39F90;
	sub_82E10E90(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82D39FB4"))) PPC_WEAK_FUNC(sub_82D39FB4);
PPC_FUNC_IMPL(__imp__sub_82D39FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D39FB8"))) PPC_WEAK_FUNC(sub_82D39FB8);
PPC_FUNC_IMPL(__imp__sub_82D39FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82D39FC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,23172(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23172);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d3a050
	if (cr6.eq) goto loc_82D3A050;
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d3a048
	if (!cr6.eq) goto loc_82D3A048;
	// addi r5,r31,448
	ctx.r5.s64 = ctx.r31.s64 + 448;
	// lwz r4,432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x82defa08
	ctx.lr = 0x82D39FF0;
	sub_82DEFA08(ctx, base);
	// lwz r5,444(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r4,440(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deecb0
	ctx.lr = 0x82D3A000;
	sub_82DEECB0(ctx, base);
	// addi r4,r31,22448
	ctx.r4.s64 = ctx.r31.s64 + 22448;
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deecc8
	ctx.lr = 0x82D3A00C;
	sub_82DEECC8(ctx, base);
	// lwz r4,436(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deeca0
	ctx.lr = 0x82D3A018;
	sub_82DEECA0(ctx, base);
	// li r3,79
	ctx.r3.s64 = 79;
	// bl 0x82caf070
	ctx.lr = 0x82D3A020;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82caf070
	ctx.lr = 0x82D3A02C;
	sub_82CAF070(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deed68
	ctx.lr = 0x82D3A03C;
	sub_82DEED68(ctx, base);
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82df0080
	ctx.lr = 0x82D3A044;
	sub_82DF0080(ctx, base);
	// b 0x82d3a190
	goto loc_82D3A190;
loc_82D3A048:
	// bl 0x82def2e0
	ctx.lr = 0x82D3A04C;
	sub_82DEF2E0(ctx, base);
	// b 0x82d3a178
	goto loc_82D3A178;
loc_82D3A050:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D3A058;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d3a194
	if (cr0.eq) goto loc_82D3A194;
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d3a0c8
	if (cr6.lt) goto loc_82D3A0C8;
	// beq cr6,0x82d3a07c
	if (cr6.eq) goto loc_82D3A07C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d3a0a8
	if (cr6.lt) goto loc_82D3A0A8;
	// bne cr6,0x82d3a10c
	if (!cr6.eq) goto loc_82D3A10C;
loc_82D3A07C:
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// bl 0x82d39960
	ctx.lr = 0x82D3A088;
	sub_82D39960(ctx, base);
	// stw r3,23172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23172, ctx.r3.u32);
	// addi r5,r31,448
	ctx.r5.s64 = ctx.r31.s64 + 448;
	// lwz r4,432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x82defa08
	ctx.lr = 0x82D3A098;
	sub_82DEFA08(ctx, base);
loc_82D3A098:
	// addi r4,r31,22448
	ctx.r4.s64 = ctx.r31.s64 + 22448;
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deecc8
	ctx.lr = 0x82D3A0A4;
	sub_82DEECC8(ctx, base);
	// b 0x82d3a10c
	goto loc_82D3A10C;
loc_82D3A0A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// bl 0x82d39960
	ctx.lr = 0x82D3A0B4;
	sub_82D39960(ctx, base);
	// stw r3,23172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23172, ctx.r3.u32);
	// addi r5,r31,10048
	ctx.r5.s64 = ctx.r31.s64 + 10048;
	// lwz r4,432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x82def998
	ctx.lr = 0x82D3A0C4;
	sub_82DEF998(ctx, base);
	// b 0x82d3a098
	goto loc_82D3A098;
loc_82D3A0C8:
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r4,408(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// bl 0x82d39960
	ctx.lr = 0x82D3A0D4;
	sub_82D39960(ctx, base);
	// stw r3,23172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23172, ctx.r3.u32);
	// addi r5,r31,448
	ctx.r5.s64 = ctx.r31.s64 + 448;
	// lwz r4,432(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// bl 0x82defa08
	ctx.lr = 0x82D3A0E4;
	sub_82DEFA08(ctx, base);
	// lwz r5,444(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// lwz r4,440(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deecb0
	ctx.lr = 0x82D3A0F4;
	sub_82DEECB0(ctx, base);
	// addi r4,r31,22448
	ctx.r4.s64 = ctx.r31.s64 + 22448;
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deecc8
	ctx.lr = 0x82D3A100;
	sub_82DEECC8(ctx, base);
	// lwz r4,436(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deeca0
	ctx.lr = 0x82D3A10C;
	sub_82DEECA0(ctx, base);
loc_82D3A10C:
	// li r3,79
	ctx.r3.s64 = 79;
	// bl 0x82caf070
	ctx.lr = 0x82D3A114;
	sub_82CAF070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82caf070
	ctx.lr = 0x82D3A120;
	sub_82CAF070(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deed68
	ctx.lr = 0x82D3A130;
	sub_82DEED68(ctx, base);
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d3a14c
	if (cr0.eq) goto loc_82D3A14C;
	// lwz r11,23172(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// stb r30,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r30.u8);
	// stb r29,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r29.u8);
loc_82D3A14C:
	// lwz r4,23172(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d3a160
	if (cr6.eq) goto loc_82D3A160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D3A160;
	sub_821B1B88(ctx, base);
loc_82D3A160:
	// lbz r11,23168(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23168);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82d3a178
	if (cr0.eq) goto loc_82D3A178;
	// lwz r11,23172(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// stb r30,249(r11)
	PPC_STORE_U8(ctx.r11.u32 + 249, ctx.r30.u8);
	// stb r29,23168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23168, ctx.r29.u8);
loc_82D3A178:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D3A184;
	sub_82E10E90(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D3A190:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3A194:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3A19C"))) PPC_WEAK_FUNC(sub_82D3A19C);
PPC_FUNC_IMPL(__imp__sub_82D3A19C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3A1A0"))) PPC_WEAK_FUNC(sub_82D3A1A0);
PPC_FUNC_IMPL(__imp__sub_82D3A1A0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d3a1d8
	if (!cr0.eq) goto loc_82D3A1D8;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r11.u8);
	// stb r10,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r10.u8);
	// b 0x82d3a224
	goto loc_82D3A224;
loc_82D3A1D8:
	// lwz r10,23156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23156);
	// lwz r11,1356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1356);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d3a208
	if (!cr6.eq) goto loc_82D3A208;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82cff578
	ctx.lr = 0x82D3A1F4;
	sub_82CFF578(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,23156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23156, ctx.r4.u32);
	// beq 0x82d3a208
	if (cr0.eq) goto loc_82D3A208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D3A208;
	sub_821B1B88(ctx, base);
loc_82D3A208:
	// addi r4,r31,22464
	ctx.r4.s64 = ctx.r31.s64 + 22464;
	// lwz r3,23156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23156);
	// bl 0x82dd5d30
	ctx.lr = 0x82D3A214;
	sub_82DD5D30(ctx, base);
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82caf070
	ctx.lr = 0x82D3A21C;
	sub_82CAF070(ctx, base);
	// lwz r11,23156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23156);
	// stw r3,324(r11)
	PPC_STORE_U32(ctx.r11.u32 + 324, ctx.r3.u32);
loc_82D3A224:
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

__attribute__((alias("__imp__sub_82D3A238"))) PPC_WEAK_FUNC(sub_82D3A238);
PPC_FUNC_IMPL(__imp__sub_82D3A238) {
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
	// lwz r4,428(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 428);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,400(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// bl 0x82d9b178
	ctx.lr = 0x82D3A258;
	sub_82D9B178(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,23176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23176, ctx.r4.u32);
	// bne 0x82d3a26c
	if (!cr0.eq) goto loc_82D3A26C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3a288
	goto loc_82D3A288;
loc_82D3A26C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D3A274;
	sub_821B1B88(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D3A288:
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

__attribute__((alias("__imp__sub_82D3A29C"))) PPC_WEAK_FUNC(sub_82D3A29C);
PPC_FUNC_IMPL(__imp__sub_82D3A29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3A2A0"))) PPC_WEAK_FUNC(sub_82D3A2A0);
PPC_FUNC_IMPL(__imp__sub_82D3A2A0) {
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
	// li r3,15712
	ctx.r3.s64 = 15712;
	// bl 0x821b0058
	ctx.lr = 0x82D3A2C0;
	sub_821B0058(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d3a2d8
	if (cr0.eq) goto loc_82D3A2D8;
	// li r4,4
	ctx.r4.s64 = 4;
	// bl 0x82d34550
	ctx.lr = 0x82D3A2D4;
	sub_82D34550(ctx, base);
	// b 0x82d3a2dc
	goto loc_82D3A2DC;
loc_82D3A2D8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82D3A2DC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,23180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23180, ctx.r3.u32);
	// bne cr6,0x82d3a2f0
	if (!cr6.eq) goto loc_82D3A2F0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3a324
	goto loc_82D3A324;
loc_82D3A2F0:
	// addi r4,r31,23000
	ctx.r4.s64 = ctx.r31.s64 + 23000;
	// bl 0x82d34690
	ctx.lr = 0x82D3A2F8;
	sub_82D34690(ctx, base);
	// lwz r11,23180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23180);
	// stb r30,406(r11)
	PPC_STORE_U8(ctx.r11.u32 + 406, ctx.r30.u8);
	// lwz r4,23180(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23180);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d3a314
	if (cr6.eq) goto loc_82D3A314;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82D3A314;
	sub_821B1B88(ctx, base);
loc_82D3A314:
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
loc_82D3A324:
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

__attribute__((alias("__imp__sub_82D3A33C"))) PPC_WEAK_FUNC(sub_82D3A33C);
PPC_FUNC_IMPL(__imp__sub_82D3A33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3A340"))) PPC_WEAK_FUNC(sub_82D3A340);
PPC_FUNC_IMPL(__imp__sub_82D3A340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,23176(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23176);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r8,16
	ctx.r8.s64 = 16;
	// lbz r9,313(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 313);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// lbz r6,314(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 314);
	// bne cr6,0x82d3a390
	if (!cr6.eq) goto loc_82D3A390;
	// cmpwi cr6,r9,13
	cr6.compare<int32_t>(ctx.r9.s32, 13, xer);
	// stw r10,23176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23176, ctx.r10.u32);
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d3a38c
	if (!cr6.eq) goto loc_82D3A38C;
	// cmpwi cr6,r6,8
	cr6.compare<int32_t>(ctx.r6.s32, 8, xer);
	// bne cr6,0x82d3a38c
	if (!cr6.eq) goto loc_82D3A38C;
	// stb r5,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r5.u8);
	// stb r7,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r7.u8);
	// b 0x82d3a390
	goto loc_82D3A390;
loc_82D3A38C:
	// stb r8,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r8.u8);
loc_82D3A390:
	// lwz r3,23164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23164);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d3a3f0
	if (!cr6.eq) goto loc_82D3A3F0;
	// cmpwi cr6,r9,13
	cr6.compare<int32_t>(ctx.r9.s32, 13, xer);
	// stw r10,23164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23164, ctx.r10.u32);
	// bne cr6,0x82d3a3e0
	if (!cr6.eq) goto loc_82D3A3E0;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// bne cr6,0x82d3a3c0
	if (!cr6.eq) goto loc_82D3A3C0;
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r5,23160(r11)
	PPC_STORE_U8(ctx.r11.u32 + 23160, ctx.r5.u8);
loc_82D3A3B8:
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
	// b 0x82d3a3e4
	goto loc_82D3A3E4;
loc_82D3A3C0:
	// cmpwi cr6,r6,12
	cr6.compare<int32_t>(ctx.r6.s32, 12, xer);
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d3a3d8
	if (!cr6.eq) goto loc_82D3A3D8;
	// li r9,12
	ctx.r9.s64 = 12;
	// stb r9,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r9.u8);
	// b 0x82d3a3e8
	goto loc_82D3A3E8;
loc_82D3A3D8:
	// stb r8,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r8.u8);
	// b 0x82d3a3e8
	goto loc_82D3A3E8;
loc_82D3A3E0:
	// stb r8,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r8.u8);
loc_82D3A3E4:
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
loc_82D3A3E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82D3A3F0:
	// lwz r3,23172(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23172);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d3a45c
	if (!cr6.eq) goto loc_82D3A45C;
	// cmpwi cr6,r9,13
	cr6.compare<int32_t>(ctx.r9.s32, 13, xer);
	// stw r10,23172(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23172, ctx.r10.u32);
	// bne cr6,0x82d3a448
	if (!cr6.eq) goto loc_82D3A448;
	// cmpwi cr6,r6,10
	cr6.compare<int32_t>(ctx.r6.s32, 10, xer);
	// bne cr6,0x82d3a41c
	if (!cr6.eq) goto loc_82D3A41C;
	// li r9,10
	ctx.r9.s64 = 10;
	// stb r5,23168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 23168, ctx.r5.u8);
	// b 0x82d3a3b8
	goto loc_82D3A3B8;
loc_82D3A41C:
	// cmpwi cr6,r6,6
	cr6.compare<int32_t>(ctx.r6.s32, 6, xer);
	// bne cr6,0x82d3a42c
	if (!cr6.eq) goto loc_82D3A42C;
	// li r9,6
	ctx.r9.s64 = 6;
	// b 0x82d3a3b8
	goto loc_82D3A3B8;
loc_82D3A42C:
	// cmpwi cr6,r6,12
	cr6.compare<int32_t>(ctx.r6.s32, 12, xer);
	// bne cr6,0x82d3a3e0
	if (!cr6.eq) goto loc_82D3A3E0;
	// lbz r9,412(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 412);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82d3a3e0
	if (!cr0.eq) goto loc_82D3A3E0;
	// li r9,12
	ctx.r9.s64 = 12;
	// b 0x82d3a3b8
	goto loc_82D3A3B8;
loc_82D3A448:
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// beq cr6,0x82d3a3e8
	if (cr6.eq) goto loc_82D3A3E8;
	// cmpwi cr6,r9,5
	cr6.compare<int32_t>(ctx.r9.s32, 5, xer);
	// beq cr6,0x82d3a3e8
	if (cr6.eq) goto loc_82D3A3E8;
	// b 0x82d3a3e0
	goto loc_82D3A3E0;
loc_82D3A45C:
	// lwz r3,23156(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23156);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d3a48c
	if (!cr6.eq) goto loc_82D3A48C;
	// cmpwi cr6,r9,13
	cr6.compare<int32_t>(ctx.r9.s32, 13, xer);
	// stw r10,23156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23156, ctx.r10.u32);
	// stb r10,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r10.u8);
	// bne cr6,0x82d3a3d8
	if (!cr6.eq) goto loc_82D3A3D8;
	// cmpwi cr6,r6,8
	cr6.compare<int32_t>(ctx.r6.s32, 8, xer);
	// bne cr6,0x82d3a3d8
	if (!cr6.eq) goto loc_82D3A3D8;
	// stb r5,392(r11)
	PPC_STORE_U8(ctx.r11.u32 + 392, ctx.r5.u8);
	// stb r7,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r7.u8);
	// b 0x82d3a3e8
	goto loc_82D3A3E8;
loc_82D3A48C:
	// lwz r9,23180(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23180);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82d3a4a4
	if (!cr6.eq) goto loc_82D3A4A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,23180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 23180, ctx.r10.u32);
	// blr 
	return;
loc_82D3A4A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3A4AC"))) PPC_WEAK_FUNC(sub_82D3A4AC);
PPC_FUNC_IMPL(__imp__sub_82D3A4AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3A4B0"))) PPC_WEAK_FUNC(sub_82D3A4B0);
PPC_FUNC_IMPL(__imp__sub_82D3A4B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D3A4B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82c9f578
	ctx.lr = 0x82D3A4D0;
	sub_82C9F578(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82d3a4f0
	if (!cr0.eq) goto loc_82D3A4F0;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d3a5c0
	goto loc_82D3A5C0;
loc_82D3A4F0:
	// lwz r3,23164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23164);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82d3a5bc
	if (!cr6.eq) goto loc_82D3A5BC;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// bne cr6,0x82d3a5a4
	if (!cr6.eq) goto loc_82D3A5A4;
	// bl 0x82df01c0
	ctx.lr = 0x82D3A508;
	sub_82DF01C0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,23164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23164);
	// bl 0x82df0158
	ctx.lr = 0x82D3A514;
	sub_82DF0158(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,77
	ctx.r3.s64 = 77;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82caf138
	ctx.lr = 0x82D3A524;
	sub_82CAF138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r3,78
	ctx.r3.s64 = 78;
	// bl 0x82caf138
	ctx.lr = 0x82D3A530;
	sub_82CAF138(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82d3a574
	if (cr6.lt) goto loc_82D3A574;
	// beq cr6,0x82d3a56c
	if (cr6.eq) goto loc_82D3A56C;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82d3a564
	if (cr6.lt) goto loc_82D3A564;
	// beq cr6,0x82d3a55c
	if (cr6.eq) goto loc_82D3A55C;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(ctx.r30.u32, 5, xer);
	// bge cr6,0x82d3a57c
	if (!cr6.lt) goto loc_82D3A57C;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82d3a578
	goto loc_82D3A578;
loc_82D3A55C:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82d3a578
	goto loc_82D3A578;
loc_82D3A564:
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// b 0x82d3a57c
	goto loc_82D3A57C;
loc_82D3A56C:
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82d3a578
	goto loc_82D3A578;
loc_82D3A574:
	// li r10,4
	ctx.r10.s64 = 4;
loc_82D3A578:
	// stw r10,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r10.u32);
loc_82D3A57C:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lwz r3,23164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23164);
	// li r9,13
	ctx.r9.s64 = 13;
	// ori r10,r10,22424
	ctx.r10.u64 = ctx.r10.u64 | 22424;
	// lwzx r10,r28,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r10.u32);
	// stb r9,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r9.u8);
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stw r10,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r10.u32);
	// bl 0x82df0510
	ctx.lr = 0x82D3A5A0;
	sub_82DF0510(ctx, base);
	// b 0x82d3a5bc
	goto loc_82D3A5BC;
loc_82D3A5A4:
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82d3a5bc
	if (!cr6.eq) goto loc_82D3A5BC;
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,12
	ctx.r10.s64 = 12;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D3A5BC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3A5C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3A5C8"))) PPC_WEAK_FUNC(sub_82D3A5C8);
PPC_FUNC_IMPL(__imp__sub_82D3A5C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D3A5D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,23172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23172);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x82d3a5f0
	if (cr6.eq) goto loc_82D3A5F0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d3a834
	goto loc_82D3A834;
loc_82D3A5F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D3A5F8;
	sub_82C9F578(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82d3a830
	if (cr0.eq) goto loc_82D3A830;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bne cr6,0x82d3a7e4
	if (!cr6.eq) goto loc_82D3A7E4;
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deece8
	ctx.lr = 0x82D3A610;
	sub_82DEECE8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82deed50
	ctx.lr = 0x82D3A61C;
	sub_82DEED50(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,79
	ctx.r3.s64 = 79;
	// bl 0x82caf138
	ctx.lr = 0x82D3A62C;
	sub_82CAF138(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82caf138
	ctx.lr = 0x82D3A638;
	sub_82CAF138(ctx, base);
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// bl 0x82def298
	ctx.lr = 0x82D3A640;
	sub_82DEF298(ctx, base);
	// lwz r3,23172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23172);
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d3a6b0
	if (!cr6.eq) goto loc_82D3A6B0;
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// lwz r10,436(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82d3a6a8
	if (!cr6.gt) goto loc_82D3A6A8;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,79
	ctx.r3.s64 = 79;
	// bl 0x82caf138
	ctx.lr = 0x82D3A66C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82caf138
	ctx.lr = 0x82D3A678;
	sub_82CAF138(ctx, base);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// lwz r10,436(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82d3a698
	if (cr6.lt) goto loc_82D3A698;
loc_82D3A694:
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
loc_82D3A698:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D3A69C:
	// stb r30,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r30.u8);
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d3a830
	goto loc_82D3A830;
loc_82D3A6A8:
	// bl 0x82def2e0
	ctx.lr = 0x82D3A6AC;
	sub_82DEF2E0(ctx, base);
	// b 0x82d3a830
	goto loc_82D3A830;
loc_82D3A6B0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82d3a72c
	if (!cr6.eq) goto loc_82D3A72C;
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// lwz r10,436(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82d3a6a8
	if (!cr6.gt) goto loc_82D3A6A8;
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,79
	ctx.r3.s64 = 79;
	// bl 0x82caf138
	ctx.lr = 0x82D3A6D4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82caf138
	ctx.lr = 0x82D3A6E0;
	sub_82CAF138(ctx, base);
	// lwz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82d3a71c
	if (!cr6.eq) goto loc_82D3A71C;
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// li r10,100
	ctx.r10.s64 = 100;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// subf. r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82d3a710
	if (!cr0.eq) goto loc_82D3A710;
	// addi r11,r11,-100
	ctx.r11.s64 = ctx.r11.s64 + -100;
	// b 0x82d3a714
	goto loc_82D3A714;
loc_82D3A710:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82D3A714:
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// b 0x82d3a698
	goto loc_82D3A698;
loc_82D3A71C:
	// addic. r11,r11,-100
	xer.ca = ctx.r11.u32 > 99;
	ctx.r11.s64 = ctx.r11.s64 + -100;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
	// bge 0x82d3a698
	if (!cr0.lt) goto loc_82D3A698;
	// b 0x82d3a694
	goto loc_82D3A694;
loc_82D3A72C:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82d3a744
	if (cr6.lt) goto loc_82D3A744;
	// beq cr6,0x82d3a764
	if (cr6.eq) goto loc_82D3A764;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82d3a830
	if (!cr6.lt) goto loc_82D3A830;
loc_82D3A744:
	// bl 0x82def8d8
	ctx.lr = 0x82D3A748;
	sub_82DEF8D8(ctx, base);
	// mulli r11,r30,96
	ctx.r11.s64 = ctx.r30.s64 * 96;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// bl 0x82d3a238
	ctx.lr = 0x82D3A760;
	sub_82D3A238(ctx, base);
	// b 0x82d3a830
	goto loc_82D3A830;
loc_82D3A764:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb9aa8
	ctx.lr = 0x82D3A770;
	sub_82CB9AA8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82d3a7d0
	if (cr0.eq) goto loc_82D3A7D0;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,23000
	ctx.r3.s64 = ctx.r31.s64 + 23000;
	// stb r30,23102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23102, ctx.r30.u8);
	// stb r30,23000(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23000, ctx.r30.u8);
	// stw r30,23104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23104, ctx.r30.u32);
	// std r30,23144(r31)
	PPC_STORE_U64(ctx.r31.u32 + 23144, ctx.r30.u64);
	// stw r30,23108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23108, ctx.r30.u32);
	// stw r30,23112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23112, ctx.r30.u32);
	// stw r30,23128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23128, ctx.r30.u32);
	// stw r30,23116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23116, ctx.r30.u32);
	// stw r30,23120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23120, ctx.r30.u32);
	// stw r30,23124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23124, ctx.r30.u32);
	// stb r30,23132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23132, ctx.r30.u8);
	// stw r30,23136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23136, ctx.r30.u32);
	// stw r30,23140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23140, ctx.r30.u32);
	// bl 0x82d3bd60
	ctx.lr = 0x82D3A7B8;
	sub_82D3BD60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d3a2a0
	ctx.lr = 0x82D3A7C0;
	sub_82D3A2A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3a830
	if (!cr0.eq) goto loc_82D3A830;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d3a69c
	goto loc_82D3A69C;
loc_82D3A7D0:
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d3a830
	goto loc_82D3A830;
loc_82D3A7E4:
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(ctx.r30.u32, 4, xer);
	// bne cr6,0x82d3a830
	if (!cr6.eq) goto loc_82D3A830;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,79
	ctx.r3.s64 = 79;
	// bl 0x82caf138
	ctx.lr = 0x82D3A7F8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82caf138
	ctx.lr = 0x82D3A804;
	sub_82CAF138(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// lbz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 412);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82D3A830:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D3A834:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3A83C"))) PPC_WEAK_FUNC(sub_82D3A83C);
PPC_FUNC_IMPL(__imp__sub_82D3A83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3A840"))) PPC_WEAK_FUNC(sub_82D3A840);
PPC_FUNC_IMPL(__imp__sub_82D3A840) {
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
	// lwz r11,23156(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23156);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3a894
	if (!cr6.eq) goto loc_82D3A894;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d3a894
	if (cr6.eq) goto loc_82D3A894;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3a894
	if (!cr6.eq) goto loc_82D3A894;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82caf138
	ctx.lr = 0x82D3A87C;
	sub_82CAF138(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d3a898
	goto loc_82D3A898;
loc_82D3A894:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3A898:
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

__attribute__((alias("__imp__sub_82D3A8AC"))) PPC_WEAK_FUNC(sub_82D3A8AC);
PPC_FUNC_IMPL(__imp__sub_82D3A8AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3A8B0"))) PPC_WEAK_FUNC(sub_82D3A8B0);
PPC_FUNC_IMPL(__imp__sub_82D3A8B0) {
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
	// lwz r11,23176(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23176);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3a904
	if (!cr6.eq) goto loc_82D3A904;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82d3a904
	if (cr6.eq) goto loc_82D3A904;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3a904
	if (!cr6.eq) goto loc_82D3A904;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82caf138
	ctx.lr = 0x82D3A8EC;
	sub_82CAF138(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d3a908
	goto loc_82D3A908;
loc_82D3A904:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3A908:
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

__attribute__((alias("__imp__sub_82D3A91C"))) PPC_WEAK_FUNC(sub_82D3A91C);
PPC_FUNC_IMPL(__imp__sub_82D3A91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3A920"))) PPC_WEAK_FUNC(sub_82D3A920);
PPC_FUNC_IMPL(__imp__sub_82D3A920) {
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
	// lwz r11,23180(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23180);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82d3a964
	if (!cr6.eq) goto loc_82D3A964;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82d3a97c
	if (!cr6.eq) goto loc_82D3A97C;
	// lwz r11,392(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 392);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82d3a964
	if (!cr6.eq) goto loc_82D3A964;
	// lwz r3,23172(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23172);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d3a964
	if (cr6.eq) goto loc_82D3A964;
	// bl 0x82def8d8
	ctx.lr = 0x82D3A964;
	sub_82DEF8D8(ctx, base);
loc_82D3A964:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3A968:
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
loc_82D3A97C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82d3a964
	if (!cr6.eq) goto loc_82D3A964;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// bl 0x82d39fb8
	ctx.lr = 0x82D3A994;
	sub_82D39FB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3a9ac
	if (!cr0.eq) goto loc_82D3A9AC;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82D3A9AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3a968
	goto loc_82D3A968;
}

__attribute__((alias("__imp__sub_82D3A9B4"))) PPC_WEAK_FUNC(sub_82D3A9B4);
PPC_FUNC_IMPL(__imp__sub_82D3A9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3A9B8"))) PPC_WEAK_FUNC(sub_82D3A9B8);
PPC_FUNC_IMPL(__imp__sub_82D3A9B8) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82416b50
	ctx.lr = 0x82D3A9DC;
	sub_82416B50(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82d3a9f8
	if (!cr6.eq) goto loc_82D3A9F8;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stw r11,23152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23152, ctx.r11.u32);
loc_82D3A9F8:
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

__attribute__((alias("__imp__sub_82D3AA10"))) PPC_WEAK_FUNC(sub_82D3AA10);
PPC_FUNC_IMPL(__imp__sub_82D3AA10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82D3AA18;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D3AA28;
	sub_82C9F578(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82d3ac3c
	if (cr0.eq) goto loc_82D3AC3C;
	// lwz r11,404(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 404);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82d3ab98
	if (cr6.lt) goto loc_82D3AB98;
	// beq cr6,0x82d3ab2c
	if (cr6.eq) goto loc_82D3AB2C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82d3aab8
	if (cr6.lt) goto loc_82D3AAB8;
	// bne cr6,0x82d3ac3c
	if (!cr6.eq) goto loc_82D3AC3C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r11,r11,39088
	ctx.r11.u64 = ctx.r11.u64 | 39088;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r11.u32);
	// ble cr6,0x82d3ac34
	if (!cr6.gt) goto loc_82D3AC34;
	// addi r29,r30,456
	ctx.r29.s64 = ctx.r30.s64 + 456;
loc_82D3AA70:
	// stw r31,-8(r29)
	PPC_STORE_U32(ctx.r29.u32 + -8, ctx.r31.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r31,-4(r29)
	PPC_STORE_U32(ctx.r29.u32 + -4, ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r31,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r31.u8);
	// addi r26,r29,-8
	ctx.r26.s64 = ctx.r29.s64 + -8;
	// stw r31,80(r29)
	PPC_STORE_U32(ctx.r29.u32 + 80, ctx.r31.u32);
	// stb r31,84(r29)
	PPC_STORE_U8(ctx.r29.u32 + 84, ctx.r31.u8);
	// bl 0x82cb9ad8
	ctx.lr = 0x82D3AA94;
	sub_82CB9AD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d3bcf0
	ctx.lr = 0x82D3AAA0;
	sub_82D3BCF0(ctx, base);
	// lwz r11,432(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,96
	ctx.r29.s64 = ctx.r29.s64 + 96;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d3aa70
	if (cr6.lt) goto loc_82D3AA70;
	// b 0x82d3ac34
	goto loc_82D3AC34;
loc_82D3AAB8:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r11,r11,26144
	ctx.r11.u64 = ctx.r11.u64 | 26144;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r11.u32);
	// ble cr6,0x82d3ac34
	if (!cr6.gt) goto loc_82D3AC34;
	// addi r29,r30,10056
	ctx.r29.s64 = ctx.r30.s64 + 10056;
loc_82D3AADC:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r31,-8(r29)
	PPC_STORE_U32(ctx.r29.u32 + -8, ctx.r31.u32);
	// stw r31,-4(r29)
	PPC_STORE_U32(ctx.r29.u32 + -4, ctx.r31.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r31,108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 108, ctx.r31.u32);
	// addi r26,r29,-8
	ctx.r26.s64 = ctx.r29.s64 + -8;
	// stb r31,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r31.u8);
	// stb r31,112(r29)
	PPC_STORE_U8(ctx.r29.u32 + 112, ctx.r31.u8);
	// bl 0x82cb9aa8
	ctx.lr = 0x82D3AB08;
	sub_82CB9AA8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d3be00
	ctx.lr = 0x82D3AB14;
	sub_82D3BE00(ctx, base);
	// lwz r11,432(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,124
	ctx.r29.s64 = ctx.r29.s64 + 124;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d3aadc
	if (cr6.lt) goto loc_82D3AADC;
	// b 0x82d3ac34
	goto loc_82D3AC34;
loc_82D3AB2C:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r11,r11,16792
	ctx.r11.u64 = ctx.r11.u64 | 16792;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r11.u32);
	// ble cr6,0x82d3ac34
	if (!cr6.gt) goto loc_82D3AC34;
	// addi r29,r30,456
	ctx.r29.s64 = ctx.r30.s64 + 456;
loc_82D3AB50:
	// stw r31,-8(r29)
	PPC_STORE_U32(ctx.r29.u32 + -8, ctx.r31.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r31,-4(r29)
	PPC_STORE_U32(ctx.r29.u32 + -4, ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r31,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r31.u8);
	// addi r26,r29,-8
	ctx.r26.s64 = ctx.r29.s64 + -8;
	// stw r31,80(r29)
	PPC_STORE_U32(ctx.r29.u32 + 80, ctx.r31.u32);
	// stb r31,84(r29)
	PPC_STORE_U8(ctx.r29.u32 + 84, ctx.r31.u8);
	// bl 0x82cb9a78
	ctx.lr = 0x82D3AB74;
	sub_82CB9A78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d3bcf0
	ctx.lr = 0x82D3AB80;
	sub_82D3BCF0(ctx, base);
	// lwz r11,432(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,96
	ctx.r29.s64 = ctx.r29.s64 + 96;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d3ab50
	if (cr6.lt) goto loc_82D3AB50;
	// b 0x82d3ac34
	goto loc_82D3AC34;
loc_82D3AB98:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,7428
	ctx.r11.u64 = ctx.r11.u64 | 7428;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r10,r10,7432
	ctx.r10.u64 = ctx.r10.u64 | 7432;
	// ori r9,r9,7436
	ctx.r9.u64 = ctx.r9.u64 | 7436;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lwzx r11,r28,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r11.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r8,r8,7440
	ctx.r8.u64 = ctx.r8.u64 | 7440;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// stw r11,440(r30)
	PPC_STORE_U32(ctx.r30.u32 + 440, ctx.r11.u32);
	// lwzx r11,r28,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r10.u32);
	// stw r11,444(r30)
	PPC_STORE_U32(ctx.r30.u32 + 444, ctx.r11.u32);
	// lwzx r11,r28,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r9.u32);
	// stw r11,432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 432, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwzx r10,r28,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,436(r30)
	PPC_STORE_U32(ctx.r30.u32 + 436, ctx.r10.u32);
	// ble cr6,0x82d3ac34
	if (!cr6.gt) goto loc_82D3AC34;
	// addi r29,r30,456
	ctx.r29.s64 = ctx.r30.s64 + 456;
loc_82D3ABF0:
	// stw r31,-8(r29)
	PPC_STORE_U32(ctx.r29.u32 + -8, ctx.r31.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r31,-4(r29)
	PPC_STORE_U32(ctx.r29.u32 + -4, ctx.r31.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stb r31,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r31.u8);
	// addi r26,r29,-8
	ctx.r26.s64 = ctx.r29.s64 + -8;
	// stw r31,80(r29)
	PPC_STORE_U32(ctx.r29.u32 + 80, ctx.r31.u32);
	// stb r31,84(r29)
	PPC_STORE_U8(ctx.r29.u32 + 84, ctx.r31.u8);
	// bl 0x82cb9a48
	ctx.lr = 0x82D3AC14;
	sub_82CB9A48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d3bcf0
	ctx.lr = 0x82D3AC20;
	sub_82D3BCF0(ctx, base);
	// lwz r11,432(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 432);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,96
	ctx.r29.s64 = ctx.r29.s64 + 96;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// blt cr6,0x82d3abf0
	if (cr6.lt) goto loc_82D3ABF0;
loc_82D3AC34:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d39e30
	ctx.lr = 0x82D3AC3C;
	sub_82D39E30(ctx, base);
loc_82D3AC3C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3AC44"))) PPC_WEAK_FUNC(sub_82D3AC44);
PPC_FUNC_IMPL(__imp__sub_82D3AC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3AC48"))) PPC_WEAK_FUNC(sub_82D3AC48);
PPC_FUNC_IMPL(__imp__sub_82D3AC48) {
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
	// lwz r11,23152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 23152);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d3aca0
	if (!cr6.eq) goto loc_82D3ACA0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x8235a910
	ctx.lr = 0x82D3AC70;
	sub_8235A910(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,23152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 23152, ctx.r11.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82416720
	ctx.lr = 0x82D3AC84;
	sub_82416720(ctx, base);
	// lis r11,506
	ctx.r11.s64 = 33161216;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,23152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23152);
	// ori r11,r11,116
	ctx.r11.u64 = ctx.r11.u64 | 116;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241ea10
	ctx.lr = 0x82D3ACA0;
	sub_8241EA10(ctx, base);
loc_82D3ACA0:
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

__attribute__((alias("__imp__sub_82D3ACB4"))) PPC_WEAK_FUNC(sub_82D3ACB4);
PPC_FUNC_IMPL(__imp__sub_82D3ACB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3ACB8"))) PPC_WEAK_FUNC(sub_82D3ACB8);
PPC_FUNC_IMPL(__imp__sub_82D3ACB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82D3ACC0;
	__savegprlr_14(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D3ACD0;
	sub_82C9F578(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82d3acf0
	if (!cr0.eq) goto loc_82D3ACF0;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// li r3,4
	ctx.r3.s64 = 4;
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82d3b028
	goto loc_82D3B028;
loc_82D3ACF0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// addi r22,r11,-16144
	ctx.r22.s64 = ctx.r11.s64 + -16144;
	// addi r21,r10,-16140
	ctx.r21.s64 = ctx.r10.s64 + -16140;
	// addi r20,r9,-16136
	ctx.r20.s64 = ctx.r9.s64 + -16136;
	// addi r19,r8,-16132
	ctx.r19.s64 = ctx.r8.s64 + -16132;
	// addi r18,r7,-16128
	ctx.r18.s64 = ctx.r7.s64 + -16128;
	// addi r17,r6,-16124
	ctx.r17.s64 = ctx.r6.s64 + -16124;
	// addi r16,r5,-16120
	ctx.r16.s64 = ctx.r5.s64 + -16120;
	// addi r15,r4,-16116
	ctx.r15.s64 = ctx.r4.s64 + -16116;
	// addi r14,r3,-16176
	ctx.r14.s64 = ctx.r3.s64 + -16176;
	// addi r29,r29,-16172
	ctx.r29.s64 = ctx.r29.s64 + -16172;
	// addi r28,r28,-16168
	ctx.r28.s64 = ctx.r28.s64 + -16168;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// addi r27,r27,-16164
	ctx.r27.s64 = ctx.r27.s64 + -16164;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r26,r26,-16160
	ctx.r26.s64 = ctx.r26.s64 + -16160;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r25,r25,-16156
	ctx.r25.s64 = ctx.r25.s64 + -16156;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// addi r24,r24,-16152
	ctx.r24.s64 = ctx.r24.s64 + -16152;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// addi r23,r23,-16148
	ctx.r23.s64 = ctx.r23.s64 + -16148;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82D3ADB4;
	sub_82E10E90(ctx, base);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r14,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r14.u32);
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// stw r29,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r29.u32);
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// stw r27,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r27.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r25,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r25.u32);
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// stw r23,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r23.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82e10e90
	ctx.lr = 0x82D3ADFC;
	sub_82E10E90(ctx, base);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r14,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r14.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82D3AE40;
	sub_82E10E90(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r11,r11,23068
	ctx.r11.u64 = ctx.r11.u64 | 23068;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// lbz r30,313(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82d3ae74
	if (!cr0.eq) goto loc_82D3AE74;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb3ff0
	ctx.lr = 0x82D3AE64;
	sub_82CB3FF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82d3ae74
	if (!cr0.eq) goto loc_82D3AE74;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3b028
	goto loc_82D3B028;
loc_82D3AE74:
	// cmpwi cr6,r30,100
	cr6.compare<int32_t>(ctx.r30.s32, 100, xer);
	// bgt cr6,0x82d3b024
	if (cr6.gt) goto loc_82D3B024;
	// beq cr6,0x82d3b014
	if (cr6.eq) goto loc_82D3B014;
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x82d3b024
	if (cr6.gt) goto loc_82D3B024;
	// lis r12,-32247
	ctx.r12.s64 = -2113339392;
	// addi r12,r12,-30464
	ctx.r12.s64 = ctx.r12.s64 + -30464;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32044
	ctx.r12.s64 = -2100035584;
	// nop 
	// addi r12,r12,-20812
	ctx.r12.s64 = ctx.r12.s64 + -20812;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82D3AEB4;
	case 1:
		goto loc_82D3AEDC;
	case 2:
		goto loc_82D3AEF0;
	case 3:
		goto loc_82D3B024;
	case 4:
		goto loc_82D3B024;
	case 5:
		goto loc_82D3AF48;
	case 6:
		goto loc_82D3B024;
	case 7:
		goto loc_82D3AF54;
	case 8:
		goto loc_82D3B024;
	case 9:
		goto loc_82D3AF64;
	case 10:
		goto loc_82D3B024;
	case 11:
		goto loc_82D3AF84;
	case 12:
		goto loc_82D3B024;
	case 13:
		goto loc_82D3AF74;
	case 14:
		goto loc_82D3B024;
	case 15:
		goto loc_82D3AF8C;
	default:
		return;
	}
loc_82D3AEB4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d39c08
	ctx.lr = 0x82D3AEBC;
	sub_82D39C08(ctx, base);
	// lbz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 412);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// bne 0x82d3aed4
	if (!cr0.eq) goto loc_82D3AED4;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82D3AED4:
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d3b024
	goto loc_82D3B024;
loc_82D3AEDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d39b70
	ctx.lr = 0x82D3AEE4;
	sub_82D39B70(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
loc_82D3AEE8:
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// b 0x82d3aed4
	goto loc_82D3AED4;
loc_82D3AEF0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d39d08
	ctx.lr = 0x82D3AEF8;
	sub_82D39D08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82d3af40
	if (cr0.eq) goto loc_82D3AF40;
	// bl 0x82d39d98
	ctx.lr = 0x82D3AF08;
	sub_82D39D98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3af38
	if (cr0.eq) goto loc_82D3AF38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d3aa10
	ctx.lr = 0x82D3AF18;
	sub_82D3AA10(ctx, base);
	// lwz r11,432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 432);
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82d3af30
	if (!cr6.gt) goto loc_82D3AF30;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82d3aed4
	goto loc_82D3AED4;
loc_82D3AF30:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82d3aed4
	goto loc_82D3AED4;
loc_82D3AF38:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82d3aee8
	goto loc_82D3AEE8;
loc_82D3AF40:
	// bl 0x82ca9010
	ctx.lr = 0x82D3AF44;
	sub_82CA9010(ctx, base);
	// b 0x82d3b024
	goto loc_82D3B024;
loc_82D3AF48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d39ef8
	ctx.lr = 0x82D3AF50;
	sub_82D39EF8(ctx, base);
	// b 0x82d3b024
	goto loc_82D3B024;
loc_82D3AF54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d39fb8
	ctx.lr = 0x82D3AF5C;
	sub_82D39FB8(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82d3aee8
	goto loc_82D3AEE8;
loc_82D3AF64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d3a1a0
	ctx.lr = 0x82D3AF6C;
	sub_82D3A1A0(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82d3aee8
	goto loc_82D3AEE8;
loc_82D3AF74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d3ac48
	ctx.lr = 0x82D3AF7C;
	sub_82D3AC48(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82d3aee8
	goto loc_82D3AEE8;
loc_82D3AF84:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82d3b024
	goto loc_82D3B024;
loc_82D3AF8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D3AF94;
	sub_82C9F578(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82d3afb0
	if (!cr0.eq) goto loc_82D3AFB0;
	// li r11,16
	ctx.r11.s64 = 16;
	// stb r29,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r29.u8);
	// li r3,4
	ctx.r3.s64 = 4;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// b 0x82d3b028
	goto loc_82D3B028;
loc_82D3AFB0:
	// bl 0x82cb9288
	ctx.lr = 0x82D3AFB4;
	sub_82CB9288(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x82d3afe0
	if (!cr0.eq) goto loc_82D3AFE0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cb4a30
	ctx.lr = 0x82D3AFDC;
	sub_82CB4A30(ctx, base);
	// b 0x82d3afec
	goto loc_82D3AFEC;
loc_82D3AFE0:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// bl 0x82cb4a60
	ctx.lr = 0x82D3AFEC;
	sub_82CB4A60(ctx, base);
loc_82D3AFEC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x82d3c008
	ctx.lr = 0x82D3AFFC;
	sub_82D3C008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82d3b00c
	if (cr0.eq) goto loc_82D3B00C;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82d3aee8
	goto loc_82D3AEE8;
loc_82D3B00C:
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82d3b024
	goto loc_82D3B024;
loc_82D3B014:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82D3B024;
	sub_82416AC0(ctx, base);
loc_82D3B024:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82D3B028:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3B030"))) PPC_WEAK_FUNC(sub_82D3B030);
PPC_FUNC_IMPL(__imp__sub_82D3B030) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D3B038;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// bl 0x82d3b7d0
	ctx.lr = 0x82D3B054;
	sub_82D3B7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82d3b068
	if (!cr6.eq) goto loc_82D3B068;
loc_82D3B060:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d3b12c
	goto loc_82D3B12C;
loc_82D3B068:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82d3b060
	if (cr6.eq) goto loc_82D3B060;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// bne cr6,0x82d3b088
	if (!cr6.eq) goto loc_82D3B088;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d3a340
	ctx.lr = 0x82D3B084;
	sub_82D3A340(ctx, base);
	// b 0x82d3b124
	goto loc_82D3B124;
loc_82D3B088:
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// beq cr6,0x82d3b098
	if (cr6.eq) goto loc_82D3B098;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// bne cr6,0x82d3b128
	if (!cr6.eq) goto loc_82D3B128;
loc_82D3B098:
	// lbz r11,313(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 313);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82d3b114
	if (cr6.eq) goto loc_82D3B114;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82d3b100
	if (cr6.eq) goto loc_82D3B100;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82d3b0ec
	if (cr6.eq) goto loc_82D3B0EC;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82d3b0d8
	if (cr6.eq) goto loc_82D3B0D8;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82d3b128
	if (!cr6.eq) goto loc_82D3B128;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d3a840
	ctx.lr = 0x82D3B0D4;
	sub_82D3A840(ctx, base);
	// b 0x82d3b124
	goto loc_82D3B124;
loc_82D3B0D8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d3a5c8
	ctx.lr = 0x82D3B0E8;
	sub_82D3A5C8(ctx, base);
	// b 0x82d3b124
	goto loc_82D3B124;
loc_82D3B0EC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d3a4b0
	ctx.lr = 0x82D3B0FC;
	sub_82D3A4B0(ctx, base);
	// b 0x82d3b124
	goto loc_82D3B124;
loc_82D3B100:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d3a920
	ctx.lr = 0x82D3B110;
	sub_82D3A920(ctx, base);
	// b 0x82d3b124
	goto loc_82D3B124;
loc_82D3B114:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d3a8b0
	ctx.lr = 0x82D3B124;
	sub_82D3A8B0(ctx, base);
loc_82D3B124:
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82D3B128:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82D3B12C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82D3B134"))) PPC_WEAK_FUNC(sub_82D3B134);
PPC_FUNC_IMPL(__imp__sub_82D3B134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3B138"))) PPC_WEAK_FUNC(sub_82D3B138);
PPC_FUNC_IMPL(__imp__sub_82D3B138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3B16C"))) PPC_WEAK_FUNC(sub_82D3B16C);
PPC_FUNC_IMPL(__imp__sub_82D3B16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3B170"))) PPC_WEAK_FUNC(sub_82D3B170);
PPC_FUNC_IMPL(__imp__sub_82D3B170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3B1AC"))) PPC_WEAK_FUNC(sub_82D3B1AC);
PPC_FUNC_IMPL(__imp__sub_82D3B1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3B1B0"))) PPC_WEAK_FUNC(sub_82D3B1B0);
PPC_FUNC_IMPL(__imp__sub_82D3B1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82D3B1B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c9f578
	ctx.lr = 0x82D3B1C8;
	sub_82C9F578(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82d3b218
	if (cr6.eq) goto loc_82D3B218;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d3b218
	if (cr6.eq) goto loc_82D3B218;
	// bl 0x82cb93b0
	ctx.lr = 0x82D3B1E0;
	sub_82CB93B0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// ble 0x82d3b218
	if (!cr0.gt) goto loc_82D3B218;
loc_82D3B1EC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb93b8
	ctx.lr = 0x82D3B1F8;
	sub_82CB93B8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82d3b20c
	if (cr0.eq) goto loc_82D3B20C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x82d3b224
	if (cr6.eq) goto loc_82D3B224;
loc_82D3B20C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x82d3b1ec
	if (cr6.lt) goto loc_82D3B1EC;
loc_82D3B218:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82D3B21C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82D3B224:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82d3b21c
	goto loc_82D3B21C;
}

__attribute__((alias("__imp__sub_82D3B22C"))) PPC_WEAK_FUNC(sub_82D3B22C);
PPC_FUNC_IMPL(__imp__sub_82D3B22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3B230"))) PPC_WEAK_FUNC(sub_82D3B230);
PPC_FUNC_IMPL(__imp__sub_82D3B230) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d3b254
	if (!cr6.eq) goto loc_82D3B254;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3b4d4
	goto loc_82D3B4D4;
loc_82D3B254:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82caf138
	ctx.lr = 0x82D3B260;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82caf138
	ctx.lr = 0x82D3B26C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82caf138
	ctx.lr = 0x82D3B278;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82caf138
	ctx.lr = 0x82D3B284;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,47
	ctx.r3.s64 = 47;
	// bl 0x82caf138
	ctx.lr = 0x82D3B290;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x82caf138
	ctx.lr = 0x82D3B29C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82caf138
	ctx.lr = 0x82D3B2A8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82caf138
	ctx.lr = 0x82D3B2B4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82caf138
	ctx.lr = 0x82D3B2C0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x82caf138
	ctx.lr = 0x82D3B2CC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,51
	ctx.r3.s64 = 51;
	// bl 0x82caf138
	ctx.lr = 0x82D3B2D8;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x82caf138
	ctx.lr = 0x82D3B2E4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,53
	ctx.r3.s64 = 53;
	// bl 0x82caf138
	ctx.lr = 0x82D3B2F0;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,54
	ctx.r3.s64 = 54;
	// bl 0x82caf138
	ctx.lr = 0x82D3B2FC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,55
	ctx.r3.s64 = 55;
	// bl 0x82caf138
	ctx.lr = 0x82D3B308;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x82caf138
	ctx.lr = 0x82D3B314;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x82caf138
	ctx.lr = 0x82D3B320;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,58
	ctx.r3.s64 = 58;
	// bl 0x82caf138
	ctx.lr = 0x82D3B32C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,59
	ctx.r3.s64 = 59;
	// bl 0x82caf138
	ctx.lr = 0x82D3B338;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,60
	ctx.r3.s64 = 60;
	// bl 0x82caf138
	ctx.lr = 0x82D3B344;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,61
	ctx.r3.s64 = 61;
	// bl 0x82caf138
	ctx.lr = 0x82D3B350;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,62
	ctx.r3.s64 = 62;
	// bl 0x82caf138
	ctx.lr = 0x82D3B35C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,63
	ctx.r3.s64 = 63;
	// bl 0x82caf138
	ctx.lr = 0x82D3B368;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x82caf138
	ctx.lr = 0x82D3B374;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,65
	ctx.r3.s64 = 65;
	// bl 0x82caf138
	ctx.lr = 0x82D3B380;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,66
	ctx.r3.s64 = 66;
	// bl 0x82caf138
	ctx.lr = 0x82D3B38C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,67
	ctx.r3.s64 = 67;
	// bl 0x82caf138
	ctx.lr = 0x82D3B398;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,68
	ctx.r3.s64 = 68;
	// bl 0x82caf138
	ctx.lr = 0x82D3B3A4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,69
	ctx.r3.s64 = 69;
	// bl 0x82caf138
	ctx.lr = 0x82D3B3B0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,70
	ctx.r3.s64 = 70;
	// bl 0x82caf138
	ctx.lr = 0x82D3B3BC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,71
	ctx.r3.s64 = 71;
	// bl 0x82caf138
	ctx.lr = 0x82D3B3C8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,72
	ctx.r3.s64 = 72;
	// bl 0x82caf138
	ctx.lr = 0x82D3B3D4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,73
	ctx.r3.s64 = 73;
	// bl 0x82caf138
	ctx.lr = 0x82D3B3E0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,74
	ctx.r3.s64 = 74;
	// bl 0x82caf138
	ctx.lr = 0x82D3B3EC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,75
	ctx.r3.s64 = 75;
	// bl 0x82caf138
	ctx.lr = 0x82D3B3F8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x82caf138
	ctx.lr = 0x82D3B404;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,77
	ctx.r3.s64 = 77;
	// bl 0x82caf138
	ctx.lr = 0x82D3B410;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,78
	ctx.r3.s64 = 78;
	// bl 0x82caf138
	ctx.lr = 0x82D3B41C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,79
	ctx.r3.s64 = 79;
	// bl 0x82caf138
	ctx.lr = 0x82D3B428;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82caf138
	ctx.lr = 0x82D3B434;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,81
	ctx.r3.s64 = 81;
	// bl 0x82caf138
	ctx.lr = 0x82D3B440;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,82
	ctx.r3.s64 = 82;
	// bl 0x82caf138
	ctx.lr = 0x82D3B44C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,83
	ctx.r3.s64 = 83;
	// bl 0x82caf138
	ctx.lr = 0x82D3B458;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x82caf138
	ctx.lr = 0x82D3B464;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,85
	ctx.r3.s64 = 85;
	// bl 0x82caf138
	ctx.lr = 0x82D3B470;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,86
	ctx.r3.s64 = 86;
	// bl 0x82caf138
	ctx.lr = 0x82D3B47C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,87
	ctx.r3.s64 = 87;
	// bl 0x82caf138
	ctx.lr = 0x82D3B488;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x82caf138
	ctx.lr = 0x82D3B494;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,89
	ctx.r3.s64 = 89;
	// bl 0x82caf138
	ctx.lr = 0x82D3B4A0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,90
	ctx.r3.s64 = 90;
	// bl 0x82caf138
	ctx.lr = 0x82D3B4AC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,91
	ctx.r3.s64 = 91;
	// bl 0x82caf138
	ctx.lr = 0x82D3B4B8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x82caf138
	ctx.lr = 0x82D3B4C4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,93
	ctx.r3.s64 = 93;
	// bl 0x82caf138
	ctx.lr = 0x82D3B4D0;
	sub_82CAF138(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3B4D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82D3B4E4"))) PPC_WEAK_FUNC(sub_82D3B4E4);
PPC_FUNC_IMPL(__imp__sub_82D3B4E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82D3B4E8"))) PPC_WEAK_FUNC(sub_82D3B4E8);
PPC_FUNC_IMPL(__imp__sub_82D3B4E8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82d3b50c
	if (!cr6.eq) goto loc_82D3B50C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82d3b750
	goto loc_82D3B750;
loc_82D3B50C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,47
	ctx.r3.s64 = 47;
	// bl 0x82caf138
	ctx.lr = 0x82D3B518;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x82caf138
	ctx.lr = 0x82D3B524;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82caf138
	ctx.lr = 0x82D3B530;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x82caf138
	ctx.lr = 0x82D3B53C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,51
	ctx.r3.s64 = 51;
	// bl 0x82caf138
	ctx.lr = 0x82D3B548;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x82caf138
	ctx.lr = 0x82D3B554;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,53
	ctx.r3.s64 = 53;
	// bl 0x82caf138
	ctx.lr = 0x82D3B560;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,54
	ctx.r3.s64 = 54;
	// bl 0x82caf138
	ctx.lr = 0x82D3B56C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,55
	ctx.r3.s64 = 55;
	// bl 0x82caf138
	ctx.lr = 0x82D3B578;
	sub_82CAF138(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x82caf138
	ctx.lr = 0x82D3B584;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,57
	ctx.r3.s64 = 57;
	// bl 0x82caf138
	ctx.lr = 0x82D3B590;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,58
	ctx.r3.s64 = 58;
	// bl 0x82caf138
	ctx.lr = 0x82D3B59C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,59
	ctx.r3.s64 = 59;
	// bl 0x82caf138
	ctx.lr = 0x82D3B5A8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,60
	ctx.r3.s64 = 60;
	// bl 0x82caf138
	ctx.lr = 0x82D3B5B4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,61
	ctx.r3.s64 = 61;
	// bl 0x82caf138
	ctx.lr = 0x82D3B5C0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,62
	ctx.r3.s64 = 62;
	// bl 0x82caf138
	ctx.lr = 0x82D3B5CC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,63
	ctx.r3.s64 = 63;
	// bl 0x82caf138
	ctx.lr = 0x82D3B5D8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x82caf138
	ctx.lr = 0x82D3B5E4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,65
	ctx.r3.s64 = 65;
	// bl 0x82caf138
	ctx.lr = 0x82D3B5F0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,66
	ctx.r3.s64 = 66;
	// bl 0x82caf138
	ctx.lr = 0x82D3B5FC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,67
	ctx.r3.s64 = 67;
	// bl 0x82caf138
	ctx.lr = 0x82D3B608;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,68
	ctx.r3.s64 = 68;
	// bl 0x82caf138
	ctx.lr = 0x82D3B614;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,69
	ctx.r3.s64 = 69;
	// bl 0x82caf138
	ctx.lr = 0x82D3B620;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,70
	ctx.r3.s64 = 70;
	// bl 0x82caf138
	ctx.lr = 0x82D3B62C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,71
	ctx.r3.s64 = 71;
	// bl 0x82caf138
	ctx.lr = 0x82D3B638;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,72
	ctx.r3.s64 = 72;
	// bl 0x82caf138
	ctx.lr = 0x82D3B644;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,73
	ctx.r3.s64 = 73;
	// bl 0x82caf138
	ctx.lr = 0x82D3B650;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,74
	ctx.r3.s64 = 74;
	// bl 0x82caf138
	ctx.lr = 0x82D3B65C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,75
	ctx.r3.s64 = 75;
	// bl 0x82caf138
	ctx.lr = 0x82D3B668;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x82caf138
	ctx.lr = 0x82D3B674;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,77
	ctx.r3.s64 = 77;
	// bl 0x82caf138
	ctx.lr = 0x82D3B680;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,78
	ctx.r3.s64 = 78;
	// bl 0x82caf138
	ctx.lr = 0x82D3B68C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,79
	ctx.r3.s64 = 79;
	// bl 0x82caf138
	ctx.lr = 0x82D3B698;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x82caf138
	ctx.lr = 0x82D3B6A4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,81
	ctx.r3.s64 = 81;
	// bl 0x82caf138
	ctx.lr = 0x82D3B6B0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,82
	ctx.r3.s64 = 82;
	// bl 0x82caf138
	ctx.lr = 0x82D3B6BC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,83
	ctx.r3.s64 = 83;
	// bl 0x82caf138
	ctx.lr = 0x82D3B6C8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x82caf138
	ctx.lr = 0x82D3B6D4;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,85
	ctx.r3.s64 = 85;
	// bl 0x82caf138
	ctx.lr = 0x82D3B6E0;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,86
	ctx.r3.s64 = 86;
	// bl 0x82caf138
	ctx.lr = 0x82D3B6EC;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,87
	ctx.r3.s64 = 87;
	// bl 0x82caf138
	ctx.lr = 0x82D3B6F8;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x82caf138
	ctx.lr = 0x82D3B704;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,89
	ctx.r3.s64 = 89;
	// bl 0x82caf138
	ctx.lr = 0x82D3B710;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,90
	ctx.r3.s64 = 90;
	// bl 0x82caf138
	ctx.lr = 0x82D3B71C;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,91
	ctx.r3.s64 = 91;
	// bl 0x82caf138
	ctx.lr = 0x82D3B728;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x82caf138
	ctx.lr = 0x82D3B734;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,93
	ctx.r3.s64 = 93;
	// bl 0x82caf138
	ctx.lr = 0x82D3B740;
	sub_82CAF138(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,95
	ctx.r3.s64 = 95;
	// bl 0x82caf138
	ctx.lr = 0x82D3B74C;
	sub_82CAF138(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82D3B750:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

