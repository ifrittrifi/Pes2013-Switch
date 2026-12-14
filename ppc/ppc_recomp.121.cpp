#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_829D2824"))) PPC_WEAK_FUNC(sub_829D2824);
PPC_FUNC_IMPL(__imp__sub_829D2824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D2828"))) PPC_WEAK_FUNC(sub_829D2828);
PPC_FUNC_IMPL(__imp__sub_829D2828) {
	PPC_FUNC_PROLOGUE();
	// li r3,36
	ctx.r3.s64 = 36;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D2830"))) PPC_WEAK_FUNC(sub_829D2830);
PPC_FUNC_IMPL(__imp__sub_829D2830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addic. r10,r11,-4
	xer.ca = ctx.r11.u32 > 3;
	ctx.r10.s64 = ctx.r11.s64 + -4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// bne 0x829d2848
	if (!cr0.eq) goto loc_829D2848;
	// li r4,0
	ctx.r4.s64 = 0;
loc_829D2848:
	// li r5,36
	ctx.r5.s64 = 36;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D2850"))) PPC_WEAK_FUNC(sub_829D2850);
PPC_FUNC_IMPL(__imp__sub_829D2850) {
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
	// addic. r11,r3,-4
	xer.ca = ctx.r3.u32 > 3;
	ctx.r11.s64 = ctx.r3.s64 + -4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bne 0x829d286c
	if (!cr0.eq) goto loc_829D286C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829D286C:
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x829D2874;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_829D2888"))) PPC_WEAK_FUNC(sub_829D2888);
PPC_FUNC_IMPL(__imp__sub_829D2888) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x829d1358
	sub_829D1358(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D2890"))) PPC_WEAK_FUNC(sub_829D2890);
PPC_FUNC_IMPL(__imp__sub_829D2890) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_829D28AC"))) PPC_WEAK_FUNC(sub_829D28AC);
PPC_FUNC_IMPL(__imp__sub_829D28AC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D28B0"))) PPC_WEAK_FUNC(sub_829D28B0);
PPC_FUNC_IMPL(__imp__sub_829D28B0) {
	PPC_FUNC_PROLOGUE();
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D28B8"))) PPC_WEAK_FUNC(sub_829D28B8);
PPC_FUNC_IMPL(__imp__sub_829D28B8) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,26388
	ctx.r11.s64 = ctx.r11.s64 + 26388;
	// addi r10,r10,26416
	ctx.r10.s64 = ctx.r10.s64 + 26416;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x829D28F4;
	sub_8296F1A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,25668
	ctx.r11.s64 = ctx.r11.s64 + 25668;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x829d2910
	if (cr0.eq) goto loc_829D2910;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D2910;
	sub_82A10550(ctx, base);
loc_829D2910:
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

__attribute__((alias("__imp__sub_829D292C"))) PPC_WEAK_FUNC(sub_829D292C);
PPC_FUNC_IMPL(__imp__sub_829D292C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D2930"))) PPC_WEAK_FUNC(sub_829D2930);
PPC_FUNC_IMPL(__imp__sub_829D2930) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D2938;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,52
	ctx.r3.s64 = 52;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x829D294C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829d2988
	if (cr0.eq) goto loc_829D2988;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,25668
	ctx.r11.s64 = ctx.r11.s64 + 25668;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8296f158
	ctx.lr = 0x829D2968;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// addi r11,r11,26388
	ctx.r11.s64 = ctx.r11.s64 + 26388;
	// addi r10,r10,26416
	ctx.r10.s64 = ctx.r10.s64 + 26416;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// b 0x829d298c
	goto loc_829D298C;
loc_829D2988:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829D298C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829d29f8
	if (cr6.eq) goto loc_829D29F8;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x829D299C;
	sub_821B0158(ctx, base);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829D29AC;
	sub_82A0FBE0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x829D29CC;
	sub_82A10550(ctx, base);
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8296f240
	ctx.lr = 0x829D29DC;
	sub_8296F240(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,-20584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D29F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829D29F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D2A04"))) PPC_WEAK_FUNC(sub_829D2A04);
PPC_FUNC_IMPL(__imp__sub_829D2A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D2A08"))) PPC_WEAK_FUNC(sub_829D2A08);
PPC_FUNC_IMPL(__imp__sub_829D2A08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829D2A10;
	__savegprlr_26(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 36);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,2(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// extsb r3,r10
	ctx.r3.s64 = ctx.r10.s8;
	// lbz r28,3(r4)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x829d2a6c
	if (cr6.eq) goto loc_829D2A6C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x829d2ca8
	ctx.lr = 0x829D2A44;
	sub_829D2CA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d2c28
	if (cr0.eq) goto loc_829D2C28;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r28,40(r30)
	PPC_STORE_U8(ctx.r30.u32 + 40, ctx.r28.u8);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// stb r10,36(r30)
	PPC_STORE_U8(ctx.r30.u32 + 36, ctx.r10.u8);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// b 0x829d2c28
	goto loc_829D2C28;
loc_829D2A6C:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r11,r11,-14656
	ctx.r11.s64 = ctx.r11.s64 + -14656;
loc_829D2A80:
	// lbzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x829d2b44
	if (cr6.eq) goto loc_829D2B44;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,19
	cr6.compare<int32_t>(ctx.r10.s32, 19, xer);
	// blt cr6,0x829d2a80
	if (cr6.lt) goto loc_829D2A80;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_829D2A9C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d2b4c
	if (cr0.eq) goto loc_829D2B4C;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x829d2c28
	if (cr6.eq) goto loc_829D2C28;
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d2c28
	if (cr6.eq) goto loc_829D2C28;
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829d2c28
	if (!cr0.eq) goto loc_829D2C28;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d2c24
	if (cr0.eq) goto loc_829D2C24;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// addi r9,r1,132
	ctx.r9.s64 = ctx.r1.s64 + 132;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,37
	ctx.r10.u64 = ctx.r10.u64 | 37;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r8,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r8.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// stw r31,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r31.u32);
	// stw r31,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r31.u32);
	// stw r31,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r31.u32);
	// bl 0x829d2da0
	ctx.lr = 0x829D2B24;
	sub_829D2DA0(ctx, base);
	// lwz r3,144(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// add r29,r3,r29
	ctx.r29.u64 = ctx.r3.u64 + ctx.r29.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823f99a8
	ctx.lr = 0x829D2B34;
	sub_823F99A8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// b 0x829d2c24
	goto loc_829D2C24;
loc_829D2B44:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829d2a9c
	goto loc_829D2A9C;
loc_829D2B4C:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-14732
	ctx.r10.s64 = ctx.r10.s64 + -14732;
loc_829D2B58:
	// lbzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x829d2c74
	if (cr6.eq) goto loc_829D2C74;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x829d2b58
	if (cr6.lt) goto loc_829D2B58;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_829D2B74:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d2c28
	if (cr0.eq) goto loc_829D2C28;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// beq cr6,0x829d2c28
	if (cr6.eq) goto loc_829D2C28;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x829d2c28
	if (cr6.eq) goto loc_829D2C28;
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d2c28
	if (cr6.eq) goto loc_829D2C28;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d2c28
	if (!cr0.eq) goto loc_829D2C28;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r31,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r31.u8);
	// addi r9,r1,180
	ctx.r9.s64 = ctx.r1.s64 + 180;
	// ori r10,r10,37
	ctx.r10.u64 = ctx.r10.u64 | 37;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r31,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r31.u32);
	// stw r31,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r31.u32);
	// stb r11,-20444(r10)
	PPC_STORE_U8(ctx.r10.u32 + -20444, ctx.r11.u8);
	// bl 0x829d2da0
	ctx.lr = 0x829D2C08;
	sub_829D2DA0(ctx, base);
	// lwz r3,192(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// add r29,r3,r29
	ctx.r29.u64 = ctx.r3.u64 + ctx.r29.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823f99a8
	ctx.lr = 0x829D2C18;
	sub_823F99A8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
loc_829D2C24:
	// stb r31,36(r30)
	PPC_STORE_U8(ctx.r30.u32 + 36, ctx.r31.u8);
loc_829D2C28:
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lbz r5,3(r27)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + 3);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x829d2ca8
	ctx.lr = 0x829D2C3C;
	sub_829D2CA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d2c68
	if (cr0.eq) goto loc_829D2C68;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D2C64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_829D2C68:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_829D2C74:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829d2b74
	goto loc_829D2B74;
}

__attribute__((alias("__imp__sub_829D2C7C"))) PPC_WEAK_FUNC(sub_829D2C7C);
PPC_FUNC_IMPL(__imp__sub_829D2C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D2C80"))) PPC_WEAK_FUNC(sub_829D2C80);
PPC_FUNC_IMPL(__imp__sub_829D2C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x829d2c9c
	if (!cr6.eq) goto loc_829D2C9C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r11.u8);
loc_829D2C9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D2CA4"))) PPC_WEAK_FUNC(sub_829D2CA4);
PPC_FUNC_IMPL(__imp__sub_829D2CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D2CA8"))) PPC_WEAK_FUNC(sub_829D2CA8);
PPC_FUNC_IMPL(__imp__sub_829D2CA8) {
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r6,2(r4)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// lbz r9,-11056(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// beq cr6,0x829d2cdc
	if (cr6.eq) goto loc_829D2CDC;
	// clrlwi r10,r11,26
	ctx.r10.u64 = ctx.r11.u32 & 0x3F;
loc_829D2CDC:
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829d2d04
	if (!cr0.eq) goto loc_829D2D04;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x829d2d08
	if (cr0.eq) goto loc_829D2D08;
loc_829D2D04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D2D08:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d2d18
	if (cr0.eq) goto loc_829D2D18;
loc_829D2D10:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829d2d84
	goto loc_829D2D84;
loc_829D2D18:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8273c200
	ctx.lr = 0x829D2D20;
	sub_8273C200(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829d2d10
	if (cr0.eq) goto loc_829D2D10;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x829d2d10
	if (!cr6.eq) goto loc_829D2D10;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	// addi r10,r10,-14668
	ctx.r10.s64 = ctx.r10.s64 + -14668;
loc_829D2D40:
	// lbzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x829d2d98
	if (cr6.eq) goto loc_829D2D98;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// blt cr6,0x829d2d40
	if (cr6.lt) goto loc_829D2D40;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D2D5C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d2d10
	if (cr0.eq) goto loc_829D2D10;
	// lbz r11,129(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 129);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x829d2d10
	if (cr6.eq) goto loc_829D2D10;
	// bl 0x825450f8
	ctx.lr = 0x829D2D74;
	sub_825450F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-255
	ctx.r11.s64 = ctx.r11.s64 + -255;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_829D2D84:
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
loc_829D2D98:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829d2d5c
	goto loc_829D2D5C;
}

__attribute__((alias("__imp__sub_829D2DA0"))) PPC_WEAK_FUNC(sub_829D2DA0);
PPC_FUNC_IMPL(__imp__sub_829D2DA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D2DA8;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 40);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d2eec
	if (cr6.eq) goto loc_829D2EEC;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,-20784(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x829d2eec
	if (cr6.eq) goto loc_829D2EEC;
	// li r28,32
	ctx.r28.s64 = 32;
	// clrlwi r9,r11,27
	ctx.r9.u64 = ctx.r11.u32 & 0x1F;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfc r7,r28,r9
	xer.ca = ctx.r9.u32 >= ctx.r28.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r28.s64;
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + ctx.r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829d2eec
	if (cr6.eq) goto loc_829D2EEC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82545098
	ctx.lr = 0x829D2E30;
	sub_82545098(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// lfs f31,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// lfs f0,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// bne cr6,0x829d2e54
	if (!cr6.eq) goto loc_829D2E54;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// b 0x829d2e58
	goto loc_829D2E58;
loc_829D2E54:
	// fmr f29,f0
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f0.f64;
loc_829D2E58:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// bne cr6,0x829d2e68
	if (!cr6.eq) goto loc_829D2E68;
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// b 0x829d2e74
	goto loc_829D2E74;
loc_829D2E68:
	// fmr f30,f0
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f0.f64;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// beq cr6,0x829d2e78
	if (cr6.eq) goto loc_829D2E78;
loc_829D2E74:
	// fmr f31,f0
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f0.f64;
loc_829D2E78:
	// bl 0x829c0260
	ctx.lr = 0x829D2E7C;
	sub_829C0260(ctx, base);
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// addi r10,r1,132
	ctx.r10.s64 = ctx.r1.s64 + 132;
	// stfs f29,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r9,r1,136
	ctx.r9.s64 = ctx.r1.s64 + 136;
	// stfs f30,132(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stfs f31,136(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x829cce28
	ctx.lr = 0x829D2EAC;
	sub_829CCE28(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r11,44(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// stfiwx f0,r31,r28
	PPC_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.f0.u32);
	// stb r11,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r11.u8);
	// stb r27,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r27.u8);
	// lwz r3,48(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 48);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D2EEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829D2EEC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D2F00"))) PPC_WEAK_FUNC(sub_829D2F00);
PPC_FUNC_IMPL(__imp__sub_829D2F00) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x829d28b8
	sub_829D28B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D2F08"))) PPC_WEAK_FUNC(sub_829D2F08);
PPC_FUNC_IMPL(__imp__sub_829D2F08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stw r10,76(r1)
	PPC_STORE_U32(ctx.r1.u32 + 76, ctx.r10.u32);
	// lfs f10,76(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 76);
	ctx.f10.f64 = double(temp.f32);
	// stw r9,68(r1)
	PPC_STORE_U32(ctx.r1.u32 + 68, ctx.r9.u32);
	// lfs f9,68(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// lwz r10,108(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r10,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r10.u32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// stw r7,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r7.u32);
	// lis r7,-31947
	ctx.r7.s64 = -2093678592;
	// stw r6,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r6.u32);
	// lfs f11,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f11.f64 = double(temp.f32);
	// stw r5,36(r1)
	PPC_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// lfs f12,36(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// lwz r6,132(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lfs f0,4684(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4684);
	ctx.f0.f64 = double(temp.f32);
	// stw r6,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r6.u32);
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// lfs f13,-15184(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -15184);
	ctx.f13.f64 = double(temp.f32);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r7,-4(r1)
	PPC_STORE_U32(ctx.r1.u32 + -4, ctx.r7.u32);
	// lfs f0,30504(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 30504);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-32(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// lwz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f5,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f5.f64 = double(temp.f32);
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// lis r6,-31950
	ctx.r6.s64 = -2093875200;
	// lwz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// stfs f13,-32(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// stw r4,28(r1)
	PPC_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// fadds f13,f12,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// stw r8,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r8.u32);
	// lis r8,-31947
	ctx.r8.s64 = -2093678592;
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// lwz r9,-32(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// fadds f12,f12,f5
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f5.f64));
	// lfs f5,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f5.f64 = double(temp.f32);
	// lfs f11,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// lwz r7,92(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lfs f4,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f4.f64 = double(temp.f32);
	// lfs f0,-15180(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -15180);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// lwz r8,-32(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// lfs f0,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f0,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f0.f64 = double(temp.f32);
	// fadds f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f0.f64));
	// lfs f0,-4(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// fadds f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f0.f64));
	// stw r8,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r8.u32);
	// lfs f7,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f7.f64 = double(temp.f32);
	// stw r9,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r9.u32);
	// lfs f3,-8(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f3.f64 = double(temp.f32);
	// stw r7,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r7.u32);
	// lfs f0,-18988(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -18988);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r11.u32);
	// lfs f6,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// stfs f9,-4(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -4, temp.u32);
	// fadds f13,f13,f5
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// lfs f9,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f9.f64 = double(temp.f32);
	// lwz r11,-4(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// lfs f2,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f2.f64 = double(temp.f32);
	// fadds f12,f12,f4
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f4.f64));
	// lfs f8,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// fmuls f13,f13,f3
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// stfs f13,-4(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -4, temp.u32);
	// fmuls f13,f11,f6
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// stfs f13,-8(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// fadds f13,f10,f9
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// lwz r11,-4(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// fmuls f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// stfs f12,-4(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -4, temp.u32);
	// lwz r9,-4(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// fmuls f0,f8,f0
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lwz r10,-8(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// fmuls f13,f13,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// stfs f13,-4(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -4, temp.u32);
	// stw r9,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r9.u32);
	// lfs f11,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f11.f64 = double(temp.f32);
	// lwz r8,-4(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	// stw r11,-4(r1)
	PPC_STORE_U32(ctx.r1.u32 + -4, ctx.r11.u32);
	// lfs f13,-4(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stw r10,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r10.u32);
	// lfs f10,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f10.f64 = double(temp.f32);
	// stw r8,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r8.u32);
	// lfs f13,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f12,-8(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// fadds f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// fadds f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f10.f64));
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3090"))) PPC_WEAK_FUNC(sub_829D3090);
PPC_FUNC_IMPL(__imp__sub_829D3090) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stw r5,36(r1)
	PPC_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// lfs f0,36(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// stw r7,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r7.u32);
	// lfs f11,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f11.f64 = double(temp.f32);
	// stw r8,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r8.u32);
	// lfs f13,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f13.f64 = double(temp.f32);
	// stw r6,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r6.u32);
	// lfs f12,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r10,76(r1)
	PPC_STORE_U32(ctx.r1.u32 + 76, ctx.r10.u32);
	// lfs f10,76(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 76);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r10.u32);
	// fadds f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// lfs f0,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-24(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// stw r9,68(r1)
	PPC_STORE_U32(ctx.r1.u32 + 68, ctx.r9.u32);
	// lwz r9,-24(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// lfs f9,68(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 68);
	ctx.f9.f64 = double(temp.f32);
	// stw r9,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r9.u32);
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// fadds f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lfs f11,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f11.f64 = double(temp.f32);
	// lwz r10,108(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lfs f8,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f8.f64 = double(temp.f32);
	// stw r4,28(r1)
	PPC_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// stfs f0,-24(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// stw r10,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r10.u32);
	// fadds f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// stw r11,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r11.u32);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lfs f7,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f7.f64 = double(temp.f32);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// lfs f12,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// stfs f0,-20(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -20, temp.u32);
	// stw r11,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r11.u32);
	// fadds f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// fmuls f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// fadds f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// stw r11,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r11.u32);
	// fmuls f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// lwz r11,-20(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// lfs f10,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f10.f64 = double(temp.f32);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lfs f13,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f13,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f10,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// stfs f11,-12(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// fadds f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f11,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,-12(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// fadds f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// lfs f11,-8(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f10.f64 = double(temp.f32);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f13,-8(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// lwz r11,-8(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// lfs f13,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// stfs f12,-8(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lwz r11,-8(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// lfs f13,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r11.u32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f13,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-8(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D31FC"))) PPC_WEAK_FUNC(sub_829D31FC);
PPC_FUNC_IMPL(__imp__sub_829D31FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D3200"))) PPC_WEAK_FUNC(sub_829D3200);
PPC_FUNC_IMPL(__imp__sub_829D3200) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// stw r6,44(r1)
	PPC_STORE_U32(ctx.r1.u32 + 44, ctx.r6.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r4,28(r1)
	PPC_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lis r6,-31950
	ctx.r6.s64 = -2093875200;
	// stw r5,-84(r1)
	PPC_STORE_U32(ctx.r1.u32 + -84, ctx.r5.u32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// stw r5,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r5.u32);
	// stw r8,60(r1)
	PPC_STORE_U32(ctx.r1.u32 + 60, ctx.r8.u32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// stw r7,52(r1)
	PPC_STORE_U32(ctx.r1.u32 + 52, ctx.r7.u32);
	// lis r7,-31947
	ctx.r7.s64 = -2093678592;
	// stw r9,-92(r1)
	PPC_STORE_U32(ctx.r1.u32 + -92, ctx.r9.u32);
	// addi r9,r8,-7716
	ctx.r9.s64 = ctx.r8.s64 + -7716;
	// lfs f12,1096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1096);
	ctx.f12.f64 = double(temp.f32);
	// stw r5,-80(r1)
	PPC_STORE_U32(ctx.r1.u32 + -80, ctx.r5.u32);
	// lfs f10,1100(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1100);
	ctx.f10.f64 = double(temp.f32);
	// stw r5,-76(r1)
	PPC_STORE_U32(ctx.r1.u32 + -76, ctx.r5.u32);
	// lfs f11,-7716(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -7716);
	ctx.f11.f64 = double(temp.f32);
	// stw r5,-88(r1)
	PPC_STORE_U32(ctx.r1.u32 + -88, ctx.r5.u32);
	// lfs f9,-18988(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -18988);
	ctx.f9.f64 = double(temp.f32);
	// lwz r6,116(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// stfs f9,-60(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -60, temp.u32);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r31,156(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// lwz r30,140(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// stw r10,-36(r1)
	PPC_STORE_U32(ctx.r1.u32 + -36, ctx.r10.u32);
	// stw r6,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r6.u32);
	// stw r8,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r8.u32);
	// stw r5,-44(r1)
	PPC_STORE_U32(ctx.r1.u32 + -44, ctx.r5.u32);
	// stw r31,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r31.u32);
	// lfs f13,44(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f12
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f12,-15180(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -15180);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// lfs f10,12400(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12400);
	ctx.f10.f64 = double(temp.f32);
	// stfs f12,-72(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -72, temp.u32);
	// lwz r7,108(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// stfs f12,-68(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -68, temp.u32);
	// lwz r10,-68(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -68);
	// lfs f12,-29548(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -29548);
	ctx.f12.f64 = double(temp.f32);
	// stfs f10,-64(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -64, temp.u32);
	// fmuls f10,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f12,-48(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -48, temp.u32);
	// lwz r9,-64(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -64);
	// lfs f12,1084(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1084);
	ctx.f12.f64 = double(temp.f32);
	// stw r7,-40(r1)
	PPC_STORE_U32(ctx.r1.u32 + -40, ctx.r7.u32);
	// lfs f11,1088(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1088);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f11,f13,f11
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f0,-56(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -56, temp.u32);
	// lfs f0,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f0.f64 = double(temp.f32);
	// lwz r8,-60(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -60);
	// lfs f13,-96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -96);
	ctx.f13.f64 = double(temp.f32);
	// lwz r7,-56(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -56);
	// fadds f6,f13,f0
	ctx.f6.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f13,-84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -84);
	ctx.f13.f64 = double(temp.f32);
	// fadds f4,f13,f0
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f13,1092(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1092);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,-72(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -72);
	// stfs f8,-52(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + -52, temp.u32);
	// lfs f8,-92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -92);
	ctx.f8.f64 = double(temp.f32);
	// lwz r6,-52(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + -52);
	// lfs f9,60(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 60);
	ctx.f9.f64 = double(temp.f32);
	// fadds f9,f9,f8
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// lfs f8,-80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -80);
	ctx.f8.f64 = double(temp.f32);
	// stw r11,-84(r1)
	PPC_STORE_U32(ctx.r1.u32 + -84, ctx.r11.u32);
	// lfs f5,-76(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -76);
	ctx.f5.f64 = double(temp.f32);
	// lwz r11,-48(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -48);
	// lfs f7,-88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -88);
	ctx.f7.f64 = double(temp.f32);
	// stw r4,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r4.u32);
	// stfs f13,-76(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -76, temp.u32);
	// stw r30,-92(r1)
	PPC_STORE_U32(ctx.r1.u32 + -92, ctx.r30.u32);
	// stfs f12,-72(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -72, temp.u32);
	// fadds f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f0.f64));
	// stfs f11,-68(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + -68, temp.u32);
	// fadds f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f0.f64));
	// stfs f10,-64(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -64, temp.u32);
	// fadds f13,f0,f5
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f5.f64));
	// stfs f10,-80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -80, temp.u32);
	// stw r9,-52(r1)
	PPC_STORE_U32(ctx.r1.u32 + -52, ctx.r9.u32);
	// stw r6,-56(r1)
	PPC_STORE_U32(ctx.r1.u32 + -56, ctx.r6.u32);
	// lfs f10,-56(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -56);
	ctx.f10.f64 = double(temp.f32);
	// stw r8,-48(r1)
	PPC_STORE_U32(ctx.r1.u32 + -48, ctx.r8.u32);
	// lfs f11,-48(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -48);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f11,f4,f11
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// lfs f4,-84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -84);
	ctx.f4.f64 = double(temp.f32);
	// fadds f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// lfs f3,-40(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -40);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f6,f6,f4
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// lfs f4,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f4.f64 = double(temp.f32);
	// fadds f10,f4,f3
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// lfs f3,-96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -96);
	ctx.f3.f64 = double(temp.f32);
	// lfs f4,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f4.f64 = double(temp.f32);
	// stw r10,-88(r1)
	PPC_STORE_U32(ctx.r1.u32 + -88, ctx.r10.u32);
	// lfs f5,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f4,f3
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// lfs f3,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f3.f64 = double(temp.f32);
	// lwz r10,-76(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -76);
	// lfs f12,-44(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -44);
	ctx.f12.f64 = double(temp.f32);
	// stw r11,-44(r1)
	PPC_STORE_U32(ctx.r1.u32 + -44, ctx.r11.u32);
	// stw r10,-48(r1)
	PPC_STORE_U32(ctx.r1.u32 + -48, ctx.r10.u32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// lwz r11,-64(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -64);
	// lfs f12,-52(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -52);
	ctx.f12.f64 = double(temp.f32);
	// stw r11,-56(r1)
	PPC_STORE_U32(ctx.r1.u32 + -56, ctx.r11.u32);
	// fmuls f12,f7,f12
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fmuls f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// stfs f11,-24(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// lfs f11,-44(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -44);
	ctx.f11.f64 = double(temp.f32);
	// lwz r9,-68(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -68);
	// stw r9,-52(r1)
	PPC_STORE_U32(ctx.r1.u32 + -52, ctx.r9.u32);
	// lfs f2,-36(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -36);
	ctx.f2.f64 = double(temp.f32);
	// lwz r10,-72(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -72);
	// fadds f9,f9,f2
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f2.f64));
	// stw r10,-40(r1)
	PPC_STORE_U32(ctx.r1.u32 + -40, ctx.r10.u32);
	// lfs f2,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f2.f64 = double(temp.f32);
	// stw r7,-60(r1)
	PPC_STORE_U32(ctx.r1.u32 + -60, ctx.r7.u32);
	// lfs f7,-60(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -60);
	ctx.f7.f64 = double(temp.f32);
	// lwz r9,-80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -80);
	// fadds f3,f2,f3
	ctx.f3.f64 = double(float(ctx.f2.f64 + ctx.f3.f64));
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// lfs f2,-92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -92);
	ctx.f2.f64 = double(temp.f32);
	// fadds f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// stfs f12,-36(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -36, temp.u32);
	// lfs f5,-48(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -48);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f0,f0,f5
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f5.f64));
	// lfs f12,-88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -88);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f8,f12
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// lfs f8,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f8.f64 = double(temp.f32);
	// fadds f9,f9,f8
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// lfs f8,-56(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -56);
	ctx.f8.f64 = double(temp.f32);
	// lfs f11,-52(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -52);
	ctx.f11.f64 = double(temp.f32);
	// fadds f8,f6,f8
	ctx.f8.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// stfs f8,-24(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// lwz r10,-24(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// fadds f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// lfs f6,-40(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -40);
	ctx.f6.f64 = double(temp.f32);
	// stfs f0,-24(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// stw r10,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r10.u32);
	// lwz r10,-24(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// fadds f0,f13,f6
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f6.f64));
	// stfs f0,-24(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// stw r9,-60(r1)
	PPC_STORE_U32(ctx.r1.u32 + -60, ctx.r9.u32);
	// lfs f0,-60(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -60);
	ctx.f0.f64 = double(temp.f32);
	// lwz r8,-24(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// lwz r9,-36(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -36);
	// lfs f7,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f7.f64 = double(temp.f32);
	// stw r9,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r9.u32);
	// fadds f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// lfs f13,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f12.f64 = double(temp.f32);
	// stw r8,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r8.u32);
	// lfs f7,52(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 52);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f11,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f11.f64 = double(temp.f32);
	// fadds f8,f4,f2
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f2.f64));
	// stfs f13,-24(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// fmuls f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f0,f0,f7
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f7.f64));
	// stfs f12,-32(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// stw r10,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r10.u32);
	// stw r11,-36(r1)
	PPC_STORE_U32(ctx.r1.u32 + -36, ctx.r11.u32);
	// lfs f12,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// fmuls f12,f8,f12
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// stfs f12,-24(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// stw r11,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r11.u32);
	// lfs f12,-36(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -36);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,-32(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// stw r11,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r11.u32);
	// fmuls f13,f3,f11
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f11.f64));
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// stfs f13,-24(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// lfs f13,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,-36(r1)
	PPC_STORE_U32(ctx.r1.u32 + -36, ctx.r11.u32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// lfs f13,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r11.u32);
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// lfs f11,-36(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -36);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fadds f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3508"))) PPC_WEAK_FUNC(sub_829D3508);
PPC_FUNC_IMPL(__imp__sub_829D3508) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stw r10,76(r1)
	PPC_STORE_U32(ctx.r1.u32 + 76, ctx.r10.u32);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// stw r9,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r9.u32);
	// lfs f13,-32(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// stw r8,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r8.u32);
	// lfs f0,-15180(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15180);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f10.f64 = double(temp.f32);
	// stw r7,52(r1)
	PPC_STORE_U32(ctx.r1.u32 + 52, ctx.r7.u32);
	// stfs f0,-24(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// lfs f11,52(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 52);
	ctx.f11.f64 = double(temp.f32);
	// stw r5,36(r1)
	PPC_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// lfs f0,-18988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -18988);
	ctx.f0.f64 = double(temp.f32);
	// stw r6,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r6.u32);
	// stfs f0,-24(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lfs f0,36(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// stw r4,28(r1)
	PPC_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lfs f12,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f12.f64 = double(temp.f32);
	// stw r11,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r11.u32);
	// fadds f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// stw r9,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r9.u32);
	// fadds f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f0,30504(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 30504);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// stfs f0,-24(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// lfs f0,76(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 76);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// lfs f10,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f11,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f11.f64 = double(temp.f32);
	// fadds f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f10.f64));
	// fmuls f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f12,-24(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// lfs f12,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f12.f64 = double(temp.f32);
	// stw r11,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r11.u32);
	// lfs f11,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f11.f64 = double(temp.f32);
	// fadds f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// fmuls f0,f13,f11
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f0,-16(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lfs f13,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,4684(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4684);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f13,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f13,-12(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// lfs f13,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,-12(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// lfs f12,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f13,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3614"))) PPC_WEAK_FUNC(sub_829D3614);
PPC_FUNC_IMPL(__imp__sub_829D3614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D3618"))) PPC_WEAK_FUNC(sub_829D3618);
PPC_FUNC_IMPL(__imp__sub_829D3618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// stw r4,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
	// lfs f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-18988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -18988);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3650"))) PPC_WEAK_FUNC(sub_829D3650);
PPC_FUNC_IMPL(__imp__sub_829D3650) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1080(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1080);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3680"))) PPC_WEAK_FUNC(sub_829D3680);
PPC_FUNC_IMPL(__imp__sub_829D3680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stw r5,36(r1)
	PPC_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// lfs f13,36(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stw r6,44(r1)
	PPC_STORE_U32(ctx.r1.u32 + 44, ctx.r6.u32);
	// lfs f12,44(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// stw r4,28(r1)
	PPC_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lfs f10,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r8,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r8.u32);
	// stw r7,52(r1)
	PPC_STORE_U32(ctx.r1.u32 + 52, ctx.r7.u32);
	// lfs f11,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,52(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// fadds f11,f0,f11
	ctx.f11.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// lfs f0,9948(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9948);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,76(r1)
	PPC_STORE_U32(ctx.r1.u32 + 76, ctx.r10.u32);
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// lwz r7,-32(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// stw r7,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r7.u32);
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// stw r9,68(r1)
	PPC_STORE_U32(ctx.r1.u32 + 68, ctx.r9.u32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f0,-18988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -18988);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// lwz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// stw r10,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r10.u32);
	// lfs f13,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,30504(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 30504);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// lwz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// stfs f13,-28(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -28, temp.u32);
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// addi r11,r10,-5728
	ctx.r11.s64 = ctx.r10.s64 + -5728;
	// lwz r10,-28(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	// lfs f12,68(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 68);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-6064(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -6064);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// stfs f12,-28(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -28, temp.u32);
	// fmuls f0,f10,f0
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f13,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f12,76(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 76);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f0,588(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 588);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-24(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// lwz r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// stw r11,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r11.u32);
	// lfs f0,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-28(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stw r11,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r11.u32);
	// lfs f0,28416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f12,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// stfs f0,-20(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -20, temp.u32);
	// lfs f0,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-20(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f13,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lfs f13,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f13,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f13,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D37BC"))) PPC_WEAK_FUNC(sub_829D37BC);
PPC_FUNC_IMPL(__imp__sub_829D37BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D37C0"))) PPC_WEAK_FUNC(sub_829D37C0);
PPC_FUNC_IMPL(__imp__sub_829D37C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stw r6,44(r1)
	PPC_STORE_U32(ctx.r1.u32 + 44, ctx.r6.u32);
	// lfs f12,44(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// stw r4,28(r1)
	PPC_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lfs f11,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r5,36(r1)
	PPC_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// lfs f13,36(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lfs f0,-7716(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -7716);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,-16(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lfs f0,-19372(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -19372);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// fmuls f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lfs f13,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f13,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3838"))) PPC_WEAK_FUNC(sub_829D3838);
PPC_FUNC_IMPL(__imp__sub_829D3838) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stw r4,28(r1)
	PPC_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lfs f10,28(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-14348
	ctx.r11.s64 = ctx.r11.s64 + -14348;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lfs f12,8280(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8280);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,-16(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r8,-16(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stw r8,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r8.u32);
	// lfs f13,80(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f11,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// beq cr6,0x829d38a0
	if (cr6.eq) goto loc_829D38A0;
	// fdivs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f11.f64));
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// b 0x829d38a4
	goto loc_829D38A4;
loc_829D38A0:
	// stfs f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
loc_829D38A4:
	// lwz r9,-16(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lfs f13,1076(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1076);
	ctx.f13.f64 = double(temp.f32);
	// stw r4,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
	// lfs f11,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// stw r9,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r9.u32);
	// lfs f13,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// stfs f13,-12(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// bge cr6,0x829d38d8
	if (!cr6.lt) goto loc_829D38D8;
	// stfs f9,-16(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// b 0x829d38dc
	goto loc_829D38DC;
loc_829D38D8:
	// stfs f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
loc_829D38DC:
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stfs f12,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r10,-12(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// stw r10,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r10.u32);
	// lwz r8,-16(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stw r8,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r8.u32);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// lfs f11,-8(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,-15192(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15192);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f12,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// lfs f11,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f8,-12(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// fadds f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// beq cr6,0x829d392c
	if (cr6.eq) goto loc_829D392C;
	// fdivs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
	// stfs f12,-16(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// b 0x829d3930
	goto loc_829D3930;
loc_829D392C:
	// stfs f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
loc_829D3930:
	// stw r4,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r4.u32);
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stw r4,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
	// lfs f11,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// lfs f12,-8(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// stw r11,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r11.u32);
	// lfs f13,-8(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// stfs f13,-8(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// ble cr6,0x829d3964
	if (!cr6.gt) goto loc_829D3964;
	// stfs f9,-16(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// b 0x829d3968
	goto loc_829D3968;
loc_829D3964:
	// stfs f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
loc_829D3968:
	// lwz r11,-12(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// lwz r9,-8(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// stw r11,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r11.u32);
	// lfs f0,-8(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f0.f64 = double(temp.f32);
	// stw r9,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r9.u32);
	// lfs f13,-8(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// stw r10,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r10.u32);
	// lfs f12,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f13,f12,f13,f10
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D399C"))) PPC_WEAK_FUNC(sub_829D399C);
PPC_FUNC_IMPL(__imp__sub_829D399C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D39A0"))) PPC_WEAK_FUNC(sub_829D39A0);
PPC_FUNC_IMPL(__imp__sub_829D39A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lfs f0,-18988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -18988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D39CC"))) PPC_WEAK_FUNC(sub_829D39CC);
PPC_FUNC_IMPL(__imp__sub_829D39CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D39D0"))) PPC_WEAK_FUNC(sub_829D39D0);
PPC_FUNC_IMPL(__imp__sub_829D39D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lfs f0,28016(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28016);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D39FC"))) PPC_WEAK_FUNC(sub_829D39FC);
PPC_FUNC_IMPL(__imp__sub_829D39FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D3A00"))) PPC_WEAK_FUNC(sub_829D3A00);
PPC_FUNC_IMPL(__imp__sub_829D3A00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3A2C"))) PPC_WEAK_FUNC(sub_829D3A2C);
PPC_FUNC_IMPL(__imp__sub_829D3A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D3A30"))) PPC_WEAK_FUNC(sub_829D3A30);
PPC_FUNC_IMPL(__imp__sub_829D3A30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// std r4,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.r4.u64);
	// std r5,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// lfs f0,-15384(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -15384);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3A5C"))) PPC_WEAK_FUNC(sub_829D3A5C);
PPC_FUNC_IMPL(__imp__sub_829D3A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D3A60"))) PPC_WEAK_FUNC(sub_829D3A60);
PPC_FUNC_IMPL(__imp__sub_829D3A60) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// stw r10,76(r1)
	PPC_STORE_U32(ctx.r1.u32 + 76, ctx.r10.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lwz r10,124(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f12,148(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// stw r10,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r10.u32);
	// addi r11,r11,28024
	ctx.r11.s64 = ctx.r11.s64 + 28024;
	// lwz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// stw r10,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r10.u32);
	// stw r4,28(r1)
	PPC_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lfs f11,28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// lwz r10,140(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lfs f0,24532(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24532);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r10.u32);
	// fadds f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 + ctx.f0.f64));
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// lfs f0,23164(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 23164);
	ctx.f0.f64 = double(temp.f32);
	// stw r5,36(r1)
	PPC_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// lfs f12,-28(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lwz r5,-32(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// lfs f10,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f10.f64 = double(temp.f32);
	// stw r5,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r5.u32);
	// fadds f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f9,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f9.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f8,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f13,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// fadds f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// fmuls f12,f12,f8
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// stfs f12,-28(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -28, temp.u32);
	// beq cr6,0x829d3afc
	if (cr6.eq) goto loc_829D3AFC;
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 / ctx.f0.f64));
	// stfs f12,-32(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// b 0x829d3b00
	goto loc_829D3B00;
loc_829D3AFC:
	// stfs f13,-32(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
loc_829D3B00:
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lfs f12,76(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 76);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,-32(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// lwz r5,100(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,108(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r31,92(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r10,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r10.u32);
	// lfs f6,-24(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	ctx.f6.f64 = double(temp.f32);
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// lfs f10,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f10.f64 = double(temp.f32);
	// stw r5,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r5.u32);
	// lfs f9,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f9.f64 = double(temp.f32);
	// stw r4,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r4.u32);
	// lfs f8,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f8.f64 = double(temp.f32);
	// stw r31,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r31.u32);
	// lfs f7,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f7.f64 = double(temp.f32);
	// fadds f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f6.f64));
	// fadds f10,f10,f11
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// stfs f10,-20(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + -20, temp.u32);
	// lwz r11,-20(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// fadds f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// lfs f10,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f10.f64 = double(temp.f32);
	// fadds f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// fadds f12,f12,f8
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f8.f64));
	// fmuls f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// stfs f12,-24(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// beq cr6,0x829d3b88
	if (cr6.eq) goto loc_829D3B88;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f13,28416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// stfs f0,-32(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// b 0x829d3b8c
	goto loc_829D3B8C;
loc_829D3B88:
	// stfs f13,-32(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -32, temp.u32);
loc_829D3B8C:
	// lwz r11,-32(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// lfs f0,36(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// stw r8,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r8.u32);
	// lfs f13,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f13.f64 = double(temp.f32);
	// stw r9,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r9.u32);
	// lfs f12,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f12.f64 = double(temp.f32);
	// stw r6,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r6.u32);
	// lwz r10,-24(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// lfs f10,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f10.f64 = double(temp.f32);
	// stw r7,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r7.u32);
	// lfs f6,-32(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	ctx.f6.f64 = double(temp.f32);
	// lwz r11,-28(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	// fadds f0,f0,f6
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f6.f64));
	// fadds f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// lfs f9,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f9.f64 = double(temp.f32);
	// stw r10,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r10.u32);
	// fadds f0,f0,f9
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f9.f64));
	// lfs f8,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f8.f64 = double(temp.f32);
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// lfs f7,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f7.f64 = double(temp.f32);
	// stfs f11,-20(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + -20, temp.u32);
	// lwz r11,-20(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// lfs f13,-20(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fadds f0,f0,f8
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f8.f64));
	// fadds f0,f0,f7
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f7.f64));
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D3C10"))) PPC_WEAK_FUNC(sub_829D3C10);
PPC_FUNC_IMPL(__imp__sub_829D3C10) {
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
	ctx.lr = 0x829D3C18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82749070
	ctx.lr = 0x829D3C24;
	sub_82749070(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,21
	ctx.r9.s64 = ctx.r11.s64 + 21;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// rlwinm r29,r9,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r4,50
	cr6.compare<uint32_t>(ctx.r4.u32, 50, xer);
	// addi r5,r10,26320
	ctx.r5.s64 = ctx.r10.s64 + 26320;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stw r8,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r8.u32);
	// bgt cr6,0x829d416c
	if (cr6.gt) goto loc_829D416C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r4,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-30280
	ctx.r12.s64 = ctx.r12.s64 + -30280;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32099
	ctx.r12.s64 = -2103640064;
	// addi r12,r12,15488
	ctx.r12.s64 = ctx.r12.s64 + 15488;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_829D4298;
	case 1:
		goto loc_829D3C80;
	case 2:
		goto loc_829D3CA0;
	case 3:
		goto loc_829D3CA8;
	case 4:
		goto loc_829D3CD4;
	case 5:
		goto loc_829D3D00;
	case 6:
		goto loc_829D3D18;
	case 7:
		goto loc_829D3D00;
	case 8:
		goto loc_829D3D18;
	case 9:
		goto loc_829D3D20;
	case 10:
		goto loc_829D3D38;
	case 11:
		goto loc_829D3D20;
	case 12:
		goto loc_829D3D38;
	case 13:
		goto loc_829D3D40;
	case 14:
		goto loc_829D3D54;
	case 15:
		goto loc_829D3D5C;
	case 16:
		goto loc_829D3D70;
	case 17:
		goto loc_829D3D78;
	case 18:
		goto loc_829D3D84;
	case 19:
		goto loc_829D3DA4;
	case 20:
		goto loc_829D3DCC;
	case 21:
		goto loc_829D3DF8;
	case 22:
		goto loc_829D3E28;
	case 23:
		goto loc_829D3E58;
	case 24:
		goto loc_829D3E8C;
	case 25:
		goto loc_829D3E98;
	case 26:
		goto loc_829D3EB4;
	case 27:
		goto loc_829D3E98;
	case 28:
		goto loc_829D3EB4;
	case 29:
		goto loc_829D3ED0;
	case 30:
		goto loc_829D3EEC;
	case 31:
		goto loc_829D3F0C;
	case 32:
		goto loc_829D3F24;
	case 33:
		goto loc_829D3F40;
	case 34:
		goto loc_829D3F64;
	case 35:
		goto loc_829D3F84;
	case 36:
		goto loc_829D3FA0;
	case 37:
		goto loc_829D3FBC;
	case 38:
		goto loc_829D3FC8;
	case 39:
		goto loc_829D3FD4;
	case 40:
		goto loc_829D4004;
	case 41:
		goto loc_829D4034;
	case 42:
		goto loc_829D4068;
	case 43:
		goto loc_829D409C;
	case 44:
		goto loc_829D40E0;
	case 45:
		goto loc_829D40F0;
	case 46:
		goto loc_829D411C;
	case 47:
		goto loc_829D40F8;
	case 48:
		goto loc_829D4138;
	case 49:
		goto loc_829D414C;
	case 50:
		goto loc_829D4160;
	default:
		return;
	}
loc_829D3C80:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D3C84:
	// lwz r10,1876(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// stb r11,1193(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1193, ctx.r11.u8);
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// sth r11,1200(r5)
	PPC_STORE_U16(ctx.r5.u32 + 1200, ctx.r11.u16);
	// stw r10,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r10.u32);
	// b 0x829d4298
	goto loc_829D4298;
loc_829D3CA0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829d3c84
	goto loc_829D3C84;
loc_829D3CA8:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addi r11,r11,8192
	ctx.r11.s64 = ctx.r11.s64 + 8192;
	// sth r11,1164(r5)
	PPC_STORE_U16(ctx.r5.u32 + 1164, ctx.r11.u16);
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// beq 0x829d3cf8
	if (cr0.eq) goto loc_829D3CF8;
loc_829D3CC8:
	// ori r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 512;
loc_829D3CCC:
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// b 0x829d4298
	goto loc_829D4298;
loc_829D3CD4:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-8192
	ctx.r11.s64 = ctx.r11.s64 + -8192;
	// sth r11,1164(r5)
	PPC_STORE_U16(ctx.r5.u32 + 1164, ctx.r11.u16);
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// beq 0x829d3cc8
	if (cr0.eq) goto loc_829D3CC8;
loc_829D3CF8:
	// ori r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 256;
	// b 0x829d3ccc
	goto loc_829D3CCC;
loc_829D3D00:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D3D04:
	// lwz r10,1876(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// stb r11,2010(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2010, ctx.r11.u8);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stw r10,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r10.u32);
	// b 0x829d4298
	goto loc_829D4298;
loc_829D3D18:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829d3d04
	goto loc_829D3D04;
loc_829D3D20:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D3D24:
	// lwz r10,1876(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// stb r11,2013(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2013, ctx.r11.u8);
	// oris r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 131072;
	// stw r10,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r10.u32);
	// b 0x829d4290
	goto loc_829D4290;
loc_829D3D38:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829d3d24
	goto loc_829D3D24;
loc_829D3D40:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829D3D44:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 65536;
loc_829D3D4C:
	// stb r10,2006(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2006, ctx.r10.u8);
	// b 0x829d3ccc
	goto loc_829D3CCC;
loc_829D3D54:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x829d3d44
	goto loc_829D3D44;
loc_829D3D5C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829D3D60:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// stb r10,2022(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2022, ctx.r10.u8);
	// oris r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 2097152;
	// b 0x829d3ccc
	goto loc_829D3CCC;
loc_829D3D70:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x829d3d60
	goto loc_829D3D60;
loc_829D3D78:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 4194304;
	// b 0x829d3ccc
	goto loc_829D3CCC;
loc_829D3D84:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 1024;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-32768
	ctx.r11.s64 = ctx.r11.s64 + -32768;
loc_829D3D9C:
	// sth r11,2008(r5)
	PPC_STORE_U16(ctx.r5.u32 + 2008, ctx.r11.u16);
	// b 0x829d4298
	goto loc_829D4298;
loc_829D3DA4:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3584
	cr6.compare<int32_t>(ctx.r11.s32, 3584, xer);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// blt cr6,0x829d3dbc
	if (cr6.lt) goto loc_829D3DBC;
	// ori r11,r11,2048
	ctx.r11.u64 = ctx.r11.u64 | 2048;
	// b 0x829d3dc0
	goto loc_829D3DC0;
loc_829D3DBC:
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
loc_829D3DC0:
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// b 0x829d3d9c
	goto loc_829D3D9C;
loc_829D3DCC:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3584
	cr6.compare<int32_t>(ctx.r11.s32, 3584, xer);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// blt cr6,0x829d413c
	if (cr6.lt) goto loc_829D413C;
	// oris r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 67108864;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lhz r11,540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 540);
loc_829D3DF0:
	// addi r11,r11,8192
	ctx.r11.s64 = ctx.r11.s64 + 8192;
	// b 0x829d3d9c
	goto loc_829D3D9C;
loc_829D3DF8:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3584
	cr6.compare<int32_t>(ctx.r11.s32, 3584, xer);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// blt cr6,0x829d4150
	if (cr6.lt) goto loc_829D4150;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// oris r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 67108864;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lhz r11,540(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 540);
loc_829D3E1C:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-8192
	ctx.r11.s64 = ctx.r11.s64 + -8192;
	// b 0x829d3d9c
	goto loc_829D3D9C;
loc_829D3E28:
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// beq 0x829d3e44
	if (cr0.eq) goto loc_829D3E44;
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
	// b 0x829d3e48
	goto loc_829D3E48;
loc_829D3E44:
	// oris r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 524288;
loc_829D3E48:
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
loc_829D3E50:
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
	// b 0x829d3d9c
	goto loc_829D3D9C;
loc_829D3E58:
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// beq 0x829d3e74
	if (cr0.eq) goto loc_829D3E74;
	// oris r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 524288;
	// b 0x829d3e78
	goto loc_829D3E78;
loc_829D3E74:
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
loc_829D3E78:
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
loc_829D3E80:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// b 0x829d3d9c
	goto loc_829D3D9C;
loc_829D3E8C:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// b 0x829d3ccc
	goto loc_829D3CCC;
loc_829D3E98:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
loc_829D3EA4:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
loc_829D3EAC:
	// sth r11,1220(r5)
	PPC_STORE_U16(ctx.r5.u32 + 1220, ctx.r11.u16);
	// b 0x829d4298
	goto loc_829D4298;
loc_829D3EB4:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
loc_829D3EC0:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// b 0x829d3eac
	goto loc_829D3EAC;
loc_829D3ED0:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addi r11,r11,8192
	ctx.r11.s64 = ctx.r11.s64 + 8192;
loc_829D3EE4:
	// sth r11,2002(r5)
	PPC_STORE_U16(ctx.r5.u32 + 2002, ctx.r11.u16);
	// b 0x829d3ec0
	goto loc_829D3EC0;
loc_829D3EEC:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-8192
	ctx.r11.s64 = ctx.r11.s64 + -8192;
loc_829D3F04:
	// sth r11,2002(r5)
	PPC_STORE_U16(ctx.r5.u32 + 2002, ctx.r11.u16);
	// b 0x829d3ea4
	goto loc_829D3EA4;
loc_829D3F0C:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
	// b 0x829d3ee4
	goto loc_829D3EE4;
loc_829D3F24:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// b 0x829d3f04
	goto loc_829D3F04;
loc_829D3F40:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addi r11,r11,8192
	ctx.r11.s64 = ctx.r11.s64 + 8192;
loc_829D3F58:
	// stb r10,2006(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2006, ctx.r10.u8);
	// sth r11,2004(r5)
	PPC_STORE_U16(ctx.r5.u32 + 2004, ctx.r11.u16);
	// b 0x829d4298
	goto loc_829D4298;
loc_829D3F64:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-8192
	ctx.r11.s64 = ctx.r11.s64 + -8192;
	// b 0x829d3f58
	goto loc_829D3F58;
loc_829D3F84:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 1024;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// stb r10,2023(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2023, ctx.r10.u8);
	// b 0x829d3e50
	goto loc_829D3E50;
loc_829D3FA0:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 1024;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// stb r10,2023(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2023, ctx.r10.u8);
	// b 0x829d3e80
	goto loc_829D3E80;
loc_829D3FBC:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,2048
	ctx.r11.u64 = ctx.r11.u64 | 134217728;
	// b 0x829d3e48
	goto loc_829D3E48;
loc_829D3FC8:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,2048
	ctx.r11.u64 = ctx.r11.u64 | 134217728;
	// b 0x829d3e78
	goto loc_829D3E78;
loc_829D3FD4:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,4096
	ctx.r11.u64 = ctx.r11.u64 | 268435456;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,2560
	cr6.compare<int32_t>(ctx.r11.s32, 2560, xer);
	// bge cr6,0x829d3ffc
	if (!cr6.lt) goto loc_829D3FFC;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
loc_829D3FF0:
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
loc_829D3FF4:
	// sth r11,2026(r5)
	PPC_STORE_U16(ctx.r5.u32 + 2026, ctx.r11.u16);
	// b 0x829d4298
	goto loc_829D4298;
loc_829D3FFC:
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// b 0x829d3ff0
	goto loc_829D3FF0;
loc_829D4004:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,4096
	ctx.r11.u64 = ctx.r11.u64 | 268435456;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,2560
	cr6.compare<int32_t>(ctx.r11.s32, 2560, xer);
	// bge cr6,0x829d402c
	if (!cr6.lt) goto loc_829D402C;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
loc_829D4020:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// b 0x829d3ff4
	goto loc_829D3FF4;
loc_829D402C:
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// b 0x829d4020
	goto loc_829D4020;
loc_829D4034:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lwz r9,208(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// lwzx r10,r9,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,180(r10)
	PPC_STORE_U32(ctx.r10.u32 + 180, ctx.r11.u32);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 2147483648;
	// b 0x829d3e48
	goto loc_829D3E48;
loc_829D4068:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lwz r9,208(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// lwzx r10,r9,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,180(r10)
	PPC_STORE_U32(ctx.r10.u32 + 180, ctx.r11.u32);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 2147483648;
	// b 0x829d3e78
	goto loc_829D3E78;
loc_829D409C:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lwz r9,208(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// lwzx r10,r9,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,180(r10)
	PPC_STORE_U32(ctx.r10.u32 + 180, ctx.r11.u32);
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 2147483648;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x829d3d9c
	goto loc_829D3D9C;
loc_829D40E0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_829D40E4:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,8192
	ctx.r11.u64 = ctx.r11.u64 | 536870912;
	// b 0x829d3d4c
	goto loc_829D3D4C;
loc_829D40F0:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x829d40e4
	goto loc_829D40E4;
loc_829D40F8:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,4096
	ctx.r11.u64 = ctx.r11.u64 | 4096;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// stb r11,1207(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1207, ctx.r11.u8);
loc_829D4110:
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// sth r11,1196(r5)
	PPC_STORE_U16(ctx.r5.u32 + 1196, ctx.r11.u16);
	// b 0x829d4298
	goto loc_829D4298;
loc_829D411C:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// oris r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 1073741824;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// stb r11,2010(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2010, ctx.r11.u8);
	// b 0x829d4110
	goto loc_829D4110;
loc_829D4138:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
loc_829D413C:
	// oris r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 33554432;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// b 0x829d3df0
	goto loc_829D3DF0;
loc_829D414C:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
loc_829D4150:
	// oris r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 33554432;
	// stw r11,1876(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1876, ctx.r11.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// b 0x829d3e1c
	goto loc_829D3E1C;
loc_829D4160:
	// lwz r11,1876(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1876);
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
	// b 0x829d3ccc
	goto loc_829D3CCC;
loc_829D416C:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r10,20
	ctx.r10.s64 = 20;
	// rlwinm. r9,r4,0,15,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stw r10,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r10.u32);
	// beq 0x829d4194
	if (cr0.eq) goto loc_829D4194;
	// li r3,16
	ctx.r3.s64 = 16;
	// b 0x829d41a0
	goto loc_829D41A0;
loc_829D4194:
	// rlwinm. r11,r4,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x20000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d41a0
	if (cr0.eq) goto loc_829D41A0;
	// li r3,64
	ctx.r3.s64 = 64;
loc_829D41A0:
	// rlwinm. r11,r4,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d41b0
	if (cr0.eq) goto loc_829D41B0;
	// ori r3,r3,128
	ctx.r3.u64 = ctx.r3.u64 | 128;
	// b 0x829d41bc
	goto loc_829D41BC;
loc_829D41B0:
	// rlwinm. r11,r4,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x80000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d41bc
	if (cr0.eq) goto loc_829D41BC;
	// ori r3,r3,32
	ctx.r3.u64 = ctx.r3.u64 | 32;
loc_829D41BC:
	// bl 0x82764d20
	ctx.lr = 0x829D41C0;
	sub_82764D20(ctx, base);
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x829d41d4
	if (!cr6.eq) goto loc_829D41D4;
	// lhz r11,476(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 476);
	// b 0x829d41ec
	goto loc_829D41EC;
loc_829D41D4:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// bge cr6,0x829d41e8
	if (!cr6.lt) goto loc_829D41E8;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// b 0x829d41ec
	goto loc_829D41EC;
loc_829D41E8:
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
loc_829D41EC:
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// rlwinm. r9,r4,0,11,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// beq 0x829d4210
	if (cr0.eq) goto loc_829D4210;
	// oris r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 65536;
	// b 0x829d421c
	goto loc_829D421C;
loc_829D4210:
	// rlwinm. r9,r4,0,10,10
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829d421c
	if (cr0.eq) goto loc_829D421C;
	// oris r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 131072;
loc_829D421C:
	// lwz r8,-20784(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// rlwinm. r9,r10,0,15,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829d4280
	if (cr0.eq) goto loc_829D4280;
	// lwz r9,160(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r9,4352
	cr6.compare<int32_t>(ctx.r9.s32, 4352, xer);
	// bgt cr6,0x829d4244
	if (cr6.gt) goto loc_829D4244;
	// lwz r9,424(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 424);
	// lwz r9,532(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 532);
	// cmpwi cr6,r9,4352
	cr6.compare<int32_t>(ctx.r9.s32, 4352, xer);
	// ble cr6,0x829d4280
	if (!cr6.gt) goto loc_829D4280;
loc_829D4244:
	// lhz r7,170(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// ori r7,r6,32768
	ctx.r7.u64 = ctx.r6.u64 | 32768;
	// srawi r6,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r6.u64;
	// subf r11,r6,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r6.s64;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// ble cr6,0x829d4270
	if (!cr6.gt) goto loc_829D4270;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_829D4270:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// ble cr6,0x829d4280
	if (!cr6.gt) goto loc_829D4280;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
loc_829D4280:
	// lwz r11,208(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 208);
	// oris r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 262144;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stw r10,176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 176, ctx.r10.u32);
loc_829D4290:
	// cmpwi cr6,r4,51
	cr6.compare<int32_t>(ctx.r4.s32, 51, xer);
	// bge cr6,0x829d42a0
	if (!cr6.lt) goto loc_829D42A0;
loc_829D4298:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,2024(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2024, ctx.r11.u8);
loc_829D42A0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D42A8"))) PPC_WEAK_FUNC(sub_829D42A8);
PPC_FUNC_IMPL(__imp__sub_829D42A8) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82749070
	ctx.lr = 0x829D42C0;
	sub_82749070(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r4,40
	cr6.compare<int32_t>(ctx.r4.s32, 40, xer);
	// bgt cr6,0x829d4318
	if (cr6.gt) goto loc_829D4318;
	// cmpwi cr6,r4,37
	cr6.compare<int32_t>(ctx.r4.s32, 37, xer);
	// bge cr6,0x829d4338
	if (!cr6.lt) goto loc_829D4338;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x829d43ac
	if (!cr6.gt) goto loc_829D43AC;
	// cmpwi cr6,r4,17
	cr6.compare<int32_t>(ctx.r4.s32, 17, xer);
	// ble cr6,0x829d4338
	if (!cr6.gt) goto loc_829D4338;
	// cmpwi cr6,r4,18
	cr6.compare<int32_t>(ctx.r4.s32, 18, xer);
	// beq cr6,0x829d4300
	if (cr6.eq) goto loc_829D4300;
	// ble cr6,0x829d43ac
	if (!cr6.gt) goto loc_829D43AC;
	// cmpwi cr6,r4,34
	cr6.compare<int32_t>(ctx.r4.s32, 34, xer);
	// ble cr6,0x829d4338
	if (!cr6.gt) goto loc_829D4338;
	// cmpwi cr6,r4,36
	cr6.compare<int32_t>(ctx.r4.s32, 36, xer);
	// bgt cr6,0x829d43ac
	if (cr6.gt) goto loc_829D43AC;
loc_829D4300:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,2024(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2024);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d4478
	if (cr0.eq) goto loc_829D4478;
	// b 0x829d4474
	goto loc_829D4474;
loc_829D4318:
	// cmpwi cr6,r4,41
	cr6.compare<int32_t>(ctx.r4.s32, 41, xer);
	// blt cr6,0x829d43ac
	if (cr6.lt) goto loc_829D43AC;
	// cmpwi cr6,r4,43
	cr6.compare<int32_t>(ctx.r4.s32, 43, xer);
	// ble cr6,0x829d4380
	if (!cr6.gt) goto loc_829D4380;
	// cmpwi cr6,r4,49
	cr6.compare<int32_t>(ctx.r4.s32, 49, xer);
	// ble cr6,0x829d4338
	if (!cr6.gt) goto loc_829D4338;
	// cmpwi cr6,r4,50
	cr6.compare<int32_t>(ctx.r4.s32, 50, xer);
	// bne cr6,0x829d43ac
	if (!cr6.eq) goto loc_829D43AC;
loc_829D4338:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,2024(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2024);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d4474
	if (!cr0.eq) goto loc_829D4474;
	// lwz r11,208(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 208);
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(ctx.r11.u32, 512, xer);
	// bgt cr6,0x829d4474
	if (cr6.gt) goto loc_829D4474;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lfs f0,1760(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1760);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f13,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x829d4478
	if (!cr6.lt) goto loc_829D4478;
	// b 0x829d4474
	goto loc_829D4474;
loc_829D4380:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r9,r11,21
	ctx.r9.s64 = ctx.r11.s64 + 21;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,180(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x829d4478
	if (!cr6.gt) goto loc_829D4478;
	// b 0x829d4474
	goto loc_829D4474;
loc_829D43AC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,208(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r9,180(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bgt cr6,0x829d4474
	if (cr6.gt) goto loc_829D4474;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lis r8,0
	ctx.r8.s64 = 0;
	// rlwinm. r9,r11,0,15,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lhz r9,170(r6)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r6.u32 + 170);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// ori r9,r8,32768
	ctx.r9.u64 = ctx.r8.u64 | 32768;
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// beq 0x829d4428
	if (cr0.eq) goto loc_829D4428;
	// ble cr6,0x829d4414
	if (!cr6.gt) goto loc_829D4414;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_829D4414:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// ble cr6,0x829d4448
	if (!cr6.gt) goto loc_829D4448;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x829d4448
	goto loc_829D4448;
loc_829D4428:
	// ble cr6,0x829d4434
	if (!cr6.gt) goto loc_829D4434;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_829D4434:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfic r9,r11,1280
	xer.ca = ctx.r11.u32 <= 1280;
	ctx.r9.s64 = 1280 - ctx.r11.s64;
	// addze r8,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r8.s64 = temp.s64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// and r5,r11,r5
	ctx.r5.u64 = ctx.r11.u64 & ctx.r5.u64;
loc_829D4448:
	// lwz r9,160(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 160);
	// li r11,2560
	ctx.r11.s64 = 2560;
	// lwz r10,424(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// subfc r8,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r8.s64 = ctx.r11.s64 - ctx.r9.s64;
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lwz r10,532(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 532);
	// subfe r11,r11,r9
	temp.u8 = (~ctx.r11.u32 + ctx.r9.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r11,r5
	ctx.r5.u64 = ctx.r11.u64 & ctx.r5.u64;
	// cmpwi cr6,r10,2560
	cr6.compare<int32_t>(ctx.r10.s32, 2560, xer);
	// bgt cr6,0x829d4478
	if (cr6.gt) goto loc_829D4478;
loc_829D4474:
	// li r5,0
	ctx.r5.s64 = 0;
loc_829D4478:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D448C"))) PPC_WEAK_FUNC(sub_829D448C);
PPC_FUNC_IMPL(__imp__sub_829D448C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D4490"))) PPC_WEAK_FUNC(sub_829D4490);
PPC_FUNC_IMPL(__imp__sub_829D4490) {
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
	// bl 0x82749070
	ctx.lr = 0x829D44A0;
	sub_82749070(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bge cr6,0x829d455c
	if (!cr6.lt) goto loc_829D455C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,208(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lbz r8,175(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 175);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x829d455c
	if (cr0.eq) goto loc_829D455C;
	// lbz r11,173(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// li r8,3
	ctx.r8.s64 = 3;
	// lwz r7,208(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwzx r9,r7,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
loc_829D44FC:
	// lbz r7,174(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 174);
	// rotlwi r7,r7,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 2);
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r7,r7,10
	ctx.r7.s64 = ctx.r7.s64 + 10;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r7,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x829d4534
	if (!cr6.eq) goto loc_829D4534;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829d4530
	if (cr6.eq) goto loc_829D4530;
	// addi r10,r11,255
	ctx.r10.s64 = ctx.r11.s64 + 255;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// b 0x829d4534
	goto loc_829D4534;
loc_829D4530:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_829D4534:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// blt cr6,0x829d44fc
	if (cr6.lt) goto loc_829D44FC;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829d455c
	if (!cr6.eq) goto loc_829D455C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_829D455C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D456C"))) PPC_WEAK_FUNC(sub_829D456C);
PPC_FUNC_IMPL(__imp__sub_829D456C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D4570"))) PPC_WEAK_FUNC(sub_829D4570);
PPC_FUNC_IMPL(__imp__sub_829D4570) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D4578;
	__savegprlr_29(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82749070
	ctx.lr = 0x829D4584;
	sub_82749070(ctx, base);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r31,255
	cr6.compare<uint32_t>(ctx.r31.u32, 255, xer);
	// beq cr6,0x829d46ac
	if (cr6.eq) goto loc_829D46AC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r31,21
	ctx.r10.s64 = ctx.r31.s64 + 21;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,132
	ctx.r5.s64 = 132;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// bl 0x82a12c20
	ctx.lr = 0x829D45BC;
	sub_82A12C20(ctx, base);
	// lbz r11,193(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 193);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829d4640
	if (cr6.lt) goto loc_829D4640;
	// bne cr6,0x829d46ac
	if (!cr6.eq) goto loc_829D46AC;
	// lhz r11,622(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 622);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r9,168(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r8,r9,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r11,r8,31
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 31;
	// xor r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// subf r9,r11,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r11.s64;
	// bgt cr6,0x829d4600
	if (cr6.gt) goto loc_829D4600;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_829D4600:
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplwi cr6,r9,8192
	cr6.compare<uint32_t>(ctx.r9.u32, 8192, xer);
	// blt cr6,0x829d467c
	if (cr6.lt) goto loc_829D467C;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x829d4618
	if (!cr6.gt) goto loc_829D4618;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
loc_829D4618:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// bge cr6,0x829d4638
	if (!cr6.lt) goto loc_829D4638;
	// clrlwi r11,r8,16
	ctx.r11.u64 = ctx.r8.u32 & 0xFFFF;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r30,r11,2
	ctx.r30.s64 = ctx.r11.s64 + 2;
	// b 0x829d46ac
	goto loc_829D46AC;
loc_829D4638:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x829d46ac
	goto loc_829D46AC;
loc_829D4640:
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x829d4650
	if (cr6.lt) goto loc_829D4650;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829d4660
	goto loc_829D4660;
loc_829D4650:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mulli r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 * 12;
	// addi r11,r11,25504
	ctx.r11.s64 = ctx.r11.s64 + 25504;
	// lhzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
loc_829D4660:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bge cr6,0x829d4674
	if (!cr6.lt) goto loc_829D4674;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x829d46ac
	goto loc_829D46AC;
loc_829D4674:
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// bge cr6,0x829d4684
	if (!cr6.lt) goto loc_829D4684;
loc_829D467C:
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x829d46ac
	goto loc_829D46AC;
loc_829D4684:
	// cmplwi cr6,r11,40960
	cr6.compare<uint32_t>(ctx.r11.u32, 40960, xer);
	// bge cr6,0x829d4694
	if (!cr6.lt) goto loc_829D4694;
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x829d46ac
	goto loc_829D46AC;
loc_829D4694:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,57344
	ctx.r10.u64 = ctx.r10.u64 | 57344;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
loc_829D46AC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D46B8"))) PPC_WEAK_FUNC(sub_829D46B8);
PPC_FUNC_IMPL(__imp__sub_829D46B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x829D46C0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82749070
	ctx.lr = 0x829D46CC;
	sub_82749070(ctx, base);
	// clrlwi r24,r3,24
	ctx.r24.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r24,255
	cr6.compare<uint32_t>(ctx.r24.u32, 255, xer);
	// beq cr6,0x829d4e4c
	if (cr6.eq) goto loc_829D4E4C;
	// bl 0x82561100
	ctx.lr = 0x829D46DC;
	sub_82561100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// bne 0x829d474c
	if (!cr0.eq) goto loc_829D474C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// li r8,255
	ctx.r8.s64 = 255;
	// addi r9,r11,21
	ctx.r9.s64 = ctx.r11.s64 + 21;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// stb r29,173(r11)
	PPC_STORE_U8(ctx.r11.u32 + 173, ctx.r29.u8);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// stw r29,176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 176, ctx.r29.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// stw r29,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r29.u32);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// stb r8,35(r11)
	PPC_STORE_U8(ctx.r11.u32 + 35, ctx.r8.u8);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829d4e48
	goto loc_829D4E48;
loc_829D474C:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// addi r10,r24,21
	ctx.r10.s64 = ctx.r24.s64 + 21;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// rlwinm r25,r10,2,0,29
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r27,r11,26320
	ctx.r27.s64 = ctx.r11.s64 + 26320;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r22,1
	ctx.r22.s64 = 1;
	// lwz r11,208(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r28,r11,r25
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// lbz r11,173(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 173);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d4854
	if (!cr0.eq) goto loc_829D4854;
	// lbz r11,626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 626);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x829d47b0
	if (cr6.lt) goto loc_829D47B0;
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// rlwinm. r11,r11,0,17,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d47b0
	if (cr0.eq) goto loc_829D47B0;
	// addi r3,r27,1881
	ctx.r3.s64 = ctx.r27.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x829D479C;
	sub_8273C350(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// beq cr6,0x829d47b4
	if (cr6.eq) goto loc_829D47B4;
loc_829D47B0:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_829D47B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d4854
	if (cr0.eq) goto loc_829D4854;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829d4570
	ctx.lr = 0x829D47C4;
	sub_829D4570(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r27,1881
	ctx.r3.s64 = ctx.r27.s64 + 1881;
	// stb r11,174(r28)
	PPC_STORE_U8(ctx.r28.u32 + 174, ctx.r11.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// stb r22,173(r11)
	PPC_STORE_U8(ctx.r11.u32 + 173, ctx.r22.u8);
	// bl 0x8273c350
	ctx.lr = 0x829D47E4;
	sub_8273C350(ctx, base);
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// lwz r10,208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r10,r10,r25
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r25.u32);
	// stb r3,35(r10)
	PPC_STORE_U8(ctx.r10.u32 + 35, ctx.r3.u8);
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r10,r10,r25
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r25.u32);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
loc_829D4808:
	// lbz r9,142(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 142);
	// addi r8,r11,31
	ctx.r8.s64 = ctx.r11.s64 + 31;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stwx r9,r8,r10
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u32);
	// blt cr6,0x829d4808
	if (cr6.lt) goto loc_829D4808;
	// addi r3,r27,1881
	ctx.r3.s64 = ctx.r27.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x829D4844;
	sub_8273C350(ctx, base);
	// stb r3,1173(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1173, ctx.r3.u8);
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825452e0
	ctx.lr = 0x829D4854;
	sub_825452E0(ctx, base);
loc_829D4854:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r5,r11,r25
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// lbz r11,173(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 173);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d4e4c
	if (cr0.eq) goto loc_829D4E4C;
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// addi r3,r27,1881
	ctx.r3.s64 = ctx.r27.s64 + 1881;
	// andi. r11,r11,40960
	ctx.r11.u64 = ctx.r11.u64 & 40960;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r11,r11,24576
	ctx.r11.s64 = ctx.r11.s64 + 24576;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r26,r11,27,31,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x8273c350
	ctx.lr = 0x829D488C;
	sub_8273C350(ctx, base);
	// lbz r11,35(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 35);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829d48dc
	if (cr6.eq) goto loc_829D48DC;
	// addi r3,r27,1881
	ctx.r3.s64 = ctx.r27.s64 + 1881;
	// bl 0x8273c498
	ctx.lr = 0x829D48A4;
	sub_8273C498(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d4904
	if (!cr0.eq) goto loc_829D4904;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829d4908
	if (cr6.eq) goto loc_829D4908;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x829d4908
	if (cr6.eq) goto loc_829D4908;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x829d4908
	if (cr6.eq) goto loc_829D4908;
	// cmplwi cr6,r11,25
	cr6.compare<uint32_t>(ctx.r11.u32, 25, xer);
	// beq cr6,0x829d4908
	if (cr6.eq) goto loc_829D4908;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// beq cr6,0x829d4908
	if (cr6.eq) goto loc_829D4908;
	// b 0x829d4904
	goto loc_829D4904;
loc_829D48DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259bce0
	ctx.lr = 0x829D48E4;
	sub_8259BCE0(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// blt cr6,0x829d4908
	if (cr6.lt) goto loc_829D4908;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// ble cr6,0x829d4904
	if (!cr6.gt) goto loc_829D4904;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// ble cr6,0x829d4908
	if (!cr6.gt) goto loc_829D4908;
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// bgt cr6,0x829d4908
	if (cr6.gt) goto loc_829D4908;
loc_829D4904:
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
loc_829D4908:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829d4490
	ctx.lr = 0x829D4910;
	sub_829D4490(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d4940
	if (!cr0.eq) goto loc_829D4940;
	// stw r29,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r29.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stb r29,199(r31)
	PPC_STORE_U8(ctx.r31.u32 + 199, ctx.r29.u8);
	// stw r29,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r29.u32);
	// stw r29,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r29.u32);
	// sth r29,624(r31)
	PPC_STORE_U16(ctx.r31.u32 + 624, ctx.r29.u16);
	// sth r29,622(r31)
	PPC_STORE_U16(ctx.r31.u32 + 622, ctx.r29.u16);
	// stb r29,626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 626, ctx.r29.u8);
	// stb r29,627(r31)
	PPC_STORE_U8(ctx.r31.u32 + 627, ctx.r29.u8);
	// stw r29,148(r27)
	PPC_STORE_U32(ctx.r27.u32 + 148, ctx.r29.u32);
loc_829D4940:
	// lwz r28,-20784(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,208(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 208);
	// lwzx r10,r25,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r11.u32);
	// lbz r11,173(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 173);
	// lbz r9,175(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 175);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,39
	ctx.r11.s64 = ctx.r11.s64 + 39;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r23,r11,r10
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// beq 0x829d4b54
	if (cr0.eq) goto loc_829D4B54;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829d42a8
	ctx.lr = 0x829D497C;
	sub_829D42A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d4acc
	if (!cr0.eq) goto loc_829D4ACC;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d4acc
	if (!cr0.eq) goto loc_829D4ACC;
	// lwz r11,208(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 208);
	// lwzx r11,r25,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r11.u32);
	// lwz r27,176(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r26,180(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 180);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x829d4a64
	if (cr6.eq) goto loc_829D4A64;
	// clrlwi r28,r27,16
	ctx.r28.u64 = ctx.r27.u32 & 0xFFFF;
	// lbz r4,198(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 198);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82764658
	ctx.lr = 0x829D49B4;
	sub_82764658(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r11,r11,4096
	ctx.r11.s64 = ctx.r11.s64 + 4096;
	// addi r10,r10,32084
	ctx.r10.s64 = ctx.r10.s64 + 32084;
	// rlwinm r11,r11,21,27,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// bl 0x82749070
	ctx.lr = 0x829D49D8;
	sub_82749070(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,452(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 452);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D49F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x829d4a28
	if (!cr6.lt) goto loc_829D4A28;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D4A1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829d4a3c
	if (cr6.eq) goto loc_829D4A3C;
loc_829D4A28:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbz r4,198(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 198);
	// bl 0x82764658
	ctx.lr = 0x829D4A34;
	sub_82764658(ctx, base);
	// sth r3,196(r31)
	PPC_STORE_U16(ctx.r31.u32 + 196, ctx.r3.u16);
	// stb r22,199(r31)
	PPC_STORE_U8(ctx.r31.u32 + 199, ctx.r22.u8);
loc_829D4A3C:
	// rlwinm. r11,r27,0,15,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d4a50
	if (cr0.eq) goto loc_829D4A50;
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// b 0x829d4a60
	goto loc_829D4A60;
loc_829D4A50:
	// rlwinm. r11,r27,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x20000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d4a64
	if (cr0.eq) goto loc_829D4A64;
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// ori r11,r11,8192
	ctx.r11.u64 = ctx.r11.u64 | 8192;
loc_829D4A60:
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
loc_829D4A64:
	// li r28,255
	ctx.r28.s64 = 255;
	// li r29,16384
	ctx.r29.s64 = 16384;
	// cmplwi cr6,r23,46
	cr6.compare<uint32_t>(ctx.r23.u32, 46, xer);
	// blt cr6,0x829d4a84
	if (cr6.lt) goto loc_829D4A84;
	// cmplwi cr6,r23,47
	cr6.compare<uint32_t>(ctx.r23.u32, 47, xer);
	// bgt cr6,0x829d4a84
	if (cr6.gt) goto loc_829D4A84;
	// stb r28,626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 626, ctx.r28.u8);
	// sth r29,622(r31)
	PPC_STORE_U16(ctx.r31.u32 + 622, ctx.r29.u16);
loc_829D4A84:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// ble cr6,0x829d4e4c
	if (!cr6.gt) goto loc_829D4E4C;
	// cmplwi cr6,r23,41
	cr6.compare<uint32_t>(ctx.r23.u32, 41, xer);
	// blt cr6,0x829d4ab4
	if (cr6.lt) goto loc_829D4AB4;
	// cmplwi cr6,r23,43
	cr6.compare<uint32_t>(ctx.r23.u32, 43, xer);
	// bgt cr6,0x829d4ab4
	if (cr6.gt) goto loc_829D4AB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82561b78
	ctx.lr = 0x829D4AA4;
	sub_82561B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d4e4c
	if (cr0.eq) goto loc_829D4E4C;
	// stb r28,626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 626, ctx.r28.u8);
	// sth r29,622(r31)
	PPC_STORE_U16(ctx.r31.u32 + 622, ctx.r29.u16);
loc_829D4AB4:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r26,-1
	ctx.r10.s64 = ctx.r26.s64 + -1;
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// stw r10,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r10.u32);
	// b 0x829d4e4c
	goto loc_829D4E4C;
loc_829D4ACC:
	// lwz r10,208(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 208);
	// lwzx r11,r25,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r10.u32);
	// lbz r11,173(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829d4df4
	if (cr6.eq) goto loc_829D4DF4;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d4df4
	if (!cr0.eq) goto loc_829D4DF4;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwzx r11,r25,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r11.u32);
	// lbz r10,173(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,173(r11)
	PPC_STORE_U8(ctx.r11.u32 + 173, ctx.r10.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,208(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r8,r10,r25
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r25.u32);
	// lbz r9,174(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + 174);
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lbz r10,173(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 173);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,9
	ctx.r10.s64 = ctx.r10.s64 + 9;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,46
	cr6.compare<uint32_t>(ctx.r10.u32, 46, xer);
	// blt cr6,0x829d4b48
	if (cr6.lt) goto loc_829D4B48;
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// bgt cr6,0x829d4b48
	if (cr6.gt) goto loc_829D4B48;
	// li r11,16384
	ctx.r11.s64 = 16384;
	// li r10,255
	ctx.r10.s64 = 255;
	// sth r11,622(r31)
	PPC_STORE_U16(ctx.r31.u32 + 622, ctx.r11.u16);
	// stb r10,626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 626, ctx.r10.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_829D4B48:
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// b 0x829d4e48
	goto loc_829D4E48;
loc_829D4B54:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// beq cr6,0x829d4df0
	if (cr6.eq) goto loc_829D4DF0;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d4df0
	if (!cr0.eq) goto loc_829D4DF0;
	// addi r11,r23,-1
	ctx.r11.s64 = ctx.r23.s64 + -1;
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// bgt cr6,0x829d4ba8
	if (cr6.gt) goto loc_829D4BA8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-28896
	ctx.r12.s64 = ctx.r12.s64 + -28896;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32099
	ctx.r12.s64 = -2103640064;
	// nop 
	// addi r12,r12,19352
	ctx.r12.s64 = ctx.r12.s64 + 19352;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_829D4BA0;
	case 1:
		goto loc_829D4BA0;
	case 2:
		goto loc_829D4BA0;
	case 3:
		goto loc_829D4BA0;
	case 4:
		goto loc_829D4B98;
	case 5:
		goto loc_829D4B98;
	case 6:
		goto loc_829D4BA0;
	case 7:
		goto loc_829D4BA0;
	case 8:
		goto loc_829D4B98;
	case 9:
		goto loc_829D4B98;
	case 10:
		goto loc_829D4BA0;
	case 11:
		goto loc_829D4BA0;
	case 12:
		goto loc_829D4B98;
	case 13:
		goto loc_829D4B98;
	case 14:
		goto loc_829D4BA8;
	case 15:
		goto loc_829D4BA8;
	case 16:
		goto loc_829D4BA8;
	case 17:
		goto loc_829D4B98;
	case 18:
		goto loc_829D4BA8;
	case 19:
		goto loc_829D4BA0;
	case 20:
		goto loc_829D4BA0;
	case 21:
		goto loc_829D4B98;
	case 22:
		goto loc_829D4B98;
	case 23:
		goto loc_829D4B98;
	case 24:
		goto loc_829D4B98;
	case 25:
		goto loc_829D4B98;
	case 26:
		goto loc_829D4BA0;
	case 27:
		goto loc_829D4BA0;
	case 28:
		goto loc_829D4BA8;
	case 29:
		goto loc_829D4BA8;
	case 30:
		goto loc_829D4B98;
	case 31:
		goto loc_829D4B98;
	case 32:
		goto loc_829D4BA0;
	case 33:
		goto loc_829D4BA0;
	case 34:
		goto loc_829D4B98;
	case 35:
		goto loc_829D4B98;
	case 36:
		goto loc_829D4B98;
	case 37:
		goto loc_829D4B98;
	case 38:
		goto loc_829D4BA0;
	case 39:
		goto loc_829D4BA0;
	case 40:
		goto loc_829D4BA8;
	case 41:
		goto loc_829D4BA8;
	case 42:
		goto loc_829D4BA0;
	case 43:
		goto loc_829D4BA8;
	case 44:
		goto loc_829D4BA8;
	case 45:
		goto loc_829D4CE0;
	case 46:
		goto loc_829D4CE0;
	case 47:
		goto loc_829D4B98;
	case 48:
		goto loc_829D4B98;
	default:
		return;
	}
loc_829D4B98:
	// li r28,2
	ctx.r28.s64 = 2;
	// b 0x829d4bac
	goto loc_829D4BAC;
loc_829D4BA0:
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x829d4bac
	goto loc_829D4BAC;
loc_829D4BA8:
	// li r28,6
	ctx.r28.s64 = 6;
loc_829D4BAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82561b78
	ctx.lr = 0x829D4BB4;
	sub_82561B78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d4c94
	if (!cr0.eq) goto loc_829D4C94;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r11,820
	cr6.compare<uint32_t>(ctx.r11.u32, 820, xer);
	// beq cr6,0x829d4c94
	if (cr6.eq) goto loc_829D4C94;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r9,170(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r10,r11,32768
	ctx.r10.u64 = ctx.r11.u64 | 32768;
	// subf r11,r3,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r3.s64;
	// srawi r7,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x829d4bfc
	if (!cr6.gt) goto loc_829D4BFC;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
loc_829D4BFC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// ble cr6,0x829d4c14
	if (!cr6.gt) goto loc_829D4C14;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,512
	cr6.compare<int32_t>(ctx.r11.s32, 512, xer);
	// bgt cr6,0x829d4e4c
	if (cr6.gt) goto loc_829D4E4C;
loc_829D4C14:
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// beq cr6,0x829d4dd8
	if (cr6.eq) goto loc_829D4DD8;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// beq cr6,0x829d4cf4
	if (cr6.eq) goto loc_829D4CF4;
loc_829D4C24:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lwz r3,1444(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1444);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D4C3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x829d4c4c
	if (cr6.eq) goto loc_829D4C4C;
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bne cr6,0x829d4c74
	if (!cr6.eq) goto loc_829D4C74;
loc_829D4C4C:
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lwz r3,1444(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1444);
	// lwz r29,28(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D4C68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// ble cr6,0x829d4e4c
	if (!cr6.gt) goto loc_829D4E4C;
loc_829D4C74:
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829d3c10
	ctx.lr = 0x829D4C80;
	sub_829D3C10(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r25
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r25.u32);
	// stb r22,175(r11)
	PPC_STORE_U8(ctx.r11.u32 + 175, ctx.r22.u8);
	// b 0x829d4e4c
	goto loc_829D4E4C;
loc_829D4C94:
	// lhz r3,170(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// lbz r4,198(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 198);
	// bl 0x82764658
	ctx.lr = 0x829D4CA0;
	sub_82764658(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lbz r4,198(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 198);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lhz r3,170(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// addi r11,r11,4096
	ctx.r11.s64 = ctx.r11.s64 + 4096;
	// addi r30,r10,32084
	ctx.r30.s64 = ctx.r10.s64 + 32084;
	// rlwinm r11,r11,21,27,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1C;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// bl 0x82764658
	ctx.lr = 0x829D4CC8;
	sub_82764658(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r11,r11,4096
	ctx.r11.s64 = ctx.r11.s64 + 4096;
	// rlwinm r11,r11,21,27,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1C;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// b 0x829d4e4c
	goto loc_829D4E4C;
loc_829D4CE0:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,16384
	ctx.r10.s64 = 16384;
	// stb r11,626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 626, ctx.r11.u8);
	// sth r10,622(r31)
	PPC_STORE_U16(ctx.r31.u32 + 622, ctx.r10.u16);
	// b 0x829d4c24
	goto loc_829D4C24;
loc_829D4CF4:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// blt cr6,0x829d4d44
	if (cr6.lt) goto loc_829D4D44;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r11,532(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// cmpwi cr6,r11,4096
	cr6.compare<int32_t>(ctx.r11.s32, 4096, xer);
	// blt cr6,0x829d4d44
	if (cr6.lt) goto loc_829D4D44;
	// lhz r11,202(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 202);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x829d4d34
	if (!cr6.gt) goto loc_829D4D34;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
loc_829D4D34:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bgt cr6,0x829d4e4c
	if (cr6.gt) goto loc_829D4E4C;
	// b 0x829d4c24
	goto loc_829D4C24;
loc_829D4D44:
	// lbz r4,198(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 198);
	// bl 0x82764658
	ctx.lr = 0x829D4D4C;
	sub_82764658(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r11,r11,4096
	ctx.r11.s64 = ctx.r11.s64 + 4096;
	// addi r10,r10,32084
	ctx.r10.s64 = ctx.r10.s64 + 32084;
	// rlwinm r11,r11,21,27,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// bl 0x82749070
	ctx.lr = 0x829D4D70;
	sub_82749070(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,452(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 452);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D4D8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x829d4dc0
	if (!cr6.lt) goto loc_829D4DC0;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D4DB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829d4e4c
	if (cr6.eq) goto loc_829D4E4C;
loc_829D4DC0:
	// stb r22,199(r31)
	PPC_STORE_U8(ctx.r31.u32 + 199, ctx.r22.u8);
	// lbz r4,198(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 198);
	// lhz r3,168(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x82764658
	ctx.lr = 0x829D4DD0;
	sub_82764658(ctx, base);
	// sth r3,196(r31)
	PPC_STORE_U16(ctx.r31.u32 + 196, ctx.r3.u16);
	// b 0x829d4e4c
	goto loc_829D4E4C;
loc_829D4DD8:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// ble cr6,0x829d4c24
	if (!cr6.gt) goto loc_829D4C24;
	// stb r29,199(r31)
	PPC_STORE_U8(ctx.r31.u32 + 199, ctx.r29.u8);
	// stw r10,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r10.u32);
	// b 0x829d4e4c
	goto loc_829D4E4C;
loc_829D4DF0:
	// lwz r10,208(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 208);
loc_829D4DF4:
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// li r9,255
	ctx.r9.s64 = 255;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r8,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// stb r29,173(r11)
	PPC_STORE_U8(ctx.r11.u32 + 173, ctx.r29.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// stw r29,176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 176, ctx.r29.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// stw r29,180(r11)
	PPC_STORE_U32(ctx.r11.u32 + 180, ctx.r29.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// stb r9,35(r11)
	PPC_STORE_U8(ctx.r11.u32 + 35, ctx.r9.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
loc_829D4E48:
	// stb r29,175(r11)
	PPC_STORE_U8(ctx.r11.u32 + 175, ctx.r29.u8);
loc_829D4E4C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D4E54"))) PPC_WEAK_FUNC(sub_829D4E54);
PPC_FUNC_IMPL(__imp__sub_829D4E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D4E58"))) PPC_WEAK_FUNC(sub_829D4E58);
PPC_FUNC_IMPL(__imp__sub_829D4E58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x829D4E60;
	__savegprlr_18(ctx, base);
	// stfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, ctx.f30.u64);
	// stfd f31,-128(r1)
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// addi r29,r10,26320
	ctx.r29.s64 = ctx.r10.s64 + 26320;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stb r10,2124(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2124, ctx.r10.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lfs f0,-15388(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15388);
	ctx.f0.f64 = double(temp.f32);
	// rlwinm r27,r11,31,1,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// lfs f13,-12980(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -12980);
	ctx.f13.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// fctidz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lbz r28,87(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
	// lbz r20,95(r1)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + 95);
	// bl 0x82561100
	ctx.lr = 0x829D4ED8;
	sub_82561100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d4efc
	if (cr0.eq) goto loc_829D4EFC;
	// lbz r11,173(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 173);
	// addi r10,r29,104
	ctx.r10.s64 = ctx.r29.s64 + 104;
	// lbz r9,128(r26)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r26.u32 + 128);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// b 0x829d4f10
	goto loc_829D4F10;
loc_829D4EFC:
	// addi r3,r29,1872
	ctx.r3.s64 = ctx.r29.s64 + 1872;
	// bl 0x8273c350
	ctx.lr = 0x829D4F04;
	sub_8273C350(ctx, base);
	// lbz r11,128(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 128);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
loc_829D4F10:
	// bne cr6,0x829d5768
	if (!cr6.eq) goto loc_829D5768;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x827d1428
	ctx.lr = 0x829D4F1C;
	sub_827D1428(ctx, base);
	// lbz r11,173(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 173);
	// lbz r10,173(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 173);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829d5768
	if (!cr6.eq) goto loc_829D5768;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82749070
	ctx.lr = 0x829D4F38;
	sub_82749070(ctx, base);
	// clrlwi r18,r3,24
	ctx.r18.u64 = ctx.r3.u32 & 0xFF;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// cmplwi cr6,r18,8
	cr6.compare<uint32_t>(ctx.r18.u32, 8, xer);
	// blt cr6,0x829d4f4c
	if (cr6.lt) goto loc_829D4F4C;
	// li r30,1
	ctx.r30.s64 = 1;
loc_829D4F4C:
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829d4f60
	if (cr6.eq) goto loc_829D4F60;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x829d4f64
	if (!cr6.eq) goto loc_829D4F64;
loc_829D4F60:
	// li r30,1
	ctx.r30.s64 = 1;
loc_829D4F64:
	// lhz r22,622(r26)
	ctx.r22.u64 = PPC_LOAD_U16(ctx.r26.u32 + 622);
	// bl 0x82561100
	ctx.lr = 0x829D4F6C;
	sub_82561100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d4f78
	if (!cr0.eq) goto loc_829D4F78;
	// li r30,1
	ctx.r30.s64 = 1;
loc_829D4F78:
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// lwz r3,-20784(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D4F90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r18,r11
	cr6.compare<uint32_t>(ctx.r18.u32, ctx.r11.u32, xer);
	// bge cr6,0x829d4fc0
	if (!cr6.lt) goto loc_829D4FC0;
	// lwz r3,-20784(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D4FB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829d4ffc
	if (!cr6.eq) goto loc_829D4FFC;
loc_829D4FC0:
	// lbz r11,128(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x829d4fd4
	if (!cr6.lt) goto loc_829D4FD4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829d4fd8
	if (!cr6.eq) goto loc_829D4FD8;
loc_829D4FD4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D4FD8:
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// lwz r10,-20784(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// li r4,27
	ctx.r4.s64 = 27;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x827cf050
	ctx.lr = 0x829D4FF0;
	sub_827CF050(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829d4ffc
	if (cr0.eq) goto loc_829D4FFC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_829D4FFC:
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blt cr6,0x829d5014
	if (cr6.lt) goto loc_829D5014;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x829d5014
	if (cr6.gt) goto loc_829D5014;
	// li r30,1
	ctx.r30.s64 = 1;
loc_829D5014:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d5038
	if (cr0.eq) goto loc_829D5038;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,2118(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2118, ctx.r11.u8);
	// stb r10,2122(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2122, ctx.r10.u8);
	// stb r9,2123(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2123, ctx.r9.u8);
	// b 0x829d5768
	goto loc_829D5768;
loc_829D5038:
	// lwz r11,188(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 188);
	// lbz r10,626(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 626);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d5078
	if (cr0.eq) goto loc_829D5078;
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,9948(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9948);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lbz r8,95(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 95);
	// b 0x829d508c
	goto loc_829D508C;
loc_829D5078:
	// lbz r8,2123(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2123);
	// mr. r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d5090
	if (cr0.eq) goto loc_829D5090;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
loc_829D508C:
	// stb r8,2123(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2123, ctx.r8.u8);
loc_829D5090:
	// lbz r9,2118(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2118);
	// clrlwi r24,r10,24
	ctx.r24.u64 = ctx.r10.u32 & 0xFF;
	// lbz r7,2122(r29)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2122);
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// cmplwi cr6,r24,4
	cr6.compare<uint32_t>(ctx.r24.u32, 4, xer);
	// bgt cr6,0x829d50fc
	if (cr6.gt) goto loc_829D50FC;
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d50bc
	if (cr0.eq) goto loc_829D50BC;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d50c0
	if (cr6.lt) goto loc_829D50C0;
loc_829D50BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D50C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d50fc
	if (!cr0.eq) goto loc_829D50FC;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829d50dc
	if (!cr6.eq) goto loc_829D50DC;
	// cmplwi cr6,r24,1
	cr6.compare<uint32_t>(ctx.r24.u32, 1, xer);
	// bgt cr6,0x829d50e0
	if (cr6.gt) goto loc_829D50E0;
loc_829D50DC:
	// li r30,1
	ctx.r30.s64 = 1;
loc_829D50E0:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d50fc
	if (cr0.eq) goto loc_829D50FC;
loc_829D50E8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,2122(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2122, ctx.r11.u8);
	// stb r10,2118(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2118, ctx.r10.u8);
	// b 0x829d5768
	goto loc_829D5768;
loc_829D50FC:
	// clrlwi. r10,r25,24
	ctx.r10.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d5110
	if (cr0.eq) goto loc_829D5110;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d5114
	if (cr6.lt) goto loc_829D5114;
loc_829D5110:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5114:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d5140
	if (!cr0.eq) goto loc_829D5140;
	// lwz r11,184(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 184);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d50e8
	if (!cr0.eq) goto loc_829D50E8;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829d5140
	if (!cr6.eq) goto loc_829D5140;
loc_829D5134:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,2124(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2124, ctx.r11.u8);
	// b 0x829d5768
	goto loc_829D5768;
loc_829D5140:
	// li r23,0
	ctx.r23.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829d5158
	if (cr6.eq) goto loc_829D5158;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d515c
	if (cr6.lt) goto loc_829D515C;
loc_829D5158:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D515C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d5540
	if (!cr0.eq) goto loc_829D5540;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829d5540
	if (cr6.lt) goto loc_829D5540;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2122(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2122, ctx.r11.u8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829d5134
	if (cr6.lt) goto loc_829D5134;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// li r27,0
	ctx.r27.s64 = 0;
	// ori r30,r10,32768
	ctx.r30.u64 = ctx.r10.u64 | 32768;
	// lis r28,1
	ctx.r28.s64 = 65536;
	// lfs f31,3588(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3588);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,1488(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	ctx.f30.f64 = double(temp.f32);
loc_829D51B0:
	// lbz r11,556(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 556);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r3,-20784(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824f4cc0
	ctx.lr = 0x829D51D0;
	sub_824F4CC0(ctx, base);
	// lbz r11,678(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 678);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d54dc
	if (cr0.eq) goto loc_829D54DC;
	// lbz r11,128(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 128);
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829d54dc
	if (cr6.eq) goto loc_829D54DC;
	// lbz r11,131(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d54dc
	if (cr0.eq) goto loc_829D54DC;
	// bl 0x82749070
	ctx.lr = 0x829D5200;
	sub_82749070(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x829d54dc
	if (cr6.lt) goto loc_829D54DC;
	// bl 0x82561100
	ctx.lr = 0x829D5210;
	sub_82561100(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d5310
	if (!cr0.eq) goto loc_829D5310;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829d5310
	if (cr6.eq) goto loc_829D5310;
	// clrlwi. r10,r25,24
	ctx.r10.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d5238
	if (cr0.eq) goto loc_829D5238;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d523c
	if (cr6.lt) goto loc_829D523C;
loc_829D5238:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D523C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d524c
	if (!cr0.eq) goto loc_829D524C;
	// lbz r25,128(r31)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// b 0x829d54dc
	goto loc_829D54DC;
loc_829D524C:
	// addi r11,r10,114
	ctx.r11.s64 = ctx.r10.s64 + 114;
	// clrlwi r9,r22,16
	ctx.r9.u64 = ctx.r22.u32 & 0xFFFF;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r26.u32);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x829d5278
	if (!cr6.gt) goto loc_829D5278;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_829D5278:
	// addi r10,r10,69
	ctx.r10.s64 = ctx.r10.s64 + 69;
	// lbz r8,128(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r8,114
	ctx.r6.s64 = ctx.r8.s64 + 114;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// lfsx f0,r7,r26
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r26.u32);
	ctx.f0.f64 = double(temp.f32);
	// rlwinm r7,r6,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// lhzx r7,r7,r26
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r26.u32);
	// subf r7,r7,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// srawi r9,r9,12
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 12;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r6,r7,31
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = ctx.r7.s32 >> 31;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// xor r11,r7,r6
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// subf r11,r6,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r6.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x829d52d4
	if (!cr6.gt) goto loc_829D52D4;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_829D52D4:
	// addi r10,r10,69
	ctx.r10.s64 = ctx.r10.s64 + 69;
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r10,r26
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// srawi r10,r10,12
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 12;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x829d54dc
	if (!cr6.gt) goto loc_829D54DC;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// b 0x829d54dc
	goto loc_829D54DC;
loc_829D5310:
	// lbz r7,128(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r8,r22,16
	ctx.r8.u64 = ctx.r22.u32 & 0xFFFF;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// addi r10,r7,69
	ctx.r10.s64 = ctx.r7.s64 + 69;
	// addi r11,r11,114
	ctx.r11.s64 = ctx.r11.s64 + 114;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfsx f0,r10,r26
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	ctx.f0.f64 = double(temp.f32);
	// lhzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r26.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// bge cr6,0x829d5410
	if (!cr6.lt) goto loc_829D5410;
	// subf r9,r10,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r30.s32, xer);
	// subf r11,r9,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r9.s64;
	// bgt cr6,0x829d535c
	if (cr6.gt) goto loc_829D535C;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_829D535C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// bge cr6,0x829d54dc
	if (!cr6.lt) goto loc_829D54DC;
	// clrlwi. r10,r25,24
	ctx.r10.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d537c
	if (cr0.eq) goto loc_829D537C;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d5380
	if (cr6.lt) goto loc_829D5380;
loc_829D537C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5380:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d54d8
	if (cr0.eq) goto loc_829D54D8;
	// addi r11,r10,114
	ctx.r11.s64 = ctx.r10.s64 + 114;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r26.u32);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x829d53b0
	if (!cr6.gt) goto loc_829D53B0;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_829D53B0:
	// addi r10,r10,69
	ctx.r10.s64 = ctx.r10.s64 + 69;
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r30.s32, xer);
	// lfsx f13,r10,r26
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ble cr6,0x829d53e8
	if (!cr6.gt) goto loc_829D53E8;
	// subf r9,r9,r28
	ctx.r9.s64 = ctx.r28.s64 - ctx.r9.s64;
loc_829D53E8:
	// fsqrts f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// rlwinm r11,r9,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// b 0x829d54d4
	goto loc_829D54D4;
loc_829D5410:
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// subf r11,r10,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r10.s64;
	// bgt cr6,0x829d5424
	if (cr6.gt) goto loc_829D5424;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829D5424:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(ctx.r11.u32, 1024, xer);
	// bge cr6,0x829d54dc
	if (!cr6.lt) goto loc_829D54DC;
	// clrlwi. r9,r25,24
	ctx.r9.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829d5444
	if (cr0.eq) goto loc_829D5444;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d5448
	if (cr6.lt) goto loc_829D5448;
loc_829D5444:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5448:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d54d8
	if (cr0.eq) goto loc_829D54D8;
	// addi r11,r9,114
	ctx.r11.s64 = ctx.r9.s64 + 114;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r26.u32);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x829d5478
	if (!cr6.gt) goto loc_829D5478;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_829D5478:
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r11,r10,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r10.s64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f30.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bgt cr6,0x829d54ac
	if (cr6.gt) goto loc_829D54AC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829D54AC:
	// rlwinm r11,r11,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0xFF;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f30.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
loc_829D54D4:
	// ble cr6,0x829d54dc
	if (!cr6.gt) goto loc_829D54DC;
loc_829D54D8:
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
loc_829D54DC:
	// addi r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x829d51b0
	if (cr6.lt) goto loc_829D51B0;
	// lbz r11,2118(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2118);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d5508
	if (cr0.eq) goto loc_829D5508;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d550c
	if (cr6.lt) goto loc_829D550C;
loc_829D5508:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D550C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d5538
	if (!cr0.eq) goto loc_829D5538;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d5528
	if (cr0.eq) goto loc_829D5528;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d552c
	if (cr6.lt) goto loc_829D552C;
loc_829D5528:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D552C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d5538
	if (cr0.eq) goto loc_829D5538;
	// li r23,1
	ctx.r23.s64 = 1;
loc_829D5538:
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stb r25,2118(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2118, ctx.r25.u8);
loc_829D5540:
	// clrlwi. r31,r9,24
	ctx.r31.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829d5554
	if (cr0.eq) goto loc_829D5554;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829d5558
	if (cr6.lt) goto loc_829D5558;
loc_829D5554:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5558:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d5768
	if (cr0.eq) goto loc_829D5768;
	// lwz r11,-20784(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D5578;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r18,r11
	cr6.compare<uint32_t>(ctx.r18.u32, ctx.r11.u32, xer);
	// bge cr6,0x829d55a8
	if (!cr6.lt) goto loc_829D55A8;
	// lwz r3,-20784(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D559C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829d55d0
	if (!cr6.eq) goto loc_829D55D0;
loc_829D55A8:
	// lhz r11,486(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 486);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,255
	ctx.r9.s64 = 255;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r10,2118(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2118, ctx.r10.u8);
	// stb r9,2122(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2122, ctx.r9.u8);
	// stb r8,2123(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2123, ctx.r8.u8);
	// sth r11,2120(r29)
	PPC_STORE_U16(ctx.r29.u32 + 2120, ctx.r11.u16);
	// stb r10,2124(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2124, ctx.r10.u8);
	// b 0x829d5634
	goto loc_829D5634;
loc_829D55D0:
	// cmplwi cr6,r24,3
	cr6.compare<uint32_t>(ctx.r24.u32, 3, xer);
	// blt cr6,0x829d55e4
	if (cr6.lt) goto loc_829D55E4;
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r22,2120(r29)
	PPC_STORE_U16(ctx.r29.u32 + 2120, ctx.r22.u16);
	// b 0x829d5618
	goto loc_829D5618;
loc_829D55E4:
	// lbz r11,2125(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2125);
	// clrlwi r10,r20,24
	ctx.r10.u64 = ctx.r20.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829d5614
	if (!cr6.eq) goto loc_829D5614;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,2125(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2125, ctx.r11.u8);
	// stb r10,2118(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2118, ctx.r10.u8);
	// stb r9,2122(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2122, ctx.r9.u8);
	// stb r11,2123(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2123, ctx.r11.u8);
	// b 0x829d5768
	goto loc_829D5768;
loc_829D5614:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_829D5618:
	// stb r11,2125(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2125, ctx.r11.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,2122(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2122, ctx.r11.u8);
	// stb r10,2123(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2123, ctx.r10.u8);
	// stb r9,2124(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2124, ctx.r9.u8);
loc_829D5634:
	// clrlwi. r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d5768
	if (cr0.eq) goto loc_829D5768;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// bge cr6,0x829d5650
	if (!cr6.lt) goto loc_829D5650;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x829d5654
	if (!cr6.eq) goto loc_829D5654;
loc_829D5650:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D5654:
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// lwz r31,-20784(r21)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r31
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827cee80
	ctx.lr = 0x829D566C;
	sub_827CEE80(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82749070
	ctx.lr = 0x829D5678;
	sub_82749070(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829d5690
	if (!cr6.eq) goto loc_829D5690;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829d5698
	goto loc_829D5698;
loc_829D5690:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828753d8
	ctx.lr = 0x829D5698;
	sub_828753D8(ctx, base);
loc_829D5698:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d56fc
	if (cr0.eq) goto loc_829D56FC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D56B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r18,r11
	cr6.compare<uint32_t>(ctx.r18.u32, ctx.r11.u32, xer);
	// bge cr6,0x829d56e4
	if (!cr6.lt) goto loc_829D56E4;
	// lwz r3,-20784(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D56D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829d56ec
	if (!cr6.eq) goto loc_829D56EC;
loc_829D56E4:
	// li r4,101
	ctx.r4.s64 = 101;
	// b 0x829d56f0
	goto loc_829D56F0;
loc_829D56EC:
	// li r4,100
	ctx.r4.s64 = 100;
loc_829D56F0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825452e0
	ctx.lr = 0x829D56F8;
	sub_825452E0(ctx, base);
	// lwz r31,-20784(r21)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_829D56FC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829d5710
	if (cr6.eq) goto loc_829D5710;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827cec68
	ctx.lr = 0x829D570C;
	sub_827CEC68(ctx, base);
	// lwz r31,-20784(r21)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_829D5710:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D5724;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r18,r11
	cr6.compare<uint32_t>(ctx.r18.u32, ctx.r11.u32, xer);
	// blt cr6,0x829d5738
	if (cr6.lt) goto loc_829D5738;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829d5754
	goto loc_829D5754;
loc_829D5738:
	// lwz r3,-20784(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 444);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D5750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
loc_829D5754:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82822310
	ctx.lr = 0x829D5768;
	sub_82822310(ctx, base);
loc_829D5768:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f31,-128(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D5778"))) PPC_WEAK_FUNC(sub_829D5778);
PPC_FUNC_IMPL(__imp__sub_829D5778) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r11,r11,26460
	ctx.r11.s64 = ctx.r11.s64 + 26460;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// addi r9,r9,-15816
	ctx.r9.s64 = ctx.r9.s64 + -15816;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,1880(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1880, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r9.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b1d18
	ctx.lr = 0x829D57BC;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d57cc
	if (cr0.eq) goto loc_829D57CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D57CC;
	sub_82A10550(ctx, base);
loc_829D57CC:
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

__attribute__((alias("__imp__sub_829D57E8"))) PPC_WEAK_FUNC(sub_829D57E8);
PPC_FUNC_IMPL(__imp__sub_829D57E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D57F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_829D5804:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stbx r11,r10,r31
	PPC_STORE_U8(ctx.r10.u32 + ctx.r31.u32, ctx.r11.u8);
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x829d5804
	if (cr6.lt) goto loc_829D5804;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// li r27,255
	ctx.r27.s64 = 255;
loc_829D5824:
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r27,32(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32, ctx.r27.u8);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// stb r27,39(r10)
	PPC_STORE_U8(ctx.r10.u32 + 39, ctx.r27.u8);
	// blt cr6,0x829d5824
	if (cr6.lt) goto loc_829D5824;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,46(r31)
	PPC_STORE_U8(ctx.r31.u32 + 46, ctx.r28.u8);
loc_829D5848:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// stb r10,47(r9)
	PPC_STORE_U8(ctx.r9.u32 + 47, ctx.r10.u8);
	// blt cr6,0x829d5848
	if (cr6.lt) goto loc_829D5848;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r10,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r10.u8);
loc_829D5870:
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// stb r27,53(r9)
	PPC_STORE_U8(ctx.r9.u32 + 53, ctx.r27.u8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829d5870
	if (cr6.lt) goto loc_829D5870;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// stb r28,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r28.u8);
	// li r30,50
	ctx.r30.s64 = 50;
loc_829D5894:
	// mulli r11,r29,176
	ctx.r11.s64 = ctx.r29.s64 * 176;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,140
	ctx.r3.s64 = ctx.r11.s64 + 140;
	// bl 0x82292e20
	ctx.lr = 0x829D58A4;
	sub_82292E20(ctx, base);
	// mulli r9,r29,10
	ctx.r9.s64 = ctx.r29.s64 * 10;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_829D58AC:
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// stb r27,57(r10)
	PPC_STORE_U8(ctx.r10.u32 + 57, ctx.r27.u8);
	// stb r27,97(r10)
	PPC_STORE_U8(ctx.r10.u32 + 97, ctx.r27.u8);
	// blt cr6,0x829d58ac
	if (cr6.lt) goto loc_829D58AC;
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r29,1
	ctx.r10.s64 = ctx.r29.s64 + 1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// clrlwi r29,r10,24
	ctx.r29.u64 = ctx.r10.u32 & 0xFF;
	// addi r10,r11,844
	ctx.r10.s64 = ctx.r11.s64 + 844;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// stb r30,844(r11)
	PPC_STORE_U8(ctx.r11.u32 + 844, ctx.r30.u8);
	// stb r30,845(r11)
	PPC_STORE_U8(ctx.r11.u32 + 845, ctx.r30.u8);
	// stb r30,846(r11)
	PPC_STORE_U8(ctx.r11.u32 + 846, ctx.r30.u8);
	// stb r30,847(r11)
	PPC_STORE_U8(ctx.r11.u32 + 847, ctx.r30.u8);
	// stb r30,848(r11)
	PPC_STORE_U8(ctx.r11.u32 + 848, ctx.r30.u8);
	// stb r30,849(r11)
	PPC_STORE_U8(ctx.r11.u32 + 849, ctx.r30.u8);
	// stb r30,850(r11)
	PPC_STORE_U8(ctx.r11.u32 + 850, ctx.r30.u8);
	// stb r28,851(r11)
	PPC_STORE_U8(ctx.r11.u32 + 851, ctx.r28.u8);
	// blt cr6,0x829d5894
	if (cr6.lt) goto loc_829D5894;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r28.u32);
loc_829D5910:
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// stb r28,880(r9)
	PPC_STORE_U8(ctx.r9.u32 + 880, ctx.r28.u8);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x829d5910
	if (cr6.lt) goto loc_829D5910;
	// stb r27,884(r31)
	PPC_STORE_U8(ctx.r31.u32 + 884, ctx.r27.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D5934"))) PPC_WEAK_FUNC(sub_829D5934);
PPC_FUNC_IMPL(__imp__sub_829D5934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D5938"))) PPC_WEAK_FUNC(sub_829D5938);
PPC_FUNC_IMPL(__imp__sub_829D5938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D5940;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5950:
	// lbzx r9,r11,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// stbx r9,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r9.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// blt cr6,0x829d5950
	if (cr6.lt) goto loc_829D5950;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5970:
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r9,172(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 172);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// stb r9,47(r10)
	PPC_STORE_U8(ctx.r10.u32 + 47, ctx.r9.u8);
	// bne cr6,0x829d5990
	if (!cr6.eq) goto loc_829D5990;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,47(r10)
	PPC_STORE_U8(ctx.r10.u32 + 47, ctx.r9.u8);
loc_829D5990:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x829d5970
	if (cr6.lt) goto loc_829D5970;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D59A4:
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r10,165(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 165);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// stb r10,53(r8)
	PPC_STORE_U8(ctx.r8.u32 + 53, ctx.r10.u8);
	// blt cr6,0x829d59a4
	if (cr6.lt) goto loc_829D59A4;
	// lbz r11,178(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 178);
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
loc_829D59D0:
	// mulli r11,r29,196
	ctx.r11.s64 = ctx.r29.s64 * 196;
	// mulli r28,r29,176
	ctx.r28.s64 = ctx.r29.s64 * 176;
	// add r27,r11,r30
	ctx.r27.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r11,r28,r31
	ctx.r11.u64 = ctx.r28.u64 + ctx.r31.u64;
	// addi r4,r27,184
	ctx.r4.s64 = ctx.r27.s64 + 184;
	// addi r3,r11,140
	ctx.r3.s64 = ctx.r11.s64 + 140;
	// li r5,176
	ctx.r5.s64 = 176;
	// bl 0x82a12c20
	ctx.lr = 0x829D59F0;
	sub_82A12C20(ctx, base);
	// mulli r8,r29,10
	ctx.r8.s64 = ctx.r29.s64 * 10;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D59F8:
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// add r10,r8,r11
	ctx.r10.u64 = ctx.r8.u64 + ctx.r11.u64;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r9,r11,r28
	ctx.r9.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// lbz r7,204(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 204);
	// stb r7,57(r10)
	PPC_STORE_U8(ctx.r10.u32 + 57, ctx.r7.u8);
	// lbz r9,215(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 215);
	// stb r9,97(r10)
	PPC_STORE_U8(ctx.r10.u32 + 97, ctx.r9.u8);
	// blt cr6,0x829d59f8
	if (cr6.lt) goto loc_829D59F8;
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r27,360
	ctx.r4.s64 = ctx.r27.s64 + 360;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r3,r11,844
	ctx.r3.s64 = ctx.r11.s64 + 844;
	// bl 0x82a12c20
	ctx.lr = 0x829D5A40;
	sub_82A12C20(ctx, base);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x829d59d0
	if (cr6.lt) goto loc_829D59D0;
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// rlwimi r10,r9,0,4,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFF0000000);
	// stw r10,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r10.u32);
	// lbz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 168);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwimi r9,r10,24,4,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xF000000) | (ctx.r9.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r9,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r9.u32);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// rlwinm r9,r9,12,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 12) & 0xFF;
	// rlwimi r10,r9,20,8,11
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 20) & 0xF00000) | (ctx.r10.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r10,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lhz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r10,r9,16,12,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 16) & 0xF0000) | (ctx.r10.u64 & 0xFFFFFFFFFFF0FFFF);
	// stw r10,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// rlwinm r9,r9,20,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xFF;
	// rlwimi r10,r9,12,16,19
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 12) & 0xF000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r10,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// rlwinm r9,r9,24,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF;
	// rlwimi r10,r9,8,20,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 8) & 0xF00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r10,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// rlwinm r9,r9,28,24,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xFF;
	// rlwimi r10,r9,4,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r10,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r9,r10,0,0,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFF0) | (ctx.r9.u64 & 0xFFFFFFFF0000000F);
	// stw r9,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r9.u32);
loc_829D5AEC:
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r10,160(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 160);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// stb r10,880(r8)
	PPC_STORE_U8(ctx.r8.u32 + 880, ctx.r10.u8);
	// blt cr6,0x829d5aec
	if (cr6.lt) goto loc_829D5AEC;
	// lbz r11,164(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 164);
	// stb r11,884(r31)
	PPC_STORE_U8(ctx.r31.u32 + 884, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D5B1C"))) PPC_WEAK_FUNC(sub_829D5B1C);
PPC_FUNC_IMPL(__imp__sub_829D5B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D5B20"))) PPC_WEAK_FUNC(sub_829D5B20);
PPC_FUNC_IMPL(__imp__sub_829D5B20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// lbz r10,3068(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3068);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r11,r4,3068
	ctx.r11.s64 = ctx.r4.s64 + 3068;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829d5b74
	if (cr0.eq) goto loc_829D5B74;
	// li r8,255
	ctx.r8.s64 = 255;
loc_829D5B3C:
	// lbz r10,1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r7,r10,2
	ctx.r7.s64 = ctx.r10.s64 + 2;
	// stb r8,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r8.u8);
	// stb r8,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r8.u8);
	// stb r8,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r8.u8);
	// stb r8,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, ctx.r8.u8);
	// stb r6,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, ctx.r6.u8);
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// blt cr6,0x829d5b3c
	if (cr6.lt) goto loc_829D5B3C;
loc_829D5B74:
	// stb r6,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r6.u8);
	// lbz r10,46(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829d5be0
	if (cr0.eq) goto loc_829D5BE0;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
loc_829D5B88:
	// add r8,r5,r3
	ctx.r8.u64 = ctx.r5.u64 + ctx.r3.u64;
	// lbz r7,39(r8)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + 39);
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x829d5bc8
	if (!cr6.lt) goto loc_829D5BC8;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r10,1(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r8,32(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r6,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, ctx.r6.u8);
	// stb r7,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r7.u8);
	// stb r8,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r8.u8);
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
loc_829D5BC8:
	// addi r10,r5,1
	ctx.r10.s64 = ctx.r5.s64 + 1;
	// lbz r9,46(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x829d5b88
	if (cr6.lt) goto loc_829D5B88;
loc_829D5BE0:
	// addi r4,r4,1812
	ctx.r4.s64 = ctx.r4.s64 + 1812;
	// b 0x829d5be8
	goto loc_829D5BE8;
loc_829D5BE8:
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D5BF0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5C00:
	// lbzx r9,r11,r31
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// stbx r9,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// blt cr6,0x829d5c00
	if (cr6.lt) goto loc_829D5C00;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5C20:
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r9,47(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 47);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x829d5c38
	if (!cr6.eq) goto loc_829D5C38;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,47(r10)
	PPC_STORE_U8(ctx.r10.u32 + 47, ctx.r9.u8);
loc_829D5C38:
	// lbz r10,47(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 47);
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r10,172(r8)
	PPC_STORE_U8(ctx.r8.u32 + 172, ctx.r10.u8);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x829d5c20
	if (cr6.lt) goto loc_829D5C20;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5C58:
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,53(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 53);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// ble cr6,0x829d5c78
	if (!cr6.gt) goto loc_829D5C78;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x829d5c78
	if (cr6.eq) goto loc_829D5C78;
	// li r10,255
	ctx.r10.s64 = 255;
loc_829D5C78:
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r10,165(r8)
	PPC_STORE_U8(ctx.r8.u32 + 165, ctx.r10.u8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829d5c58
	if (cr6.lt) goto loc_829D5C58;
	// lbz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 56);
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r11,178(r30)
	PPC_STORE_U8(ctx.r30.u32 + 178, ctx.r11.u8);
loc_829D5C9C:
	// mulli r28,r29,196
	ctx.r28.s64 = ctx.r29.s64 * 196;
	// mulli r11,r29,176
	ctx.r11.s64 = ctx.r29.s64 * 176;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r27,r28,r30
	ctx.r27.u64 = ctx.r28.u64 + ctx.r30.u64;
	// addi r4,r11,140
	ctx.r4.s64 = ctx.r11.s64 + 140;
	// addi r3,r27,184
	ctx.r3.s64 = ctx.r27.s64 + 184;
	// li r5,176
	ctx.r5.s64 = 176;
	// bl 0x82a12c20
	ctx.lr = 0x829D5CBC;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5CC0:
	// mulli r10,r29,10
	ctx.r10.s64 = ctx.r29.s64 * 10;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// add r9,r11,r28
	ctx.r9.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// lbz r8,57(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 57);
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + ctx.r30.u64;
	// stb r8,248(r9)
	PPC_STORE_U8(ctx.r9.u32 + 248, ctx.r8.u8);
	// lbz r10,97(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 97);
	// stb r10,259(r9)
	PPC_STORE_U8(ctx.r9.u32 + 259, ctx.r10.u8);
	// blt cr6,0x829d5cc0
	if (cr6.lt) goto loc_829D5CC0;
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r3,r27,360
	ctx.r3.s64 = ctx.r27.s64 + 360;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r11,844
	ctx.r4.s64 = ctx.r11.s64 + 844;
	// bl 0x82a12c20
	ctx.lr = 0x829D5D0C;
	sub_82A12C20(ctx, base);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x829d5c9c
	if (cr6.lt) goto loc_829D5C9C;
	// lwz r11,876(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r8,168(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// li r9,6
	ctx.r9.s64 = 6;
	// rlwinm r7,r11,4,28,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// li r11,2
	ctx.r11.s64 = 2;
	// subfc r6,r10,r7
	xer.ca = ctx.r7.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r7.s64 - ctx.r10.s64;
	// li r5,4
	ctx.r5.s64 = 4;
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 & ctx.r7.u64;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// rlwimi r8,r7,28,0,3
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 28) & 0xF0000000) | (ctx.r8.u64 & 0xFFFFFFFF0FFFFFFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lbz r7,876(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 876);
	// clrlwi r7,r7,28
	ctx.r7.u64 = ctx.r7.u32 & 0xF;
	// subfc r6,r9,r7
	xer.ca = ctx.r7.u32 >= ctx.r9.u32;
	ctx.r6.s64 = ctx.r7.s64 - ctx.r9.s64;
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 & ctx.r7.u64;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// rlwimi r8,r7,24,4,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 24) & 0xF000000) | (ctx.r8.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r7,876(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwinm r7,r7,12,28,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 12) & 0xF;
	// subfc r9,r9,r7
	xer.ca = ctx.r7.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 & ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,20,8,11
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 20) & 0xF00000) | (ctx.r8.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lhz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 876);
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// subfc r7,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r11.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,16,12,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 16) & 0xF0000) | (ctx.r8.u64 & 0xFFFFFFFFFFF0FFFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwinm r9,r9,20,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// li r11,0
	ctx.r11.s64 = 0;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,12,16,19
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 12) & 0xF000) | (ctx.r8.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwinm r9,r9,24,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xF;
	// subfc r7,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,8,20,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 8) & 0xF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwinm r9,r9,28,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xF;
	// subfc r7,r5,r9
	xer.ca = ctx.r9.u32 >= ctx.r5.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r5.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,4,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwimi r10,r8,0,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// stw r10,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r10.u32);
loc_829D5E34:
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r10,880(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 880);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// stb r10,160(r8)
	PPC_STORE_U8(ctx.r8.u32 + 160, ctx.r10.u8);
	// blt cr6,0x829d5e34
	if (cr6.lt) goto loc_829D5E34;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,884(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 884);
	// bl 0x8228f720
	ctx.lr = 0x829D5E60;
	sub_8228F720(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D5BE8"))) PPC_WEAK_FUNC(sub_829D5BE8);
PPC_FUNC_IMPL(__imp__sub_829D5BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D5BF0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5C00:
	// lbzx r9,r11,r31
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// stbx r9,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// blt cr6,0x829d5c00
	if (cr6.lt) goto loc_829D5C00;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5C20:
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r9,47(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 47);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x829d5c38
	if (!cr6.eq) goto loc_829D5C38;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,47(r10)
	PPC_STORE_U8(ctx.r10.u32 + 47, ctx.r9.u8);
loc_829D5C38:
	// lbz r10,47(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 47);
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r10,172(r8)
	PPC_STORE_U8(ctx.r8.u32 + 172, ctx.r10.u8);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x829d5c20
	if (cr6.lt) goto loc_829D5C20;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5C58:
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,53(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 53);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// ble cr6,0x829d5c78
	if (!cr6.gt) goto loc_829D5C78;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x829d5c78
	if (cr6.eq) goto loc_829D5C78;
	// li r10,255
	ctx.r10.s64 = 255;
loc_829D5C78:
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r10,165(r8)
	PPC_STORE_U8(ctx.r8.u32 + 165, ctx.r10.u8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829d5c58
	if (cr6.lt) goto loc_829D5C58;
	// lbz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 56);
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r11,178(r30)
	PPC_STORE_U8(ctx.r30.u32 + 178, ctx.r11.u8);
loc_829D5C9C:
	// mulli r28,r29,196
	ctx.r28.s64 = ctx.r29.s64 * 196;
	// mulli r11,r29,176
	ctx.r11.s64 = ctx.r29.s64 * 176;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r27,r28,r30
	ctx.r27.u64 = ctx.r28.u64 + ctx.r30.u64;
	// addi r4,r11,140
	ctx.r4.s64 = ctx.r11.s64 + 140;
	// addi r3,r27,184
	ctx.r3.s64 = ctx.r27.s64 + 184;
	// li r5,176
	ctx.r5.s64 = 176;
	// bl 0x82a12c20
	ctx.lr = 0x829D5CBC;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5CC0:
	// mulli r10,r29,10
	ctx.r10.s64 = ctx.r29.s64 * 10;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// add r9,r11,r28
	ctx.r9.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// lbz r8,57(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 57);
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + ctx.r30.u64;
	// stb r8,248(r9)
	PPC_STORE_U8(ctx.r9.u32 + 248, ctx.r8.u8);
	// lbz r10,97(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 97);
	// stb r10,259(r9)
	PPC_STORE_U8(ctx.r9.u32 + 259, ctx.r10.u8);
	// blt cr6,0x829d5cc0
	if (cr6.lt) goto loc_829D5CC0;
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r3,r27,360
	ctx.r3.s64 = ctx.r27.s64 + 360;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r11,844
	ctx.r4.s64 = ctx.r11.s64 + 844;
	// bl 0x82a12c20
	ctx.lr = 0x829D5D0C;
	sub_82A12C20(ctx, base);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// blt cr6,0x829d5c9c
	if (cr6.lt) goto loc_829D5C9C;
	// lwz r11,876(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r8,168(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// li r9,6
	ctx.r9.s64 = 6;
	// rlwinm r7,r11,4,28,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// li r11,2
	ctx.r11.s64 = 2;
	// subfc r6,r10,r7
	xer.ca = ctx.r7.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r7.s64 - ctx.r10.s64;
	// li r5,4
	ctx.r5.s64 = 4;
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 & ctx.r7.u64;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// rlwimi r8,r7,28,0,3
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 28) & 0xF0000000) | (ctx.r8.u64 & 0xFFFFFFFF0FFFFFFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lbz r7,876(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 876);
	// clrlwi r7,r7,28
	ctx.r7.u64 = ctx.r7.u32 & 0xF;
	// subfc r6,r9,r7
	xer.ca = ctx.r7.u32 >= ctx.r9.u32;
	ctx.r6.s64 = ctx.r7.s64 - ctx.r9.s64;
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 & ctx.r7.u64;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// rlwimi r8,r7,24,4,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 24) & 0xF000000) | (ctx.r8.u64 & 0xFFFFFFFFF0FFFFFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r7,876(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwinm r7,r7,12,28,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 12) & 0xF;
	// subfc r9,r9,r7
	xer.ca = ctx.r7.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 & ctx.r7.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,20,8,11
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 20) & 0xF00000) | (ctx.r8.u64 & 0xFFFFFFFFFF0FFFFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lhz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 876);
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// subfc r7,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r11.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,16,12,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 16) & 0xF0000) | (ctx.r8.u64 & 0xFFFFFFFFFFF0FFFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwinm r9,r9,20,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xF;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// li r11,0
	ctx.r11.s64 = 0;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,12,16,19
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 12) & 0xF000) | (ctx.r8.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwinm r9,r9,24,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xF;
	// subfc r7,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,8,20,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 8) & 0xF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// rlwinm r9,r9,28,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xF;
	// subfc r7,r5,r9
	xer.ca = ctx.r9.u32 >= ctx.r5.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r5.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwimi r8,r9,4,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 4) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r8.u32);
	// lwz r9,876(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 876);
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwimi r10,r8,0,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// stw r10,168(r30)
	PPC_STORE_U32(ctx.r30.u32 + 168, ctx.r10.u32);
loc_829D5E34:
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r10,880(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 880);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// stb r10,160(r8)
	PPC_STORE_U8(ctx.r8.u32 + 160, ctx.r10.u8);
	// blt cr6,0x829d5e34
	if (cr6.lt) goto loc_829D5E34;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,884(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 884);
	// bl 0x8228f720
	ctx.lr = 0x829D5E60;
	sub_8228F720(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D5E68"))) PPC_WEAK_FUNC(sub_829D5E68);
PPC_FUNC_IMPL(__imp__sub_829D5E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D5E70;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x829D5E84;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// addi r10,r10,26460
	ctx.r10.s64 = ctx.r10.s64 + 26460;
	// stb r29,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r29.u8);
	// addi r9,r9,26484
	ctx.r9.s64 = ctx.r9.s64 + 26484;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// addi r30,r31,84
	ctx.r30.s64 = ctx.r31.s64 + 84;
	// stw r29,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r29.u32);
	// addi r27,r31,104
	ctx.r27.s64 = ctx.r31.s64 + 104;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// lwz r11,-31904(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -31904);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_829D5ED0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x829d57e8
	ctx.lr = 0x829D5ED8;
	sub_829D57E8(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,888
	ctx.r27.s64 = ctx.r27.s64 + 888;
	// bge 0x829d5ed0
	if (!cr0.lt) goto loc_829D5ED0;
	// addi r3,r31,1880
	ctx.r3.s64 = ctx.r31.s64 + 1880;
	// bl 0x821b32c0
	ctx.lr = 0x829D5EEC;
	sub_821B32C0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r29,1896(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1896, ctx.r29.u8);
	// sth r11,1898(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1898, ctx.r11.u16);
	// bl 0x822dca78
	ctx.lr = 0x829D5EFC;
	sub_822DCA78(ctx, base);
	// stw r3,1884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1884, ctx.r3.u32);
loc_829D5F00:
	// mulli r11,r29,888
	ctx.r11.s64 = ctx.r29.s64 * 888;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x829d57e8
	ctx.lr = 0x829D5F10;
	sub_829D57E8(ctx, base);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x829d5f00
	if (cr6.lt) goto loc_829D5F00;
	// li r5,40
	ctx.r5.s64 = 40;
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823b4cf8
	ctx.lr = 0x829D5F30;
	sub_823B4CF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D5F3C"))) PPC_WEAK_FUNC(sub_829D5F3C);
PPC_FUNC_IMPL(__imp__sub_829D5F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D5F40"))) PPC_WEAK_FUNC(sub_829D5F40);
PPC_FUNC_IMPL(__imp__sub_829D5F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r5.u32 + 0);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// bl 0x823b3480
	ctx.lr = 0x829D5F58;
	sub_823B3480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d5f70
	if (cr0.eq) goto loc_829D5F70;
	// bl 0x823b34d8
	ctx.lr = 0x829D5F64;
	sub_823B34D8(ctx, base);
	// clrlwi r11,r4,16
	ctx.r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// beq cr6,0x829d608c
	if (cr6.eq) goto loc_829D608C;
loc_829D5F70:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5F74:
	// add r9,r11,r5
	ctx.r9.u64 = ctx.r11.u64 + ctx.r5.u64;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lbz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// stbx r9,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// blt cr6,0x829d5f74
	if (cr6.lt) goto loc_829D5F74;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5F9C:
	// add r10,r11,r5
	ctx.r10.u64 = ctx.r11.u64 + ctx.r5.u64;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lbz r3,36(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 36);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// lbz r10,43(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 43);
	// cmplwi cr6,r9,7
	cr6.compare<uint32_t>(ctx.r9.u32, 7, xer);
	// stbx r3,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r3.u8);
	// stbx r10,r11,r7
	PPC_STORE_U8(ctx.r11.u32 + ctx.r7.u32, ctx.r10.u8);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// blt cr6,0x829d5f9c
	if (cr6.lt) goto loc_829D5F9C;
	// clrlwi r9,r4,16
	ctx.r9.u64 = ctx.r4.u32 & 0xFFFF;
	// lbz r8,50(r5)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r5.u32 + 50);
	// lbz r7,60(r5)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r5.u32 + 60);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blt cr6,0x829d5fe8
	if (cr6.lt) goto loc_829D5FE8;
loc_829D5FE0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829d6090
	goto loc_829D6090;
loc_829D5FE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D5FEC:
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x829d5fe0
	if (!cr6.lt) goto loc_829D5FE0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x829d5fec
	if (cr6.lt) goto loc_829D5FEC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D6010:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x829d6028
	if (cr6.lt) goto loc_829D6028;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x829d5fe0
	if (!cr6.eq) goto loc_829D5FE0;
loc_829D6028:
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x829d6040
	if (cr6.lt) goto loc_829D6040;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x829d5fe0
	if (!cr6.eq) goto loc_829D5FE0;
loc_829D6040:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// blt cr6,0x829d6010
	if (cr6.lt) goto loc_829D6010;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x829d5fe0
	if (cr6.gt) goto loc_829D5FE0;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x829d5fe0
	if (!cr6.lt) goto loc_829D5FE0;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r4,1814(r6)
	PPC_STORE_U16(ctx.r6.u32 + 1814, ctx.r4.u16);
	// mulli r11,r9,888
	ctx.r11.s64 = ctx.r9.s64 * 888;
	// stb r10,1812(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1812, ctx.r10.u8);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r4,r5,4
	ctx.r4.s64 = ctx.r5.s64 + 4;
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// li r5,888
	ctx.r5.s64 = 888;
	// bl 0x82a12c20
	ctx.lr = 0x829D608C;
	sub_82A12C20(ctx, base);
loc_829D608C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_829D6090:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D60A0"))) PPC_WEAK_FUNC(sub_829D60A0);
PPC_FUNC_IMPL(__imp__sub_829D60A0) {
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
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1896(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1896);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d612c
	if (cr0.eq) goto loc_829D612C;
	// addi r11,r3,1898
	ctx.r11.s64 = ctx.r3.s64 + 1898;
	// lhz r9,1898(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1898);
	// lis r8,2048
	ctx.r8.s64 = 134217728;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// ori r11,r8,59
	ctx.r11.u64 = ctx.r8.u64 | 59;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// mulli r11,r9,888
	ctx.r11.s64 = ctx.r9.s64 * 888;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// addi r4,r11,104
	ctx.r4.s64 = ctx.r11.s64 + 104;
	// li r5,888
	ctx.r5.s64 = 888;
	// bl 0x82a12c20
	ctx.lr = 0x829D6110;
	sub_82A12C20(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d6128
	if (cr6.eq) goto loc_829D6128;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x829D6128;
	sub_821B14C8(ctx, base);
loc_829D6128:
	// stb r30,1896(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1896, ctx.r30.u8);
loc_829D612C:
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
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

__attribute__((alias("__imp__sub_829D6144"))) PPC_WEAK_FUNC(sub_829D6144);
PPC_FUNC_IMPL(__imp__sub_829D6144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6148"))) PPC_WEAK_FUNC(sub_829D6148);
PPC_FUNC_IMPL(__imp__sub_829D6148) {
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
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d6168
	if (cr6.eq) goto loc_829D6168;
	// li r4,40
	ctx.r4.s64 = 40;
	// bl 0x823b4d60
	ctx.lr = 0x829D6168;
	sub_823B4D60(ctx, base);
loc_829D6168:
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

__attribute__((alias("__imp__sub_829D617C"))) PPC_WEAK_FUNC(sub_829D617C);
PPC_FUNC_IMPL(__imp__sub_829D617C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6180"))) PPC_WEAK_FUNC(sub_829D6180);
PPC_FUNC_IMPL(__imp__sub_829D6180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D6188;
	__savegprlr_29(ctx, base);
	// stwu r1,-1008(r1)
	ea = -1008 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2048
	ctx.r11.s64 = 134217728;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,59
	ctx.r11.u64 = ctx.r11.u64 | 59;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829d61fc
	if (!cr6.eq) goto loc_829D61FC;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r29,16(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// bl 0x829d57e8
	ctx.lr = 0x829D61B4;
	sub_829D57E8(ctx, base);
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// addi r4,r31,20
	ctx.r4.s64 = ctx.r31.s64 + 20;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// li r5,888
	ctx.r5.s64 = 888;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x82a12c20
	ctx.lr = 0x829D61CC;
	sub_82A12C20(ctx, base);
	// bl 0x823b3480
	ctx.lr = 0x829D61D0;
	sub_823B3480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d61fc
	if (cr0.eq) goto loc_829D61FC;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,100(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// li r9,40
	ctx.r9.s64 = 40;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,892
	ctx.r6.s64 = 892;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b56b0
	ctx.lr = 0x829D61FC;
	sub_823B56B0(ctx, base);
loc_829D61FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,1008
	ctx.r1.s64 = ctx.r1.s64 + 1008;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6208"))) PPC_WEAK_FUNC(sub_829D6208);
PPC_FUNC_IMPL(__imp__sub_829D6208) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x829d5778
	sub_829D5778(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6210"))) PPC_WEAK_FUNC(sub_829D6210);
PPC_FUNC_IMPL(__imp__sub_829D6210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829D6218;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,10608
	ctx.r3.s64 = 10608;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x821b0158
	ctx.lr = 0x829D6238;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829d62d0
	if (cr0.eq) goto loc_829D62D0;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x826fd0b0
	ctx.lr = 0x829D6258;
	sub_826FD0B0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r30,r31,10576
	ctx.r30.s64 = ctx.r31.s64 + 10576;
	// addi r11,r11,26504
	ctx.r11.s64 = ctx.r11.s64 + 26504;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x829D626C;
	sub_822DCA78(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r3,10576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10576, ctx.r3.u32);
	// addi r3,r31,10588
	ctx.r3.s64 = ctx.r31.s64 + 10588;
	// stw r29,10580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10580, ctx.r29.u32);
	// stb r29,10584(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10584, ctx.r29.u8);
	// stb r29,10585(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10585, ctx.r29.u8);
	// bl 0x821b32c0
	ctx.lr = 0x829D6288;
	sub_821B32C0(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829d62a4
	if (cr6.lt) goto loc_829D62A4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829d62a4
	if (cr6.eq) goto loc_829D62A4;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x829d62a8
	if (!cr6.eq) goto loc_829D62A8;
loc_829D62A4:
	// li r29,1
	ctx.r29.s64 = 1;
loc_829D62A8:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d62c0
	if (cr0.eq) goto loc_829D62C0;
	// lwz r29,0(r26)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// bl 0x822dca78
	ctx.lr = 0x829D62B8;
	sub_822DCA78(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// stw r29,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r29.u32);
loc_829D62C0:
	// bl 0x822dca78
	ctx.lr = 0x829D62C4;
	sub_822DCA78(ctx, base);
	// stw r3,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x829d62d4
	goto loc_829D62D4;
loc_829D62D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829D62D4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D62DC"))) PPC_WEAK_FUNC(sub_829D62DC);
PPC_FUNC_IMPL(__imp__sub_829D62DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D62E0"))) PPC_WEAK_FUNC(sub_829D62E0);
PPC_FUNC_IMPL(__imp__sub_829D62E0) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// bl 0x823b3480
	ctx.lr = 0x829D62F4;
	sub_823B3480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d6314
	if (cr0.eq) goto loc_829D6314;
	// lwz r11,10472(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 10472);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x829d6314
	if (cr6.eq) goto loc_829D6314;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x829d6318
	if (!cr6.eq) goto loc_829D6318;
loc_829D6314:
	// li r3,1
	ctx.r3.s64 = 1;
loc_829D6318:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D6328"))) PPC_WEAK_FUNC(sub_829D6328);
PPC_FUNC_IMPL(__imp__sub_829D6328) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,26504
	ctx.r11.s64 = ctx.r11.s64 + 26504;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,10588(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10588, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x826fd3f8
	ctx.lr = 0x829D6360;
	sub_826FD3F8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d6370
	if (cr0.eq) goto loc_829D6370;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D6370;
	sub_82A10550(ctx, base);
loc_829D6370:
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

__attribute__((alias("__imp__sub_829D638C"))) PPC_WEAK_FUNC(sub_829D638C);
PPC_FUNC_IMPL(__imp__sub_829D638C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6390"))) PPC_WEAK_FUNC(sub_829D6390);
PPC_FUNC_IMPL(__imp__sub_829D6390) {
	PPC_FUNC_PROLOGUE();
	// b 0x823b34d8
	sub_823B34D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6394"))) PPC_WEAK_FUNC(sub_829D6394);
PPC_FUNC_IMPL(__imp__sub_829D6394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6398"))) PPC_WEAK_FUNC(sub_829D6398);
PPC_FUNC_IMPL(__imp__sub_829D6398) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829D63A0;
	__savegprlr_25(ctx, base);
	// stwu r1,-2896(r1)
	ea = -2896 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r9,10584(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 10584);
	// lis r8,2048
	ctx.r8.s64 = 134217728;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r27,r8,59
	ctx.r27.u64 = ctx.r8.u64 | 59;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r25,r11,-13460
	ctx.r25.s64 = ctx.r11.s64 + -13460;
	// addi r26,r10,-13460
	ctx.r26.s64 = ctx.r10.s64 + -13460;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x829d6578
	if (!cr0.eq) goto loc_829D6578;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x829d6578
	if (!cr6.eq) goto loc_829D6578;
	// bl 0x822dca78
	ctx.lr = 0x829D63E0;
	sub_822DCA78(ctx, base);
	// lwz r11,10576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10576);
	// lwz r10,10580(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10580);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgt cr6,0x829d6670
	if (cr6.gt) goto loc_829D6670;
	// bl 0x823b34d8
	ctx.lr = 0x829D63FC;
	sub_823B34D8(ctx, base);
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// extsb r11,r29
	ctx.r11.s64 = ctx.r29.s8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mulli r11,r11,5100
	ctx.r11.s64 = ctx.r11.s64 * 5100;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r30,r11,272
	ctx.r30.s64 = ctx.r11.s64 + 272;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826faa18
	ctx.lr = 0x829D641C;
	sub_826FAA18(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826fa828
	ctx.lr = 0x829D6424;
	sub_826FA828(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d64a0
	if (cr0.eq) goto loc_829D64A0;
	// lbz r5,1812(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1812);
	// addi r11,r30,1812
	ctx.r11.s64 = ctx.r30.s64 + 1812;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_829D6440:
	// lbzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// add r9,r7,r30
	ctx.r9.u64 = ctx.r7.u64 + ctx.r30.u64;
	// lbz r9,163(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 163);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x829d6468
	if (!cr0.eq) goto loc_829D6468;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// blt cr6,0x829d6440
	if (cr6.lt) goto loc_829D6440;
	// b 0x829d6470
	goto loc_829D6470;
loc_829D6468:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
loc_829D6470:
	// clrlwi. r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d64a0
	if (cr0.eq) goto loc_829D64A0;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stbx r5,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r5.u8);
	// bl 0x826fa250
	ctx.lr = 0x829D6490;
	sub_826FA250(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826fa390
	ctx.lr = 0x829D6498;
	sub_826FA390(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826fa770
	ctx.lr = 0x829D64A0;
	sub_826FA770(ctx, base);
loc_829D64A0:
	// stb r28,261(r31)
	PPC_STORE_U8(ctx.r31.u32 + 261, ctx.r28.u8);
	// stb r28,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r28.u8);
	// stb r28,10584(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10584, ctx.r28.u8);
	// bl 0x822dca78
	ctx.lr = 0x829D64B0;
	sub_822DCA78(ctx, base);
	// stw r3,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r3.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x829d57e8
	ctx.lr = 0x829D64BC;
	sub_829D57E8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x829d57e8
	ctx.lr = 0x829D64C4;
	sub_829D57E8(ctx, base);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// li r11,0
	ctx.r11.s64 = 0;
	// mulli r10,r10,5100
	ctx.r10.s64 = ctx.r10.s64 * 5100;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r9,r10,272
	ctx.r9.s64 = ctx.r10.s64 + 272;
	// addi r10,r9,3068
	ctx.r10.s64 = ctx.r9.s64 + 3068;
	// lbz r6,3069(r9)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3069);
loc_829D64E0:
	// add r8,r11,r6
	ctx.r8.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r1,151
	ctx.r4.s64 = ctx.r1.s64 + 151;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// lbz r3,2(r8)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2);
	// cmplwi cr6,r7,7
	cr6.compare<uint32_t>(ctx.r7.u32, 7, xer);
	// lbz r8,3(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 3);
	// stbx r3,r11,r5
	PPC_STORE_U8(ctx.r11.u32 + ctx.r5.u32, ctx.r3.u8);
	// stbx r8,r11,r4
	PPC_STORE_U8(ctx.r11.u32 + ctx.r4.u32, ctx.r8.u8);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// blt cr6,0x829d64e0
	if (cr6.lt) goto loc_829D64E0;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r4,r9,1812
	ctx.r4.s64 = ctx.r9.s64 + 1812;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r11,158(r1)
	PPC_STORE_U8(ctx.r1.u32 + 158, ctx.r11.u8);
	// bl 0x829d5938
	ctx.lr = 0x829D652C;
	sub_829D5938(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// addi r10,r1,82
	ctx.r10.s64 = ctx.r1.s64 + 82;
	// stw r26,1008(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1008, ctx.r26.u32);
	// addi r3,r1,1028
	ctx.r3.s64 = ctx.r1.s64 + 1028;
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r27,1012(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1012, ctx.r27.u32);
	// li r5,888
	ctx.r5.s64 = 888;
	// stb r28,1020(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1020, ctx.r28.u8);
	// stw r10,1024(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1024, ctx.r10.u32);
	// bl 0x82a12c20
	ctx.lr = 0x829D6558;
	sub_82A12C20(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r31,1016(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1016, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d6570
	if (cr6.eq) goto loc_829D6570;
	// addi r4,r1,1008
	ctx.r4.s64 = ctx.r1.s64 + 1008;
	// bl 0x821b14c8
	ctx.lr = 0x829D6570;
	sub_821B14C8(ctx, base);
loc_829D6570:
	// stw r25,1008(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1008, ctx.r25.u32);
	// b 0x829d6670
	goto loc_829D6670;
loc_829D6578:
	// lbz r11,10585(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10585);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d6670
	if (!cr0.eq) goto loc_829D6670;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829d65a4
	if (cr6.lt) goto loc_829D65A4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829d65a4
	if (cr6.eq) goto loc_829D65A4;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x829d65a8
	if (!cr6.eq) goto loc_829D65A8;
loc_829D65A4:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_829D65A8:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d6670
	if (cr0.eq) goto loc_829D6670;
	// bl 0x822dca78
	ctx.lr = 0x829D65B4;
	sub_822DCA78(ctx, base);
	// lwz r11,10576(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10576);
	// lwz r10,10580(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10580);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,700
	cr6.compare<int32_t>(ctx.r11.s32, 700, xer);
	// bge cr6,0x829d6670
	if (!cr6.lt) goto loc_829D6670;
	// stb r28,10585(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10585, ctx.r28.u8);
	// bl 0x823b34d8
	ctx.lr = 0x829D65D4;
	sub_823B34D8(ctx, base);
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// extsb r11,r29
	ctx.r11.s64 = ctx.r29.s8;
	// addi r11,r11,66
	ctx.r11.s64 = ctx.r11.s64 + 66;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829d6670
	if (cr6.eq) goto loc_829D6670;
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829d6670
	if (cr6.eq) goto loc_829D6670;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D660C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829d6670
	if (cr0.eq) goto loc_829D6670;
	// lwzx r3,r30,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// lbz r11,310(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 310);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d6670
	if (cr0.eq) goto loc_829D6670;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D6638;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,317(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 317);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d6670
	if (cr0.eq) goto loc_829D6670;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addis r11,r11,2048
	ctx.r11.s64 = ctx.r11.s64 + 134217728;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x821b1558
	ctx.lr = 0x829D666C;
	sub_821B1558(ctx, base);
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
loc_829D6670:
	// bl 0x823b3480
	ctx.lr = 0x829D6674;
	sub_823B3480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d6770
	if (cr0.eq) goto loc_829D6770;
	// bl 0x822dca78
	ctx.lr = 0x829D6680;
	sub_822DCA78(ctx, base);
	// lwz r11,10600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10600);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829d6694
	if (cr6.eq) goto loc_829D6694;
	// lwz r11,10596(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10596);
	// b 0x829d6698
	goto loc_829D6698;
loc_829D6694:
	// lwz r11,10592(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 10592);
loc_829D6698:
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,300
	cr6.compare<uint32_t>(ctx.r11.u32, 300, xer);
	// ble cr6,0x829d6770
	if (!cr6.gt) goto loc_829D6770;
	// bl 0x823b34d8
	ctx.lr = 0x829D66A8;
	sub_823B34D8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// bl 0x829d57e8
	ctx.lr = 0x829D66B8;
	sub_829D57E8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x829d57e8
	ctx.lr = 0x829D66C0;
	sub_829D57E8(ctx, base);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// li r11,0
	ctx.r11.s64 = 0;
	// mulli r10,r10,5100
	ctx.r10.s64 = ctx.r10.s64 * 5100;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r7,r10,272
	ctx.r7.s64 = ctx.r10.s64 + 272;
	// addi r10,r7,3068
	ctx.r10.s64 = ctx.r7.s64 + 3068;
	// lbz r6,3069(r7)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + 3069);
loc_829D66DC:
	// add r9,r6,r11
	ctx.r9.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r1,151
	ctx.r4.s64 = ctx.r1.s64 + 151;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lbz r3,2(r9)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// cmplwi cr6,r8,7
	cr6.compare<uint32_t>(ctx.r8.u32, 7, xer);
	// lbz r9,3(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// stbx r3,r11,r5
	PPC_STORE_U8(ctx.r11.u32 + ctx.r5.u32, ctx.r3.u8);
	// stbx r9,r11,r4
	PPC_STORE_U8(ctx.r11.u32 + ctx.r4.u32, ctx.r9.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// blt cr6,0x829d66dc
	if (cr6.lt) goto loc_829D66DC;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r4,r7,1812
	ctx.r4.s64 = ctx.r7.s64 + 1812;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r11,158(r1)
	PPC_STORE_U8(ctx.r1.u32 + 158, ctx.r11.u8);
	// bl 0x829d5938
	ctx.lr = 0x829D6728;
	sub_829D5938(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,1940
	ctx.r3.s64 = ctx.r1.s64 + 1940;
	// stw r26,1920(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1920, ctx.r26.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r27,1924(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1924, ctx.r27.u32);
	// li r5,888
	ctx.r5.s64 = 888;
	// stb r28,1932(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1932, ctx.r28.u8);
	// stw r11,1936(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1936, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x829D674C;
	sub_82A12C20(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// stw r31,1928(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1928, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d6764
	if (cr6.eq) goto loc_829D6764;
	// addi r4,r1,1920
	ctx.r4.s64 = ctx.r1.s64 + 1920;
	// bl 0x821b14c8
	ctx.lr = 0x829D6764;
	sub_821B14C8(ctx, base);
loc_829D6764:
	// bl 0x822dca78
	ctx.lr = 0x829D6768;
	sub_822DCA78(ctx, base);
	// stw r3,10592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10592, ctx.r3.u32);
	// stw r25,1920(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1920, ctx.r25.u32);
loc_829D6770:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x826fe128
	ctx.lr = 0x829D6778;
	sub_826FE128(ctx, base);
	// addi r1,r1,2896
	ctx.r1.s64 = ctx.r1.s64 + 2896;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6780"))) PPC_WEAK_FUNC(sub_829D6780);
PPC_FUNC_IMPL(__imp__sub_829D6780) {
	PPC_FUNC_PROLOGUE();
	// b 0x826fe448
	sub_826FE448(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6784"))) PPC_WEAK_FUNC(sub_829D6784);
PPC_FUNC_IMPL(__imp__sub_829D6784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6788"))) PPC_WEAK_FUNC(sub_829D6788);
PPC_FUNC_IMPL(__imp__sub_829D6788) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D6790;
	__savegprlr_29(ctx, base);
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,2048
	ctx.r11.s64 = 134217728;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,59
	ctx.r11.u64 = ctx.r11.u64 | 59;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829d6870
	if (!cr6.eq) goto loc_829D6870;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// addi r4,r4,20
	ctx.r4.s64 = ctx.r4.s64 + 20;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,888
	ctx.r5.s64 = 888;
	// lhz r29,0(r11)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// bl 0x82a12c20
	ctx.lr = 0x829D67C4;
	sub_82A12C20(ctx, base);
	// bl 0x823b3480
	ctx.lr = 0x829D67C8;
	sub_823B3480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d67e8
	if (cr0.eq) goto loc_829D67E8;
	// bl 0x823b34d8
	ctx.lr = 0x829D67D4;
	sub_823B34D8(ctx, base);
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bne cr6,0x829d67e8
	if (!cr6.eq) goto loc_829D67E8;
loc_829D67E0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829d6878
	goto loc_829D6878;
loc_829D67E8:
	// extsb r31,r29
	ctx.r31.s64 = ctx.r29.s8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mulli r11,r31,5100
	ctx.r11.s64 = ctx.r31.s64 * 5100;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r4,r11,272
	ctx.r4.s64 = ctx.r11.s64 + 272;
	// bl 0x829d5b20
	ctx.lr = 0x829D6800;
	sub_829D5B20(ctx, base);
	// addi r11,r31,66
	ctx.r11.s64 = ctx.r31.s64 + 66;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829d67e0
	if (cr6.eq) goto loc_829D67E0;
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829d67e0
	if (cr6.eq) goto loc_829D67E0;
	// lwz r11,928(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 928);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829d67e0
	if (cr6.eq) goto loc_829D67E0;
	// lbz r11,1060(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1060);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d67e0
	if (cr0.eq) goto loc_829D67E0;
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addis r10,r10,2048
	ctx.r10.s64 = ctx.r10.s64 + 134217728;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 + 60;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1558
	ctx.lr = 0x829D686C;
	sub_821B1558(ctx, base);
	// b 0x829d67e0
	goto loc_829D67E0;
loc_829D6870:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826fe798
	ctx.lr = 0x829D6878;
	sub_826FE798(ctx, base);
loc_829D6878:
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6880"))) PPC_WEAK_FUNC(sub_829D6880);
PPC_FUNC_IMPL(__imp__sub_829D6880) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829D6888;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,253(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 253);
	// lis r8,6
	ctx.r8.s64 = 393216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r8,r8,9464
	ctx.r8.u64 = ctx.r8.u64 | 9464;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lwz r9,144(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 144);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lbzx r30,r11,r8
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// bctrl 
	ctx.lr = 0x829D68BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d68dc
	if (cr0.eq) goto loc_829D68DC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D68D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
loc_829D68DC:
	// clrlwi r29,r30,24
	ctx.r29.u64 = ctx.r30.u32 & 0xFF;
	// li r28,0
	ctx.r28.s64 = 0;
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r28,260(r11)
	PPC_STORE_U8(ctx.r11.u32 + 260, ctx.r28.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// lbz r5,253(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 253);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D6908;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r29,66
	ctx.r11.s64 = ctx.r29.s64 + 66;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stwx r4,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r4.u32);
	// beq 0x829d6924
	if (cr0.eq) goto loc_829D6924;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829D6924;
	sub_821B1B88(ctx, base);
loc_829D6924:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x826fdf10
	ctx.lr = 0x829D6934;
	sub_826FDF10(ctx, base);
	// xori r11,r29,1
	ctx.r11.u64 = ctx.r29.u64 ^ 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,66
	ctx.r9.s64 = ctx.r11.s64 + 66;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,0
	ctx.r5.s64 = 0;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// stb r10,260(r8)
	PPC_STORE_U8(ctx.r8.u32 + 260, ctx.r10.u8);
	// stwx r28,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r28.u32);
	// bl 0x826fdf10
	ctx.lr = 0x829D695C;
	sub_826FDF10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6964"))) PPC_WEAK_FUNC(sub_829D6964);
PPC_FUNC_IMPL(__imp__sub_829D6964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6968"))) PPC_WEAK_FUNC(sub_829D6968);
PPC_FUNC_IMPL(__imp__sub_829D6968) {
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
	// li r3,528
	ctx.r3.s64 = 528;
	// stb r4,127(r1)
	PPC_STORE_U8(ctx.r1.u32 + 127, ctx.r4.u8);
	// stb r5,135(r1)
	PPC_STORE_U8(ctx.r1.u32 + 135, ctx.r5.u8);
	// bl 0x821b0158
	ctx.lr = 0x829D6984;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829d699c
	if (cr0.eq) goto loc_829D699C;
	// addi r5,r1,135
	ctx.r5.s64 = ctx.r1.s64 + 135;
	// addi r4,r1,127
	ctx.r4.s64 = ctx.r1.s64 + 127;
	// bl 0x829d69b0
	ctx.lr = 0x829D6998;
	sub_829D69B0(ctx, base);
	// b 0x829d69a0
	goto loc_829D69A0;
loc_829D699C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829D69A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D69B0"))) PPC_WEAK_FUNC(sub_829D69B0);
PPC_FUNC_IMPL(__imp__sub_829D69B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829D69B8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82708b40
	ctx.lr = 0x829D69C8;
	sub_82708B40(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r11,r11,26840
	ctx.r11.s64 = ctx.r11.s64 + 26840;
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// addi r31,r27,508
	ctx.r31.s64 = ctx.r27.s64 + 508;
	// stw r26,508(r27)
	PPC_STORE_U32(ctx.r27.u32 + 508, ctx.r26.u32);
	// stw r26,512(r27)
	PPC_STORE_U32(ctx.r27.u32 + 512, ctx.r26.u32);
	// stw r26,516(r27)
	PPC_STORE_U32(ctx.r27.u32 + 516, ctx.r26.u32);
	// stw r10,524(r27)
	PPC_STORE_U32(ctx.r27.u32 + 524, ctx.r10.u32);
	// lwz r4,512(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 512);
	// lwz r30,508(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 508);
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r4.u32, xer);
	// beq cr6,0x829d6a20
	if (cr6.eq) goto loc_829D6A20;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a10300
	ctx.lr = 0x829D6A18;
	sub_82A10300(ctx, base);
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_829D6A20:
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r30,8
	ctx.r30.s64 = 8;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mulli r10,r11,5100
	ctx.r10.s64 = ctx.r11.s64 * 5100;
	// lwz r11,-20924(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20924);
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_829D6A3C:
	// cmplwi cr6,r30,9
	cr6.compare<uint32_t>(ctx.r30.u32, 9, xer);
	// bne cr6,0x829d6a50
	if (!cr6.eq) goto loc_829D6A50;
	// lbz r11,2078(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2078);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x829d6a88
	if (!cr6.eq) goto loc_829D6A88;
loc_829D6A50:
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// bne cr6,0x829d6a64
	if (!cr6.eq) goto loc_829D6A64;
	// lbz r11,1955(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1955);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x829d6a88
	if (cr6.eq) goto loc_829D6A88;
loc_829D6A64:
	// cmplwi cr6,r30,10
	cr6.compare<uint32_t>(ctx.r30.u32, 10, xer);
	// bne cr6,0x829d6a78
	if (!cr6.eq) goto loc_829D6A78;
	// lbz r11,1955(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1955);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x829d6a88
	if (!cr6.eq) goto loc_829D6A88;
loc_829D6A78:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828a3358
	ctx.lr = 0x829D6A88;
	sub_828A3358(ctx, base);
loc_829D6A88:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,10
	cr6.compare<uint32_t>(ctx.r30.u32, 10, xer);
	// ble cr6,0x829d6a3c
	if (!cr6.gt) goto loc_829D6A3C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829d6ac8
	if (cr6.eq) goto loc_829D6AC8;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829d6ac0
	if (!cr6.eq) goto loc_829D6AC0;
	// stb r26,292(r27)
	PPC_STORE_U8(ctx.r27.u32 + 292, ctx.r26.u8);
	// b 0x829d6ac8
	goto loc_829D6AC8;
loc_829D6AC0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,292(r27)
	PPC_STORE_U8(ctx.r27.u32 + 292, ctx.r11.u8);
loc_829D6AC8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6AD4"))) PPC_WEAK_FUNC(sub_829D6AD4);
PPC_FUNC_IMPL(__imp__sub_829D6AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6AD8"))) PPC_WEAK_FUNC(sub_829D6AD8);
PPC_FUNC_IMPL(__imp__sub_829D6AD8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x829d6b30
	ctx.lr = 0x829D6AF8;
	sub_829D6B30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d6b10
	if (cr0.eq) goto loc_829D6B10;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829d6b10
	if (cr6.eq) goto loc_829D6B10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D6B10;
	sub_82A10550(ctx, base);
loc_829D6B10:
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

__attribute__((alias("__imp__sub_829D6B2C"))) PPC_WEAK_FUNC(sub_829D6B2C);
PPC_FUNC_IMPL(__imp__sub_829D6B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6B30"))) PPC_WEAK_FUNC(sub_829D6B30);
PPC_FUNC_IMPL(__imp__sub_829D6B30) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,26840
	ctx.r11.s64 = ctx.r11.s64 + 26840;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,508(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 508);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d6b60
	if (cr6.eq) goto loc_829D6B60;
	// bl 0x82a10550
	ctx.lr = 0x829D6B60;
	sub_82A10550(ctx, base);
loc_829D6B60:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,21872
	ctx.r10.s64 = ctx.r10.s64 + 21872;
	// stw r11,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r11.u32);
	// stw r11,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x82330d28
	ctx.lr = 0x829D6B84;
	sub_82330D28(ctx, base);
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

__attribute__((alias("__imp__sub_829D6B98"))) PPC_WEAK_FUNC(sub_829D6B98);
PPC_FUNC_IMPL(__imp__sub_829D6B98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829D6BA0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,960
	ctx.r3.s64 = 960;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x829D6BB8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829d6bd4
	if (cr0.eq) goto loc_829D6BD4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8270d5a8
	ctx.lr = 0x829D6BCC;
	sub_8270D5A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829d6bd8
	goto loc_829D6BD8;
loc_829D6BD4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829D6BD8:
	// stw r4,284(r28)
	PPC_STORE_U32(ctx.r28.u32 + 284, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829d6bec
	if (cr6.eq) goto loc_829D6BEC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829D6BEC;
	sub_821B1B88(ctx, base);
loc_829D6BEC:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d6c44
	if (cr6.eq) goto loc_829D6C44;
	// li r3,344
	ctx.r3.s64 = 344;
	// bl 0x821b0158
	ctx.lr = 0x829D6C00;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829d6c34
	if (cr0.eq) goto loc_829D6C34;
	// li r7,255
	ctx.r7.s64 = 255;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82709e38
	ctx.lr = 0x829D6C20;
	sub_82709E38(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,26984
	ctx.r11.s64 = ctx.r11.s64 + 26984;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x829d6c38
	goto loc_829D6C38;
loc_829D6C34:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829D6C38:
	// stw r4,288(r28)
	PPC_STORE_U32(ctx.r28.u32 + 288, ctx.r4.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82415960
	ctx.lr = 0x829D6C44;
	sub_82415960(ctx, base);
loc_829D6C44:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6C4C"))) PPC_WEAK_FUNC(sub_829D6C4C);
PPC_FUNC_IMPL(__imp__sub_829D6C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6C50"))) PPC_WEAK_FUNC(sub_829D6C50);
PPC_FUNC_IMPL(__imp__sub_829D6C50) {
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
	// lwz r4,524(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 524);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,11
	cr6.compare<int32_t>(ctx.r4.s32, 11, xer);
	// beq cr6,0x829d6d10
	if (cr6.eq) goto loc_829D6D10;
	// lwz r3,284(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d6d08
	if (cr6.eq) goto loc_829D6D08;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8270dde0
	ctx.lr = 0x829D6C84;
	sub_8270DDE0(ctx, base);
	// lwz r4,524(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x8270e2c0
	ctx.lr = 0x829D6C90;
	sub_8270E2C0(ctx, base);
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r3,928(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 928);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d6d08
	if (cr6.eq) goto loc_829D6D08;
	// lwz r11,524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829d6cc0
	if (!cr6.eq) goto loc_829D6CC0;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r11,1072(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1072, ctx.r11.u8);
	// stw r10,1076(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1076, ctx.r10.u32);
	// b 0x829d6cf8
	goto loc_829D6CF8;
loc_829D6CC0:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829d6cd0
	if (!cr6.eq) goto loc_829D6CD0;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x829d6cec
	goto loc_829D6CEC;
loc_829D6CD0:
	// lbz r11,295(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 295);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mulli r10,r11,5100
	ctx.r10.s64 = ctx.r11.s64 * 5100;
	// lwz r11,-20924(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20924);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,1955(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1955);
loc_829D6CEC:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,1076(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1076, ctx.r11.u32);
	// stb r10,1072(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1072, ctx.r10.u8);
loc_829D6CF8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D6D08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829D6D08:
	// li r11,11
	ctx.r11.s64 = 11;
	// stw r11,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r11.u32);
loc_829D6D10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827090a8
	ctx.lr = 0x829D6D18;
	sub_827090A8(ctx, base);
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

__attribute__((alias("__imp__sub_829D6D2C"))) PPC_WEAK_FUNC(sub_829D6D2C);
PPC_FUNC_IMPL(__imp__sub_829D6D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6D30"))) PPC_WEAK_FUNC(sub_829D6D30);
PPC_FUNC_IMPL(__imp__sub_829D6D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D6D38;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,2048
	ctx.r10.s64 = 134217728;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829d6d70
	if (!cr6.eq) goto loc_829D6D70;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stb r10,293(r29)
	PPC_STORE_U8(ctx.r29.u32 + 293, ctx.r10.u8);
	// stw r11,524(r29)
	PPC_STORE_U32(ctx.r29.u32 + 524, ctx.r11.u32);
	// b 0x829d6dd0
	goto loc_829D6DD0;
loc_829D6D70:
	// lis r10,2048
	ctx.r10.s64 = 134217728;
	// ori r10,r10,34
	ctx.r10.u64 = ctx.r10.u64 | 34;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829d6dc8
	if (!cr6.eq) goto loc_829D6DC8;
	// lwz r30,284(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829d6db0
	if (cr6.eq) goto loc_829D6DB0;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829D6D90:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,928(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 928);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8297aba8
	ctx.lr = 0x829D6DA0;
	sub_8297ABA8(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,11
	cr6.compare<uint32_t>(ctx.r31.u32, 11, xer);
	// blt cr6,0x829d6d90
	if (cr6.lt) goto loc_829D6D90;
loc_829D6DB0:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,294(r29)
	PPC_STORE_U8(ctx.r29.u32 + 294, ctx.r11.u8);
	// stb r10,293(r29)
	PPC_STORE_U8(ctx.r29.u32 + 293, ctx.r10.u8);
	// b 0x829d6dd0
	goto loc_829D6DD0;
loc_829D6DC8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82709448
	ctx.lr = 0x829D6DD0;
	sub_82709448(ctx, base);
loc_829D6DD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D6DD8"))) PPC_WEAK_FUNC(sub_829D6DD8);
PPC_FUNC_IMPL(__imp__sub_829D6DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829D6DE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,508(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 508);
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r10,512(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 512);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r4,508
	ctx.r29.s64 = ctx.r4.s64 + 508;
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r28,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r28.u32);
	// stw r28,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r28.u32);
	// srawi. r30,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r30.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829d6e60
	if (cr0.eq) goto loc_829D6E60;
	// lis r11,16383
	ctx.r11.s64 = 1073676288;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x829d6e2c
	if (!cr6.gt) goto loc_829D6E2C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x829D6E2C;
	sub_82A0F810(ctx, base);
loc_829D6E2C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829d6e48
	if (cr6.eq) goto loc_829D6E48;
	// rlwinm r3,r30,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821b0158
	ctx.lr = 0x829D6E40;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829d6eb4
	if (cr0.eq) goto loc_829D6EB4;
loc_829D6E48:
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_829D6E60:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d6ea8
	if (cr0.eq) goto loc_829D6EA8;
	// lwz r8,4(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x829d6ea4
	if (cr6.eq) goto loc_829D6EA4;
	// subf r9,r11,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r11.s64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_829D6E84:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829d6e94
	if (cr6.eq) goto loc_829D6E94;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_829D6E94:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x829d6e84
	if (!cr6.eq) goto loc_829D6E84;
loc_829D6EA4:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_829D6EA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_829D6EB4:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829D6ECC;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829D6ECC"))) PPC_WEAK_FUNC(sub_829D6ECC);
PPC_FUNC_IMPL(__imp__sub_829D6ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D6ED0"))) PPC_WEAK_FUNC(sub_829D6ED0);
PPC_FUNC_IMPL(__imp__sub_829D6ED0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,26984
	ctx.r11.s64 = ctx.r11.s64 + 26984;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8270a238
	ctx.lr = 0x829D6EFC;
	sub_8270A238(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d6f0c
	if (cr0.eq) goto loc_829D6F0C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D6F0C;
	sub_82A10550(ctx, base);
loc_829D6F0C:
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

__attribute__((alias("__imp__sub_829D6F28"))) PPC_WEAK_FUNC(sub_829D6F28);
PPC_FUNC_IMPL(__imp__sub_829D6F28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829D6F30;
	__savegprlr_26(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8270aa68
	ctx.lr = 0x829D6F3C;
	sub_8270AA68(ctx, base);
	// lbz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 288);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r10,r10,66
	ctx.r10.s64 = ctx.r10.s64 + 66;
	// lwz r11,-20924(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20924);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x829d6dd8
	ctx.lr = 0x829D6F64;
	sub_829D6DD8(ctx, base);
	// lwz r28,112(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r27,116(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r27.u32, xer);
	// beq cr6,0x829d70a8
	if (cr6.eq) goto loc_829D70A8;
	// subf r11,r28,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r28.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829d6fc4
	if (!cr6.eq) goto loc_829D6FC4;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,2048
	ctx.r10.s64 = 134217728;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,32
	ctx.r11.u64 = ctx.r10.u64 | 32;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// beq cr6,0x829d6fbc
	if (cr6.eq) goto loc_829D6FBC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x829D6FBC;
	sub_821B14C8(ctx, base);
loc_829D6FBC:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// b 0x829d70a8
	goto loc_829D70A8;
loc_829D6FC4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r5,289(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 289);
	// lbz r4,288(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 288);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D6FE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8270a2f0
	ctx.lr = 0x829D6FE8;
	sub_8270A2F0(ctx, base);
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D7004;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20924(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20924);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829d7048
	if (cr0.eq) goto loc_829D7048;
	// lbz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 288);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,66
	ctx.r11.s64 = ctx.r11.s64 + 66;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829d7048
	if (cr6.eq) goto loc_829D7048;
	// lbz r10,305(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 305);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x829d7048
	if (!cr0.eq) goto loc_829D7048;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// addi r10,r10,-15436
	ctx.r10.s64 = ctx.r10.s64 + -15436;
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// stw r10,504(r11)
	PPC_STORE_U32(ctx.r11.u32 + 504, ctx.r10.u32);
loc_829D7048:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D7058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d709c
	if (!cr0.eq) goto loc_829D709C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,2048
	ctx.r10.s64 = 134217728;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,21
	ctx.r11.u64 = ctx.r10.u64 | 21;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// beq cr6,0x829d7098
	if (cr6.eq) goto loc_829D7098;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x829D7098;
	sub_821B14C8(ctx, base);
loc_829D7098:
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
loc_829D709C:
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8270bbd0
	ctx.lr = 0x829D70A8;
	sub_8270BBD0(ctx, base);
loc_829D70A8:
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D70C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 288);
	// lis r30,12
	ctx.r30.s64 = 786432;
	// lwz r11,-20924(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20924);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// mulli r10,r10,5100
	ctx.r10.s64 = ctx.r10.s64 * 5100;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,1955(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1955);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x829d70ec
	if (!cr6.eq) goto loc_829D70EC;
	// ori r30,r30,41
	ctx.r30.u64 = ctx.r30.u64 | 41;
	// b 0x829d70f0
	goto loc_829D70F0;
loc_829D70EC:
	// ori r30,r30,28
	ctx.r30.u64 = ctx.r30.u64 | 28;
loc_829D70F0:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// li r29,-1
	ctx.r29.s64 = -1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82410648
	ctx.lr = 0x829D7128;
	sub_82410648(ctx, base);
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82410648
	ctx.lr = 0x829D715C;
	sub_82410648(ctx, base);
	// subf r11,r28,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r28.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829d717c
	if (!cr6.eq) goto loc_829D717C;
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
loc_829D717C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x829d718c
	if (cr6.eq) goto loc_829D718C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D718C;
	sub_82A10550(ctx, base);
loc_829D718C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D7198"))) PPC_WEAK_FUNC(sub_829D7198);
PPC_FUNC_IMPL(__imp__sub_829D7198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x829d71f0
	if (!cr6.eq) goto loc_829D71F0;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// beq cr6,0x829d71e8
	if (cr6.eq) goto loc_829D71E8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829D71E8;
	sub_821B14C8(ctx, base);
loc_829D71E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829d71f4
	goto loc_829D71F4;
loc_829D71F0:
	// bl 0x8270bcc0
	ctx.lr = 0x829D71F4;
	sub_8270BCC0(ctx, base);
loc_829D71F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D7204"))) PPC_WEAK_FUNC(sub_829D7204);
PPC_FUNC_IMPL(__imp__sub_829D7204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D7208"))) PPC_WEAK_FUNC(sub_829D7208);
PPC_FUNC_IMPL(__imp__sub_829D7208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829D7210;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,356
	ctx.r3.s64 = 356;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x829D7228;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829d7254
	if (cr0.eq) goto loc_829D7254;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8271cd10
	ctx.lr = 0x829D7240;
	sub_8271CD10(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,27128
	ctx.r11.s64 = ctx.r11.s64 + 27128;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x829d7258
	goto loc_829D7258;
loc_829D7254:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829D7258:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82415960
	ctx.lr = 0x829D7260;
	sub_82415960(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D7268"))) PPC_WEAK_FUNC(sub_829D7268);
PPC_FUNC_IMPL(__imp__sub_829D7268) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,27128
	ctx.r11.s64 = ctx.r11.s64 + 27128;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8271cec8
	ctx.lr = 0x829D7294;
	sub_8271CEC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d72a4
	if (cr0.eq) goto loc_829D72A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D72A4;
	sub_82A10550(ctx, base);
loc_829D72A4:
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

__attribute__((alias("__imp__sub_829D72C0"))) PPC_WEAK_FUNC(sub_829D72C0);
PPC_FUNC_IMPL(__imp__sub_829D72C0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,321(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 321);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r9,r11,66
	ctx.r9.s64 = ctx.r11.s64 + 66;
	// lwz r11,-20924(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20924);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x829d6dd8
	ctx.lr = 0x829D72FC;
	sub_829D6DD8(ctx, base);
	// addi r31,r31,332
	ctx.r31.s64 = ctx.r31.s64 + 332;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// beq cr6,0x829d7350
	if (cr6.eq) goto loc_829D7350;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d731c
	if (cr6.eq) goto loc_829D731C;
	// bl 0x82a10550
	ctx.lr = 0x829D731C;
	sub_82A10550(ctx, base);
loc_829D731C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_829D7350:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d7360
	if (cr6.eq) goto loc_829D7360;
	// bl 0x82a10550
	ctx.lr = 0x829D7360;
	sub_82A10550(ctx, base);
loc_829D7360:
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

__attribute__((alias("__imp__sub_829D7378"))) PPC_WEAK_FUNC(sub_829D7378);
PPC_FUNC_IMPL(__imp__sub_829D7378) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D7380;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r28,r3,332
	ctx.r28.s64 = ctx.r3.s64 + 332;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r27,r11,2688
	ctx.r27.s64 = ctx.r11.s64 + 2688;
loc_829D7398:
	// lwz r11,256(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 256);
	// lwz r10,252(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x829d73b4
	if (cr0.gt) goto loc_829D73B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829d73bc
	goto loc_829D73BC;
loc_829D73B4:
	// lwz r11,252(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 252);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829D73BC:
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// subf r10,r5,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r5.s64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// srawi r31,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r31.s64 = ctx.r10.s32 >> 2;
	// add r6,r11,r30
	ctx.r6.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplw cr6,r6,r31
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r31.u32, xer);
	// bge cr6,0x829d742c
	if (!cr6.lt) goto loc_829D742C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8271f150
	ctx.lr = 0x829D73EC;
	sub_8271F150(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829d742c
	if (cr0.eq) goto loc_829D742C;
	// cmplw cr6,r31,r6
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r6.u32, xer);
	// ble cr6,0x829d7440
	if (!cr6.gt) goto loc_829D7440;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8271f150
	ctx.lr = 0x829D7404;
	sub_8271F150(ctx, base);
	// addi r3,r3,176
	ctx.r3.s64 = ctx.r3.s64 + 176;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwzx r11,r11,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// addi r11,r11,248
	ctx.r11.s64 = ctx.r11.s64 + 248;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r11,r11,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// lwzx r4,r11,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x829D742C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829D742C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x829d7398
	if (cr6.lt) goto loc_829D7398;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_829D7440:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x829D744C;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_829D744C"))) PPC_WEAK_FUNC(sub_829D744C);
PPC_FUNC_IMPL(__imp__sub_829D744C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D7450"))) PPC_WEAK_FUNC(sub_829D7450);
PPC_FUNC_IMPL(__imp__sub_829D7450) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D7474;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8271f1c0
	ctx.lr = 0x829D747C;
	sub_8271F1C0(ctx, base);
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829d74b0
	if (!cr6.eq) goto loc_829D74B0;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829d7508
	if (cr6.eq) goto loc_829D7508;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,6
	ctx.r9.s64 = 6;
	// stb r10,1072(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1072, ctx.r10.u8);
	// stw r9,1076(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1076, ctx.r9.u32);
	// b 0x829d74f4
	goto loc_829D74F4;
loc_829D74B0:
	// lwz r9,348(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x829d7508
	if (cr6.eq) goto loc_829D7508;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x829d74cc
	if (!cr6.eq) goto loc_829D74CC;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x829d74e8
	goto loc_829D74E8;
loc_829D74CC:
	// lbz r11,321(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 321);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mulli r10,r11,5100
	ctx.r10.s64 = ctx.r11.s64 * 5100;
	// lwz r11,-20924(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20924);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,1955(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1955);
loc_829D74E8:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,1076(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1076, ctx.r11.u32);
	// stb r10,1072(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1072, ctx.r10.u8);
loc_829D74F4:
	// lwz r3,348(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D7508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829D7508:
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

__attribute__((alias("__imp__sub_829D751C"))) PPC_WEAK_FUNC(sub_829D751C);
PPC_FUNC_IMPL(__imp__sub_829D751C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D7520"))) PPC_WEAK_FUNC(sub_829D7520);
PPC_FUNC_IMPL(__imp__sub_829D7520) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1841(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1841);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d754c
	if (cr6.lt) goto loc_829D754C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D754C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// clrlwi r7,r5,24
	ctx.r7.u64 = ctx.r5.u32 & 0xFF;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bne cr6,0x829d75e0
	if (!cr6.eq) goto loc_829D75E0;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D7578:
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne 0x829d75b0
	if (!cr0.eq) goto loc_829D75B0;
	// lbz r10,6(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 6);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bgt cr6,0x829d75b0
	if (cr6.gt) goto loc_829D75B0;
	// bne cr6,0x829d75c8
	if (!cr6.eq) goto loc_829D75C8;
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// li r7,-1
	ctx.r7.s64 = -1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// ble cr6,0x829d75c8
	if (!cr6.gt) goto loc_829D75C8;
loc_829D75B0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blt cr6,0x829d7578
	if (cr6.lt) goto loc_829D7578;
	// b 0x829d75cc
	goto loc_829D75CC;
loc_829D75C8:
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
loc_829D75CC:
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d7760
	if (!cr0.eq) goto loc_829D7760;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// b 0x829d75ec
	goto loc_829D75EC;
loc_829D75E0:
	// cmplwi cr6,r7,6
	cr6.compare<uint32_t>(ctx.r7.u32, 6, xer);
	// bne cr6,0x829d75f8
	if (!cr6.eq) goto loc_829D75F8;
loc_829D75E8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829D75EC:
	// bl 0x829d7778
	ctx.lr = 0x829D75F0;
	sub_829D7778(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829d7764
	goto loc_829D7764;
loc_829D75F8:
	// cmplwi cr6,r7,5
	cr6.compare<uint32_t>(ctx.r7.u32, 5, xer);
	// bne cr6,0x829d760c
	if (!cr6.eq) goto loc_829D760C;
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x829d75e8
	if (!cr6.eq) goto loc_829D75E8;
loc_829D760C:
	// lbz r10,556(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 556);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r10,r10,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r11,r11,4920
	ctx.r11.s64 = ctx.r11.s64 + 4920;
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// cntlzw r4,r4
	ctx.r4.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// cntlzw r6,r6
	ctx.r6.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm r4,r4,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// addi r31,r11,40
	ctx.r31.s64 = ctx.r11.s64 + 40;
	// mulli r4,r4,828
	ctx.r4.s64 = ctx.r4.s64 * 828;
	// lhax r4,r4,r31
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + ctx.r31.u32));
	// rlwinm r6,r6,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// addi r31,r11,40
	ctx.r31.s64 = ctx.r11.s64 + 40;
	// xori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 ^ 1;
	// mulli r6,r6,828
	ctx.r6.s64 = ctx.r6.s64 * 828;
	// lhax r6,r6,r31
	ctx.r6.s64 = int16_t(PPC_LOAD_U16(ctx.r6.u32 + ctx.r31.u32));
	// subf. r6,r6,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r6.s64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble 0x829d76a8
	if (!cr0.gt) goto loc_829D76A8;
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// cntlzw r4,r4
	ctx.r4.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// cntlzw r6,r6
	ctx.r6.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm r4,r4,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// addi r31,r11,40
	ctx.r31.s64 = ctx.r11.s64 + 40;
	// mulli r4,r4,828
	ctx.r4.s64 = ctx.r4.s64 * 828;
	// lhax r4,r4,r31
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + ctx.r31.u32));
	// rlwinm r6,r6,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// addi r31,r11,40
	ctx.r31.s64 = ctx.r11.s64 + 40;
	// xori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 ^ 1;
	// mulli r6,r6,828
	ctx.r6.s64 = ctx.r6.s64 * 828;
	// lhax r6,r6,r31
	ctx.r6.s64 = int16_t(PPC_LOAD_U16(ctx.r6.u32 + ctx.r31.u32));
	// subf r6,r6,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r6.s64;
	// srawi r4,r6,31
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FFFFFFF) != 0);
	ctx.r4.s64 = ctx.r6.s32 >> 31;
	// xor r6,r6,r4
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r4.u64;
	// subf r6,r4,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r4.s64;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// beq cr6,0x829d76f0
	if (cr6.eq) goto loc_829D76F0;
loc_829D76A8:
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r6,r6
	ctx.r6.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r6,r6,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 ^ 1;
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// lhax r10,r10,r4
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r4.u32));
	// mulli r6,r6,828
	ctx.r6.s64 = ctx.r6.s64 * 828;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// lhax r11,r6,r11
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r6.u32 + ctx.r11.u32));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x829d76f4
	if (!cr6.eq) goto loc_829D76F4;
	// lbz r11,172(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 172);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d76f4
	if (!cr0.eq) goto loc_829D76F4;
loc_829D76F0:
	// li r8,1
	ctx.r8.s64 = 1;
loc_829D76F4:
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// beq cr6,0x829d7704
	if (cr6.eq) goto loc_829D7704;
	// cmplwi cr6,r7,3
	cr6.compare<uint32_t>(ctx.r7.u32, 3, xer);
	// bne cr6,0x829d770c
	if (!cr6.eq) goto loc_829D770C;
loc_829D7704:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d7760
	if (cr0.eq) goto loc_829D7760;
loc_829D770C:
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bne cr6,0x829d771c
	if (!cr6.eq) goto loc_829D771C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x829d75ec
	goto loc_829D75EC;
loc_829D771C:
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// beq cr6,0x829d772c
	if (cr6.eq) goto loc_829D772C;
	// cmplwi cr6,r7,3
	cr6.compare<uint32_t>(ctx.r7.u32, 3, xer);
	// bne cr6,0x829d7760
	if (!cr6.eq) goto loc_829D7760;
loc_829D772C:
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829d7760
	if (cr6.eq) goto loc_829D7760;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x829d7760
	if (cr6.eq) goto loc_829D7760;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829d75e8
	if (cr6.eq) goto loc_829D75E8;
	// cmplwi cr6,r7,3
	cr6.compare<uint32_t>(ctx.r7.u32, 3, xer);
	// beq cr6,0x829d75e8
	if (cr6.eq) goto loc_829D75E8;
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829d7760
	if (!cr6.eq) goto loc_829D7760;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829d75e8
	if (cr6.eq) goto loc_829D75E8;
loc_829D7760:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829D7764:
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

__attribute__((alias("__imp__sub_829D7778"))) PPC_WEAK_FUNC(sub_829D7778);
PPC_FUNC_IMPL(__imp__sub_829D7778) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D7780;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r31,r4,24
	ctx.r31.u64 = ctx.r4.u32 & 0xFF;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// add r30,r31,r3
	ctx.r30.u64 = ctx.r31.u64 + ctx.r3.u64;
	// addi r10,r11,26320
	ctx.r10.s64 = ctx.r11.s64 + 26320;
	// addi r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 2;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r5,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r5.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// lbz r11,2208(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2208);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stb r11,6(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6, ctx.r11.u8);
	// lwz r11,2212(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2212);
	// stwx r11,r28,r3
	PPC_STORE_U32(ctx.r28.u32 + ctx.r3.u32, ctx.r11.u32);
	// lwz r3,31368(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x829D77C4;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,1149(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1149, ctx.r10.u8);
	// stw r31,1152(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1152, ctx.r31.u32);
	// lbz r27,4(r30)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// bl 0x8227a120
	ctx.lr = 0x829D77DC;
	sub_8227A120(ctx, base);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x829d77f0
	if (!cr6.lt) goto loc_829D77F0;
	// addi r11,r31,35
	ctx.r11.s64 = ctx.r31.s64 + 35;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r27,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r27.u32);
loc_829D77F0:
	// lbz r30,6(r30)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// bl 0x8227a120
	ctx.lr = 0x829D77F8;
	sub_8227A120(ctx, base);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x829d780c
	if (!cr6.lt) goto loc_829D780C;
	// addi r11,r31,37
	ctx.r11.s64 = ctx.r31.s64 + 37;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r30.u32);
loc_829D780C:
	// lwzx r30,r28,r29
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// bl 0x8227a120
	ctx.lr = 0x829D7814;
	sub_8227A120(ctx, base);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x829d7828
	if (!cr6.lt) goto loc_829D7828;
	// addi r11,r31,39
	ctx.r11.s64 = ctx.r31.s64 + 39;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r30.u32);
loc_829D7828:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D7830"))) PPC_WEAK_FUNC(sub_829D7830);
PPC_FUNC_IMPL(__imp__sub_829D7830) {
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a158c4
	ctx.lr = 0x829D7844;
	__savefpr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,6544
	ctx.r11.s64 = ctx.r11.s64 + 6544;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f3,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f3.f64 = double(temp.f32);
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// fmr f31,f3
	ctx.f31.f64 = ctx.f3.f64;
	// fmr f30,f3
	ctx.f30.f64 = ctx.f3.f64;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// fmr f28,f3
	ctx.f28.f64 = ctx.f3.f64;
	// fmr f0,f3
	ctx.f0.f64 = ctx.f3.f64;
	// beq 0x829d7adc
	if (cr0.eq) goto loc_829D7ADC;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x829d7adc
	if (!cr6.eq) goto loc_829D7ADC;
	// lbz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 120);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d78a8
	if (cr0.eq) goto loc_829D78A8;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// blt cr6,0x829d78ac
	if (cr6.lt) goto loc_829D78AC;
loc_829D78A8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829D78AC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d7adc
	if (cr0.eq) goto loc_829D7ADC;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x829d78c4
	if (!cr6.lt) goto loc_829D78C4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829d78c8
	if (!cr6.eq) goto loc_829D78C8;
loc_829D78C4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D78C8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r9,r11,145
	ctx.r9.s64 = ctx.r11.s64 + 145;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// addi r7,r8,-14348
	ctx.r7.s64 = ctx.r8.s64 + -14348;
	// lfs f0,100(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r3,r9,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lfs f27,-14348(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14348);
	ctx.f27.f64 = double(temp.f32);
	// lfs f12,1072(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1072);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,6632(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 6632);
	ctx.f13.f64 = double(temp.f32);
	// lfs f8,928(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 928);
	ctx.f8.f64 = double(temp.f32);
	// lwz r9,224(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 224);
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f11,96(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f1,f11
	ctx.f1.f64 = double(float(ctx.f11.f64));
	// fsqrts f11,f1
	ctx.f11.f64 = double(float(sqrt(ctx.f1.f64)));
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x829d792c
	if (!cr6.lt) goto loc_829D792C;
	// stfs f27,80(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d7948
	goto loc_829D7948;
loc_829D792C:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x829d7944
	if (!cr6.lt) goto loc_829D7944;
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// fmuls f11,f11,f8
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d7948
	goto loc_829D7948;
loc_829D7944:
	// stfs f3,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_829D7948:
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f9,448(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 448);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,756(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 756);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// blt cr6,0x829d7998
	if (cr6.lt) goto loc_829D7998;
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x829d7970
	if (!cr6.lt) goto loc_829D7970;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// b 0x829d798c
	goto loc_829D798C;
loc_829D7970:
	// fcmpu cr6,f0,f11
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// bge cr6,0x829d7980
	if (!cr6.lt) goto loc_829D7980;
	// stfs f27,80(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d799c
	goto loc_829D799C;
loc_829D7980:
	// fcmpu cr6,f0,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f9.f64);
	// bge cr6,0x829d7998
	if (!cr6.lt) goto loc_829D7998;
	// fsubs f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f0.f64));
loc_829D798C:
	// fmuls f13,f13,f8
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d799c
	goto loc_829D799C;
loc_829D7998:
	// stfs f3,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_829D799C:
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f10,1148(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1148);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,752(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 752);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// blt cr6,0x829d79ec
	if (cr6.lt) goto loc_829D79EC;
	// fcmpu cr6,f0,f9
	cr6.compare(ctx.f0.f64, ctx.f9.f64);
	// bge cr6,0x829d79c4
	if (!cr6.lt) goto loc_829D79C4;
	// fsubs f13,f0,f11
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// b 0x829d79e0
	goto loc_829D79E0;
loc_829D79C4:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x829d79d4
	if (!cr6.lt) goto loc_829D79D4;
	// stfs f27,80(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d79f0
	goto loc_829D79F0;
loc_829D79D4:
	// fcmpu cr6,f0,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// bge cr6,0x829d79ec
	if (!cr6.lt) goto loc_829D79EC;
	// fsubs f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f0.f64));
loc_829D79E0:
	// fmuls f13,f13,f8
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d79f0
	goto loc_829D79F0;
loc_829D79EC:
	// stfs f3,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_829D79F0:
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f13,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,1068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1068);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// blt cr6,0x829d7a40
	if (cr6.lt) goto loc_829D7A40;
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// bge cr6,0x829d7a18
	if (!cr6.lt) goto loc_829D7A18;
	// fsubs f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// b 0x829d7a34
	goto loc_829D7A34;
loc_829D7A18:
	// fcmpu cr6,f0,f11
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// bge cr6,0x829d7a28
	if (!cr6.lt) goto loc_829D7A28;
	// stfs f27,80(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d7a44
	goto loc_829D7A44;
loc_829D7A28:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x829d7a40
	if (!cr6.lt) goto loc_829D7A40;
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
loc_829D7A34:
	// fmuls f12,f12,f8
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d7a44
	goto loc_829D7A44;
loc_829D7A40:
	// stfs f3,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_829D7A44:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// fcmpu cr6,f0,f11
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bge cr6,0x829d7a5c
	if (!cr6.lt) goto loc_829D7A5C;
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d7a78
	goto loc_829D7A78;
loc_829D7A5C:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x829d7a74
	if (!cr6.lt) goto loc_829D7A74;
	// fsubs f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// fmuls f0,f0,f8
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f8.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x829d7a78
	goto loc_829D7A78;
loc_829D7A74:
	// stfs f27,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_829D7A78:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,424(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lfs f30,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f30.f64 = double(temp.f32);
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lfs f3,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f3.f64 = double(temp.f32);
	// li r5,2048
	ctx.r5.s64 = 2048;
	// lfs f31,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f31.f64 = double(temp.f32);
	// lfs f29,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f29.f64 = double(temp.f32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lfs f28,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f28.f64 = double(temp.f32);
	// lhz r4,540(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 540);
	// lbz r7,110(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 110);
	// bl 0x827cffc8
	ctx.lr = 0x829D7AB0;
	sub_827CFFC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,28416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f27
	cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// ble cr6,0x829d7adc
	if (!cr6.gt) goto loc_829D7ADC;
	// fmr f0,f27
	ctx.f0.f64 = ctx.f27.f64;
loc_829D7ADC:
	// stfs f3,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f31,4(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f30,8(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f29,12(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// stfs f28,16(r31)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a15910
	ctx.lr = 0x829D7B00;
	__restfpr_27(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D7B10"))) PPC_WEAK_FUNC(sub_829D7B10);
PPC_FUNC_IMPL(__imp__sub_829D7B10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,4920
	ctx.r11.s64 = ctx.r11.s64 + 4920;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lfs f12,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
	// lwz r9,892(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 892);
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lfs f13,28072(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28072);
	ctx.f13.f64 = double(temp.f32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bne cr6,0x829d7b54
	if (!cr6.eq) goto loc_829D7B54;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_829D7B54:
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f12,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 / ctx.f0.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lbz r10,-9(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -9);
	// stb r10,27(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27, ctx.r10.u8);
	// lhz r10,46(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 46);
	// sth r10,28(r3)
	PPC_STORE_U16(ctx.r3.u32 + 28, ctx.r10.u16);
	// lhz r10,874(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 874);
	// sth r10,30(r3)
	PPC_STORE_U16(ctx.r3.u32 + 30, ctx.r10.u16);
	// lhz r10,50(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 50);
	// sth r10,32(r3)
	PPC_STORE_U16(ctx.r3.u32 + 32, ctx.r10.u16);
	// lhz r10,878(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 878);
	// sth r10,34(r3)
	PPC_STORE_U16(ctx.r3.u32 + 34, ctx.r10.u16);
	// lhz r9,56(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 56);
	// lhz r10,58(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 58);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// sth r10,36(r3)
	PPC_STORE_U16(ctx.r3.u32 + 36, ctx.r10.u16);
	// lhz r9,884(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 884);
	// lhz r10,886(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 886);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// sth r10,38(r3)
	PPC_STORE_U16(ctx.r3.u32 + 38, ctx.r10.u16);
	// lhz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 52);
	// sth r10,40(r3)
	PPC_STORE_U16(ctx.r3.u32 + 40, ctx.r10.u16);
	// lhz r11,880(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 880);
	// sth r11,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D7BD4"))) PPC_WEAK_FUNC(sub_829D7BD4);
PPC_FUNC_IMPL(__imp__sub_829D7BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D7BD8"))) PPC_WEAK_FUNC(sub_829D7BD8);
PPC_FUNC_IMPL(__imp__sub_829D7BD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x829D7BE0;
	__savegprlr_16(ctx, base);
	// li r30,28
	ctx.r30.s64 = 28;
	// li r29,8
	ctx.r29.s64 = 8;
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r29,-340(r1)
	PPC_STORE_U32(ctx.r1.u32 + -340, ctx.r29.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r29,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r29.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// li r11,7
	ctx.r11.s64 = 7;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r8,-336(r1)
	PPC_STORE_U32(ctx.r1.u32 + -336, ctx.r8.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r9,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r9.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r5,-368(r1)
	PPC_STORE_U32(ctx.r1.u32 + -368, ctx.r5.u32);
	// li r16,9
	ctx.r16.s64 = 9;
	// stw r31,-360(r1)
	PPC_STORE_U32(ctx.r1.u32 + -360, ctx.r31.u32);
	// li r17,10
	ctx.r17.s64 = 10;
	// stw r6,-352(r1)
	PPC_STORE_U32(ctx.r1.u32 + -352, ctx.r6.u32);
	// li r18,11
	ctx.r18.s64 = 11;
	// stw r16,-364(r1)
	PPC_STORE_U32(ctx.r1.u32 + -364, ctx.r16.u32);
	// li r7,3
	ctx.r7.s64 = 3;
	// stw r17,-356(r1)
	PPC_STORE_U32(ctx.r1.u32 + -356, ctx.r17.u32);
	// li r19,12
	ctx.r19.s64 = 12;
	// stw r18,-348(r1)
	PPC_STORE_U32(ctx.r1.u32 + -348, ctx.r18.u32);
	// li r20,13
	ctx.r20.s64 = 13;
	// stw r7,-344(r1)
	PPC_STORE_U32(ctx.r1.u32 + -344, ctx.r7.u32);
	// li r21,14
	ctx.r21.s64 = 14;
	// stw r19,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r19.u32);
	// li r22,15
	ctx.r22.s64 = 15;
	// stw r20,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r20.u32);
	// li r23,16
	ctx.r23.s64 = 16;
	// stw r10,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r10.u32);
	// li r24,19
	ctx.r24.s64 = 19;
	// stw r21,-316(r1)
	PPC_STORE_U32(ctx.r1.u32 + -316, ctx.r21.u32);
	// li r25,17
	ctx.r25.s64 = 17;
	// stw r11,-312(r1)
	PPC_STORE_U32(ctx.r1.u32 + -312, ctx.r11.u32);
	// li r26,18
	ctx.r26.s64 = 18;
	// stw r22,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r22.u32);
	// li r27,20
	ctx.r27.s64 = 20;
	// stw r8,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r8.u32);
	// li r28,23
	ctx.r28.s64 = 23;
	// stw r23,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r23.u32);
	// li r29,21
	ctx.r29.s64 = 21;
	// stw r9,-296(r1)
	PPC_STORE_U32(ctx.r1.u32 + -296, ctx.r9.u32);
	// li r30,22
	ctx.r30.s64 = 22;
	// stw r24,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r24.u32);
	// stw r10,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r10.u32);
	// stw r25,-284(r1)
	PPC_STORE_U32(ctx.r1.u32 + -284, ctx.r25.u32);
	// stw r11,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r11.u32);
	// stw r26,-276(r1)
	PPC_STORE_U32(ctx.r1.u32 + -276, ctx.r26.u32);
	// stw r27,-268(r1)
	PPC_STORE_U32(ctx.r1.u32 + -268, ctx.r27.u32);
	// stw r16,-264(r1)
	PPC_STORE_U32(ctx.r1.u32 + -264, ctx.r16.u32);
	// stw r28,-260(r1)
	PPC_STORE_U32(ctx.r1.u32 + -260, ctx.r28.u32);
	// stw r17,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r17.u32);
	// stw r29,-252(r1)
	PPC_STORE_U32(ctx.r1.u32 + -252, ctx.r29.u32);
	// stw r18,-248(r1)
	PPC_STORE_U32(ctx.r1.u32 + -248, ctx.r18.u32);
	// stw r30,-244(r1)
	PPC_STORE_U32(ctx.r1.u32 + -244, ctx.r30.u32);
	// stw r19,-240(r1)
	PPC_STORE_U32(ctx.r1.u32 + -240, ctx.r19.u32);
	// stw r8,-236(r1)
	PPC_STORE_U32(ctx.r1.u32 + -236, ctx.r8.u32);
	// stw r20,-232(r1)
	PPC_STORE_U32(ctx.r1.u32 + -232, ctx.r20.u32);
	// stw r9,-228(r1)
	PPC_STORE_U32(ctx.r1.u32 + -228, ctx.r9.u32);
	// stw r21,-224(r1)
	PPC_STORE_U32(ctx.r1.u32 + -224, ctx.r21.u32);
	// stw r10,-220(r1)
	PPC_STORE_U32(ctx.r1.u32 + -220, ctx.r10.u32);
	// stw r22,-216(r1)
	PPC_STORE_U32(ctx.r1.u32 + -216, ctx.r22.u32);
	// stw r11,-212(r1)
	PPC_STORE_U32(ctx.r1.u32 + -212, ctx.r11.u32);
	// stw r23,-208(r1)
	PPC_STORE_U32(ctx.r1.u32 + -208, ctx.r23.u32);
	// stw r5,-204(r1)
	PPC_STORE_U32(ctx.r1.u32 + -204, ctx.r5.u32);
	// stw r25,-200(r1)
	PPC_STORE_U32(ctx.r1.u32 + -200, ctx.r25.u32);
	// stw r31,-196(r1)
	PPC_STORE_U32(ctx.r1.u32 + -196, ctx.r31.u32);
	// stw r26,-192(r1)
	PPC_STORE_U32(ctx.r1.u32 + -192, ctx.r26.u32);
	// stw r6,-188(r1)
	PPC_STORE_U32(ctx.r1.u32 + -188, ctx.r6.u32);
	// stw r24,-184(r1)
	PPC_STORE_U32(ctx.r1.u32 + -184, ctx.r24.u32);
	// stw r7,-180(r1)
	PPC_STORE_U32(ctx.r1.u32 + -180, ctx.r7.u32);
	// stw r27,-176(r1)
	PPC_STORE_U32(ctx.r1.u32 + -176, ctx.r27.u32);
	// stw r5,-172(r1)
	PPC_STORE_U32(ctx.r1.u32 + -172, ctx.r5.u32);
	// stw r29,-168(r1)
	PPC_STORE_U32(ctx.r1.u32 + -168, ctx.r29.u32);
	// stw r31,-164(r1)
	PPC_STORE_U32(ctx.r1.u32 + -164, ctx.r31.u32);
	// stw r30,-160(r1)
	PPC_STORE_U32(ctx.r1.u32 + -160, ctx.r30.u32);
	// stw r6,-156(r1)
	PPC_STORE_U32(ctx.r1.u32 + -156, ctx.r6.u32);
	// stw r28,-152(r1)
	PPC_STORE_U32(ctx.r1.u32 + -152, ctx.r28.u32);
	// addi r11,r1,-368
	ctx.r11.s64 = ctx.r1.s64 + -368;
	// stw r7,-148(r1)
	PPC_STORE_U32(ctx.r1.u32 + -148, ctx.r7.u32);
loc_829D7D2C:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bne cr6,0x829d7d54
	if (!cr6.eq) goto loc_829D7D54;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829d7d54
	if (cr6.lt) goto loc_829D7D54;
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// bge cr6,0x829d7d54
	if (!cr6.lt) goto loc_829D7D54;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// stb r31,25(r10)
	PPC_STORE_U8(ctx.r10.u32 + 25, ctx.r31.u8);
loc_829D7D54:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x829d7d2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829D7D2C;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D7D60"))) PPC_WEAK_FUNC(sub_829D7D60);
PPC_FUNC_IMPL(__imp__sub_829D7D60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829D7D68;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,4
	ctx.r10.s64 = 4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi r27,r3,24
	ctx.r27.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,9112
	ctx.r11.s64 = ctx.r11.s64 + 9112;
	// mulli r9,r27,8328
	ctx.r9.s64 = ctx.r27.s64 * 8328;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r11,36
	ctx.r10.s64 = ctx.r11.s64 + 36;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_829D7D94:
	// lbzx r10,r6,r7
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829d7dc4
	if (!cr0.gt) goto loc_829D7DC4;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bgt cr6,0x829d7dc4
	if (cr6.gt) goto loc_829D7DC4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x829d7dc4
	if (cr6.lt) goto loc_829D7DC4;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// bge cr6,0x829d7dc4
	if (!cr6.lt) goto loc_829D7DC4;
	// li r5,1
	ctx.r5.s64 = 1;
	// slw r10,r5,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r10.u8 & 0x3F));
	// or r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 | ctx.r8.u64;
loc_829D7DC4:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// bdnz 0x829d7d94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829D7D94;
	// addi r10,r11,60
	ctx.r10.s64 = ctx.r11.s64 + 60;
	// rlwinm r26,r8,0,16,13
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFCFFFF;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bgt cr6,0x829d7de8
	if (cr6.gt) goto loc_829D7DE8;
	// rlwinm r10,r10,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000;
	// or r26,r10,r26
	ctx.r26.u64 = ctx.r10.u64 | ctx.r26.u64;
loc_829D7DE8:
	// addi r11,r11,54
	ctx.r11.s64 = ctx.r11.s64 + 54;
	// li r29,255
	ctx.r29.s64 = 255;
	// li r31,0
	ctx.r31.s64 = 0;
	// lbzx r30,r9,r11
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r28,-20784(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
loc_829D7E00:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8248d820
	ctx.lr = 0x829D7E10;
	sub_8248D820(ctx, base);
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x829d7e24
	if (!cr6.eq) goto loc_829D7E24;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// clrlwi r29,r11,27
	ctx.r29.u64 = ctx.r11.u32 & 0x1F;
loc_829D7E24:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x829d7e00
	if (cr6.lt) goto loc_829D7E00;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// rlwinm r10,r26,0,22,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 0) & 0xFFFFFFFFFFFF03FF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829d7e48
	if (!cr6.eq) goto loc_829D7E48;
	// ori r10,r10,64512
	ctx.r10.u64 = ctx.r10.u64 | 64512;
	// b 0x829d7e50
	goto loc_829D7E50;
loc_829D7E48:
	// rlwinm r11,r11,10,0,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// or r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_829D7E50:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r8,r11,25788
	ctx.r8.s64 = ctx.r11.s64 + 25788;
	// addi r11,r9,17736
	ctx.r11.s64 = ctx.r9.s64 + 17736;
	// rlwinm r7,r27,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r6,-31886
	ctx.r6.s64 = -2089680896;
	// cntlzw r5,r27
	ctx.r5.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// lwz r9,72(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 72);
	// addi r8,r6,31148
	ctx.r8.s64 = ctx.r6.s64 + 31148;
	// rlwinm r4,r5,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// stwx r10,r7,r11
	PPC_STORE_U32(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u32);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// stw r10,31148(r6)
	PPC_STORE_U32(ctx.r6.u32 + 31148, ctx.r10.u32);
	// xori r10,r4,1
	ctx.r10.u64 = ctx.r4.u64 ^ 1;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// bl 0x8278c120
	ctx.lr = 0x829D7E98;
	sub_8278C120(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D7EA0"))) PPC_WEAK_FUNC(sub_829D7EA0);
PPC_FUNC_IMPL(__imp__sub_829D7EA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829D7EA8;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d8314
	if (!cr0.eq) goto loc_829D8314;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r27,r11,-20848
	ctx.r27.s64 = ctx.r11.s64 + -20848;
	// addi r28,r10,26320
	ctx.r28.s64 = ctx.r10.s64 + 26320;
	// lbz r11,1(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d7eec
	if (!cr0.eq) goto loc_829D7EEC;
	// lbz r11,280(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 280);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x829d7ef0
	if (!cr6.eq) goto loc_829D7EF0;
loc_829D7EEC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D7EF0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d8314
	if (cr0.eq) goto loc_829D8314;
	// bl 0x829d8320
	ctx.lr = 0x829D7EFC;
	sub_829D8320(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x829d8314
	if (cr6.eq) goto loc_829D8314;
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lwz r5,-20784(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r5
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x829d8314
	if (cr6.eq) goto loc_829D8314;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// li r11,32
	ctx.r11.s64 = 32;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r7,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r7.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + ctx.r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4223
	ctx.r11.s64 = ctx.r11.s64 + 4223;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829d8314
	if (cr6.eq) goto loc_829D8314;
	// addi r3,r28,1881
	ctx.r3.s64 = ctx.r28.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x829D7F60;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// addi r25,r10,-5728
	ctx.r25.s64 = ctx.r10.s64 + -5728;
	// addi r29,r9,17764
	ctx.r29.s64 = ctx.r9.s64 + 17764;
	// bge cr6,0x829d8064
	if (!cr6.lt) goto loc_829D8064;
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829d8064
	if (cr6.eq) goto loc_829D8064;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// lwzx r9,r9,r5
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lbz r10,556(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// beq cr6,0x829d8064
	if (cr6.eq) goto loc_829D8064;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwzx r10,r10,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// lfs f12,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// lfs f12,152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fmadds f0,f13,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f0.f64));
	// beq 0x829d8010
	if (cr0.eq) goto loc_829D8010;
	// lfs f13,1976(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 1976);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x829d8064
	if (!cr6.gt) goto loc_829D8064;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
	// b 0x829d8064
	goto loc_829D8064;
loc_829D8010:
	// lfs f13,1352(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 1352);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x829d8064
	if (!cr6.lt) goto loc_829D8064;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// addi r3,r29,32
	ctx.r3.s64 = ctx.r29.s64 + 32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r10,r11,5,0,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lfs f0,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x8278c120
	ctx.lr = 0x829D8060;
	sub_8278C120(ctx, base);
	// lwz r5,-20784(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
loc_829D8064:
	// lbz r9,23(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 23);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x829d8138
	if (!cr0.eq) goto loc_829D8138;
	// lwz r11,424(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 424);
	// lbz r10,5681(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5681);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829d8138
	if (cr0.eq) goto loc_829D8138;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,5696(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5696);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,5704(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5704);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f12,1308(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 1308);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f11,f10,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f11.f64));
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x829d8138
	if (!cr6.lt) goto loc_829D8138;
	// lbz r11,173(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// mulli r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 * 11;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 368);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d80d4
	if (cr0.eq) goto loc_829D80D4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// blt cr6,0x829d80d8
	if (cr6.lt) goto loc_829D80D8;
loc_829D80D4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829D80D8:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d8138
	if (cr0.eq) goto loc_829D8138;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d80ec
	if (cr6.lt) goto loc_829D80EC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D80EC:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829d8138
	if (cr6.eq) goto loc_829D8138;
	// lfs f12,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f12,336(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 336);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f11,f10,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f10.f64 + ctx.f11.f64));
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bge cr6,0x829d8138
	if (!cr6.lt) goto loc_829D8138;
	// li r9,1
	ctx.r9.s64 = 1;
	// stfs f0,24(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 24, temp.u32);
	// stfs f13,28(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 28, temp.u32);
	// stb r9,23(r29)
	PPC_STORE_U8(ctx.r29.u32 + 23, ctx.r9.u8);
	// b 0x829d8140
	goto loc_829D8140;
loc_829D8138:
	// lfs f13,28(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,24(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	ctx.f0.f64 = double(temp.f32);
loc_829D8140:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// clrlwi. r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r30,r11,6544
	ctx.r30.s64 = ctx.r11.s64 + 6544;
	// beq 0x829d8214
	if (cr0.eq) goto loc_829D8214;
	// lbz r11,1(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d816c
	if (!cr0.eq) goto loc_829D816C;
	// lbz r11,280(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 280);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x829d8170
	if (!cr6.eq) goto loc_829D8170;
loc_829D816C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D8170:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d8184
	if (!cr0.eq) goto loc_829D8184;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,23(r29)
	PPC_STORE_U8(ctx.r29.u32 + 23, ctx.r11.u8);
	// b 0x829d8214
	goto loc_829D8214;
loc_829D8184:
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d8214
	if (cr0.eq) goto loc_829D8214;
	// lbz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 120);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,23(r29)
	PPC_STORE_U8(ctx.r29.u32 + 23, ctx.r10.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d81b0
	if (cr0.eq) goto loc_829D81B0;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// blt cr6,0x829d81b4
	if (cr6.lt) goto loc_829D81B4;
loc_829D81B0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829D81B4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d8214
	if (cr0.eq) goto loc_829D8214;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d81c8
	if (cr6.lt) goto loc_829D81C8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D81C8:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829d8214
	if (cr6.eq) goto loc_829D8214;
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// stfs f0,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// addi r3,r29,32
	ctx.r3.s64 = ctx.r29.s64 + 32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r10,r11,5,0,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// bl 0x8278c120
	ctx.lr = 0x829D8210;
	sub_8278C120(ctx, base);
	// lwz r5,-20784(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
loc_829D8214:
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d8314
	if (cr0.eq) goto loc_829D8314;
	// lbz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 120);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d8238
	if (cr0.eq) goto loc_829D8238;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// blt cr6,0x829d823c
	if (cr6.lt) goto loc_829D823C;
loc_829D8238:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829D823C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d8314
	if (cr0.eq) goto loc_829D8314;
	// lwz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x829d8314
	if (!cr6.eq) goto loc_829D8314;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d8264
	if (cr6.lt) goto loc_829D8264;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D8264:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// lwzx r10,r9,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r11,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lbz r11,556(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// beq cr6,0x829d8314
	if (cr6.eq) goto loc_829D8314;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82809450
	ctx.lr = 0x829D82AC;
	sub_82809450(ctx, base);
	// lfs f12,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f11,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,1968(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 1968);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmadds f13,f12,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x829d8314
	if (cr6.lt) goto loc_829D8314;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,3
	ctx.r4.s64 = 3;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r3,r29,32
	ctx.r3.s64 = ctx.r29.s64 + 32;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r10,r11,5,0,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// stb r10,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r10.u8);
	// lfs f0,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x8278c120
	ctx.lr = 0x829D8314;
	sub_8278C120(ctx, base);
loc_829D8314:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D831C"))) PPC_WEAK_FUNC(sub_829D831C);
PPC_FUNC_IMPL(__imp__sub_829D831C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D8320"))) PPC_WEAK_FUNC(sub_829D8320);
PPC_FUNC_IMPL(__imp__sub_829D8320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r9,-20784(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r8,816(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 816);
loc_829D8330:
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// cmplwi cr6,r7,23
	cr6.compare<uint32_t>(ctx.r7.u32, 23, xer);
	// blt cr6,0x829d8340
	if (cr6.lt) goto loc_829D8340;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D8340:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r11,17764
	ctx.r10.s64 = ctx.r11.s64 + 17764;
	// lwzx r11,r6,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// lwz r6,876(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 876);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x829d8374
	if (cr6.eq) goto loc_829D8374;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,23
	cr6.compare<int32_t>(ctx.r7.s32, 23, xer);
	// blt cr6,0x829d8330
	if (cr6.lt) goto loc_829D8330;
	// lbz r3,1(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// blr 
	return;
loc_829D8374:
	// lbz r9,556(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r9,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r9,r11,5,0,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r9.u64 & 0xFFFFFFFF0000001F);
	// clrlwi r3,r9,24
	ctx.r3.u64 = ctx.r9.u32 & 0xFF;
	// stb r3,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D8398"))) PPC_WEAK_FUNC(sub_829D8398);
PPC_FUNC_IMPL(__imp__sub_829D8398) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r9,r10,-20848
	ctx.r9.s64 = ctx.r10.s64 + -20848;
	// addi r8,r11,17812
	ctx.r8.s64 = ctx.r11.s64 + 17812;
	// lbz r11,-20848(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -20848);
	// lbz r10,1(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829d83d0
	if (cr6.eq) goto loc_829D83D0;
	// li r9,255
	ctx.r9.s64 = 255;
	// stb r9,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r9.u8);
	// b 0x829d83d4
	goto loc_829D83D4;
loc_829D83D0:
	// lbz r9,1(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
loc_829D83D4:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// addi r10,r11,6544
	ctx.r10.s64 = ctx.r11.s64 + 6544;
	// lwz r6,-20784(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20784);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d8460
	if (cr0.eq) goto loc_829D8460;
	// lbz r11,120(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 120);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d8434
	if (cr6.eq) goto loc_829D8434;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d8408
	if (cr6.lt) goto loc_829D8408;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D8408:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lbz r9,556(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r9,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r9,r11,5,0,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r9.u64 & 0xFFFFFFFF0000001F);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stb r9,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r9.u8);
loc_829D8434:
	// lbz r11,116(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 116);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x829d8458
	if (cr6.lt) goto loc_829D8458;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bgt cr6,0x829d8458
	if (cr6.gt) goto loc_829D8458;
	// li r7,1
	ctx.r7.s64 = 1;
loc_829D8450:
	// stb r7,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r7.u8);
	// b 0x829d8464
	goto loc_829D8464;
loc_829D8458:
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x829d8450
	goto loc_829D8450;
loc_829D8460:
	// lbz r7,2(r8)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2);
loc_829D8464:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d8504
	if (cr6.eq) goto loc_829D8504;
	// clrlwi. r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne 0x829d8488
	if (!cr0.eq) goto loc_829D8488;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D8488:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829d8504
	if (!cr6.eq) goto loc_829D8504;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// lwz r11,424(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 424);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,-32768
	cr6.compare<int32_t>(ctx.r11.s32, -32768, xer);
	// bge cr6,0x829d84bc
	if (!cr6.lt) goto loc_829D84BC;
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// b 0x829d84c8
	goto loc_829D84C8;
loc_829D84BC:
	// cmpwi cr6,r11,32767
	cr6.compare<int32_t>(ctx.r11.s32, 32767, xer);
	// ble cr6,0x829d84c8
	if (!cr6.gt) goto loc_829D84C8;
	// li r11,32767
	ctx.r11.s64 = 32767;
loc_829D84C8:
	// sth r11,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r11.u16);
	// lwz r11,424(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 424);
	// lfs f0,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,-32768
	cr6.compare<int32_t>(ctx.r11.s32, -32768, xer);
	// bge cr6,0x829d84f0
	if (!cr6.lt) goto loc_829D84F0;
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// b 0x829d84fc
	goto loc_829D84FC;
loc_829D84F0:
	// cmpwi cr6,r11,32767
	cr6.compare<int32_t>(ctx.r11.s32, 32767, xer);
	// ble cr6,0x829d84fc
	if (!cr6.gt) goto loc_829D84FC;
	// li r11,32767
	ctx.r11.s64 = 32767;
loc_829D84FC:
	// stb r7,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r7.u8);
	// sth r11,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r11.u16);
loc_829D8504:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r10,r11,2
	xer.ca = ctx.r11.u32 <= 2;
	ctx.r10.s64 = 2 - ctx.r11.s64;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subf r10,r9,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r9.s64;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// beq cr6,0x829d8538
	if (cr6.eq) goto loc_829D8538;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r8,4
	ctx.r3.s64 = ctx.r8.s64 + 4;
	// bl 0x8278c120
	ctx.lr = 0x829D8538;
	sub_8278C120(ctx, base);
loc_829D8538:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D8548"))) PPC_WEAK_FUNC(sub_829D8548);
PPC_FUNC_IMPL(__imp__sub_829D8548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829D8550;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// clrlwi r29,r4,24
	ctx.r29.u64 = ctx.r4.u32 & 0xFF;
	// rlwinm r28,r4,5,24,26
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 5) & 0xE0;
	// addi r30,r3,-2
	ctx.r30.s64 = ctx.r3.s64 + -2;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
loc_829D8568:
	// addi r10,r29,99
	ctx.r10.s64 = ctx.r29.s64 + 99;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// clrlwi r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,15189(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15189);
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r10,r8,27
	ctx.r10.u64 = ctx.r8.u32 & 0x1F;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lbz r3,15224(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15224);
	// bl 0x82787be8
	ctx.lr = 0x829D85A8;
	sub_82787BE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8253f300
	ctx.lr = 0x829D85B0;
	sub_8253F300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// sthu r3,2(r30)
	ea = 2 + ctx.r30.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r30.u32 = ea;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x829d8568
	if (cr6.lt) goto loc_829D8568;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D85C8"))) PPC_WEAK_FUNC(sub_829D85C8);
PPC_FUNC_IMPL(__imp__sub_829D85C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// addi r4,r1,-20
	ctx.r4.s64 = ctx.r1.s64 + -20;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r8,r11,99
	ctx.r8.s64 = ctx.r11.s64 + 99;
	// lwz r5,-20784(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,7640
	ctx.r10.s64 = ctx.r10.s64 + 7640;
	// stw r9,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r9.u32);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// addi r7,r10,228
	ctx.r7.s64 = ctx.r10.s64 + 228;
	// li r10,10
	ctx.r10.s64 = 10;
	// lwzx r8,r8,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// lbzx r6,r11,r7
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r31,-20(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -20);
	// lwz r4,-24(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + -24);
loc_829D8618:
	// lbz r10,15189(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 15189);
	// add r11,r9,r6
	ctx.r11.u64 = ctx.r9.u64 + ctx.r6.u64;
	// mulli r10,r10,98
	ctx.r10.s64 = ctx.r10.s64 * 98;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// addi r10,r10,7602
	ctx.r10.s64 = ctx.r10.s64 + 7602;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// sth r10,-32(r1)
	PPC_STORE_U16(ctx.r1.u32 + -32, ctx.r10.u16);
	// blt cr6,0x829d8644
	if (cr6.lt) goto loc_829D8644;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D8644:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// lwz r11,944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d8674
	if (cr0.eq) goto loc_829D8674;
	// lbz r11,-32(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + -32);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// lbz r10,-31(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -31);
	// add r4,r11,r4
	ctx.r4.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r31,r10,r31
	ctx.r31.u64 = ctx.r10.u64 + ctx.r31.u64;
loc_829D8674:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x829d8618
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829D8618;
	// stw r31,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r31.u32);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stw r4,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r4.u32);
	// beq cr6,0x829d8724
	if (cr6.eq) goto loc_829D8724;
	// extsw r11,r4
	ctx.r11.s64 = ctx.r4.s32;
	// extsw r10,r7
	ctx.r10.s64 = ctx.r7.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// extsw r9,r31
	ctx.r9.s64 = ctx.r31.s32;
	// frsp f8,f13
	ctx.f8.f64 = double(float(ctx.f13.f64));
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f10,-16(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// lfs f0,-14348(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// lfs f12,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,1756(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1756);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f9,f0,f11
	ctx.f9.f64 = double(float(ctx.f0.f64 / ctx.f11.f64));
	// lfs f0,1752(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1752);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,11188(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11188);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f9,f0
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmsubs f0,f0,f8,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f8.f64 - ctx.f12.f64));
	// fmsubs f13,f13,f10,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64 - ctx.f11.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r11,-12(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// fctiwz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r10,-12(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// stw r10,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r10.u32);
	// stw r11,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r11.u32);
loc_829D8724:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829d8734
	if (cr6.eq) goto loc_829D8734;
	// ld r11,-24(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// std r11,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
loc_829D8734:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829D873C"))) PPC_WEAK_FUNC(sub_829D873C);
PPC_FUNC_IMPL(__imp__sub_829D873C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D8740"))) PPC_WEAK_FUNC(sub_829D8740);
PPC_FUNC_IMPL(__imp__sub_829D8740) {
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
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,31
	ctx.r5.s64 = 31;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,97
	ctx.r3.s64 = ctx.r1.s64 + 97;
	// bl 0x82a0fbe0
	ctx.lr = 0x829D876C;
	sub_82A0FBE0(ctx, base);
	// stb r30,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r30.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,98
	ctx.r3.s64 = ctx.r1.s64 + 98;
	// bl 0x829d8548
	ctx.lr = 0x829D877C;
	sub_829D8548(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x829d85c8
	ctx.lr = 0x829D8788;
	sub_829D85C8(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r8,r1,98
	ctx.r8.s64 = ctx.r1.s64 + 98;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829D87A0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d87bc
	if (cr0.eq) goto loc_829D87BC;
	// lhz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// lhz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x829d87c0
	if (cr6.eq) goto loc_829D87C0;
loc_829D87BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D87C0:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x829d87a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829D87A0;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d8860
	if (!cr0.eq) goto loc_829D8860;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r8,r1,98
	ctx.r8.s64 = ctx.r1.s64 + 98;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829D87EC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d881c
	if (cr0.eq) goto loc_829D881C;
	// lhz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// lhz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x829d8820
	if (cr0.eq) goto loc_829D8820;
loc_829D881C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D8820:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x829d87ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829D87EC;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d8840
	if (cr0.eq) goto loc_829D8840;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x829d88b4
	goto loc_829D88B4;
loc_829D8840:
	// addi r4,r1,98
	ctx.r4.s64 = ctx.r1.s64 + 98;
	// bl 0x829d8928
	ctx.lr = 0x829D8848;
	sub_829D8928(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// b 0x829d88b4
	goto loc_829D88B4;
loc_829D8860:
	// addic. r11,r31,28
	xer.ca = ctx.r31.u32 > 4294967267;
	ctx.r11.s64 = ctx.r31.s64 + 28;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x829d88a8
	if (cr0.eq) goto loc_829D88A8;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r10,100
	ctx.r10.s64 = 100;
	// lwz r8,120(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r7,124(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// subf r8,r7,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r7.s64;
	// mullw r11,r9,r9
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r9.s32);
	// mullw r9,r8,r8
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r8.s32);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// subfc r9,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
loc_829D88A8:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d890c
	if (!cr0.eq) goto loc_829D890C;
	// li r4,4
	ctx.r4.s64 = 4;
loc_829D88B4:
	// li r9,11
	ctx.r9.s64 = 11;
	// lbz r7,96(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// li r11,0
	ctx.r11.s64 = 0;
	// mulli r8,r7,18
	ctx.r8.s64 = ctx.r7.s64 * 18;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// addi r9,r9,17832
	ctx.r9.s64 = ctx.r9.s64 + 17832;
loc_829D88D8:
	// add r5,r8,r11
	ctx.r5.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lhzu r6,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r6.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r6,r5,r9
	PPC_STORE_U16(ctx.r5.u32 + ctx.r9.u32, ctx.r6.u16);
	// bdnz 0x829d88d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829D88D8;
	// ld r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// mulli r10,r7,36
	ctx.r10.s64 = ctx.r7.s64 * 36;
	// addi r8,r9,28
	ctx.r8.s64 = ctx.r9.s64 + 28;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r9,72
	ctx.r3.s64 = ctx.r9.s64 + 72;
	// stdx r11,r10,r8
	PPC_STORE_U64(ctx.r10.u32 + ctx.r8.u32, ctx.r11.u64);
	// bl 0x8278c120
	ctx.lr = 0x829D890C;
	sub_8278C120(ctx, base);
loc_829D890C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_829D8924"))) PPC_WEAK_FUNC(sub_829D8924);
PPC_FUNC_IMPL(__imp__sub_829D8924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D8928"))) PPC_WEAK_FUNC(sub_829D8928);
PPC_FUNC_IMPL(__imp__sub_829D8928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D8930;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82a0fbe0
	ctx.lr = 0x829D8954;
	sub_82A0FBE0(ctx, base);
	// li r30,11
	ctx.r30.s64 = 11;
	// subf r29,r31,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r31.s64;
loc_829D895C:
	// lhzx r3,r29,r31
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + ctx.r31.u32);
	// bl 0x82532048
	ctx.lr = 0x829D8964;
	sub_82532048(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r10,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// bl 0x82532048
	ctx.lr = 0x829D8984;
	sub_82532048(ctx, base);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r3,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0x3FC;
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,2
	ctx.r31.s64 = ctx.r31.s64 + 2;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// bne 0x829d895c
	if (!cr0.eq) goto loc_829D895C;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x829d89e8
	if (!cr6.eq) goto loc_829D89E8;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x829d89e8
	if (!cr6.eq) goto loc_829D89E8;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x829d89e8
	if (!cr6.eq) goto loc_829D89E8;
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x829d89ec
	if (cr6.eq) goto loc_829D89EC;
loc_829D89E8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D89EC:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D89F8"))) PPC_WEAK_FUNC(sub_829D89F8);
PPC_FUNC_IMPL(__imp__sub_829D89F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D8A00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x829D8A14;
	sub_821B0158(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829D8A24;
	sub_82A0FBE0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829D8A34;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D8A3C;
	sub_82A10550(ctx, base);
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// li r10,255
	ctx.r10.s64 = 255;
	// lfs f0,16(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d8a9c
	if (cr6.eq) goto loc_829D8A9C;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d8a68
	if (cr6.lt) goto loc_829D8A68;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D8A68:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// lbz r9,556(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r9,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r9,r11,5,0,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r9.u64 & 0xFFFFFFFF0000001F);
	// stb r9,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r9.u8);
	// b 0x829d8aa0
	goto loc_829D8AA0;
loc_829D8A9C:
	// stb r10,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r10.u8);
loc_829D8AA0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r10,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r10.u8);
	// lbz r10,5(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// stb r10,29(r31)
	PPC_STORE_U8(ctx.r31.u32 + 29, ctx.r10.u8);
	// stb r11,31(r31)
	PPC_STORE_U8(ctx.r31.u32 + 31, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D8ABC"))) PPC_WEAK_FUNC(sub_829D8ABC);
PPC_FUNC_IMPL(__imp__sub_829D8ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D8AC0"))) PPC_WEAK_FUNC(sub_829D8AC0);
PPC_FUNC_IMPL(__imp__sub_829D8AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D8AC8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r31,255
	ctx.r31.s64 = 255;
	// bl 0x829d89f8
	ctx.lr = 0x829D8ADC;
	sub_829D89F8(ctx, base);
	// lbz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r7,1
	ctx.r7.s64 = 1;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d8b28
	if (cr6.eq) goto loc_829D8B28;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d8afc
	if (cr6.lt) goto loc_829D8AFC;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_829D8AFC:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r10,r11,5,0,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// clrlwi r31,r10,24
	ctx.r31.u64 = ctx.r10.u32 & 0xFF;
loc_829D8B28:
	// stb r31,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r31.u8);
	// li r11,2
	ctx.r11.s64 = 2;
	// lbz r9,33(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 33);
	// li r10,3
	ctx.r10.s64 = 3;
	// cmplwi cr6,r9,11
	cr6.compare<uint32_t>(ctx.r9.u32, 11, xer);
	// beq cr6,0x829d8b8c
	if (cr6.eq) goto loc_829D8B8C;
	// cmplwi cr6,r9,12
	cr6.compare<uint32_t>(ctx.r9.u32, 12, xer);
	// beq cr6,0x829d8b8c
	if (cr6.eq) goto loc_829D8B8C;
	// cmplwi cr6,r9,13
	cr6.compare<uint32_t>(ctx.r9.u32, 13, xer);
	// beq cr6,0x829d8b8c
	if (cr6.eq) goto loc_829D8B8C;
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, xer);
	// bne cr6,0x829d8b60
	if (!cr6.eq) goto loc_829D8B60;
	// stw r7,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r7.u32);
	// b 0x829d8b90
	goto loc_829D8B90;
loc_829D8B60:
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// beq cr6,0x829d8b84
	if (cr6.eq) goto loc_829D8B84;
	// cmplwi cr6,r9,6
	cr6.compare<uint32_t>(ctx.r9.u32, 6, xer);
	// beq cr6,0x829d8b84
	if (cr6.eq) goto loc_829D8B84;
	// cmplwi cr6,r9,14
	cr6.compare<uint32_t>(ctx.r9.u32, 14, xer);
	// bne cr6,0x829d8b90
	if (!cr6.eq) goto loc_829D8B90;
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r6,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r6.u32);
	// b 0x829d8b90
	goto loc_829D8B90;
loc_829D8B84:
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// b 0x829d8b90
	goto loc_829D8B90;
loc_829D8B8C:
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
loc_829D8B90:
	// lbz r6,6(r29)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r29.u32 + 6);
	// cmplwi cr6,r9,15
	cr6.compare<uint32_t>(ctx.r9.u32, 15, xer);
	// rlwinm r6,r6,25,7,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0x1FFFFFF;
	// stb r6,31(r30)
	PPC_STORE_U8(ctx.r30.u32 + 31, ctx.r6.u8);
	// bne cr6,0x829d8bac
	if (!cr6.eq) goto loc_829D8BAC;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x829d8bc4
	goto loc_829D8BC4;
loc_829D8BAC:
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// beq cr6,0x829d8bdc
	if (cr6.eq) goto loc_829D8BDC;
	// cmplwi cr6,r9,13
	cr6.compare<uint32_t>(ctx.r9.u32, 13, xer);
	// beq cr6,0x829d8bdc
	if (cr6.eq) goto loc_829D8BDC;
	// cmplwi cr6,r9,7
	cr6.compare<uint32_t>(ctx.r9.u32, 7, xer);
	// bne cr6,0x829d8bcc
	if (!cr6.eq) goto loc_829D8BCC;
loc_829D8BC4:
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// b 0x829d8be0
	goto loc_829D8BE0;
loc_829D8BCC:
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// bne cr6,0x829d8be0
	if (!cr6.eq) goto loc_829D8BE0;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// b 0x829d8be0
	goto loc_829D8BE0;
loc_829D8BDC:
	// stw r7,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r7.u32);
loc_829D8BE0:
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829d8c50
	if (!cr6.eq) goto loc_829D8C50;
	// lbz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// mr. r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d8c04
	if (cr0.eq) goto loc_829D8C04;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// blt cr6,0x829d8c08
	if (cr6.lt) goto loc_829D8C08;
loc_829D8C04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D8C08:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d8c50
	if (cr0.eq) goto loc_829D8C50;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d8c20
	if (cr6.lt) goto loc_829D8C20;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_829D8C20:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829d8c50
	if (cr6.eq) goto loc_829D8C50;
	// lbz r11,533(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 533);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829d8c4c
	if (cr6.eq) goto loc_829D8C4C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829d8c50
	if (!cr6.eq) goto loc_829D8C50;
loc_829D8C4C:
	// stw r7,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r7.u32);
loc_829D8C50:
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// bne cr6,0x829d8c60
	if (!cr6.eq) goto loc_829D8C60;
	// stb r7,31(r30)
	PPC_STORE_U8(ctx.r30.u32 + 31, ctx.r7.u8);
	// b 0x829d8c6c
	goto loc_829D8C6C;
loc_829D8C60:
	// lbz r11,6(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 6);
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// stb r11,31(r30)
	PPC_STORE_U8(ctx.r30.u32 + 31, ctx.r11.u8);
loc_829D8C6C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D8C74"))) PPC_WEAK_FUNC(sub_829D8C74);
PPC_FUNC_IMPL(__imp__sub_829D8C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D8C78"))) PPC_WEAK_FUNC(sub_829D8C78);
PPC_FUNC_IMPL(__imp__sub_829D8C78) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x829d89f8
	ctx.lr = 0x829D8C98;
	sub_829D89F8(ctx, base);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,4
	ctx.r9.s64 = 4;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x829d8cb8
	if (!cr6.eq) goto loc_829D8CB8;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// b 0x829d8cc4
	goto loc_829D8CC4;
loc_829D8CB8:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x829d8cc4
	if (!cr6.eq) goto loc_829D8CC4;
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
loc_829D8CC4:
	// lbz r8,37(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 37);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// rlwinm r8,r8,25,7,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x1FFFFFF;
	// stb r8,30(r31)
	PPC_STORE_U8(ctx.r31.u32 + 30, ctx.r8.u8);
	// lbz r8,6(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// rlwinm r8,r8,25,7,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x1FFFFFF;
	// stb r8,31(r31)
	PPC_STORE_U8(ctx.r31.u32 + 31, ctx.r8.u8);
	// bne cr6,0x829d8cec
	if (!cr6.eq) goto loc_829D8CEC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829d8d38
	goto loc_829D8D38;
loc_829D8CEC:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x829d8cfc
	if (!cr6.eq) goto loc_829D8CFC;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x829d8d38
	goto loc_829D8D38;
loc_829D8CFC:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x829d8d0c
	if (!cr6.eq) goto loc_829D8D0C;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// b 0x829d8d3c
	goto loc_829D8D3C;
loc_829D8D0C:
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x829d8d1c
	if (!cr6.eq) goto loc_829D8D1C;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// b 0x829d8d3c
	goto loc_829D8D3C;
loc_829D8D1C:
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x829d8d2c
	if (!cr6.eq) goto loc_829D8D2C;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x829d8d38
	goto loc_829D8D38;
loc_829D8D2C:
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x829d8d3c
	if (!cr6.eq) goto loc_829D8D3C;
	// li r11,6
	ctx.r11.s64 = 6;
loc_829D8D38:
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_829D8D3C:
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

__attribute__((alias("__imp__sub_829D8D54"))) PPC_WEAK_FUNC(sub_829D8D54);
PPC_FUNC_IMPL(__imp__sub_829D8D54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D8D58"))) PPC_WEAK_FUNC(sub_829D8D58);
PPC_FUNC_IMPL(__imp__sub_829D8D58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829D8D60;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bgt cr6,0x829d9000
	if (cr6.gt) goto loc_829D9000;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27736
	ctx.r12.s64 = ctx.r12.s64 + -27736;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32098
	ctx.r12.s64 = -2103574528;
	// nop 
	// addi r12,r12,-29264
	ctx.r12.s64 = ctx.r12.s64 + -29264;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_829D8DB0;
	case 1:
		goto loc_829D8DF4;
	case 2:
		goto loc_829D8E08;
	case 3:
		goto loc_829D8E1C;
	case 4:
		goto loc_829D8EA0;
	case 5:
		goto loc_829D8EA8;
	case 6:
		goto loc_829D8EB0;
	case 7:
		goto loc_829D8ED8;
	case 8:
		goto loc_829D8EE0;
	case 9:
		goto loc_829D8EE8;
	case 10:
		goto loc_829D8F38;
	case 11:
		goto loc_829D8F88;
	case 12:
		goto loc_829D8FEC;
	case 13:
		goto loc_829D8FEC;
	case 14:
		goto loc_829D8FF4;
	case 15:
		goto loc_829D8FFC;
	default:
		return;
	}
loc_829D8DB0:
	// lbz r11,33(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d8ddc
	if (cr0.eq) goto loc_829D8DDC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x829d8dd8
	if (!cr6.gt) goto loc_829D8DD8;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x829d8dec
	if (cr6.eq) goto loc_829D8DEC;
	// ble cr6,0x829d8ddc
	if (!cr6.gt) goto loc_829D8DDC;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bgt cr6,0x829d8ddc
	if (cr6.gt) goto loc_829D8DDC;
loc_829D8DD8:
	// li r28,4
	ctx.r28.s64 = 4;
loc_829D8DDC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829d8ac0
	ctx.lr = 0x829D8DE8;
	sub_829D8AC0(ctx, base);
	// b 0x829d9000
	goto loc_829D9000;
loc_829D8DEC:
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x829d8ddc
	goto loc_829D8DDC;
loc_829D8DF4:
	// li r28,2
	ctx.r28.s64 = 2;
loc_829D8DF8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829d89f8
	ctx.lr = 0x829D8E04;
	sub_829D89F8(ctx, base);
	// b 0x829d9000
	goto loc_829D9000;
loc_829D8E08:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r28,5
	ctx.r28.s64 = 5;
	// bl 0x829d8c78
	ctx.lr = 0x829D8E18;
	sub_829D8C78(ctx, base);
	// b 0x829d9000
	goto loc_829D9000;
loc_829D8E1C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r28,6
	ctx.r28.s64 = 6;
	// bl 0x829d89f8
	ctx.lr = 0x829D8E2C;
	sub_829D89F8(ctx, base);
	// lbz r11,41(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 41);
	// stb r11,26(r30)
	PPC_STORE_U8(ctx.r30.u32 + 26, ctx.r11.u8);
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d8e44
	if (cr0.eq) goto loc_829D8E44;
	// li r29,1
	ctx.r29.s64 = 1;
loc_829D8E44:
	// rlwinm. r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d8e54
	if (cr0.eq) goto loc_829D8E54;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// ori r29,r10,2
	ctx.r29.u64 = ctx.r10.u64 | 2;
loc_829D8E54:
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829d8e64
	if (cr0.eq) goto loc_829D8E64;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// ori r29,r10,4
	ctx.r29.u64 = ctx.r10.u64 | 4;
loc_829D8E64:
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d8e74
	if (cr0.eq) goto loc_829D8E74;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// ori r29,r11,8
	ctx.r29.u64 = ctx.r11.u64 | 8;
loc_829D8E74:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r11,r11,17920
	ctx.r11.s64 = ctx.r11.s64 + 17920;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// lbz r11,3(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x829d8e98
	if (cr6.eq) goto loc_829D8E98;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// ori r29,r11,16
	ctx.r29.u64 = ctx.r11.u64 | 16;
loc_829D8E98:
	// stb r29,24(r30)
	PPC_STORE_U8(ctx.r30.u32 + 24, ctx.r29.u8);
	// b 0x829d9000
	goto loc_829D9000;
loc_829D8EA0:
	// li r28,7
	ctx.r28.s64 = 7;
	// b 0x829d8df8
	goto loc_829D8DF8;
loc_829D8EA8:
	// li r28,8
	ctx.r28.s64 = 8;
	// b 0x829d8df8
	goto loc_829D8DF8;
loc_829D8EB0:
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829d8ed0
	if (cr6.eq) goto loc_829D8ED0;
	// ble cr6,0x829d9000
	if (!cr6.gt) goto loc_829D9000;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x829d9000
	if (cr6.gt) goto loc_829D9000;
	// li r28,10
	ctx.r28.s64 = 10;
	// b 0x829d8df8
	goto loc_829D8DF8;
loc_829D8ED0:
	// li r28,9
	ctx.r28.s64 = 9;
	// b 0x829d8df8
	goto loc_829D8DF8;
loc_829D8ED8:
	// li r28,11
	ctx.r28.s64 = 11;
	// b 0x829d8df8
	goto loc_829D8DF8;
loc_829D8EE0:
	// li r28,12
	ctx.r28.s64 = 12;
	// b 0x829d8df8
	goto loc_829D8DF8;
loc_829D8EE8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r28,13
	ctx.r28.s64 = 13;
	// bl 0x829d89f8
	ctx.lr = 0x829D8EF8;
	sub_829D89F8(ctx, base);
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829d8f1c
	if (cr6.eq) goto loc_829D8F1C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829d8f2c
	if (cr6.eq) goto loc_829D8F2C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829d8f24
	if (cr6.eq) goto loc_829D8F24;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x829d9000
	if (!cr6.eq) goto loc_829D9000;
loc_829D8F1C:
	// stw r29,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r29.u32);
	// b 0x829d9000
	goto loc_829D9000;
loc_829D8F24:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829d8f30
	goto loc_829D8F30;
loc_829D8F2C:
	// li r11,2
	ctx.r11.s64 = 2;
loc_829D8F30:
	// stw r11,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r11.u32);
	// b 0x829d9000
	goto loc_829D9000;
loc_829D8F38:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r28,16
	ctx.r28.s64 = 16;
	// bl 0x829d89f8
	ctx.lr = 0x829D8F48;
	sub_829D89F8(ctx, base);
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829d8f7c
	if (cr6.eq) goto loc_829D8F7C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829d8f74
	if (cr6.eq) goto loc_829D8F74;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829d8f6c
	if (cr6.eq) goto loc_829D8F6C;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x829d8f80
	goto loc_829D8F80;
loc_829D8F6C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x829d8f80
	goto loc_829D8F80;
loc_829D8F74:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x829d8f80
	goto loc_829D8F80;
loc_829D8F7C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D8F80:
	// stb r11,25(r30)
	PPC_STORE_U8(ctx.r30.u32 + 25, ctx.r11.u8);
	// b 0x829d9000
	goto loc_829D9000;
loc_829D8F88:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r29,255
	ctx.r29.s64 = 255;
	// bl 0x829d89f8
	ctx.lr = 0x829D8F9C;
	sub_829D89F8(ctx, base);
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d8fe4
	if (cr6.eq) goto loc_829D8FE4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d8fb4
	if (cr6.lt) goto loc_829D8FB4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D8FB4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r10,r11,5,0,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// clrlwi r29,r10,24
	ctx.r29.u64 = ctx.r10.u32 & 0xFF;
loc_829D8FE4:
	// stb r29,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r29.u8);
	// b 0x829d9000
	goto loc_829D9000;
loc_829D8FEC:
	// li r28,15
	ctx.r28.s64 = 15;
	// b 0x829d8df8
	goto loc_829D8DF8;
loc_829D8FF4:
	// li r28,14
	ctx.r28.s64 = 14;
	// b 0x829d8df8
	goto loc_829D8DF8;
loc_829D8FFC:
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_829D9000:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D900C"))) PPC_WEAK_FUNC(sub_829D900C);
PPC_FUNC_IMPL(__imp__sub_829D900C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9010"))) PPC_WEAK_FUNC(sub_829D9010);
PPC_FUNC_IMPL(__imp__sub_829D9010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829D9018;
	__savegprlr_26(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r31,r11,6544
	ctx.r31.s64 = ctx.r11.s64 + 6544;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// addi r29,r10,26320
	ctx.r29.s64 = ctx.r10.s64 + 26320;
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lbz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 120);
	// clrlwi. r11,r9,31
	ctx.r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9184
	if (cr0.eq) goto loc_829D9184;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9184
	if (cr0.eq) goto loc_829D9184;
	// lbz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// extsb r30,r10
	ctx.r30.s64 = ctx.r10.s8;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// beq cr6,0x829d90a8
	if (cr6.eq) goto loc_829D90A8;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d90a8
	if (cr6.eq) goto loc_829D90A8;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d907c
	if (cr6.lt) goto loc_829D907C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D907C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r7,r10,27
	ctx.r7.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r6,r11,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_829D90A8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r26,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r26.u8);
	// addi r11,r11,26268
	ctx.r11.s64 = ctx.r11.s64 + 26268;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r8,14
	ctx.r8.s64 = 14;
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r3,r29,2176
	ctx.r3.s64 = ctx.r29.s64 + 2176;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82881498
	ctx.lr = 0x829D90EC;
	sub_82881498(ctx, base);
	// lwz r11,2212(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2212);
	// li r10,128
	ctx.r10.s64 = 128;
	// stw r6,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r6.u32);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stb r7,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r7.u8);
	// clrlwi r9,r3,25
	ctx.r9.u64 = ctx.r3.u32 & 0x7F;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r31,116
	ctx.r4.s64 = ctx.r31.s64 + 116;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// or r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 | ctx.r11.u64;
	// li r5,68
	ctx.r5.s64 = 68;
	// stb r11,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x829D9124;
	sub_82A12C20(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r10,3
	ctx.r10.s64 = 3;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,200(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// bne cr6,0x829d9174
	if (!cr6.eq) goto loc_829D9174;
	// lbz r11,153(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 153);
	// rlwinm. r11,r11,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9174
	if (cr0.eq) goto loc_829D9174;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x829d7830
	ctx.lr = 0x829D9154;
	sub_829D7830(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r6,r1,240
	ctx.r6.s64 = ctx.r1.s64 + 240;
	// addi r3,r11,30688
	ctx.r3.s64 = ctx.r11.s64 + 30688;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bl 0x829d93b0
	ctx.lr = 0x829D916C;
	sub_829D93B0(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,200(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
loc_829D9174:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x829d94c0
	ctx.lr = 0x829D917C;
	sub_829D94C0(ctx, base);
	// lbz r3,120(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 120);
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
loc_829D9184:
	// lbz r8,280(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r30,r11,17920
	ctx.r30.s64 = ctx.r11.s64 + 17920;
	// cmplwi cr6,r8,8
	cr6.compare<uint32_t>(ctx.r8.u32, 8, xer);
	// beq cr6,0x829d9354
	if (cr6.eq) goto loc_829D9354;
	// lbz r11,122(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 122);
	// lbz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// rlwinm. r11,r11,0,27,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x18;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d91b0
	if (!cr0.eq) goto loc_829D91B0;
loc_829D91A8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829d922c
	goto loc_829D922C;
loc_829D91B0:
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x829d91d8
	if (!cr6.eq) goto loc_829D91D8;
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x829d91a8
	if (cr6.eq) goto loc_829D91A8;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
loc_829D91D0:
	// bne cr6,0x829d9228
	if (!cr6.eq) goto loc_829D9228;
	// b 0x829d91a8
	goto loc_829D91A8;
loc_829D91D8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829d921c
	if (!cr6.eq) goto loc_829D921C;
	// lbz r11,149(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 149);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x829d91a8
	if (cr6.eq) goto loc_829D91A8;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x829d91a8
	if (cr6.eq) goto loc_829D91A8;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x829d91a8
	if (cr6.eq) goto loc_829D91A8;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x829d91a8
	if (cr6.eq) goto loc_829D91A8;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x829d91a8
	if (cr6.eq) goto loc_829D91A8;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x829d91a8
	if (cr6.eq) goto loc_829D91A8;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// b 0x829d91d0
	goto loc_829D91D0;
loc_829D921C:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x829d922c
	if (cr6.eq) goto loc_829D922C;
loc_829D9228:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_829D922C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9354
	if (cr0.eq) goto loc_829D9354;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x829d9354
	if (cr6.eq) goto loc_829D9354;
	// clrlwi r11,r9,31
	ctx.r11.u64 = ctx.r9.u32 & 0x1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829d92a0
	if (!cr6.eq) goto loc_829D92A0;
	// lbz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x829d9284
	if (!cr6.eq) goto loc_829D9284;
	// lbz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 188);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829d9284
	if (!cr6.eq) goto loc_829D9284;
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r10,204(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 204);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x829d9284
	if (!cr6.lt) goto loc_829D9284;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829d93a4
	goto loc_829D93A4;
loc_829D9284:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bl 0x829d8d58
	ctx.lr = 0x829D9290;
	sub_829D8D58(ctx, base);
	// lbz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stb r11,3(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3, ctx.r11.u8);
	// b 0x829d9350
	goto loc_829D9350;
loc_829D92A0:
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829d92b4
	if (cr6.eq) goto loc_829D92B4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x829d9354
	if (!cr6.eq) goto loc_829D9354;
loc_829D92B4:
	// bl 0x827879c8
	ctx.lr = 0x829D92B8;
	sub_827879C8(ctx, base);
	// lbz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829d92d4
	if (cr6.eq) goto loc_829D92D4;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stb r3,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r3.u8);
	// b 0x829d92d8
	goto loc_829D92D8;
loc_829D92D4:
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
loc_829D92D8:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lfs f0,9948(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9948);
	ctx.f0.f64 = double(temp.f32);
	// lbz r9,32(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// sth r11,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r11.u16);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// divw r7,r11,r9
	ctx.r7.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// mullw r7,r7,r9
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// twllei r9,0
	// subf. r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// twlgei r10,-1
	// bne 0x829d9354
	if (!cr0.eq) goto loc_829D9354;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// li r27,17
	ctx.r27.s64 = 17;
	// bl 0x829d89f8
	ctx.lr = 0x829D9350;
	sub_829D89F8(ctx, base);
loc_829D9350:
	// lbz r8,280(r29)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
loc_829D9354:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-20848
	ctx.r11.s64 = ctx.r11.s64 + -20848;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829d9378
	if (!cr0.eq) goto loc_829D9378;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x829d937c
	if (!cr6.eq) goto loc_829D937C;
loc_829D9378:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_829D937C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9390
	if (cr0.eq) goto loc_829D9390;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x829d93a0
	if (!cr6.eq) goto loc_829D93A0;
loc_829D9390:
	// li r11,255
	ctx.r11.s64 = 255;
	// sth r26,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r26.u16);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stb r11,2(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2, ctx.r11.u8);
loc_829D93A0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_829D93A4:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D93AC"))) PPC_WEAK_FUNC(sub_829D93AC);
PPC_FUNC_IMPL(__imp__sub_829D93AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D93B0"))) PPC_WEAK_FUNC(sub_829D93B0);
PPC_FUNC_IMPL(__imp__sub_829D93B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829D93B8;
	__savegprlr_25(ctx, base);
	// stfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f29.u64);
	// stfd f30,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f30.u64);
	// stfd f31,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lfs f31,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// lfs f30,1064(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1064);
	ctx.f30.f64 = double(temp.f32);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lfs f29,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f29.f64 = double(temp.f32);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r26,r6,-4
	ctx.r26.s64 = ctx.r6.s64 + -4;
	// addi r27,r3,-8
	ctx.r27.s64 = ctx.r3.s64 + -8;
loc_829D9400:
	// li r9,6
	ctx.r9.s64 = 6;
	// fmr f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f29.f64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r28,-4
	ctx.r10.s64 = ctx.r28.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829D9414:
	// add r9,r31,r11
	ctx.r9.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lfsu f13,4(r10)
	ctx.fpscr.disableFlushMode();
	ea = 4 + ctx.r10.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f13.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lfsx f12,r9,r30
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f0,f12,f13,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + ctx.f0.f64));
	// bdnz 0x829d9414
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829D9414;
	// lfsu f13,56(r27)
	ea = 56 + ctx.r27.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f13.f64 = double(temp.f32);
	ctx.r27.u32 = ea;
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fmuls f1,f0,f30
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// bl 0x82f31b50
	ctx.lr = 0x829D9440;
	sub_82F31B50(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// addi r31,r31,7
	ctx.r31.s64 = ctx.r31.s64 + 7;
	// cmpwi cr6,r31,63
	cr6.compare<int32_t>(ctx.r31.s32, 63, xer);
	// fadds f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// fdivs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 / ctx.f0.f64));
	// stfsu f0,4(r26)
	ea = 4 + ctx.r26.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r26.u32 = ea;
	// blt cr6,0x829d9400
	if (cr6.lt) goto loc_829D9400;
	// li r9,9
	ctx.r9.s64 = 9;
	// fmr f0,f29
	ctx.f0.f64 = ctx.f29.f64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r29,-4
	ctx.r10.s64 = ctx.r29.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829D9470:
	// addi r9,r11,63
	ctx.r9.s64 = ctx.r11.s64 + 63;
	// lfsu f13,4(r10)
	ctx.fpscr.disableFlushMode();
	ea = 4 + ctx.r10.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f13.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lfsx f12,r9,r30
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f0,f12,f13,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + ctx.f0.f64));
	// bdnz 0x829d9470
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829D9470;
	// lfs f13,576(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 576);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fmuls f1,f0,f30
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// bl 0x82f31b50
	ctx.lr = 0x829D949C;
	sub_82F31B50(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// fadds f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// fdivs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 / ctx.f0.f64));
	// stfs f0,0(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 0, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-88(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f30,-80(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D94C0"))) PPC_WEAK_FUNC(sub_829D94C0);
PPC_FUNC_IMPL(__imp__sub_829D94C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829D94C8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829d95e4
	if (!cr6.eq) goto loc_829D95E4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d95e4
	if (cr0.eq) goto loc_829D95E4;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r29,r11,84
	ctx.r29.s64 = ctx.r11.s64 + 84;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// li r24,0
	ctx.r24.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d95e4
	if (cr0.eq) goto loc_829D95E4;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r28,r9,-13460
	ctx.r28.s64 = ctx.r9.s64 + -13460;
	// addi r27,r10,-13460
	ctx.r27.s64 = ctx.r10.s64 + -13460;
	// addi r26,r11,-13460
	ctx.r26.s64 = ctx.r11.s64 + -13460;
loc_829D952C:
	// li r3,108
	ctx.r3.s64 = 108;
	// bl 0x821b0158
	ctx.lr = 0x829D9534;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829d95a8
	if (cr0.eq) goto loc_829D95A8;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// addi r4,r30,36
	ctx.r4.s64 = ctx.r30.s64 + 36;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lbz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r26,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r26.u32);
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// stb r11,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r11.u8);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// lbz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x829D9598;
	sub_82A12C20(ctx, base);
	// lfs f0,104(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,104(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x829d95ac
	goto loc_829D95AC;
loc_829D95A8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829D95AC:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829d95c4
	if (cr6.eq) goto loc_829D95C4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,108
	ctx.r5.s64 = 108;
	// lwzx r3,r25,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r11.u32);
	// bl 0x827876a8
	ctx.lr = 0x829D95C4;
	sub_827876A8(ctx, base);
loc_829D95C4:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(ctx.r24.u32, ctx.r11.u32, xer);
	// blt cr6,0x829d952c
	if (cr6.lt) goto loc_829D952C;
loc_829D95E4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D95EC"))) PPC_WEAK_FUNC(sub_829D95EC);
PPC_FUNC_IMPL(__imp__sub_829D95EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D95F0"))) PPC_WEAK_FUNC(sub_829D95F0);
PPC_FUNC_IMPL(__imp__sub_829D95F0) {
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
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r11,17940
	ctx.r31.s64 = ctx.r11.s64 + 17940;
	// lbz r3,17940(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 17940);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x829d9668
	if (cr6.lt) goto loc_829D9668;
	// cmplwi cr6,r3,22
	cr6.compare<uint32_t>(ctx.r3.u32, 22, xer);
	// bgt cr6,0x829d9668
	if (cr6.gt) goto loc_829D9668;
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x829d9634
	if (cr6.lt) goto loc_829D9634;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D9634:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r11,944(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d9668
	if (cr0.eq) goto loc_829D9668;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x829d96b8
	ctx.lr = 0x829D9664;
	sub_829D96B8(ctx, base);
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
loc_829D9668:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// ble cr6,0x829d9688
	if (!cr6.gt) goto loc_829D9688;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
loc_829D9688:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x829d96a0
	if (cr6.eq) goto loc_829D96A0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x8278c120
	ctx.lr = 0x829D96A0;
	sub_8278C120(ctx, base);
loc_829D96A0:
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

__attribute__((alias("__imp__sub_829D96B8"))) PPC_WEAK_FUNC(sub_829D96B8);
PPC_FUNC_IMPL(__imp__sub_829D96B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x829d96e0
	if (cr6.lt) goto loc_829D96E0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829D96E0:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// addi r31,r11,116
	ctx.r31.s64 = ctx.r11.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// rlwimi r10,r11,5,0,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 5) & 0xFFFFFFE0) | (ctx.r10.u64 & 0xFFFFFFFF0000001F);
	// stb r10,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r10.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D9728;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,-32768
	cr6.compare<int32_t>(ctx.r11.s32, -32768, xer);
	// bge cr6,0x829d9748
	if (!cr6.lt) goto loc_829D9748;
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// b 0x829d97a0
	goto loc_829D97A0;
loc_829D9748:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D975C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,32767
	cr6.compare<int32_t>(ctx.r11.s32, 32767, xer);
	// ble cr6,0x829d977c
	if (!cr6.gt) goto loc_829D977C;
	// li r11,32767
	ctx.r11.s64 = 32767;
	// b 0x829d97a0
	goto loc_829D97A0;
loc_829D977C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D9790;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_829D97A0:
	// sth r11,4(r30)
	PPC_STORE_U16(ctx.r30.u32 + 4, ctx.r11.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D97B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,-32768
	cr6.compare<int32_t>(ctx.r11.s32, -32768, xer);
	// bge cr6,0x829d97d8
	if (!cr6.lt) goto loc_829D97D8;
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// b 0x829d9830
	goto loc_829D9830;
loc_829D97D8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D97EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,32767
	cr6.compare<int32_t>(ctx.r11.s32, 32767, xer);
	// ble cr6,0x829d980c
	if (!cr6.gt) goto loc_829D980C;
	// li r11,32767
	ctx.r11.s64 = 32767;
	// b 0x829d9830
	goto loc_829D9830;
loc_829D980C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D9820;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_829D9830:
	// sth r11,6(r30)
	PPC_STORE_U16(ctx.r30.u32 + 6, ctx.r11.u16);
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

__attribute__((alias("__imp__sub_829D984C"))) PPC_WEAK_FUNC(sub_829D984C);
PPC_FUNC_IMPL(__imp__sub_829D984C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9850"))) PPC_WEAK_FUNC(sub_829D9850);
PPC_FUNC_IMPL(__imp__sub_829D9850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D9858;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r9,2(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-14656
	ctx.r10.s64 = ctx.r10.s64 + -14656;
loc_829D9870:
	// lbzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x829d98fc
	if (cr6.eq) goto loc_829D98FC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// blt cr6,0x829d9870
	if (cr6.lt) goto loc_829D9870;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D988C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9a14
	if (cr0.eq) goto loc_829D9A14;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x821b0158
	ctx.lr = 0x829D989C;
	sub_821B0158(ctx, base);
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829D98AC;
	sub_82A0FBE0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,80
	ctx.r5.s64 = 80;
	// bl 0x82a12c20
	ctx.lr = 0x829D98BC;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D98C4;
	sub_82A10550(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(ctx.r31.s32, -1, xer);
	// beq cr6,0x829d9908
	if (cr6.eq) goto loc_829D9908;
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// addi r11,r11,-26680
	ctx.r11.s64 = ctx.r11.s64 + -26680;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x829d9904
	if (cr6.eq) goto loc_829D9904;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// b 0x829d9908
	goto loc_829D9908;
loc_829D98FC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829d988c
	goto loc_829D988C;
loc_829D9904:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829D9908:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r31,4
	ctx.r31.s64 = 4;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// addi r5,r11,396
	ctx.r5.s64 = ctx.r11.s64 + 396;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r30,r11,7640
	ctx.r30.s64 = ctx.r11.s64 + 7640;
loc_829D9928:
	// clrlwi r7,r4,24
	ctx.r7.u64 = ctx.r4.u32 & 0xFF;
	// li r8,0
	ctx.r8.s64 = 0;
loc_829D9930:
	// li r6,-1
	ctx.r6.s64 = -1;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bge cr6,0x829d9960
	if (!cr6.lt) goto loc_829D9960;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// bge cr6,0x829d9960
	if (!cr6.lt) goto loc_829D9960;
	// mulli r11,r7,18
	ctx.r11.s64 = ctx.r7.s64 * 18;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r30,192
	ctx.r10.s64 = ctx.r30.s64 + 192;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// b 0x829d9964
	goto loc_829D9964;
loc_829D9960:
	// li r11,255
	ctx.r11.s64 = 255;
loc_829D9964:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x829d99cc
	if (!cr6.lt) goto loc_829D99CC;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829d99cc
	if (cr6.eq) goto loc_829D99CC;
	// li r10,32
	ctx.r10.s64 = 32;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r29,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r29.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r10,r3,r10
	temp.u8 = (~ctx.r3.u32 + ctx.r10.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r3.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x829d99cc
	if (cr6.eq) goto loc_829D99CC;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x825457a0
	ctx.lr = 0x829D99B4;
	sub_825457A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d99cc
	if (cr0.eq) goto loc_829D99CC;
	// lfs f2,152(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82787a18
	ctx.lr = 0x829D99C8;
	sub_82787A18(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
loc_829D99CC:
	// add r11,r31,r8
	ctx.r11.u64 = ctx.r31.u64 + ctx.r8.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,18
	cr6.compare<int32_t>(ctx.r8.s32, 18, xer);
	// sthx r6,r11,r10
	PPC_STORE_U16(ctx.r11.u32 + ctx.r10.u32, ctx.r6.u16);
	// blt cr6,0x829d9930
	if (cr6.lt) goto loc_829D9930;
	// addi r31,r31,18
	ctx.r31.s64 = ctx.r31.s64 + 18;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// cmpwi cr6,r31,40
	cr6.compare<int32_t>(ctx.r31.s32, 40, xer);
	// blt cr6,0x829d9928
	if (cr6.lt) goto loc_829D9928;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,17960
	ctx.r11.s64 = ctx.r11.s64 + 17960;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x8278c120
	ctx.lr = 0x829D9A14;
	sub_8278C120(ctx, base);
loc_829D9A14:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D9A1C"))) PPC_WEAK_FUNC(sub_829D9A1C);
PPC_FUNC_IMPL(__imp__sub_829D9A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9A20"))) PPC_WEAK_FUNC(sub_829D9A20);
PPC_FUNC_IMPL(__imp__sub_829D9A20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829D9A28;
	__savegprlr_24(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,388(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 388);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829d9bbc
	if (cr6.eq) goto loc_829D9BBC;
	// lwz r25,1512(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1512);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x829d9bbc
	if (cr6.eq) goto loc_829D9BBC;
	// lwz r11,1516(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1516);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829d9bbc
	if (cr6.eq) goto loc_829D9BBC;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r28,10
	ctx.r28.s64 = 10;
	// addi r26,r11,17960
	ctx.r26.s64 = ctx.r11.s64 + 17960;
loc_829D9A6C:
	// divw r11,r27,r28
	ctx.r11.s32 = PPCDivide(ctx.r27.s32, ctx.r28.s32);
	// li r30,0
	ctx.r30.s64 = 0;
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
	// mulli r29,r11,10
	ctx.r29.s64 = ctx.r11.s64 * 10;
loc_829D9A80:
	// divw r11,r30,r28
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r28.s32);
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r31,r11,32
	ctx.r31.s64 = ctx.r11.s64 + 32;
	// lbz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// rlwinm. r11,r11,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9ba4
	if (cr0.eq) goto loc_829D9BA4;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x821b0158
	ctx.lr = 0x829D9AB0;
	sub_821B0158(ctx, base);
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829D9AC0;
	sub_82A0FBE0(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,80
	ctx.r5.s64 = 80;
	// bl 0x82a12c20
	ctx.lr = 0x829D9AD0;
	sub_82A12C20(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D9AD8;
	sub_82A10550(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r11,512
	ctx.r11.s64 = 33554432;
	// rlwinm r10,r10,0,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE000000;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x829d9b44
	if (!cr6.eq) goto loc_829D9B44;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829d9b44
	if (cr6.eq) goto loc_829D9B44;
	// li r11,2
	ctx.r11.s64 = 2;
	// lbz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,2
	ctx.r4.s64 = 2;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r3,r26,32
	ctx.r3.s64 = ctx.r26.s64 + 32;
	// lbz r9,1(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// rlwimi r9,r11,30,26,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 30) & 0x20) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFDF);
	// clrlwi r11,r9,26
	ctx.r11.u64 = ctx.r9.u32 & 0x3F;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// rlwimi r11,r10,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// lbz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// rlwimi r10,r11,0,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// stb r10,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r10.u8);
	// bl 0x8278c120
	ctx.lr = 0x829D9B44;
	sub_8278C120(ctx, base);
loc_829D9B44:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x829d9ba4
	if (!cr6.eq) goto loc_829D9BA4;
	// li r11,3
	ctx.r11.s64 = 3;
	// lbz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r26,32
	ctx.r3.s64 = ctx.r26.s64 + 32;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rlwimi r9,r11,30,26,26
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r11.u32, 30) & 0x20) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFDF);
	// clrlwi r11,r9,26
	ctx.r11.u64 = ctx.r9.u32 & 0x3F;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// rlwimi r11,r10,0,28,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFFF0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// lbz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// rlwimi r10,r11,0,24,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xF0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF0F);
	// stb r10,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r10.u8);
	// bl 0x8278c120
	ctx.lr = 0x829D9BA4;
	sub_8278C120(ctx, base);
loc_829D9BA4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// blt cr6,0x829d9a80
	if (cr6.lt) goto loc_829D9A80;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,10
	cr6.compare<int32_t>(ctx.r27.s32, 10, xer);
	// blt cr6,0x829d9a6c
	if (cr6.lt) goto loc_829D9A6C;
loc_829D9BBC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D9BC4"))) PPC_WEAK_FUNC(sub_829D9BC4);
PPC_FUNC_IMPL(__imp__sub_829D9BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9BC8"))) PPC_WEAK_FUNC(sub_829D9BC8);
PPC_FUNC_IMPL(__imp__sub_829D9BC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829D9BD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,6400
	ctx.r3.s64 = 6400;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x829D9BE4;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829d9c24
	if (cr0.eq) goto loc_829D9C24;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251b968
	ctx.lr = 0x829D9BF8;
	sub_8251B968(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,27344
	ctx.r11.s64 = ctx.r11.s64 + 27344;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x829D9C08;
	sub_822DCA78(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r3,6392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6392, ctx.r3.u32);
	// stw r11,6396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6396, ctx.r11.u32);
	// addi r11,r10,27308
	ctx.r11.s64 = ctx.r10.s64 + 27308;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x829d9c28
	goto loc_829D9C28;
loc_829D9C24:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829D9C28:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x829d9c38
	if (!cr6.eq) goto loc_829D9C38;
loc_829D9C30:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829d9c80
	goto loc_829D9C80;
loc_829D9C38:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D9C4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d9c70
	if (!cr0.eq) goto loc_829D9C70;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D9C6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829d9c30
	goto loc_829D9C30;
loc_829D9C70:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829D9C7C;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829D9C80:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D9C88"))) PPC_WEAK_FUNC(sub_829D9C88);
PPC_FUNC_IMPL(__imp__sub_829D9C88) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x829d9ce0
	ctx.lr = 0x829D9CA8;
	sub_829D9CE0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9cc0
	if (cr0.eq) goto loc_829D9CC0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829d9cc0
	if (cr6.eq) goto loc_829D9CC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829D9CC0;
	sub_82A10550(ctx, base);
loc_829D9CC0:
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

__attribute__((alias("__imp__sub_829D9CDC"))) PPC_WEAK_FUNC(sub_829D9CDC);
PPC_FUNC_IMPL(__imp__sub_829D9CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9CE0"))) PPC_WEAK_FUNC(sub_829D9CE0);
PPC_FUNC_IMPL(__imp__sub_829D9CE0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,27344
	ctx.r11.s64 = ctx.r11.s64 + 27344;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c94218
	ctx.lr = 0x829D9D08;
	sub_82C94218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251ba90
	ctx.lr = 0x829D9D10;
	sub_8251BA90(ctx, base);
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

__attribute__((alias("__imp__sub_829D9D24"))) PPC_WEAK_FUNC(sub_829D9D24);
PPC_FUNC_IMPL(__imp__sub_829D9D24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9D28"))) PPC_WEAK_FUNC(sub_829D9D28);
PPC_FUNC_IMPL(__imp__sub_829D9D28) {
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
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// bl 0x8251bb50
	ctx.lr = 0x829D9D48;
	sub_8251BB50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9d68
	if (cr0.eq) goto loc_829D9D68;
	// bl 0x822dca78
	ctx.lr = 0x829D9D54;
	sub_822DCA78(ctx, base);
	// mulli r11,r30,1000
	ctx.r11.s64 = ctx.r30.s64 * 1000;
	// stw r3,6392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6392, ctx.r3.u32);
	// stw r11,6396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6396, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829d9d6c
	goto loc_829D9D6C;
loc_829D9D68:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829D9D6C:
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

__attribute__((alias("__imp__sub_829D9D84"))) PPC_WEAK_FUNC(sub_829D9D84);
PPC_FUNC_IMPL(__imp__sub_829D9D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9D88"))) PPC_WEAK_FUNC(sub_829D9D88);
PPC_FUNC_IMPL(__imp__sub_829D9D88) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829D9DC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829d9dd0
	if (!cr0.eq) goto loc_829D9DD0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829d9e04
	goto loc_829D9E04;
loc_829D9DD0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251da18
	ctx.lr = 0x829D9DDC;
	sub_8251DA18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829d9dec
	if (cr0.eq) goto loc_829D9DEC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829d9e04
	goto loc_829D9E04;
loc_829D9DEC:
	// bl 0x822dca78
	ctx.lr = 0x829D9DF0;
	sub_822DCA78(ctx, base);
	// lwz r11,6392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6392);
	// lwz r10,6396(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6396);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
loc_829D9E04:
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

__attribute__((alias("__imp__sub_829D9E1C"))) PPC_WEAK_FUNC(sub_829D9E1C);
PPC_FUNC_IMPL(__imp__sub_829D9E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9E20"))) PPC_WEAK_FUNC(sub_829D9E20);
PPC_FUNC_IMPL(__imp__sub_829D9E20) {
	PPC_FUNC_PROLOGUE();
	// b 0x8251dfd0
	sub_8251DFD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D9E24"))) PPC_WEAK_FUNC(sub_829D9E24);
PPC_FUNC_IMPL(__imp__sub_829D9E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9E28"))) PPC_WEAK_FUNC(sub_829D9E28);
PPC_FUNC_IMPL(__imp__sub_829D9E28) {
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
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82c94218
	ctx.lr = 0x829D9E4C;
	sub_82C94218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251e040
	ctx.lr = 0x829D9E58;
	sub_8251E040(ctx, base);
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

__attribute__((alias("__imp__sub_829D9E70"))) PPC_WEAK_FUNC(sub_829D9E70);
PPC_FUNC_IMPL(__imp__sub_829D9E70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829D9E78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829d9e94
	if (!cr6.eq) goto loc_829D9E94;
	// bl 0x8247bf30
	ctx.lr = 0x829D9E90;
	sub_8247BF30(ctx, base);
	// b 0x829d9e98
	goto loc_829D9E98;
loc_829D9E94:
	// bl 0x8247bf90
	ctx.lr = 0x829D9E98;
	sub_8247BF90(ctx, base);
loc_829D9E98:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-20652(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lbz r11,7064(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7064);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829d9fbc
	if (cr0.eq) goto loc_829D9FBC;
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// addi r29,r11,-10908
	ctx.r29.s64 = ctx.r11.s64 + -10908;
loc_829D9EBC:
	// lwz r10,-20784(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r9,r11,4195
	ctx.r9.s64 = ctx.r11.s64 + 4195;
	// addi r8,r11,547
	ctx.r8.s64 = ctx.r11.s64 + 547;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,224(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 224);
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// mulli r11,r11,49
	ctx.r11.s64 = ctx.r11.s64 * 49;
	// ldx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r9.u32 + ctx.r10.u32);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stdx r10,r8,r31
	PPC_STORE_U64(ctx.r8.u32 + ctx.r31.u32, ctx.r10.u64);
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r3,r11,4440
	ctx.r3.s64 = ctx.r11.s64 + 4440;
	// bl 0x82a11f80
	ctx.lr = 0x829D9EF8;
	sub_82A11F80(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// blt cr6,0x829d9ebc
	if (cr6.lt) goto loc_829D9EBC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r5,71
	ctx.r5.s64 = 71;
	// addi r3,r31,4832
	ctx.r3.s64 = ctx.r31.s64 + 4832;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mulli r10,r9,72
	ctx.r10.s64 = ctx.r9.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a11f80
	ctx.lr = 0x829D9F34;
	sub_82A11F80(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lhz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// sth r11,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r11.u16);
	// bne 0x829d9f54
	if (!cr0.eq) goto loc_829D9F54;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x829d9f64
	goto loc_829D9F64;
loc_829D9F54:
	// lwz r11,1064(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1064);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8227caf8
	ctx.lr = 0x829D9F60;
	sub_8227CAF8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_829D9F64:
	// li r5,71
	ctx.r5.s64 = 71;
	// addi r3,r31,4904
	ctx.r3.s64 = ctx.r31.s64 + 4904;
	// bl 0x82a11f80
	ctx.lr = 0x829D9F70;
	sub_82A11F80(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,7992
	ctx.r10.u64 = ctx.r10.u64 | 7992;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stb r11,4984(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4984, ctx.r11.u8);
	// bl 0x82c9f688
	ctx.lr = 0x829D9F8C;
	sub_82C9F688(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x829d9f9c
	if (!cr6.eq) goto loc_829D9F9C;
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r11,4984(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4984, ctx.r11.u8);
loc_829D9F9C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r10,4985(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4985, ctx.r10.u8);
	// ld r11,32600(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 32600);
	// std r11,4368(r31)
	PPC_STORE_U64(ctx.r31.u32 + 4368, ctx.r11.u64);
	// bl 0x82a120e0
	ctx.lr = 0x829D9FB8;
	sub_82A120E0(ctx, base);
	// std r3,4992(r31)
	PPC_STORE_U64(ctx.r31.u32 + 4992, ctx.r3.u64);
loc_829D9FBC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829D9FC4"))) PPC_WEAK_FUNC(sub_829D9FC4);
PPC_FUNC_IMPL(__imp__sub_829D9FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829D9FC8"))) PPC_WEAK_FUNC(sub_829D9FC8);
PPC_FUNC_IMPL(__imp__sub_829D9FC8) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x829da034
	if (!cr6.eq) goto loc_829DA034;
	// lwz r11,6164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829da034
	if (cr6.eq) goto loc_829DA034;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829da018
	goto loc_829DA018;
loc_829DA008:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r31
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r31.u32, xer);
	// beq cr6,0x829da058
	if (cr6.eq) goto loc_829DA058;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829DA018:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829da008
	if (!cr6.eq) goto loc_829DA008;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DA024:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829da034
	if (!cr0.eq) goto loc_829DA034;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c94218
	ctx.lr = 0x829DA034;
	sub_82C94218(ctx, base);
loc_829DA034:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251be38
	ctx.lr = 0x829DA040;
	sub_8251BE38(ctx, base);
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
loc_829DA058:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x829da024
	goto loc_829DA024;
}

__attribute__((alias("__imp__sub_829DA060"))) PPC_WEAK_FUNC(sub_829DA060);
PPC_FUNC_IMPL(__imp__sub_829DA060) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829DA068;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA088;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829da114
	if (!cr6.eq) goto loc_829DA114;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r28,r11,25288
	ctx.r28.s64 = ctx.r11.s64 + 25288;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
loc_829DA0AC:
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// addi r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 1;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA0C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829da0f0
	if (!cr0.eq) goto loc_829DA0F0;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// blt cr6,0x829da0e0
	if (cr6.lt) goto loc_829DA0E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829da0e8
	goto loc_829DA0E8;
loc_829DA0E0:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
loc_829DA0E8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829da108
	if (!cr0.eq) goto loc_829DA108;
loc_829DA0F0:
	// addi r30,r30,24
	ctx.r30.s64 = ctx.r30.s64 + 24;
	// addi r11,r28,192
	ctx.r11.s64 = ctx.r28.s64 + 192;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x829da0ac
	if (cr6.lt) goto loc_829DA0AC;
	// b 0x829da10c
	goto loc_829DA10C;
loc_829DA108:
	// li r26,1
	ctx.r26.s64 = 1;
loc_829DA10C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// b 0x829da118
	goto loc_829DA118;
loc_829DA114:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829DA118:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DA120"))) PPC_WEAK_FUNC(sub_829DA120);
PPC_FUNC_IMPL(__imp__sub_829DA120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829DA128;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r5,80
	ctx.r5.s64 = 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829DA140;
	sub_82A0FBE0(ctx, base);
	// lbz r11,68(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 68);
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r27,r29,40
	ctx.r27.s64 = ctx.r29.s64 + 40;
	// stw r28,80(r30)
	PPC_STORE_U32(ctx.r30.u32 + 80, ctx.r28.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829da160
	if (cr0.eq) goto loc_829DA160;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x829DA160;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_829DA160:
	// lwz r10,16(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// addi r31,r29,16
	ctx.r31.s64 = ctx.r29.s64 + 16;
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829da17c
	if (cr6.eq) goto loc_829DA17C;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829DA17C:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829da18c
	if (cr6.gt) goto loc_829DA18C;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_829DA18C:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,84
	ctx.r5.s64 = 84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x829DA1A4;
	sub_82A12C20(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829da1dc
	if (cr6.eq) goto loc_829DA1DC;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829da1cc
	if (cr6.gt) goto loc_829DA1CC;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_829DA1CC:
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne 0x829da1dc
	if (!cr0.eq) goto loc_829DA1DC;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_829DA1DC:
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,72(r29)
	PPC_STORE_U8(ctx.r29.u32 + 72, ctx.r11.u8);
	// lbz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829da200
	if (cr0.eq) goto loc_829DA200;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x829DA200;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_829DA200:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DA20C"))) PPC_WEAK_FUNC(sub_829DA20C);
PPC_FUNC_IMPL(__imp__sub_829DA20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DA210"))) PPC_WEAK_FUNC(sub_829DA210);
PPC_FUNC_IMPL(__imp__sub_829DA210) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,3204(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3204);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA218"))) PPC_WEAK_FUNC(sub_829DA218);
PPC_FUNC_IMPL(__imp__sub_829DA218) {
	PPC_FUNC_PROLOGUE();
	// b 0x829dd9a8
	sub_829DD9A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DA21C"))) PPC_WEAK_FUNC(sub_829DA21C);
PPC_FUNC_IMPL(__imp__sub_829DA21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DA220"))) PPC_WEAK_FUNC(sub_829DA220);
PPC_FUNC_IMPL(__imp__sub_829DA220) {
	PPC_FUNC_PROLOGUE();
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x829d9bc8
	sub_829D9BC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DA228"))) PPC_WEAK_FUNC(sub_829DA228);
PPC_FUNC_IMPL(__imp__sub_829DA228) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,2820
	ctx.r3.s64 = ctx.r11.s64 + 2820;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA23C"))) PPC_WEAK_FUNC(sub_829DA23C);
PPC_FUNC_IMPL(__imp__sub_829DA23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DA240"))) PPC_WEAK_FUNC(sub_829DA240);
PPC_FUNC_IMPL(__imp__sub_829DA240) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// li r5,40
	ctx.r5.s64 = 40;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,2820
	ctx.r3.s64 = ctx.r11.s64 + 2820;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DA258"))) PPC_WEAK_FUNC(sub_829DA258);
PPC_FUNC_IMPL(__imp__sub_829DA258) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,3148(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3148);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA260"))) PPC_WEAK_FUNC(sub_829DA260);
PPC_FUNC_IMPL(__imp__sub_829DA260) {
	PPC_FUNC_PROLOGUE();
	// stb r4,3160(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3160, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA268"))) PPC_WEAK_FUNC(sub_829DA268);
PPC_FUNC_IMPL(__imp__sub_829DA268) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,3160(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3160);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA270"))) PPC_WEAK_FUNC(sub_829DA270);
PPC_FUNC_IMPL(__imp__sub_829DA270) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,862(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 862);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA278"))) PPC_WEAK_FUNC(sub_829DA278);
PPC_FUNC_IMPL(__imp__sub_829DA278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829da298
	if (cr6.lt) goto loc_829DA298;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x829da298
	if (cr6.gt) goto loc_829DA298;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r3,3176(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3176);
	// blr 
	return;
loc_829DA298:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA2A0"))) PPC_WEAK_FUNC(sub_829DA2A0);
PPC_FUNC_IMPL(__imp__sub_829DA2A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lhz r11,258(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 258);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829da2b4
	if (cr6.gt) goto loc_829DA2B4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_829DA2B4:
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA2BC"))) PPC_WEAK_FUNC(sub_829DA2BC);
PPC_FUNC_IMPL(__imp__sub_829DA2BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DA2C0"))) PPC_WEAK_FUNC(sub_829DA2C0);
PPC_FUNC_IMPL(__imp__sub_829DA2C0) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 224);
	// li r10,1
	ctx.r10.s64 = 1;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stb r10,-1(r11)
	PPC_STORE_U8(ctx.r11.u32 + -1, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA2D4"))) PPC_WEAK_FUNC(sub_829DA2D4);
PPC_FUNC_IMPL(__imp__sub_829DA2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DA2D8"))) PPC_WEAK_FUNC(sub_829DA2D8);
PPC_FUNC_IMPL(__imp__sub_829DA2D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829DA2E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82eba920
	ctx.lr = 0x829DA2EC;
	sub_82EBA920(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,27448
	ctx.r11.s64 = ctx.r11.s64 + 27448;
	// addi r10,r10,28288
	ctx.r10.s64 = ctx.r10.s64 + 28288;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// li r3,1172
	ctx.r3.s64 = 1172;
	// stw r30,3228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3228, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x829DA314;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829da32c
	if (cr0.eq) goto loc_829DA32C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8278cd78
	ctx.lr = 0x829DA324;
	sub_8278CD78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x829da330
	goto loc_829DA330;
loc_829DA32C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_829DA330:
	// stw r11,2800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2800, ctx.r11.u32);
	// li r3,68
	ctx.r3.s64 = 68;
	// bl 0x821b0158
	ctx.lr = 0x829DA33C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829da34c
	if (cr0.eq) goto loc_829DA34C;
	// bl 0x829dcb78
	ctx.lr = 0x829DA348;
	sub_829DCB78(ctx, base);
	// b 0x829da350
	goto loc_829DA350;
loc_829DA34C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_829DA350:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,2804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2804, ctx.r3.u32);
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,2808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2808, ctx.r11.u32);
	// bl 0x823b36d0
	ctx.lr = 0x829DA368;
	sub_823B36D0(ctx, base);
	// li r25,2
	ctx.r25.s64 = 2;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x829da37c
	if (!cr6.eq) goto loc_829DA37C;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// stw r25,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r25.u32);
loc_829DA37C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r11,7384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829da394
	if (cr0.eq) goto loc_829DA394;
	// lwz r10,1816(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1816);
loc_829DA394:
	// lwz r8,2800(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// li r9,6
	ctx.r9.s64 = 6;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,32(r8)
	PPC_STORE_U32(ctx.r8.u32 + 32, ctx.r10.u32);
	// beq 0x829da3ac
	if (cr0.eq) goto loc_829DA3AC;
	// lwz r9,1820(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1820);
loc_829DA3AC:
	// lwz r8,2800(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// li r10,90
	ctx.r10.s64 = 90;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r9,36(r8)
	PPC_STORE_U32(ctx.r8.u32 + 36, ctx.r9.u32);
	// beq 0x829da3d0
	if (cr0.eq) goto loc_829DA3D0;
	// lwz r10,1824(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1824);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x829da3d0
	if (!cr6.eq) goto loc_829DA3D0;
	// li r10,90
	ctx.r10.s64 = 90;
loc_829DA3D0:
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// li r9,10000
	ctx.r9.s64 = 10000;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// addi r27,r31,3140
	ctx.r27.s64 = ctx.r31.s64 + 3140;
	// addi r26,r31,3177
	ctx.r26.s64 = ctx.r31.s64 + 3177;
	// stw r10,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r10.u32);
	// stb r30,2812(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2812, ctx.r30.u8);
	// stb r30,3160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3160, ctx.r30.u8);
	// stb r30,3148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3148, ctx.r30.u8);
	// stw r30,3156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3156, ctx.r30.u32);
	// stw r9,3152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3152, ctx.r9.u32);
	// stw r30,2816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2816, ctx.r30.u32);
loc_829DA400:
	// addi r28,r29,1
	ctx.r28.s64 = ctx.r29.s64 + 1;
	// lwz r3,2808(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2808);
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x829DA410;
	sub_823B4828(ctx, base);
	// stbx r30,r27,r29
	PPC_STORE_U8(ctx.r27.u32 + ctx.r29.u32, ctx.r30.u8);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829da428
	if (cr0.eq) goto loc_829DA428;
	// lbz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 256);
	// stbx r11,r26,r29
	PPC_STORE_U8(ctx.r26.u32 + ctx.r29.u32, ctx.r11.u8);
	// b 0x829da42c
	goto loc_829DA42C;
loc_829DA428:
	// stbx r30,r26,r29
	PPC_STORE_U8(ctx.r26.u32 + ctx.r29.u32, ctx.r30.u8);
loc_829DA42C:
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,8
	cr6.compare<uint32_t>(ctx.r28.u32, 8, xer);
	// blt cr6,0x829da400
	if (cr6.lt) goto loc_829DA400;
	// lis r11,-32098
	ctx.r11.s64 = -2103574528;
	// lwz r3,2808(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2808);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r4,r11,-23872
	ctx.r4.s64 = ctx.r11.s64 + -23872;
	// bl 0x823b4080
	ctx.lr = 0x829DA44C;
	sub_823B4080(ctx, base);
	// stw r30,3164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3164, ctx.r30.u32);
	// stw r30,3168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3168, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,3172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3172, ctx.r30.u32);
	// stb r30,3176(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3176, ctx.r30.u8);
	// stw r30,3188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3188, ctx.r30.u32);
	// stb r30,3192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3192, ctx.r30.u8);
	// stw r30,3196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3196, ctx.r30.u32);
	// stw r30,3200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3200, ctx.r30.u32);
	// stb r30,3204(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3204, ctx.r30.u8);
	// stw r30,3208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3208, ctx.r30.u32);
	// stw r25,3220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3220, ctx.r25.u32);
	// stb r30,3224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3224, ctx.r30.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DA488"))) PPC_WEAK_FUNC(sub_829DA488);
PPC_FUNC_IMPL(__imp__sub_829DA488) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x829da4e0
	ctx.lr = 0x829DA4A8;
	sub_829DA4E0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829da4c0
	if (cr0.eq) goto loc_829DA4C0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829da4c0
	if (cr6.eq) goto loc_829DA4C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829DA4C0;
	sub_82A10550(ctx, base);
loc_829DA4C0:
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

__attribute__((alias("__imp__sub_829DA4DC"))) PPC_WEAK_FUNC(sub_829DA4DC);
PPC_FUNC_IMPL(__imp__sub_829DA4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DA4E0"))) PPC_WEAK_FUNC(sub_829DA4E0);
PPC_FUNC_IMPL(__imp__sub_829DA4E0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r11,r11,27448
	ctx.r11.s64 = ctx.r11.s64 + 27448;
	// addi r10,r10,28288
	ctx.r10.s64 = ctx.r10.s64 + 28288;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// lwz r11,-31904(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829da544
	if (cr6.eq) goto loc_829DA544;
	// lwz r11,2800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829da544
	if (cr6.eq) goto loc_829DA544;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA544;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DA544:
	// lwz r3,2800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829da56c
	if (cr6.eq) goto loc_829DA56C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA568;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,2800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2800, ctx.r30.u32);
loc_829DA56C:
	// lwz r3,2804(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2804);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829da58c
	if (cr6.eq) goto loc_829DA58C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA58C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DA58C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31932(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31932);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829da5a4
	if (cr6.eq) goto loc_829DA5A4;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x829DA5A4;
	sub_8238EA98(ctx, base);
loc_829DA5A4:
	// lwz r3,3188(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3188);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829da5c8
	if (cr6.eq) goto loc_829DA5C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA5C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3188, ctx.r30.u32);
loc_829DA5C8:
	// lwz r3,3200(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3200);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829da5ec
	if (cr6.eq) goto loc_829DA5EC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA5E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,3200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3200, ctx.r30.u32);
loc_829DA5EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaa40
	ctx.lr = 0x829DA5F4;
	sub_82EBAA40(ctx, base);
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

__attribute__((alias("__imp__sub_829DA60C"))) PPC_WEAK_FUNC(sub_829DA60C);
PPC_FUNC_IMPL(__imp__sub_829DA60C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DA610"))) PPC_WEAK_FUNC(sub_829DA610);
PPC_FUNC_IMPL(__imp__sub_829DA610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829da63c
	if (cr6.lt) goto loc_829DA63C;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x829da63c
	if (cr6.gt) goto loc_829DA63C;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// lwz r10,2800(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r3,524(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 524);
	// blr 
	return;
loc_829DA63C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA644"))) PPC_WEAK_FUNC(sub_829DA644);
PPC_FUNC_IMPL(__imp__sub_829DA644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DA648"))) PPC_WEAK_FUNC(sub_829DA648);
PPC_FUNC_IMPL(__imp__sub_829DA648) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA66C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829da67c
	if (!cr0.eq) goto loc_829DA67C;
loc_829DA674:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829da6d4
	goto loc_829DA6D4;
loc_829DA67C:
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x829da674
	if (cr6.eq) goto loc_829DA674;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,65(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 65);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bne 0x829da6bc
	if (!cr0.eq) goto loc_829DA6BC;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA6B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829da674
	goto loc_829DA674;
loc_829DA6BC:
	// lwz r11,428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA6C8;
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
loc_829DA6D4:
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

__attribute__((alias("__imp__sub_829DA6E8"))) PPC_WEAK_FUNC(sub_829DA6E8);
PPC_FUNC_IMPL(__imp__sub_829DA6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,1832(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1832);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,1228
	ctx.r11.s64 = ctx.r11.s64 + 1228;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// addi r8,r10,136
	ctx.r8.s64 = ctx.r10.s64 + 136;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r7,r10,4584
	ctx.r7.s64 = ctx.r10.s64 + 4584;
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lbz r11,50(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 50);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r9.s64;
	// and r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 & ctx.r3.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DA758"))) PPC_WEAK_FUNC(sub_829DA758);
PPC_FUNC_IMPL(__imp__sub_829DA758) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x829DA760;
	__savegprlr_17(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,208(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829da988
	if (cr6.eq) goto loc_829DA988;
	// bl 0x8247bf30
	ctx.lr = 0x829DA778;
	sub_8247BF30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829da988
	if (cr0.eq) goto loc_829DA988;
	// li r26,0
	ctx.r26.s64 = 0;
	// lis r8,-31936
	ctx.r8.s64 = -2092957696;
	// lis r6,768
	ctx.r6.s64 = 50331648;
	// lis r7,-31889
	ctx.r7.s64 = -2089877504;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r19,r26
	ctx.r19.u64 = ctx.r26.u64;
	// ori r25,r6,50
	ctx.r25.u64 = ctx.r6.u64 | 50;
	// lis r18,-31919
	ctx.r18.s64 = -2091843584;
	// addi r17,r8,25288
	ctx.r17.s64 = ctx.r8.s64 + 25288;
	// addi r24,r7,26200
	ctx.r24.s64 = ctx.r7.s64 + 26200;
	// addi r21,r9,-13460
	ctx.r21.s64 = ctx.r9.s64 + -13460;
	// addi r23,r10,-13460
	ctx.r23.s64 = ctx.r10.s64 + -13460;
	// addi r20,r11,25788
	ctx.r20.s64 = ctx.r11.s64 + 25788;
loc_829DA7BC:
	// clrlwi r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	// lwz r10,208(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 208);
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// lbz r10,195(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 195);
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829da7f4
	if (!cr0.eq) goto loc_829DA7F4;
	// lbz r27,193(r11)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
loc_829DA7F4:
	// clrlwi r28,r27,24
	ctx.r28.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r28,2
	cr6.compare<uint32_t>(ctx.r28.u32, 2, xer);
	// bge cr6,0x829da97c
	if (!cr6.lt) goto loc_829DA97C;
	// addi r11,r28,803
	ctx.r11.s64 = ctx.r28.s64 + 803;
	// rlwinm r22,r11,2,0,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r22,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829da85c
	if (cr6.eq) goto loc_829DA85C;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stwx r11,r22,r29
	PPC_STORE_U32(ctx.r22.u32 + ctx.r29.u32, ctx.r11.u32);
	// bne 0x829da85c
	if (!cr0.eq) goto loc_829DA85C;
	// addi r11,r28,636
	ctx.r11.s64 = ctx.r28.s64 + 636;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stb r26,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r26.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r26,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r26.u8);
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x8287b660
	ctx.lr = 0x829DA858;
	sub_8287B660(ctx, base);
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
loc_829DA85C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r10,r19,1
	ctx.r10.s64 = ctx.r19.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA87C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829da88c
	if (cr0.eq) goto loc_829DA88C;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x829da8c8
	goto loc_829DA8C8;
loc_829DA88C:
	// lwz r11,-20784(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + -20784);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lbz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x829da8ac
	if (cr6.lt) goto loc_829DA8AC;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x829da8b8
	goto loc_829DA8B8;
loc_829DA8AC:
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// lwzx r11,r11,r17
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r17.u32);
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
loc_829DA8B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829da8c4
	if (cr0.eq) goto loc_829DA8C4;
	// li r31,1
	ctx.r31.s64 = 1;
loc_829DA8C4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_829DA8C8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829da97c
	if (cr0.eq) goto loc_829DA97C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DA8E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829da97c
	if (cr0.eq) goto loc_829DA97C;
	// rlwinm r11,r28,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r20,128
	ctx.r10.s64 = ctx.r20.s64 + 128;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge cr6,0x829da914
	if (!cr6.lt) goto loc_829DA914;
	// stwx r19,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r19.u32);
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x829da91c
	goto loc_829DA91C;
loc_829DA914:
	// li r9,-1
	ctx.r9.s64 = -1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_829DA91C:
	// addi r11,r28,636
	ctx.r11.s64 = ctx.r28.s64 + 636;
	// stw r23,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r23.u32);
	// stb r27,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r27.u8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r30,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r30.u8);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r26,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r26.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stb r26,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r26.u8);
	// lwzx r11,r31,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r29.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// bl 0x8287b660
	ctx.lr = 0x829DA954;
	sub_8287B660(ctx, base);
	// lwzx r11,r31,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829da978
	if (!cr6.eq) goto loc_829DA978;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// li r10,120
	ctx.r10.s64 = 120;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// stwx r11,r22,r29
	PPC_STORE_U32(ctx.r22.u32 + ctx.r29.u32, ctx.r11.u32);
loc_829DA978:
	// stw r21,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r21.u32);
loc_829DA97C:
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// cmpwi cr6,r19,8
	cr6.compare<int32_t>(ctx.r19.s32, 8, xer);
	// blt cr6,0x829da7bc
	if (cr6.lt) goto loc_829DA7BC;
loc_829DA988:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DA990"))) PPC_WEAK_FUNC(sub_829DA990);
PPC_FUNC_IMPL(__imp__sub_829DA990) {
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
	// bl 0x82875f00
	ctx.lr = 0x829DA9A0;
	sub_82875F00(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r10,r11,6792
	ctx.r10.s64 = ctx.r11.s64 + 6792;
	// lwz r11,6792(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6792);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// beq cr6,0x829da9dc
	if (cr6.eq) goto loc_829DA9DC;
loc_829DA9C0:
	// lwz r3,0(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// bl 0x828b9518
	ctx.lr = 0x829DA9C8;
	sub_828B9518(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829da9f0
	if (cr0.eq) goto loc_829DA9F0;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x829da9c0
	if (!cr6.eq) goto loc_829DA9C0;
loc_829DA9DC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829DA9E0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829da9f8
	if (!cr0.eq) goto loc_829DA9F8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829daa3c
	goto loc_829DAA3C;
loc_829DA9F0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829da9e0
	goto loc_829DA9E0;
loc_829DA9F8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,6808
	ctx.r10.s64 = ctx.r11.s64 + 6808;
	// lwz r8,6808(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6808);
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x829daa20
	goto loc_829DAA20;
loc_829DAA0C:
	// lwz r3,0(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// bl 0x828b9518
	ctx.lr = 0x829DAA14;
	sub_828B9518(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829daa4c
	if (cr0.eq) goto loc_829DAA4C;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
loc_829DAA20:
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x829daa0c
	if (!cr6.eq) goto loc_829DAA0C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829DAA2C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x829daa3c
	if (cr0.eq) goto loc_829DAA3C;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
loc_829DAA3C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_829DAA4C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829daa2c
	goto loc_829DAA2C;
}

__attribute__((alias("__imp__sub_829DAA54"))) PPC_WEAK_FUNC(sub_829DAA54);
PPC_FUNC_IMPL(__imp__sub_829DAA54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DAA58"))) PPC_WEAK_FUNC(sub_829DAA58);
PPC_FUNC_IMPL(__imp__sub_829DAA58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x829DAA60;
	__savegprlr_19(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r20,r24
	ctx.r20.u64 = ctx.r24.u64;
	// mr r21,r24
	ctx.r21.u64 = ctx.r24.u64;
	// lwz r11,-30680(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829daa8c
	if (!cr6.eq) goto loc_829DAA8C;
	// bl 0x8247bf30
	ctx.lr = 0x829DAA88;
	sub_8247BF30(ctx, base);
	// b 0x829daa90
	goto loc_829DAA90;
loc_829DAA8C:
	// bl 0x8247bf90
	ctx.lr = 0x829DAA90;
	sub_8247BF90(ctx, base);
loc_829DAA90:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-20652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20652);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829daac8
	if (cr6.eq) goto loc_829DAAC8;
	// lwz r11,-30680(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829daab4
	if (!cr6.eq) goto loc_829DAAB4;
	// bl 0x8247bf30
	ctx.lr = 0x829DAAB0;
	sub_8247BF30(ctx, base);
	// b 0x829daab8
	goto loc_829DAAB8;
loc_829DAAB4:
	// bl 0x8247bf90
	ctx.lr = 0x829DAAB8;
	sub_8247BF90(ctx, base);
loc_829DAAB8:
	// lwz r11,-20652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20652);
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x828d94f0
	ctx.lr = 0x829DAAC4;
	sub_828D94F0(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
loc_829DAAC8:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// mr r26,r24
	ctx.r26.u64 = ctx.r24.u64;
	// stb r24,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r24.u8);
	// addi r30,r29,2544
	ctx.r30.s64 = ctx.r29.s64 + 2544;
	// stb r24,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r24.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r19,-1
	ctx.r19.s64 = -1;
	// addi r28,r11,26200
	ctx.r28.s64 = ctx.r11.s64 + 26200;
	// addi r25,r10,-13460
	ctx.r25.s64 = ctx.r10.s64 + -13460;
	// addi r27,r9,-13460
	ctx.r27.s64 = ctx.r9.s64 + -13460;
	// addi r23,r8,25788
	ctx.r23.s64 = ctx.r8.s64 + 25788;
loc_829DAB00:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// clrlwi r31,r26,24
	ctx.r31.u64 = ctx.r26.u32 & 0xFF;
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// ori r10,r10,50
	ctx.r10.u64 = ctx.r10.u64 | 50;
	// stw r24,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r24.u32);
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r24,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r24.u8);
	// stb r24,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r24.u8);
	// bl 0x8287b660
	ctx.lr = 0x829DAB3C;
	sub_8287B660(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829dab54
	if (!cr6.eq) goto loc_829DAB54;
	// rlwinm r11,r31,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0x3FC;
	// addi r10,r23,128
	ctx.r10.s64 = ctx.r23.s64 + 128;
	// stwx r19,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r19.u32);
loc_829DAB54:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r26,2
	cr6.compare<int32_t>(ctx.r26.s32, 2, xer);
	// blt cr6,0x829dab00
	if (cr6.lt) goto loc_829DAB00;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// li r28,1
	ctx.r28.s64 = 1;
loc_829DAB70:
	// rlwinm r11,r10,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// addi r8,r23,128
	ctx.r8.s64 = ctx.r23.s64 + 128;
	// lis r7,6
	ctx.r7.s64 = 393216;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// ori r26,r7,7992
	ctx.r26.u64 = ctx.r7.u64 | 7992;
	// lis r22,-31920
	ctx.r22.s64 = -2091909120;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// addi r25,r9,26008
	ctx.r25.s64 = ctx.r9.s64 + 26008;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x829dabcc
	if (cr6.lt) goto loc_829DABCC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r9,208(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 208);
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r9
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lbz r11,222(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 222);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829dabdc
	if (cr0.eq) goto loc_829DABDC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r20,r28
	ctx.r20.u64 = ctx.r28.u64;
	// stbx r28,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r28.u8);
loc_829DABCC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// blt cr6,0x829dab70
	if (cr6.lt) goto loc_829DAB70;
	// b 0x829dad18
	goto loc_829DAD18;
loc_829DABDC:
	// li r3,11736
	ctx.r3.s64 = 11736;
	// bl 0x821b0158
	ctx.lr = 0x829DABE4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dac28
	if (cr0.eq) goto loc_829DAC28;
	// lwz r10,184(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 184);
	// li r9,1
	ctx.r9.s64 = 1;
	// lbz r6,80(r23)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r23.u32 + 80);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lbz r4,220(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 220);
	// lbz r11,280(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 280);
	// addic r10,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r10.s64 = ctx.r6.s64 + -1;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// subfe r6,r10,r6
	temp.u8 = (~ctx.r10.u32 + ctx.r6.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82869e80
	ctx.lr = 0x829DAC20;
	sub_82869E80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x829dac2c
	goto loc_829DAC2C;
loc_829DAC28:
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_829DAC2C:
	// lwz r8,-30676(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30676);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x829dac98
	if (cr6.eq) goto loc_829DAC98;
	// addi r7,r8,52
	ctx.r7.s64 = ctx.r8.s64 + 52;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_829DAC44:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x829dad80
	if (cr6.eq) goto loc_829DAD80;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x829dac44
	if (cr6.lt) goto loc_829DAC44;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_829DAC64:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dac98
	if (!cr0.eq) goto loc_829DAC98;
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r8,r8,48
	ctx.r8.s64 = ctx.r8.s64 + 48;
	// addi r11,r7,-4
	ctx.r11.s64 = ctx.r7.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829DAC80:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r28,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r28.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x829dac80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DAC80;
loc_829DAC98:
	// lwz r11,32468(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32468);
	// addi r30,r31,10224
	ctx.r30.s64 = ctx.r31.s64 + 10224;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x822741a0
	ctx.lr = 0x829DACAC;
	sub_822741A0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r31,24
	ctx.r4.s64 = ctx.r31.s64 + 24;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DACC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DACDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,2560(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2560, ctx.r28.u8);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r5,11736
	ctx.r5.s64 = 11736;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x829DACF0;
	sub_8287B5D8(ctx, base);
	// stb r24,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r24.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829DAD00;
	sub_821B14C8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DAD18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DAD18:
	// clrlwi. r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829daedc
	if (cr0.eq) goto loc_829DAEDC;
	// lwz r9,208(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 208);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_829DAD28:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lbz r11,222(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 222);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829dad70
	if (!cr0.eq) goto loc_829DAD70;
	// lbz r31,195(r30)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r30.u32 + 195);
	// li r11,2
	ctx.r11.s64 = 2;
	// subfc r11,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dad64
	if (!cr0.eq) goto loc_829DAD64;
	// lbz r31,193(r30)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r30.u32 + 193);
loc_829DAD64:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829dad88
	if (cr6.lt) goto loc_829DAD88;
loc_829DAD70:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x829dad28
	if (cr6.lt) goto loc_829DAD28;
	// b 0x829daedc
	goto loc_829DAEDC;
loc_829DAD80:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x829dac64
	goto loc_829DAC64;
loc_829DAD88:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x829dada0
	if (!cr0.eq) goto loc_829DADA0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_829DADA0:
	// li r3,11736
	ctx.r3.s64 = 11736;
	// bl 0x821b0158
	ctx.lr = 0x829DADA8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dadec
	if (cr0.eq) goto loc_829DADEC;
	// lwz r10,184(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 184);
	// li r9,1
	ctx.r9.s64 = 1;
	// lbz r6,80(r23)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r23.u32 + 80);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lbz r4,220(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 220);
	// lbz r11,280(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 280);
	// addic r10,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r10.s64 = ctx.r6.s64 + -1;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// subfe r6,r10,r6
	temp.u8 = (~ctx.r10.u32 + ctx.r6.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x82869e80
	ctx.lr = 0x829DADE4;
	sub_82869E80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x829dadf0
	goto loc_829DADF0;
loc_829DADEC:
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_829DADF0:
	// lwz r8,-30676(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30676);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x829dae5c
	if (cr6.eq) goto loc_829DAE5C;
	// addi r7,r8,52
	ctx.r7.s64 = ctx.r8.s64 + 52;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_829DAE08:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x829daf10
	if (cr6.eq) goto loc_829DAF10;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x829dae08
	if (cr6.lt) goto loc_829DAE08;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_829DAE28:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dae5c
	if (!cr0.eq) goto loc_829DAE5C;
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r8,r8,48
	ctx.r8.s64 = ctx.r8.s64 + 48;
	// addi r11,r7,-4
	ctx.r11.s64 = ctx.r7.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829DAE44:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r28,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r28.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x829dae44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DAE44;
loc_829DAE5C:
	// lwz r11,32468(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32468);
	// addi r30,r31,10224
	ctx.r30.s64 = ctx.r31.s64 + 10224;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
	// bl 0x822741a0
	ctx.lr = 0x829DAE70;
	sub_822741A0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r31,24
	ctx.r4.s64 = ctx.r31.s64 + 24;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DAE88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DAEA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r28,2560(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2560, ctx.r28.u8);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r5,11736
	ctx.r5.s64 = 11736;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x829DAEB4;
	sub_8287B5D8(ctx, base);
	// stb r24,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r24.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829DAEC4;
	sub_821B14C8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DAEDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DAEDC:
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829DAEE8:
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// addi r9,r23,128
	ctx.r9.s64 = ctx.r23.s64 + 128;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r19,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r19.u32);
	// bdnz 0x829daee8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DAEE8;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stb r24,65(r23)
	PPC_STORE_U8(ctx.r23.u32 + 65, ctx.r24.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
loc_829DAF10:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// b 0x829dae28
	goto loc_829DAE28;
}

__attribute__((alias("__imp__sub_829DAF18"))) PPC_WEAK_FUNC(sub_829DAF18);
PPC_FUNC_IMPL(__imp__sub_829DAF18) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,3220(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3220);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DAF20"))) PPC_WEAK_FUNC(sub_829DAF20);
PPC_FUNC_IMPL(__imp__sub_829DAF20) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,3224(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3224);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DAF28"))) PPC_WEAK_FUNC(sub_829DAF28);
PPC_FUNC_IMPL(__imp__sub_829DAF28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829DAF30;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,1
	ctx.r27.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stb r27,757(r3)
	PPC_STORE_U8(ctx.r3.u32 + 757, ctx.r27.u8);
	// bl 0x82ebaaf8
	ctx.lr = 0x829DAF44;
	sub_82EBAAF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829daf54
	if (!cr0.eq) goto loc_829DAF54;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829db168
	goto loc_829DB168;
loc_829DAF54:
	// lwz r11,2808(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2808);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829daf68
	if (cr6.eq) goto loc_829DAF68;
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// stb r11,759(r28)
	PPC_STORE_U8(ctx.r28.u32 + 759, ctx.r11.u8);
loc_829DAF68:
	// addi r5,r28,2822
	ctx.r5.s64 = ctx.r28.s64 + 2822;
	// stb r27,758(r28)
	PPC_STORE_U8(ctx.r28.u32 + 758, ctx.r27.u8);
	// li r4,8
	ctx.r4.s64 = 8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829DAF78:
	// stb r27,-2(r5)
	PPC_STORE_U8(ctx.r5.u32 + -2, ctx.r27.u8);
	// addi r3,r5,18
	ctx.r3.s64 = ctx.r5.s64 + 18;
	// stb r31,-1(r5)
	PPC_STORE_U8(ctx.r5.u32 + -1, ctx.r31.u8);
	// stb r31,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r31.u8);
	// stb r31,1(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1, ctx.r31.u8);
	// stb r27,2(r5)
	PPC_STORE_U8(ctx.r5.u32 + 2, ctx.r27.u8);
	// stb r31,3(r5)
	PPC_STORE_U8(ctx.r5.u32 + 3, ctx.r31.u8);
	// sth r31,4(r5)
	PPC_STORE_U16(ctx.r5.u32 + 4, ctx.r31.u16);
	// sth r31,6(r5)
	PPC_STORE_U16(ctx.r5.u32 + 6, ctx.r31.u16);
	// stb r31,8(r5)
	PPC_STORE_U8(ctx.r5.u32 + 8, ctx.r31.u8);
	// stw r27,10(r5)
	PPC_STORE_U32(ctx.r5.u32 + 10, ctx.r27.u32);
	// stw r31,14(r5)
	PPC_STORE_U32(ctx.r5.u32 + 14, ctx.r31.u32);
	// bl 0x82297358
	ctx.lr = 0x829DAFAC;
	sub_82297358(ctx, base);
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r5,r5,40
	ctx.r5.s64 = ctx.r5.s64 + 40;
	// bne 0x829daf78
	if (!cr0.eq) goto loc_829DAF78;
	// lwz r11,404(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 404);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dafe0
	if (cr6.eq) goto loc_829DAFE0;
	// lwz r3,416(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 416);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dafe0
	if (cr6.eq) goto loc_829DAFE0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DAFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DAFE0:
	// stw r31,3164(r28)
	PPC_STORE_U32(ctx.r28.u32 + 3164, ctx.r31.u32);
	// li r3,76
	ctx.r3.s64 = 76;
	// stw r31,3168(r28)
	PPC_STORE_U32(ctx.r28.u32 + 3168, ctx.r31.u32);
	// stw r31,3172(r28)
	PPC_STORE_U32(ctx.r28.u32 + 3172, ctx.r31.u32);
	// stb r31,3176(r28)
	PPC_STORE_U8(ctx.r28.u32 + 3176, ctx.r31.u8);
	// bl 0x821b0158
	ctx.lr = 0x829DAFF8;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// beq 0x829db0a0
	if (cr0.eq) goto loc_829DB0A0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r31,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r31.u8);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r11,r11,28328
	ctx.r11.s64 = ctx.r11.s64 + 28328;
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// addi r29,r30,16
	ctx.r29.s64 = ctx.r30.s64 + 16;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x829DB02C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829db088
	if (cr0.eq) goto loc_829DB088;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r4,4000
	ctx.r4.s64 = 4000;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// addi r3,r30,40
	ctx.r3.s64 = ctx.r30.s64 + 40;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// stw r31,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r31.u32);
	// stb r27,68(r30)
	PPC_STORE_U8(ctx.r30.u32 + 68, ctx.r27.u8);
	// bl 0x83253eac
	ctx.lr = 0x829DB070;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// stb r31,72(r30)
	PPC_STORE_U8(ctx.r30.u32 + 72, ctx.r31.u8);
	// li r5,183
	ctx.r5.s64 = 183;
	// lwz r3,-31904(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -31904);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823b4cf8
	ctx.lr = 0x829DB084;
	sub_823B4CF8(ctx, base);
	// b 0x829db0a4
	goto loc_829DB0A4;
loc_829DB088:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829DB0A0;
	sub_821B13E0(ctx, base);
loc_829DB0A0:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_829DB0A4:
	// stw r30,3188(r28)
	PPC_STORE_U32(ctx.r28.u32 + 3188, ctx.r30.u32);
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0158
	ctx.lr = 0x829DB0B0;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x829db154
	if (cr0.eq) goto loc_829DB154;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r31,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r31.u8);
	// stw r31,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r31.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r11,r11,28344
	ctx.r11.s64 = ctx.r11.s64 + 28344;
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// addi r30,r29,16
	ctx.r30.s64 = ctx.r29.s64 + 16;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// stw r31,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x829DB0E0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829db13c
	if (cr0.eq) goto loc_829DB13C;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r4,4000
	ctx.r4.s64 = 4000;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// addi r3,r29,40
	ctx.r3.s64 = ctx.r29.s64 + 40;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stb r27,68(r29)
	PPC_STORE_U8(ctx.r29.u32 + 68, ctx.r27.u8);
	// bl 0x83253eac
	ctx.lr = 0x829DB124;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// stb r31,72(r29)
	PPC_STORE_U8(ctx.r29.u32 + 72, ctx.r31.u8);
	// li r5,184
	ctx.r5.s64 = 184;
	// lwz r3,-31904(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -31904);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823b4cf8
	ctx.lr = 0x829DB138;
	sub_823B4CF8(ctx, base);
	// b 0x829db158
	goto loc_829DB158;
loc_829DB13C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829DB154;
	sub_821B13E0(ctx, base);
loc_829DB154:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_829DB158:
	// stw r29,3200(r28)
	PPC_STORE_U32(ctx.r28.u32 + 3200, ctx.r29.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r31,3212(r28)
	PPC_STORE_U32(ctx.r28.u32 + 3212, ctx.r31.u32);
	// stw r31,3216(r28)
	PPC_STORE_U32(ctx.r28.u32 + 3216, ctx.r31.u32);
loc_829DB168:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DB170"))) PPC_WEAK_FUNC(sub_829DB170);
PPC_FUNC_IMPL(__imp__sub_829DB170) {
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
	// lbz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2812);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829db198
	if (!cr0.eq) goto loc_829DB198;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829db1c8
	goto loc_829DB1C8;
loc_829DB198:
	// lwz r3,2800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// bl 0x8278dce8
	ctx.lr = 0x829DB1A0;
	sub_8278DCE8(ctx, base);
	// lwz r9,2800(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,844(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 844);
	// lwz r11,716(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 716);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r10,19320(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 19320);
	// stw r11,716(r9)
	PPC_STORE_U32(ctx.r9.u32 + 716, ctx.r11.u32);
	// addi r10,r10,179
	ctx.r10.s64 = ctx.r10.s64 + 179;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r11.u32);
loc_829DB1C8:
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

__attribute__((alias("__imp__sub_829DB1DC"))) PPC_WEAK_FUNC(sub_829DB1DC);
PPC_FUNC_IMPL(__imp__sub_829DB1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DB1E0"))) PPC_WEAK_FUNC(sub_829DB1E0);
PPC_FUNC_IMPL(__imp__sub_829DB1E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829DB1E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,759(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 759);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r27,r11,-1
	ctx.r27.s64 = ctx.r11.s64 + -1;
loc_829DB1FC:
	// clrlwi r30,r31,24
	ctx.r30.u64 = ctx.r31.u32 & 0xFF;
	// lwz r11,208(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 208);
	// addi r28,r31,1
	ctx.r28.s64 = ctx.r31.s64 + 1;
	// lwz r3,2808(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 2808);
	// addi r10,r30,21
	ctx.r10.s64 = ctx.r30.s64 + 21;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r10,r11
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x823b4828
	ctx.lr = 0x829DB220;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829db22c
	if (cr0.eq) goto loc_829DB22C;
	// stb r30,220(r29)
	PPC_STORE_U8(ctx.r29.u32 + 220, ctx.r30.u8);
loc_829DB22C:
	// cmpw cr6,r31,r27
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r27.s32, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x829db23c
	if (cr6.eq) goto loc_829DB23C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829DB23C:
	// stb r11,222(r29)
	PPC_STORE_U8(ctx.r29.u32 + 222, ctx.r11.u8);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// cmpwi cr6,r28,8
	cr6.compare<int32_t>(ctx.r28.s32, 8, xer);
	// blt cr6,0x829db1fc
	if (cr6.lt) goto loc_829DB1FC;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829db2fc
	if (!cr6.eq) goto loc_829DB2FC;
	// lwz r31,208(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 208);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827498f0
	ctx.lr = 0x829DB270;
	sub_827498F0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829DB284:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r9,r11,21
	ctx.r9.s64 = ctx.r11.s64 + 21;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// lbz r9,192(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 192);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x829db2d8
	if (cr6.eq) goto loc_829DB2D8;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lbzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829db2b8
	if (!cr0.eq) goto loc_829DB2B8;
	// li r8,1
	ctx.r8.s64 = 1;
	// b 0x829db2c4
	goto loc_829DB2C4;
loc_829DB2B8:
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x829db2c4
	if (!cr6.eq) goto loc_829DB2C4;
	// li r7,1
	ctx.r7.s64 = 1;
loc_829DB2C4:
	// lbz r11,759(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 759);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x829db2d8
	if (!cr6.eq) goto loc_829DB2D8;
	// stw r9,3220(r26)
	PPC_STORE_U32(ctx.r26.u32 + 3220, ctx.r9.u32);
loc_829DB2D8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x829db284
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DB284;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829db2f4
	if (cr0.eq) goto loc_829DB2F4;
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x829db2f8
	if (!cr0.eq) goto loc_829DB2F8;
loc_829DB2F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DB2F8:
	// stb r11,3224(r26)
	PPC_STORE_U8(ctx.r26.u32 + 3224, ctx.r11.u8);
loc_829DB2FC:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r28,255
	ctx.r28.s64 = 255;
loc_829DB304:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r9,208(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 208);
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
	// lwz r3,2808(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 2808);
	// addi r11,r10,21
	ctx.r11.s64 = ctx.r10.s64 + 21;
	// clrlwi r4,r27,24
	ctx.r4.u64 = ctx.r27.u32 & 0xFF;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwzx r29,r31,r9
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// bl 0x823b4828
	ctx.lr = 0x829DB32C;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x829db338
	if (!cr0.eq) goto loc_829DB338;
	// li r30,1
	ctx.r30.s64 = 1;
loc_829DB338:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829db474
	if (cr0.eq) goto loc_829DB474;
	// lbz r11,192(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 192);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829db474
	if (cr6.eq) goto loc_829DB474;
	// lbz r11,176(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 176);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x829db410
	if (!cr6.eq) goto loc_829DB410;
	// lwz r3,208(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 208);
	// lwzx r11,r31,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	// lbz r10,192(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x829db474
	if (cr6.eq) goto loc_829DB474;
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r28,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r28.u8);
	// addi r31,r3,84
	ctx.r31.s64 = ctx.r3.s64 + 84;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829DB380:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829db3b4
	if (cr6.eq) goto loc_829DB3B4;
	// lbz r10,192(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// lbz r8,193(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
	// lbz r7,213(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 213);
	// lbz r6,32(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// lbz r5,34(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// stb r10,200(r11)
	PPC_STORE_U8(ctx.r11.u32 + 200, ctx.r10.u8);
	// stb r8,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r8.u8);
	// stb r7,202(r11)
	PPC_STORE_U8(ctx.r11.u32 + 202, ctx.r7.u8);
	// stb r6,203(r11)
	PPC_STORE_U8(ctx.r11.u32 + 203, ctx.r6.u8);
	// stb r5,204(r11)
	PPC_STORE_U8(ctx.r11.u32 + 204, ctx.r5.u8);
loc_829DB3B4:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x829db380
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DB380;
	// bl 0x827499e0
	ctx.lr = 0x829DB3C0;
	sub_827499E0(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
loc_829DB3C4:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// stb r28,32(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32, ctx.r28.u8);
loc_829DB3D8:
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lbz r6,193(r6)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + 193);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// beq cr6,0x829db3fc
	if (cr6.eq) goto loc_829DB3FC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// blt cr6,0x829db3d8
	if (cr6.lt) goto loc_829DB3D8;
	// b 0x829db400
	goto loc_829DB400;
loc_829DB3FC:
	// stb r9,32(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32, ctx.r9.u8);
loc_829DB400:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// blt cr6,0x829db3c4
	if (cr6.lt) goto loc_829DB3C4;
	// b 0x829db474
	goto loc_829DB474;
loc_829DB410:
	// lwz r11,208(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 208);
	// lwzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// lbz r9,192(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 192);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x829db474
	if (cr6.eq) goto loc_829DB474;
	// li r9,8
	ctx.r9.s64 = 8;
	// stb r28,192(r10)
	PPC_STORE_U8(ctx.r10.u32 + 192, ctx.r28.u8);
	// addi r8,r11,84
	ctx.r8.s64 = ctx.r11.s64 + 84;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829DB434:
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829db468
	if (cr6.eq) goto loc_829DB468;
	// lbz r10,192(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// lbz r9,193(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
	// lbz r7,213(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 213);
	// lbz r6,32(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// lbz r5,34(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// stb r10,200(r11)
	PPC_STORE_U8(ctx.r11.u32 + 200, ctx.r10.u8);
	// stb r9,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r9.u8);
	// stb r7,202(r11)
	PPC_STORE_U8(ctx.r11.u32 + 202, ctx.r7.u8);
	// stb r6,203(r11)
	PPC_STORE_U8(ctx.r11.u32 + 203, ctx.r6.u8);
	// stb r5,204(r11)
	PPC_STORE_U8(ctx.r11.u32 + 204, ctx.r5.u8);
loc_829DB468:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x829db434
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DB434;
	// bl 0x827453e0
	ctx.lr = 0x829DB474;
	sub_827453E0(ctx, base);
loc_829DB474:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// cmpwi cr6,r27,8
	cr6.compare<int32_t>(ctx.r27.s32, 8, xer);
	// blt cr6,0x829db304
	if (cr6.lt) goto loc_829DB304;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DB488"))) PPC_WEAK_FUNC(sub_829DB488);
PPC_FUNC_IMPL(__imp__sub_829DB488) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x829DB490;
	__savegprlr_21(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DB4B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,3176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829db4e0
	if (cr0.eq) goto loc_829DB4E0;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DB4DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829dbbc0
	goto loc_829DBBC0;
loc_829DB4E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,816(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 816);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DB4F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829db528
	if (cr0.eq) goto loc_829DB528;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DB518;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82870448
	ctx.lr = 0x829DB520;
	sub_82870448(ctx, base);
loc_829DB520:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829dbbc4
	goto loc_829DBBC4;
loc_829DB528:
	// lbz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 176);
	// li r23,0
	ctx.r23.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829db540
	if (cr6.eq) goto loc_829DB540;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// b 0x829db544
	goto loc_829DB544;
loc_829DB540:
	// bl 0x82561100
	ctx.lr = 0x829DB544;
	sub_82561100(ctx, base);
loc_829DB544:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r29,1
	ctx.r29.s64 = 1;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// addi r27,r11,-13460
	ctx.r27.s64 = ctx.r11.s64 + -13460;
	// bne 0x829db568
	if (!cr0.eq) goto loc_829DB568;
	// lbz r11,177(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 177);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829db5c0
	if (!cr6.eq) goto loc_829DB5C0;
loc_829DB568:
	// lwz r30,2804(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2804);
	// lbz r11,57(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829db5c0
	if (!cr0.eq) goto loc_829DB5C0;
	// lbz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 64);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829db5c0
	if (!cr0.eq) goto loc_829DB5C0;
	// lwz r11,-31904(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829db5c0
	if (cr6.eq) goto loc_829DB5C0;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// ori r11,r11,74
	ctx.r11.u64 = ctx.r11.u64 | 74;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x829DB5BC;
	sub_8287B660(ctx, base);
	// stb r29,64(r30)
	PPC_STORE_U8(ctx.r30.u32 + 64, ctx.r29.u8);
loc_829DB5C0:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829db6bc
	if (!cr6.eq) goto loc_829DB6BC;
	// lbz r11,3192(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3192);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829db6bc
	if (cr0.eq) goto loc_829DB6BC;
	// lwz r4,3188(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3188);
	// lbz r11,72(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 72);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829db854
	if (cr0.eq) goto loc_829DB854;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x829da120
	ctx.lr = 0x829DB5F8;
	sub_829DA120(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r23,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r23.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r23,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r23.u8);
	// ori r10,r10,37
	ctx.r10.u64 = ctx.r10.u64 | 37;
	// stw r29,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r29.u32);
	// li r5,80
	ctx.r5.s64 = 80;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82a0fbe0
	ctx.lr = 0x829DB62C;
	sub_82A0FBE0(ctx, base);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// li r5,80
	ctx.r5.s64 = 80;
	// bl 0x82a12c20
	ctx.lr = 0x829DB63C;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,828(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 828);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DB650;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r10,3196(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3196);
	// lwz r9,288(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// rlwimi r11,r3,8,16,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 8) & 0xFF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF00FF);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// beq cr6,0x829db6b8
	if (cr6.eq) goto loc_829DB6B8;
	// lbz r11,759(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 759);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829db6a0
	if (!cr6.eq) goto loc_829DB6A0;
	// lbz r11,248(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 248);
	// li r8,183
	ctx.r8.s64 = 183;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-31904(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -31904);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// li r6,84
	ctx.r6.s64 = 84;
	// stb r11,248(r1)
	PPC_STORE_U8(ctx.r1.u32 + 248, ctx.r11.u8);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b5bf0
	ctx.lr = 0x829DB6A0;
	sub_823B5BF0(ctx, base);
loc_829DB6A0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829DB6AC;
	sub_821B14C8(ctx, base);
	// lwz r11,288(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// stb r23,3192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3192, ctx.r23.u8);
	// stw r11,3196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3196, ctx.r11.u32);
loc_829DB6B8:
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
loc_829DB6BC:
	// lwz r30,2800(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r21,716(r30)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r30.u32 + 716);
	// lwz r22,720(r30)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r30.u32 + 720);
loc_829DB6C8:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// lwz r3,844(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 844);
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823b4828
	ctx.lr = 0x829DB6DC;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829db6f0
	if (cr0.eq) goto loc_829DB6F0;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm. r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829db72c
	if (!cr0.eq) goto loc_829DB72C;
loc_829DB6F0:
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// lbz r11,524(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 524);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829db72c
	if (cr0.eq) goto loc_829DB72C;
	// addi r11,r29,188
	ctx.r11.s64 = ctx.r29.s64 + 188;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x829db72c
	if (!cr6.eq) goto loc_829DB72C;
	// addi r11,r29,180
	ctx.r11.s64 = ctx.r29.s64 + 180;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r22.s32, xer);
	// bge cr6,0x829db72c
	if (!cr6.lt) goto loc_829DB72C;
	// mr r22,r11
	ctx.r22.u64 = ctx.r11.u64;
loc_829DB72C:
	// clrlwi r29,r28,24
	ctx.r29.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(ctx.r29.u32, 8, xer);
	// blt cr6,0x829db6c8
	if (cr6.lt) goto loc_829DB6C8;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r29,848(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 848);
	// addi r30,r29,28
	ctx.r30.s64 = ctx.r29.s64 + 28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x829DB74C;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829db75c
	goto loc_829DB75C;
loc_829DB758:
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829DB75C:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829db758
	if (!cr6.eq) goto loc_829DB758;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x829DB76C;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r29,848(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 848);
	// addi r30,r29,28
	ctx.r30.s64 = ctx.r29.s64 + 28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x829DB780;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r26,4(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x832539ac
	ctx.lr = 0x829DB78C;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r1,79
	ctx.r10.s64 = ctx.r1.s64 + 79;
	// lis r29,32767
	ctx.r29.s64 = 2147418112;
	// ori r29,r29,65535
	ctx.r29.u64 = ctx.r29.u64 | 65535;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r30,2800(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
loc_829DB7A8:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x829db7a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DB7A8;
	// lis r11,-32098
	ctx.r11.s64 = -2103574528;
	// lwz r3,844(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 844);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23872
	ctx.r4.s64 = ctx.r11.s64 + -23872;
	// bl 0x823b4080
	ctx.lr = 0x829DB7C4;
	sub_823B4080(ctx, base);
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
	// addi r30,r30,76
	ctx.r30.s64 = ctx.r30.s64 + 76;
loc_829DB7CC:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lbzx r11,r27,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829db7fc
	if (cr0.eq) goto loc_829DB7FC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x829DB7E4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r28,-28(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + -28);
	// bl 0x832539ac
	ctx.lr = 0x829DB7F0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r28.s32, xer);
	// ble cr6,0x829db7fc
	if (!cr6.gt) goto loc_829DB7FC;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_829DB7FC:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 + 60;
	// cmplwi cr6,r27,8
	cr6.compare<uint32_t>(ctx.r27.u32, 8, xer);
	// blt cr6,0x829db7cc
	if (cr6.lt) goto loc_829DB7CC;
	// lwz r27,2816(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2816);
	// bl 0x822dca78
	ctx.lr = 0x829DB814;
	sub_822DCA78(ctx, base);
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r3,-31932(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -31932);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829db83c
	if (cr6.eq) goto loc_829DB83C;
	// subf r11,r27,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r27.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// ble cr6,0x829db83c
	if (!cr6.gt) goto loc_829DB83C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x829DB83C;
	sub_8238EA98(ctx, base);
loc_829DB83C:
	// lwz r3,2800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// bl 0x8278d6b8
	ctx.lr = 0x829DB844;
	sub_8278D6B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829db874
	if (!cr0.eq) goto loc_829DB874;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82870448
	ctx.lr = 0x829DB854;
	sub_82870448(ctx, base);
loc_829DB854:
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DB870;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829db520
	goto loc_829DB520;
loc_829DB874:
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// lwz r3,2800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// bl 0x8278d8b8
	ctx.lr = 0x829DB880;
	sub_8278D8B8(ctx, base);
	// lwz r11,2808(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2808);
	// stb r3,2812(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2812, ctx.r3.u8);
	// cmpwi cr6,r26,90
	cr6.compare<int32_t>(ctx.r26.s32, 90, xer);
	// lbz r30,19320(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// ble cr6,0x829db920
	if (!cr6.gt) goto loc_829DB920;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829db920
	if (!cr0.eq) goto loc_829DB920;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DB8B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82870448
	ctx.lr = 0x829DB8C0;
	sub_82870448(ctx, base);
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// lis r11,-32098
	ctx.r11.s64 = -2103574528;
	// lwz r3,2808(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2808);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23904
	ctx.r4.s64 = ctx.r11.s64 + -23904;
	// bl 0x823b4080
	ctx.lr = 0x829DB8D8;
	sub_823B4080(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r27,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r27.s64;
	// addi r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 + 100;
	// mulli r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 * 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829db520
	if (!cr6.gt) goto loc_829DB520;
	// lbz r11,2812(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2812);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829db908
	if (!cr0.eq) goto loc_829DB908;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dc840
	ctx.lr = 0x829DB908;
	sub_829DC840(ctx, base);
loc_829DB908:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
loc_829DB910:
	// bne cr6,0x829db520
	if (!cr6.eq) goto loc_829DB520;
	// lwz r3,2800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// bl 0x8278d558
	ctx.lr = 0x829DB91C;
	sub_8278D558(ctx, base);
	// b 0x829db520
	goto loc_829DB520;
loc_829DB920:
	// clrlwi r28,r30,24
	ctx.r28.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x829db958
	if (cr6.lt) goto loc_829DB958;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// mulli r10,r28,60
	ctx.r10.s64 = ctx.r28.s64 * 60;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r30,-16
	ctx.r11.s64 = ctx.r30.s64 + -16;
	// addi r29,r11,32
	ctx.r29.s64 = ctx.r11.s64 + 32;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x829DB948;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r30,-12(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// bl 0x832539ac
	ctx.lr = 0x829DB954;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// b 0x829db95c
	goto loc_829DB95C;
loc_829DB958:
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
loc_829DB95C:
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x829db988
	if (!cr6.lt) goto loc_829DB988;
	// lwz r3,2808(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2808);
	// bl 0x823b36d0
	ctx.lr = 0x829DB978;
	sub_823B36D0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x829db988
	if (!cr6.gt) goto loc_829DB988;
	// lwz r3,2800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// bl 0x8278d3d0
	ctx.lr = 0x829DB988;
	sub_8278D3D0(ctx, base);
loc_829DB988:
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DB9A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,2812(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2812);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829dba40
	if (!cr0.eq) goto loc_829DBA40;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// lis r11,-32098
	ctx.r11.s64 = -2103574528;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,2808(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2808);
	// addi r4,r11,-23904
	ctx.r4.s64 = ctx.r11.s64 + -23904;
	// bl 0x823b4080
	ctx.lr = 0x829DB9C8;
	sub_823B4080(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r27,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r27.s64;
	// addi r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 + 100;
	// mulli r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 * 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829db9fc
	if (!cr6.gt) goto loc_829DB9FC;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dc840
	ctx.lr = 0x829DB9EC;
	sub_829DC840(ctx, base);
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x829db9fc
	if (!cr6.eq) goto loc_829DB9FC;
	// lwz r3,2800(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// bl 0x8278d558
	ctx.lr = 0x829DB9FC;
	sub_8278D558(ctx, base);
loc_829DB9FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82870448
	ctx.lr = 0x829DBA04;
	sub_82870448(ctx, base);
	// lwz r11,3168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3168);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,3168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3168, ctx.r11.u32);
	// lbz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829dba24
	if (cr6.eq) goto loc_829DBA24;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// b 0x829dba28
	goto loc_829DBA28;
loc_829DBA24:
	// bl 0x82561100
	ctx.lr = 0x829DBA28;
	sub_82561100(ctx, base);
loc_829DBA28:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829db520
	if (cr0.eq) goto loc_829DB520;
	// lwz r11,3172(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3172);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,3172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3172, ctx.r11.u32);
	// b 0x829db520
	goto loc_829DB520;
loc_829DBA40:
	// li r10,8
	ctx.r10.s64 = 8;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// addi r7,r11,524
	ctx.r7.s64 = ctx.r11.s64 + 524;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r11,r11,752
	ctx.r11.s64 = ctx.r11.s64 + 752;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829DBA5C:
	// lbzx r10,r7,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829dba80
	if (cr0.eq) goto loc_829DBA80;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x829dba80
	if (!cr6.eq) goto loc_829DBA80;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
loc_829DBA80:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x829dba5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DBA5C;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// ble cr6,0x829dbae4
	if (!cr6.gt) goto loc_829DBAE4;
	// addi r11,r22,100
	ctx.r11.s64 = ctx.r22.s64 + 100;
	// cmpw cr6,r11,r21
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r21.s32, xer);
	// bgt cr6,0x829dbae4
	if (cr6.gt) goto loc_829DBAE4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82870448
	ctx.lr = 0x829DBAAC;
	sub_82870448(ctx, base);
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// lis r11,-32098
	ctx.r11.s64 = -2103574528;
	// lwz r3,2808(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2808);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23904
	ctx.r4.s64 = ctx.r11.s64 + -23904;
	// bl 0x823b4080
	ctx.lr = 0x829DBAC4;
	sub_823B4080(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r27,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r27.s64;
	// addi r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 + 100;
	// mulli r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 * 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829db520
	if (!cr6.gt) goto loc_829DB520;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// b 0x829db910
	goto loc_829DB910;
loc_829DBAE4:
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dbbac
	if (cr6.eq) goto loc_829DBBAC;
	// lbz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x829dbbac
	if (!cr6.eq) goto loc_829DBBAC;
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// addi r27,r31,3140
	ctx.r27.s64 = ctx.r31.s64 + 3140;
loc_829DBB04:
	// lwz r10,2800(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lbzx r9,r27,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r30.u32);
	// add r29,r27,r30
	ctx.r29.u64 = ctx.r27.u64 + ctx.r30.u64;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lbz r28,524(r10)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 524);
	// beq 0x829dbb9c
	if (cr0.eq) goto loc_829DBB9C;
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829dbb9c
	if (!cr0.eq) goto loc_829DBB9C;
	// addi r10,r11,21
	ctx.r10.s64 = ctx.r11.s64 + 21;
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r9,192(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 192);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x829dbb9c
	if (cr6.eq) goto loc_829DBB9C;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r7,255
	ctx.r7.s64 = 255;
	// addi r8,r11,84
	ctx.r8.s64 = ctx.r11.s64 + 84;
	// stb r7,192(r10)
	PPC_STORE_U8(ctx.r10.u32 + 192, ctx.r7.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829DBB5C:
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dbb90
	if (cr6.eq) goto loc_829DBB90;
	// lbz r10,192(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// lbz r9,193(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
	// lbz r7,213(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 213);
	// lbz r6,32(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// lbz r5,34(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// stb r10,200(r11)
	PPC_STORE_U8(ctx.r11.u32 + 200, ctx.r10.u8);
	// stb r9,201(r11)
	PPC_STORE_U8(ctx.r11.u32 + 201, ctx.r9.u8);
	// stb r7,202(r11)
	PPC_STORE_U8(ctx.r11.u32 + 202, ctx.r7.u8);
	// stb r6,203(r11)
	PPC_STORE_U8(ctx.r11.u32 + 203, ctx.r6.u8);
	// stb r5,204(r11)
	PPC_STORE_U8(ctx.r11.u32 + 204, ctx.r5.u8);
loc_829DBB90:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x829dbb5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DBB5C;
	// bl 0x827453e0
	ctx.lr = 0x829DBB9C;
	sub_827453E0(ctx, base);
loc_829DBB9C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stb r28,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r28.u8);
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// blt cr6,0x829dbb04
	if (cr6.lt) goto loc_829DBB04;
loc_829DBBAC:
	// lwz r3,-31932(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -31932);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dbbc0
	if (cr6.eq) goto loc_829DBBC0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x829DBBC0;
	sub_8238EA98(ctx, base);
loc_829DBBC0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_829DBBC4:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DBBCC"))) PPC_WEAK_FUNC(sub_829DBBCC);
PPC_FUNC_IMPL(__imp__sub_829DBBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DBBD0"))) PPC_WEAK_FUNC(sub_829DBBD0);
PPC_FUNC_IMPL(__imp__sub_829DBBD0) {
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
	// bl 0x829db488
	ctx.lr = 0x829DBBE8;
	sub_829DB488(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dbc00
	if (cr0.eq) goto loc_829DBC00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8286b9c8
	ctx.lr = 0x829DBBF8;
	sub_8286B9C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dbd10
	ctx.lr = 0x829DBC00;
	sub_829DBD10(ctx, base);
loc_829DBC00:
	// lbz r11,3176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829dbc28
	if (!cr0.eq) goto loc_829DBC28;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DBC28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DBC28:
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

__attribute__((alias("__imp__sub_829DBC3C"))) PPC_WEAK_FUNC(sub_829DBC3C);
PPC_FUNC_IMPL(__imp__sub_829DBC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DBC40"))) PPC_WEAK_FUNC(sub_829DBC40);
PPC_FUNC_IMPL(__imp__sub_829DBC40) {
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
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,3228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3228, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8286cb70
	ctx.lr = 0x829DBC68;
	sub_8286CB70(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829db488
	ctx.lr = 0x829DBC70;
	sub_829DB488(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dbcd0
	if (cr0.eq) goto loc_829DBCD0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebadb0
	ctx.lr = 0x829DBC84;
	sub_82EBADB0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dbd10
	ctx.lr = 0x829DBC8C;
	sub_829DBD10(ctx, base);
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// addi r7,r1,83
	ctx.r7.s64 = ctx.r1.s64 + 83;
	// addi r6,r1,82
	ctx.r6.s64 = ctx.r1.s64 + 82;
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,2176
	ctx.r3.s64 = ctx.r11.s64 + 2176;
	// bl 0x82881358
	ctx.lr = 0x829DBCA8;
	sub_82881358(ctx, base);
	// lis r9,-31949
	ctx.r9.s64 = -2093809664;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r7,r9,-30240
	ctx.r7.s64 = ctx.r9.s64 + -30240;
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// lbz r8,83(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// stb r11,52(r7)
	PPC_STORE_U8(ctx.r7.u32 + 52, ctx.r11.u8);
	// stb r10,53(r7)
	PPC_STORE_U8(ctx.r7.u32 + 53, ctx.r10.u8);
	// stb r8,55(r7)
	PPC_STORE_U8(ctx.r7.u32 + 55, ctx.r8.u8);
	// lbz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// stb r9,54(r7)
	PPC_STORE_U8(ctx.r7.u32 + 54, ctx.r9.u8);
loc_829DBCD0:
	// lbz r11,3176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829dbcf8
	if (!cr0.eq) goto loc_829DBCF8;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DBCF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DBCF8:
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

__attribute__((alias("__imp__sub_829DBD10"))) PPC_WEAK_FUNC(sub_829DBD10);
PPC_FUNC_IMPL(__imp__sub_829DBD10) {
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
	ctx.lr = 0x829DBD18;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x829DBD24;
	sub_822DCA78(ctx, base);
	// lwz r11,3156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3156);
	// stw r3,2816(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2816, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dbd3c
	if (cr6.eq) goto loc_829DBD3C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,3156(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3156, ctx.r11.u32);
loc_829DBD3C:
	// lbz r11,3148(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3148);
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829dbe0c
	if (cr0.eq) goto loc_829DBE0C;
	// lwz r11,188(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// li r10,5000
	ctx.r10.s64 = 5000;
	// lwz r9,3156(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3156);
	// mulli r9,r9,1000
	ctx.r9.s64 = ctx.r9.s64 * 1000;
	// lbz r11,85(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 85);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// twllei r11,0
	// rlwinm r11,r9,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r31,r11,r9
	ctx.r31.u64 = ctx.r11.u64 & ctx.r9.u64;
	// subfc r11,r10,r31
	xer.ca = ctx.r31.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r10.s64;
	// stw r31,3152(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3152, ctx.r31.u32);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dbe0c
	if (cr0.eq) goto loc_829DBE0C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// ori r10,r10,49
	ctx.r10.u64 = ctx.r10.u64 | 49;
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stb r29,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r29.u8);
	// addi r3,r11,26200
	ctx.r3.s64 = ctx.r11.s64 + 26200;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b660
	ctx.lr = 0x829DBDCC;
	sub_8287B660(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// lbz r10,71(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 71);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829dbde8
	if (cr0.eq) goto loc_829DBDE8;
	// stb r28,71(r11)
	PPC_STORE_U8(ctx.r11.u32 + 71, ctx.r28.u8);
loc_829DBDE8:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bgt cr6,0x829dbe0c
	if (cr6.gt) goto loc_829DBE0C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,4584
	ctx.r11.s64 = ctx.r11.s64 + 4584;
	// lbz r10,53(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 53);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x829dbe0c
	if (!cr0.eq) goto loc_829DBE0C;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stb r29,53(r11)
	PPC_STORE_U8(ctx.r11.u32 + 53, ctx.r29.u8);
loc_829DBE0C:
	// lbz r11,3176(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829dbeb0
	if (!cr0.eq) goto loc_829DBEB0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82871ec8
	ctx.lr = 0x829DBE20;
	sub_82871EC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dbeb0
	if (cr0.eq) goto loc_829DBEB0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r29,3176(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3176, ctx.r29.u8);
	// lwz r3,-31932(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31932);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dbe44
	if (cr6.eq) goto loc_829DBE44;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x829DBE44;
	sub_8238EA98(ctx, base);
loc_829DBE44:
	// lwz r11,2800(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2800);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r8,200
	ctx.r8.s64 = 200;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r10,844(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 844);
	// li r4,254
	ctx.r4.s64 = 254;
	// lbz r10,19320(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 19320);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r29,833(r10)
	PPC_STORE_U8(ctx.r10.u32 + 833, ctx.r29.u8);
	// lwz r3,844(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 844);
	// bl 0x823b5bf0
	ctx.lr = 0x829DBE7C;
	sub_823B5BF0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dbeb0
	if (cr6.eq) goto loc_829DBEB0;
	// lwz r11,2800(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2800);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dbeb0
	if (cr6.eq) goto loc_829DBEB0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DBEB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DBEB0:
	// lbz r11,176(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829dbec4
	if (cr6.eq) goto loc_829DBEC4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x829dbec8
	goto loc_829DBEC8;
loc_829DBEC4:
	// bl 0x82561100
	ctx.lr = 0x829DBEC8;
	sub_82561100(ctx, base);
loc_829DBEC8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// bne 0x829dbee4
	if (!cr0.eq) goto loc_829DBEE4;
	// lbz r11,177(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 177);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829dbf34
	if (!cr6.eq) goto loc_829DBF34;
loc_829DBEE4:
	// lbz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divwu r9,r11,r10
	ctx.r9.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// twllei r10,0
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf. r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829dbf38
	if (!cr0.eq) goto loc_829DBF38;
	// lwz r10,212(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829dbf20
	if (cr6.eq) goto loc_829DBF20;
	// lbz r10,109(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 109);
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x829dbf24
	goto loc_829DBF24;
loc_829DBF20:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_829DBF24:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829dbf38
	if (!cr0.eq) goto loc_829DBF38;
	// lwz r3,2804(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2804);
	// bl 0x829dcd20
	ctx.lr = 0x829DBF34;
	sub_829DCD20(ctx, base);
loc_829DBF34:
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
loc_829DBF38:
	// li r10,30
	ctx.r10.s64 = 30;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,30
	ctx.r10.s64 = ctx.r10.s64 * 30;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dbf5c
	if (!cr0.eq) goto loc_829DBF5C;
	// lwz r3,2800(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2800);
	// bl 0x8278da08
	ctx.lr = 0x829DBF58;
	sub_8278DA08(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_829DBF5C:
	// lwz r31,2800(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2800);
	// lwz r4,3172(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3172);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DBF7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x829dbf8c
	if (!cr0.eq) goto loc_829DBF8C;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x829dbf94
	goto loc_829DBF94;
loc_829DBF8C:
	// stw r3,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r3.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_829DBF94:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dbff8
	if (cr0.eq) goto loc_829DBFF8;
	// lwz r11,2800(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2800);
	// li r29,8
	ctx.r29.s64 = 8;
	// addi r31,r11,872
	ctx.r31.s64 = ctx.r11.s64 + 872;
loc_829DBFA8:
	// addi r3,r31,-12
	ctx.r3.s64 = ctx.r31.s64 + -12;
	// bl 0x821bab78
	ctx.lr = 0x829DBFB0;
	sub_821BAB78(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// beq cr6,0x829dbfec
	if (cr6.eq) goto loc_829DBFEC;
loc_829DBFD4:
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x829DBFDC;
	sub_82A10550(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x829dbfd4
	if (!cr6.eq) goto loc_829DBFD4;
loc_829DBFEC:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// bne 0x829dbfa8
	if (!cr0.eq) goto loc_829DBFA8;
loc_829DBFF8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DC000"))) PPC_WEAK_FUNC(sub_829DC000);
PPC_FUNC_IMPL(__imp__sub_829DC000) {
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
	// lbz r11,2552(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2552);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,3228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3228, ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829dc088
	if (!cr0.eq) goto loc_829DC088;
	// lwz r11,2800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC044;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC060;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,3176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829dc088
	if (!cr0.eq) goto loc_829DC088;
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC088;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DC088:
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

__attribute__((alias("__imp__sub_829DC09C"))) PPC_WEAK_FUNC(sub_829DC09C);
PPC_FUNC_IMPL(__imp__sub_829DC09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC0A0"))) PPC_WEAK_FUNC(sub_829DC0A0);
PPC_FUNC_IMPL(__imp__sub_829DC0A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829DC0A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x829db1e0
	ctx.lr = 0x829DC0B4;
	sub_829DB1E0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8ab08
	ctx.lr = 0x829DC0BC;
	sub_82C8AB08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8286fd08
	ctx.lr = 0x829DC0C4;
	sub_8286FD08(ctx, base);
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dc0dc
	if (cr6.eq) goto loc_829DC0DC;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,141(r11)
	PPC_STORE_U8(ctx.r11.u32 + 141, ctx.r10.u8);
	// stb r10,142(r11)
	PPC_STORE_U8(ctx.r11.u32 + 142, ctx.r10.u8);
loc_829DC0DC:
	// lwz r11,2808(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2808);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dc17c
	if (cr6.eq) goto loc_829DC17C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_829DC0EC:
	// addi r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 1;
	// lwz r3,2808(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2808);
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x829DC0FC;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dc170
	if (cr0.eq) goto loc_829DC170;
	// lwz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dc170
	if (cr6.eq) goto loc_829DC170;
	// clrlwi r8,r31,24
	ctx.r8.u64 = ctx.r31.u32 & 0xFF;
	// lwz r10,136(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// addi r4,r3,228
	ctx.r4.s64 = ctx.r3.s64 + 228;
	// addi r9,r8,4195
	ctx.r9.s64 = ctx.r8.s64 + 4195;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r10,r9,r11
	PPC_STORE_U64(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u64);
	// lwz r11,248(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x829dc138
	if (cr6.lt) goto loc_829DC138;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_829DC138:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_829DC13C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x829dc13c
	if (!cr6.eq) goto loc_829DC13C;
	// subf r10,r4,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r4.s64;
	// lwz r9,224(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// mulli r11,r8,28
	ctx.r11.s64 = ctx.r8.s64 * 28;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addis r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 65536;
	// rotlwi r5,r10,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r3,r3,-31912
	ctx.r3.s64 = ctx.r3.s64 + -31912;
	// bl 0x821bb018
	ctx.lr = 0x829DC170;
	sub_821BB018(ctx, base);
loc_829DC170:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// blt cr6,0x829dc0ec
	if (cr6.lt) goto loc_829DC0EC;
loc_829DC17C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DC184"))) PPC_WEAK_FUNC(sub_829DC184);
PPC_FUNC_IMPL(__imp__sub_829DC184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC188"))) PPC_WEAK_FUNC(sub_829DC188);
PPC_FUNC_IMPL(__imp__sub_829DC188) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,23
	ctx.r10.u64 = ctx.r10.u64 | 23;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829dc298
	if (cr6.gt) goto loc_829DC298;
	// beq cr6,0x829dc28c
	if (cr6.eq) goto loc_829DC28C;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-9
	xer.ca = ctx.r11.u32 > 8;
	ctx.r11.s64 = ctx.r11.s64 + -9;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc238
	if (cr0.eq) goto loc_829DC238;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829dc21c
	if (cr6.eq) goto loc_829DC21C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829dc1e0
	if (cr6.eq) goto loc_829DC1E0;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x829dc1f8
	if (!cr6.eq) goto loc_829DC1F8;
loc_829DC1E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
loc_829DC1E8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x829DC1F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DC1F8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8286cc18
	ctx.lr = 0x829DC204;
	sub_8286CC18(ctx, base);
loc_829DC204:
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
loc_829DC21C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dc318
	ctx.lr = 0x829DC228;
	sub_829DC318(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc1f8
	if (cr0.eq) goto loc_829DC1F8;
loc_829DC230:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829dc204
	goto loc_829DC204;
loc_829DC238:
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// beq cr6,0x829dc24c
	if (cr6.eq) goto loc_829DC24C;
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// b 0x829dc268
	goto loc_829DC268;
loc_829DC24C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,648(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 648);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC260;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
loc_829DC268:
	// bne cr6,0x829dc1f8
	if (!cr6.eq) goto loc_829DC1F8;
	// li r11,10000
	ctx.r11.s64 = 10000;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,3152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3152, ctx.r11.u32);
	// lwz r11,588(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 588);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829dc1f8
	goto loc_829DC1F8;
loc_829DC28C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// b 0x829dc1e8
	goto loc_829DC1E8;
loc_829DC298:
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,30
	ctx.r10.u64 = ctx.r10.u64 | 30;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829dc1e0
	if (cr6.eq) goto loc_829DC1E0;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,60
	ctx.r10.u64 = ctx.r10.u64 | 60;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829dc1f8
	if (!cr6.gt) goto loc_829DC1F8;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,62
	ctx.r10.u64 = ctx.r10.u64 | 62;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x829dc300
	if (!cr6.gt) goto loc_829DC300;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,77
	ctx.r10.u64 = ctx.r10.u64 | 77;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829dc2f4
	if (cr6.eq) goto loc_829DC2F4;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,78
	ctx.r10.u64 = ctx.r10.u64 | 78;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829dc1f8
	if (!cr6.eq) goto loc_829DC1F8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,196(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 196);
	// b 0x829dc1e8
	goto loc_829DC1E8;
loc_829DC2F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	// b 0x829dc1e8
	goto loc_829DC1E8;
loc_829DC300:
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dc230
	if (cr6.eq) goto loc_829DC230;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829DC314;
	sub_821B14C8(ctx, base);
	// b 0x829dc230
	goto loc_829DC230;
}

__attribute__((alias("__imp__sub_829DC318"))) PPC_WEAK_FUNC(sub_829DC318);
PPC_FUNC_IMPL(__imp__sub_829DC318) {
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
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829dc3b0
	if (cr6.eq) goto loc_829DC3B0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829dc3c8
	if (cr6.eq) goto loc_829DC3C8;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x829dc37c
	if (cr6.eq) goto loc_829DC37C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x829dc354
	if (cr6.eq) goto loc_829DC354;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x829dc3c8
	if (!cr6.eq) goto loc_829DC3C8;
	// b 0x829dc3b8
	goto loc_829DC3B8;
loc_829DC354:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,1836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1836);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x829dc3c8
	if (cr6.eq) goto loc_829DC3C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 584);
	// b 0x829dc3c0
	goto loc_829DC3C0;
loc_829DC37C:
	// li r11,2
	ctx.r11.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r4,32
	ctx.r10.s64 = ctx.r4.s64 + 32;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829DC38C:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x829dc39c
	if (cr6.lt) goto loc_829DC39C;
	// li r9,1
	ctx.r9.s64 = 1;
loc_829DC39C:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x829dc38c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DC38C;
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc3c8
	if (cr0.eq) goto loc_829DC3C8;
	// b 0x829dc3b8
	goto loc_829DC3B8;
loc_829DC3B0:
	// li r10,10000
	ctx.r10.s64 = 10000;
	// stw r10,3152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3152, ctx.r10.u32);
loc_829DC3B8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,588(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 588);
loc_829DC3C0:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC3C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DC3C8:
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

__attribute__((alias("__imp__sub_829DC3DC"))) PPC_WEAK_FUNC(sub_829DC3DC);
PPC_FUNC_IMPL(__imp__sub_829DC3DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC3E0"))) PPC_WEAK_FUNC(sub_829DC3E0);
PPC_FUNC_IMPL(__imp__sub_829DC3E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829DC3E8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// lwz r4,208(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r28,44(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// li r24,0
	ctx.r24.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_829DC41C:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r4
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// lbz r11,192(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 192);
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc57c
	if (cr0.eq) goto loc_829DC57C;
	// lbz r10,213(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 213);
	// mr. r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc45c
	if (cr0.eq) goto loc_829DC45C;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x829dc460
	if (cr6.lt) goto loc_829DC460;
loc_829DC45C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DC460:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829dc598
	if (!cr6.eq) goto loc_829DC598;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// blt cr6,0x829dc4a4
	if (cr6.lt) goto loc_829DC4A4;
	// cmplwi cr6,r7,23
	cr6.compare<uint32_t>(ctx.r7.u32, 23, xer);
	// bge cr6,0x829dc4a4
	if (!cr6.lt) goto loc_829DC4A4;
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfc r11,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// clrlwi r8,r28,24
	ctx.r8.u64 = ctx.r28.u32 & 0xFF;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x829dc4a8
	goto loc_829DC4A8;
loc_829DC4A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DC4A8:
	// clrlwi r6,r25,24
	ctx.r6.u64 = ctx.r25.u32 & 0xFF;
	// cmpw cr6,r6,r11
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r11.s32, xer);
	// bne cr6,0x829dc574
	if (!cr6.eq) goto loc_829DC574;
	// addi r3,r9,32
	ctx.r3.s64 = ctx.r9.s64 + 32;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x82293ea0
	ctx.lr = 0x829DC4C0;
	sub_82293EA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc598
	if (cr0.eq) goto loc_829DC598;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// blt cr6,0x829dc4f8
	if (cr6.lt) goto loc_829DC4F8;
	// cmplwi cr6,r7,23
	cr6.compare<uint32_t>(ctx.r7.u32, 23, xer);
	// bge cr6,0x829dc4f8
	if (!cr6.lt) goto loc_829DC4F8;
	// addi r11,r7,-1
	ctx.r11.s64 = ctx.r7.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x829dc4fc
	goto loc_829DC4FC;
loc_829DC4F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DC4FC:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r7,r6,99
	ctx.r7.s64 = ctx.r6.s64 + 99;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r9,32
	ctx.r9.s64 = 32;
	// and r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 & ctx.r10.u64;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// subfc r11,r9,r8
	xer.ca = ctx.r8.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r8.s64 - ctx.r9.s64;
	// li r11,32
	ctx.r11.s64 = 32;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// and r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 & ctx.r8.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r7
	temp.u8 = (~ctx.r8.u32 + ctx.r7.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82545858
	ctx.lr = 0x829DC564;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc598
	if (cr0.eq) goto loc_829DC598;
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// b 0x829dc598
	goto loc_829DC598;
loc_829DC574:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// b 0x829dc598
	goto loc_829DC598;
loc_829DC57C:
	// lbz r11,195(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 195);
	// li r10,2
	ctx.r10.s64 = 2;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc598
	if (cr0.eq) goto loc_829DC598;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_829DC598:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// blt cr6,0x829dc41c
	if (cr6.lt) goto loc_829DC41C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x829dc5fc
	if (!cr6.eq) goto loc_829DC5FC;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne cr6,0x829dc5fc
	if (!cr6.eq) goto loc_829DC5FC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 832);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC5D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc5f4
	if (cr0.eq) goto loc_829DC5F4;
loc_829DC5DC:
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r30.s32, xer);
	// bne cr6,0x829dc5fc
	if (!cr6.eq) goto loc_829DC5FC;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(ctx.r24.s32, 1, xer);
	// bgt cr6,0x829dc5fc
	if (cr6.gt) goto loc_829DC5FC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829dc608
	goto loc_829DC608;
loc_829DC5F4:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq cr6,0x829dc5dc
	if (cr6.eq) goto loc_829DC5DC;
loc_829DC5FC:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8278e918
	ctx.lr = 0x829DC608;
	sub_8278E918(ctx, base);
loc_829DC608:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DC610"))) PPC_WEAK_FUNC(sub_829DC610);
PPC_FUNC_IMPL(__imp__sub_829DC610) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// lwz r9,3152(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 3152);
	// li r8,1
	ctx.r8.s64 = 1;
	// divwu r10,r9,r10
	ctx.r10.u32 = PPCDivide(ctx.r9.u32, ctx.r10.u32);
	// stb r8,3148(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3148, ctx.r8.u8);
	// lbz r11,85(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 85);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stw r11,3156(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3156, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC638"))) PPC_WEAK_FUNC(sub_829DC638);
PPC_FUNC_IMPL(__imp__sub_829DC638) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,49
	ctx.r9.u64 = ctx.r9.u64 | 49;
	// stb r11,3148(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3148, ctx.r11.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// bl 0x8287b660
	ctx.lr = 0x829DC68C;
	sub_8287B660(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC69C"))) PPC_WEAK_FUNC(sub_829DC69C);
PPC_FUNC_IMPL(__imp__sub_829DC69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC6A0"))) PPC_WEAK_FUNC(sub_829DC6A0);
PPC_FUNC_IMPL(__imp__sub_829DC6A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,10000
	ctx.r10.s64 = 10000;
	// addi r9,r11,4584
	ctx.r9.s64 = ctx.r11.s64 + 4584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,3152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3152, ctx.r10.u32);
	// stb r11,53(r9)
	PPC_STORE_U8(ctx.r9.u32 + 53, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC6D0"))) PPC_WEAK_FUNC(sub_829DC6D0);
PPC_FUNC_IMPL(__imp__sub_829DC6D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// lbz r10,85(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 85);
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// stw r10,144(r11)
	PPC_STORE_U32(ctx.r11.u32 + 144, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC6E4"))) PPC_WEAK_FUNC(sub_829DC6E4);
PPC_FUNC_IMPL(__imp__sub_829DC6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC6E8"))) PPC_WEAK_FUNC(sub_829DC6E8);
PPC_FUNC_IMPL(__imp__sub_829DC6E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// bl 0x8273c200
	ctx.lr = 0x829DC704;
	sub_8273C200(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r3,-20920(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20920);
	// lbz r4,198(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 198);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC724;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC734"))) PPC_WEAK_FUNC(sub_829DC734);
PPC_FUNC_IMPL(__imp__sub_829DC734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC738"))) PPC_WEAK_FUNC(sub_829DC738);
PPC_FUNC_IMPL(__imp__sub_829DC738) {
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
	// lwz r11,184(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x829dc77c
	if (cr6.eq) goto loc_829DC77C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 584);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DC77C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DC77C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828724e0
	ctx.lr = 0x829DC788;
	sub_828724E0(ctx, base);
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

__attribute__((alias("__imp__sub_829DC7A0"))) PPC_WEAK_FUNC(sub_829DC7A0);
PPC_FUNC_IMPL(__imp__sub_829DC7A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r10,812(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 812);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829dc7bc
	if (cr6.eq) goto loc_829DC7BC;
	// stb r4,812(r3)
	PPC_STORE_U8(ctx.r3.u32 + 812, ctx.r4.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_829DC7BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC7C4"))) PPC_WEAK_FUNC(sub_829DC7C4);
PPC_FUNC_IMPL(__imp__sub_829DC7C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC7C8"))) PPC_WEAK_FUNC(sub_829DC7C8);
PPC_FUNC_IMPL(__imp__sub_829DC7C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r10,813(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 813);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829dc7e4
	if (cr6.eq) goto loc_829DC7E4;
	// stb r4,813(r3)
	PPC_STORE_U8(ctx.r3.u32 + 813, ctx.r4.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_829DC7E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC7EC"))) PPC_WEAK_FUNC(sub_829DC7EC);
PPC_FUNC_IMPL(__imp__sub_829DC7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC7F0"))) PPC_WEAK_FUNC(sub_829DC7F0);
PPC_FUNC_IMPL(__imp__sub_829DC7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r10,814(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 814);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829dc80c
	if (cr6.eq) goto loc_829DC80C;
	// stb r4,814(r3)
	PPC_STORE_U8(ctx.r3.u32 + 814, ctx.r4.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_829DC80C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC814"))) PPC_WEAK_FUNC(sub_829DC814);
PPC_FUNC_IMPL(__imp__sub_829DC814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC818"))) PPC_WEAK_FUNC(sub_829DC818);
PPC_FUNC_IMPL(__imp__sub_829DC818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r10,815(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 815);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829dc834
	if (cr6.eq) goto loc_829DC834;
	// stb r4,815(r3)
	PPC_STORE_U8(ctx.r3.u32 + 815, ctx.r4.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_829DC834:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DC83C"))) PPC_WEAK_FUNC(sub_829DC83C);
PPC_FUNC_IMPL(__imp__sub_829DC83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DC840"))) PPC_WEAK_FUNC(sub_829DC840);
PPC_FUNC_IMPL(__imp__sub_829DC840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829DC848;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// li r26,1
	ctx.r26.s64 = 1;
loc_829DC858:
	// lwz r11,2808(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 2808);
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// beq cr6,0x829dc960
	if (cr6.eq) goto loc_829DC960;
	// addi r10,r26,255
	ctx.r10.s64 = ctx.r26.s64 + 255;
	// lwz r11,2800(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 2800);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r10,524(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 524);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829dc960
	if (cr0.eq) goto loc_829DC960;
	// clrlwi r30,r26,24
	ctx.r30.u64 = ctx.r26.u32 & 0xFF;
	// li r28,0
	ctx.r28.s64 = 0;
	// mulli r27,r30,60
	ctx.r27.s64 = ctx.r30.s64 * 60;
	// add r31,r27,r11
	ctx.r31.u64 = ctx.r27.u64 + ctx.r11.u64;
	// addi r11,r31,-16
	ctx.r11.s64 = ctx.r31.s64 + -16;
	// addi r29,r11,32
	ctx.r29.s64 = ctx.r11.s64 + 32;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x829DC8A4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,-16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829dc8c0
	goto loc_829DC8C0;
loc_829DC8B0:
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmpw cr6,r9,r24
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r24.s32, xer);
	// beq cr6,0x829dc8cc
	if (cr6.eq) goto loc_829DC8CC;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_829DC8C0:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829dc8b0
	if (!cr6.eq) goto loc_829DC8B0;
	// b 0x829dc8d0
	goto loc_829DC8D0;
loc_829DC8CC:
	// li r28,1
	ctx.r28.s64 = 1;
loc_829DC8D0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x829DC8D8;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dc960
	if (!cr0.eq) goto loc_829DC960;
	// lwz r31,2800(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 2800);
	// bl 0x822dca78
	ctx.lr = 0x829DC8E8;
	sub_822DCA78(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,844(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 844);
	// bl 0x823b4828
	ctx.lr = 0x829DC8F8;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dc90c
	if (cr0.eq) goto loc_829DC90C;
	// lhz r11,258(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 258);
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// b 0x829dc910
	goto loc_829DC910;
loc_829DC90C:
	// li r11,100
	ctx.r11.s64 = 100;
loc_829DC910:
	// add r29,r27,r31
	ctx.r29.u64 = ctx.r27.u64 + ctx.r31.u64;
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// subf r10,r10,r28
	ctx.r10.s64 = ctx.r28.s64 - ctx.r10.s64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x829dc960
	if (!cr6.gt) goto loc_829DC960;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// stb r30,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r30.u8);
	// add r5,r30,r31
	ctx.r5.u64 = ctx.r30.u64 + ctx.r31.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,200
	ctx.r9.s64 = 200;
	// lwz r3,844(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 844);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r4,816(r5)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r5.u32 + 816);
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x823b56b0
	ctx.lr = 0x829DC95C;
	sub_823B56B0(ctx, base);
	// stw r28,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r28.u32);
loc_829DC960:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r11,r26,-1
	ctx.r11.s64 = ctx.r26.s64 + -1;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x829dc858
	if (cr6.lt) goto loc_829DC858;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DC978"))) PPC_WEAK_FUNC(sub_829DC978);
PPC_FUNC_IMPL(__imp__sub_829DC978) {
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
	// lbz r11,3176(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3176);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829dc9c8
	if (cr0.eq) goto loc_829DC9C8;
	// lwz r3,2800(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// bl 0x8278d810
	ctx.lr = 0x829DC9A0;
	sub_8278D810(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dc9c4
	if (cr0.eq) goto loc_829DC9C4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-31932(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31932);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dc9c8
	if (cr6.eq) goto loc_829DC9C8;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x829DC9C0;
	sub_8238EA98(ctx, base);
	// b 0x829dc9c8
	goto loc_829DC9C8;
loc_829DC9C4:
	// li r31,1
	ctx.r31.s64 = 1;
loc_829DC9C8:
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

__attribute__((alias("__imp__sub_829DC9E0"))) PPC_WEAK_FUNC(sub_829DC9E0);
PPC_FUNC_IMPL(__imp__sub_829DC9E0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// lis r10,1792
	ctx.r10.s64 = 117440512;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x829dcaa4
	if (!cr6.eq) goto loc_829DCAA4;
	// lbz r11,60(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 60);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dcaa4
	if (!cr0.eq) goto loc_829DCAA4;
	// lbz r11,759(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 759);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829dca98
	if (cr6.eq) goto loc_829DCA98;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// rlwinm r10,r11,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r11,r11,0,8,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dca98
	if (!cr0.eq) goto loc_829DCA98;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r1,72
	ctx.r11.s64 = ctx.r1.s64 + 72;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829DCA44:
	// stdu r9,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x829dca44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DCA44;
	// addi r4,r4,20
	ctx.r4.s64 = ctx.r4.s64 + 20;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,80
	ctx.r5.s64 = 80;
	// bl 0x82a12c20
	ctx.lr = 0x829DCA5C;
	sub_82A12C20(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// li r8,183
	ctx.r8.s64 = 183;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,84
	ctx.r6.s64 = 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,-31904(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// lbz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 120);
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stb r11,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r11.u8);
	// bl 0x823b5bf0
	ctx.lr = 0x829DCA98;
	sub_823B5BF0(ctx, base);
loc_829DCA98:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3192, ctx.r11.u8);
	// b 0x829dcab4
	goto loc_829DCAB4;
loc_829DCAA4:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,100
	ctx.r5.s64 = 100;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// bl 0x8287b5d8
	ctx.lr = 0x829DCAB4;
	sub_8287B5D8(ctx, base);
loc_829DCAB4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DCAC8"))) PPC_WEAK_FUNC(sub_829DCAC8);
PPC_FUNC_IMPL(__imp__sub_829DCAC8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,759(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 759);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829dcb4c
	if (cr6.eq) goto loc_829DCB4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,828(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 828);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DCB00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r11,r11,30568
	ctx.r11.s64 = ctx.r11.s64 + 30568;
	// lis r4,-31919
	ctx.r4.s64 = -2091843584;
	// addi r9,r11,8
	ctx.r9.s64 = ctx.r11.s64 + 8;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// li r8,184
	ctx.r8.s64 = 184;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-31904(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + -31904);
	// li r6,16
	ctx.r6.s64 = 16;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x823b5bf0
	ctx.lr = 0x829DCB4C;
	sub_823B5BF0(ctx, base);
loc_829DCB4C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3204(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3204, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_829DCB6C"))) PPC_WEAK_FUNC(sub_829DCB6C);
PPC_FUNC_IMPL(__imp__sub_829DCB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DCB70"))) PPC_WEAK_FUNC(sub_829DCB70);
PPC_FUNC_IMPL(__imp__sub_829DCB70) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x829da488
	sub_829DA488(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DCB78"))) PPC_WEAK_FUNC(sub_829DCB78);
PPC_FUNC_IMPL(__imp__sub_829DCB78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829DCB80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,28312
	ctx.r11.s64 = ctx.r11.s64 + 28312;
	// stb r29,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r29.u8);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// bl 0x828f2ee8
	ctx.lr = 0x829DCBAC;
	sub_828F2EE8(ctx, base);
	// stw r29,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r29.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// addi r30,r31,44
	ctx.r30.s64 = ctx.r31.s64 + 44;
	// bl 0x821b0158
	ctx.lr = 0x829DCBBC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dcc4c
	if (cr0.eq) goto loc_829DCC4C;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// stw r29,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r29.u32);
	// beq cr6,0x829dcc10
	if (cr6.eq) goto loc_829DCC10;
loc_829DCBF8:
	// lwz r28,0(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x829DCC00;
	sub_82A10550(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// bne cr6,0x829dcbf8
	if (!cr6.eq) goto loc_829DCBF8;
loc_829DCC10:
	// stb r29,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r29.u8);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r29,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r29,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r29.u8);
	// stb r11,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r11.u8);
	// lwz r3,-31904(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dcc40
	if (cr0.eq) goto loc_829DCC40;
	// li r5,202
	ctx.r5.s64 = 202;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823b4cf8
	ctx.lr = 0x829DCC40;
	sub_823B4CF8(ctx, base);
loc_829DCC40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_829DCC4C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829DCC64;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829DCC64"))) PPC_WEAK_FUNC(sub_829DCC64);
PPC_FUNC_IMPL(__imp__sub_829DCC64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DCC68"))) PPC_WEAK_FUNC(sub_829DCC68);
PPC_FUNC_IMPL(__imp__sub_829DCC68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829DCC70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,28312
	ctx.r11.s64 = ctx.r11.s64 + 28312;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r3,-31904(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dcca0
	if (cr0.eq) goto loc_829DCCA0;
	// li r4,202
	ctx.r4.s64 = 202;
	// bl 0x823b4d60
	ctx.lr = 0x829DCCA0;
	sub_823B4D60(ctx, base);
loc_829DCCA0:
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// beq cr6,0x829dcce0
	if (cr6.eq) goto loc_829DCCE0;
loc_829DCCC8:
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x829DCCD0;
	sub_82A10550(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x829dccc8
	if (!cr6.eq) goto loc_829DCCC8;
loc_829DCCE0:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dccf0
	if (cr6.eq) goto loc_829DCCF0;
	// bl 0x82a10550
	ctx.lr = 0x829DCCF0;
	sub_82A10550(ctx, base);
loc_829DCCF0:
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x828f2fa0
	ctx.lr = 0x829DCCF8;
	sub_828F2FA0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// clrlwi. r10,r29,31
	ctx.r10.u64 = ctx.r29.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x829dcd14
	if (cr0.eq) goto loc_829DCD14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829DCD14;
	sub_82A10550(ctx, base);
loc_829DCD14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DCD20"))) PPC_WEAK_FUNC(sub_829DCD20);
PPC_FUNC_IMPL(__imp__sub_829DCD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829DCD28;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,16
	ctx.r30.s64 = ctx.r3.s64 + 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828f3000
	ctx.lr = 0x829DCD3C;
	sub_828F3000(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dcdc8
	ctx.lr = 0x829DCD44;
	sub_829DCDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// beq 0x829dcd9c
	if (cr0.eq) goto loc_829DCD9C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// stb r29,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r29.u8);
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// ld r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 8);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// std r11,84(r1)
	PPC_STORE_U64(ctx.r1.u32 + 84, ctx.r11.u64);
	// beq 0x829dcd9c
	if (cr0.eq) goto loc_829DCD9C;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,202
	ctx.r9.s64 = 202;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,12
	ctx.r6.s64 = 12;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b56b0
	ctx.lr = 0x829DCD9C;
	sub_823B56B0(ctx, base);
loc_829DCD9C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dcdbc
	if (cr6.eq) goto loc_829DCDBC;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r29,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r29.u32);
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x829DCDBC;
	sub_82FB1A00(ctx, base);
loc_829DCDBC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DCDC4"))) PPC_WEAK_FUNC(sub_829DCDC4);
PPC_FUNC_IMPL(__imp__sub_829DCDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DCDC8"))) PPC_WEAK_FUNC(sub_829DCDC8);
PPC_FUNC_IMPL(__imp__sub_829DCDC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829DCDD0;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// addi r27,r3,44
	ctx.r27.s64 = ctx.r3.s64 + 44;
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,72(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// b 0x829dce08
	goto loc_829DCE08;
loc_829DCDF8:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x829dce38
	if (cr6.eq) goto loc_829DCE38;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829DCE08:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829dcdf8
	if (!cr6.eq) goto loc_829DCDF8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r29,-20784(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
loc_829DCE1C:
	// addi r11,r28,99
	ctx.r11.s64 = ctx.r28.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x829dce44
	if (!cr6.eq) goto loc_829DCE44;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829dce4c
	goto loc_829DCE4C;
loc_829DCE38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829DCE3C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_829DCE44:
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r11,r11,14964
	ctx.r11.s64 = ctx.r11.s64 + 14964;
loc_829DCE4C:
	// lhz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 84);
	// li r31,0
	ctx.r31.s64 = 0;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_829DCE58:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8248d820
	ctx.lr = 0x829DCE68;
	sub_8248D820(ctx, base);
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfs f13,144(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// lfs f12,148(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
	// lfs f11,152(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,136(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwa r11,100(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 100));
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwa r11,100(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 100));
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwa r11,100(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 100));
	// std r11,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r11.u64);
	// lfd f0,120(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f10.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwa r11,100(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 100));
	// std r11,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r11.u64);
	// lfd f0,128(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f0,f0,f9
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f9.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwz r30,100(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// blt cr6,0x829dce58
	if (cr6.lt) goto loc_829DCE58;
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x829dce1c
	if (cr6.lt) goto loc_829DCE1C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_829DCF48:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828723a8
	ctx.lr = 0x829DCF50;
	sub_828723A8(ctx, base);
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// blt cr6,0x829dcf48
	if (cr6.lt) goto loc_829DCF48;
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821b0158
	ctx.lr = 0x829DCF78;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dcfd8
	if (cr0.eq) goto loc_829DCFD8;
	// addic. r10,r11,8
	xer.ca = ctx.r11.u32 > 4294967287;
	ctx.r10.s64 = ctx.r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// beq 0x829dcf98
	if (cr0.eq) goto loc_829DCF98;
	// ld r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r9.u64);
loc_829DCF98:
	// lis r9,8191
	ctx.r9.s64 = 536805376;
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// ori r9,r9,65534
	ctx.r9.u64 = ctx.r9.u64 | 65534;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bge cr6,0x829dcfbc
	if (!cr6.lt) goto loc_829DCFBC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x829DCFBC;
	sub_82A0F810(ctx, base);
loc_829DCFBC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x829dce3c
	goto loc_829DCE3C;
loc_829DCFD8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829DCFF4;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829DCFF4"))) PPC_WEAK_FUNC(sub_829DCFF4);
PPC_FUNC_IMPL(__imp__sub_829DCFF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DCFF8"))) PPC_WEAK_FUNC(sub_829DCFF8);
PPC_FUNC_IMPL(__imp__sub_829DCFF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829DD000;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,16
	ctx.r28.s64 = ctx.r3.s64 + 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// bl 0x828f3000
	ctx.lr = 0x829DD01C;
	sub_828F3000(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dd0b0
	if (cr6.eq) goto loc_829DD0B0;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// addi r30,r31,44
	ctx.r30.s64 = ctx.r31.s64 + 44;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x829dd0b0
	if (cr6.eq) goto loc_829DD0B0;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_829DD040:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829dd060
	if (cr6.eq) goto loc_829DD060;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bne cr6,0x829dd040
	if (!cr6.eq) goto loc_829DD040;
	// b 0x829dd0b0
	goto loc_829DD0B0;
loc_829DD060:
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x829dd0a8
	if (!cr6.eq) goto loc_829DD0A8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x829dd0b0
	if (cr6.eq) goto loc_829DD0B0;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82a10550
	ctx.lr = 0x829DD098;
	sub_82A10550(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// b 0x829dd0b0
	goto loc_829DD0B0;
loc_829DD0A8:
	// li r27,0
	ctx.r27.s64 = 0;
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
loc_829DD0B0:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dd0d4
	if (cr6.eq) goto loc_829DD0D4;
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r10,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r10.u32);
	// stw r11,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x829DD0D4;
	sub_82FB1A00(ctx, base);
loc_829DD0D4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DD0E0"))) PPC_WEAK_FUNC(sub_829DD0E0);
PPC_FUNC_IMPL(__imp__sub_829DD0E0) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829dd1a0
	if (cr6.lt) goto loc_829DD1A0;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x829dd1a0
	if (cr6.gt) goto loc_829DD1A0;
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829dd12c
	if (cr6.lt) goto loc_829DD12C;
	// bne cr6,0x829dd198
	if (!cr6.eq) goto loc_829DD198;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,57(r3)
	PPC_STORE_U8(ctx.r3.u32 + 57, ctx.r10.u8);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// b 0x829dd198
	goto loc_829DD198;
loc_829DD12C:
	// lbz r11,57(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829dd198
	if (cr0.eq) goto loc_829DD198;
	// ld r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r5.u32 + 4);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// bl 0x829dcff8
	ctx.lr = 0x829DD14C;
	sub_829DCFF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r3,57(r31)
	PPC_STORE_U8(ctx.r31.u32 + 57, ctx.r3.u8);
	// bne 0x829dd198
	if (!cr0.eq) goto loc_829DD198;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// lwz r3,-31904(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dd198
	if (cr0.eq) goto loc_829DD198;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,202
	ctx.r9.s64 = 202;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b56b0
	ctx.lr = 0x829DD198;
	sub_823B56B0(ctx, base);
loc_829DD198:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829dd1a4
	goto loc_829DD1A4;
loc_829DD1A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829DD1A4:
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

__attribute__((alias("__imp__sub_829DD1B8"))) PPC_WEAK_FUNC(sub_829DD1B8);
PPC_FUNC_IMPL(__imp__sub_829DD1B8) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r10,28328
	ctx.r10.s64 = ctx.r10.s64 + 28328;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// addi r11,r3,40
	ctx.r11.s64 = ctx.r3.s64 + 40;
	// lbz r10,68(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829dd1f8
	if (cr0.eq) goto loc_829DD1F8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
loc_829DD1F8:
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x829dd508
	ctx.lr = 0x829DD200;
	sub_829DD508(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x829dd21c
	if (cr0.eq) goto loc_829DD21C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829DD21C;
	sub_82A10550(ctx, base);
loc_829DD21C:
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

__attribute__((alias("__imp__sub_829DD238"))) PPC_WEAK_FUNC(sub_829DD238);
PPC_FUNC_IMPL(__imp__sub_829DD238) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r10,28344
	ctx.r10.s64 = ctx.r10.s64 + 28344;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// addi r11,r3,40
	ctx.r11.s64 = ctx.r3.s64 + 40;
	// lbz r10,68(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829dd278
	if (cr0.eq) goto loc_829DD278;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
loc_829DD278:
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x829dd508
	ctx.lr = 0x829DD280;
	sub_829DD508(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x829dd29c
	if (cr0.eq) goto loc_829DD29C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829DD29C;
	sub_82A10550(ctx, base);
loc_829DD29C:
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

__attribute__((alias("__imp__sub_829DD2B8"))) PPC_WEAK_FUNC(sub_829DD2B8);
PPC_FUNC_IMPL(__imp__sub_829DD2B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829DD2C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r28,r3,40
	ctx.r28.s64 = ctx.r3.s64 + 40;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829dd2e4
	if (cr0.eq) goto loc_829DD2E4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539bc
	ctx.lr = 0x829DD2E4;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_829DD2E4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,84
	ctx.r5.s64 = 84;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829DD2F4;
	sub_82A12C20(ctx, base);
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// lwz r10,24(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// addi r31,r29,16
	ctx.r31.s64 = ctx.r29.s64 + 16;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829dd314
	if (cr6.gt) goto loc_829DD314;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dd5c0
	ctx.lr = 0x829DD314;
	sub_829DD5C0(ctx, base);
loc_829DD314:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829dd330
	if (cr6.gt) goto loc_829DD330;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_829DD330:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829dd35c
	if (!cr6.eq) goto loc_829DD35C;
	// li r3,84
	ctx.r3.s64 = 84;
	// bl 0x821b0158
	ctx.lr = 0x829DD34C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dd3ac
	if (cr0.eq) goto loc_829DD3AC;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
loc_829DD35C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dd378
	if (cr6.eq) goto loc_829DD378;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,84
	ctx.r5.s64 = 84;
	// bl 0x82a12c20
	ctx.lr = 0x829DD378;
	sub_82A12C20(ctx, base);
loc_829DD378:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stb r10,72(r29)
	PPC_STORE_U8(ctx.r29.u32 + 72, ctx.r10.u8);
	// lbz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829dd3a0
	if (cr0.eq) goto loc_829DD3A0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x829DD3A0;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_829DD3A0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_829DD3AC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829DD3C8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829DD3C8"))) PPC_WEAK_FUNC(sub_829DD3C8);
PPC_FUNC_IMPL(__imp__sub_829DD3C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829DD3D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// addi r28,r3,40
	ctx.r28.s64 = ctx.r3.s64 + 40;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829dd3f4
	if (cr0.eq) goto loc_829DD3F4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539bc
	ctx.lr = 0x829DD3F4;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_829DD3F4:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r31,r29,16
	ctx.r31.s64 = ctx.r29.s64 + 16;
	// lwz r7,8(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r6,12(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// lwz r5,24(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// stw r8,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// stw r7,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r7.u32);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// stw r6,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r6.u32);
	// bgt cr6,0x829dd438
	if (cr6.gt) goto loc_829DD438;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829dd7a8
	ctx.lr = 0x829DD438;
	sub_829DD7A8(ctx, base);
loc_829DD438:
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829dd454
	if (cr6.gt) goto loc_829DD454;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_829DD454:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829dd480
	if (!cr6.eq) goto loc_829DD480;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x829DD470;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dd4e8
	if (cr0.eq) goto loc_829DD4E8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.r3.u32);
loc_829DD480:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dd4b4
	if (cr6.eq) goto loc_829DD4B4;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// stw r7,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r7.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
loc_829DD4B4:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stb r10,72(r29)
	PPC_STORE_U8(ctx.r29.u32 + 72, ctx.r10.u8);
	// lbz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829dd4dc
	if (cr0.eq) goto loc_829DD4DC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x829DD4DC;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_829DD4DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_829DD4E8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829DD504;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829DD504"))) PPC_WEAK_FUNC(sub_829DD504);
PPC_FUNC_IMPL(__imp__sub_829DD504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DD508"))) PPC_WEAK_FUNC(sub_829DD508);
PPC_FUNC_IMPL(__imp__sub_829DD508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829DD510;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x829dd53c
	goto loc_829DD53C;
loc_829DD520:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dd53c
	if (cr6.eq) goto loc_829DD53C;
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne 0x829dd53c
	if (!cr0.eq) goto loc_829DD53C;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_829DD53C:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829dd520
	if (!cr6.eq) goto loc_829DD520;
	// lwz r29,8(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x829dd588
	if (cr6.eq) goto loc_829DD588;
	// rlwinm r30,r29,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
loc_829DD558:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r30,-4
	ctx.r30.s64 = ctx.r30.s64 + -4;
	// addi r29,r29,-1
	ctx.r29.s64 = ctx.r29.s64 + -1;
	// lwzx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829dd580
	if (cr6.eq) goto loc_829DD580;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dd580
	if (cr6.eq) goto loc_829DD580;
	// bl 0x82a10550
	ctx.lr = 0x829DD580;
	sub_82A10550(ctx, base);
loc_829DD580:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x829dd558
	if (!cr6.eq) goto loc_829DD558;
loc_829DD588:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dd598
	if (cr6.eq) goto loc_829DD598;
	// bl 0x82a10550
	ctx.lr = 0x829DD598;
	sub_82A10550(ctx, base);
loc_829DD598:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// beq cr6,0x829dd5b0
	if (cr6.eq) goto loc_829DD5B0;
	// bl 0x82a10550
	ctx.lr = 0x829DD5B0;
	sub_82A10550(ctx, base);
loc_829DD5B0:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DD5BC"))) PPC_WEAK_FUNC(sub_829DD5BC);
PPC_FUNC_IMPL(__imp__sub_829DD5BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DD5C0"))) PPC_WEAK_FUNC(sub_829DD5C0);
PPC_FUNC_IMPL(__imp__sub_829DD5C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829DD5C8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,780
	ctx.r10.s64 = 51118080;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r9,r10,12483
	ctx.r9.u64 = ctx.r10.u64 | 12483;
	// li r28,1
	ctx.r28.s64 = 1;
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x829dd5f8
	if (!cr6.lt) goto loc_829DD5F8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2188
	ctx.r3.s64 = ctx.r11.s64 + -2188;
	// bl 0x82a0f810
	ctx.lr = 0x829DD5F8;
	sub_82A0F810(ctx, base);
loc_829DD5F8:
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bge cr6,0x829dd608
	if (!cr6.lt) goto loc_829DD608;
	// li r10,8
	ctx.r10.s64 = 8;
loc_829DD608:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x829dd620
	if (!cr6.gt) goto loc_829DD620;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x829dd620
	if (cr6.gt) goto loc_829DD620;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
loc_829DD620:
	// lwz r29,12(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// add. r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r26,0
	ctx.r26.s64 = 0;
	// beq 0x829dd650
	if (cr0.eq) goto loc_829DD650;
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829dd788
	if (cr6.gt) goto loc_829DD788;
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821b0158
	ctx.lr = 0x829DD648;
	sub_821B0158(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x829dd788
	if (cr0.eq) goto loc_829DD788;
loc_829DD650:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r31,r29,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r31,r26
	ctx.r3.u64 = ctx.r31.u64 + ctx.r26.u64;
	// subf r10,r4,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r4.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x82a10300
	ctx.lr = 0x829DD680;
	sub_82A10300(ctx, base);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r3,r3,r27
	ctx.r3.u64 = ctx.r3.u64 + ctx.r27.u64;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// bgt cr6,0x829dd6fc
	if (cr6.gt) goto loc_829DD6FC;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// subf r27,r29,r28
	ctx.r27.s64 = ctx.r28.s64 - ctx.r29.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a10300
	ctx.lr = 0x829DD6AC;
	sub_82A10300(ctx, base);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x829dd6d4
	if (cr6.eq) goto loc_829DD6D4;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x829dd6d4
	if (cr0.eq) goto loc_829DD6D4;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
loc_829DD6CC:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829dd6cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DD6CC;
loc_829DD6D4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x829dd760
	if (cr6.eq) goto loc_829DD760;
	// addi r11,r26,-4
	ctx.r11.s64 = ctx.r26.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x829dd760
	if (cr0.eq) goto loc_829DD760;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_829DD6F0:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829dd6f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DD6F0;
	// b 0x829dd760
	goto loc_829DD760;
loc_829DD6FC:
	// rlwinm r29,r28,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r4,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r4.s64;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a10300
	ctx.lr = 0x829DD714;
	sub_82A10300(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// add r4,r29,r11
	ctx.r4.u64 = ctx.r29.u64 + ctx.r11.u64;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a10300
	ctx.lr = 0x829DD738;
	sub_82A10300(ctx, base);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x829dd760
	if (cr6.eq) goto loc_829DD760;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x829dd760
	if (cr0.eq) goto loc_829DD760;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
loc_829DD758:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829dd758
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DD758;
loc_829DD760:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dd770
	if (cr6.eq) goto loc_829DD770;
	// bl 0x82a10550
	ctx.lr = 0x829DD770;
	sub_82A10550(ctx, base);
loc_829DD770:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r26,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r26.u32);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_829DD788:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829DD7A4;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829DD7A4"))) PPC_WEAK_FUNC(sub_829DD7A4);
PPC_FUNC_IMPL(__imp__sub_829DD7A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DD7A8"))) PPC_WEAK_FUNC(sub_829DD7A8);
PPC_FUNC_IMPL(__imp__sub_829DD7A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829DD7B0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// li r28,1
	ctx.r28.s64 = 1;
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x829dd7e0
	if (!cr6.lt) goto loc_829DD7E0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2188
	ctx.r3.s64 = ctx.r11.s64 + -2188;
	// bl 0x82a0f810
	ctx.lr = 0x829DD7E0;
	sub_82A0F810(ctx, base);
loc_829DD7E0:
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bge cr6,0x829dd7f0
	if (!cr6.lt) goto loc_829DD7F0;
	// li r10,8
	ctx.r10.s64 = 8;
loc_829DD7F0:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x829dd808
	if (!cr6.gt) goto loc_829DD808;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x829dd808
	if (cr6.gt) goto loc_829DD808;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
loc_829DD808:
	// lwz r29,12(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// add. r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r26,0
	ctx.r26.s64 = 0;
	// beq 0x829dd838
	if (cr0.eq) goto loc_829DD838;
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829dd970
	if (cr6.gt) goto loc_829DD970;
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821b0158
	ctx.lr = 0x829DD830;
	sub_821B0158(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x829dd970
	if (cr0.eq) goto loc_829DD970;
loc_829DD838:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r31,r29,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r31,r26
	ctx.r3.u64 = ctx.r31.u64 + ctx.r26.u64;
	// subf r10,r4,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r4.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x82a10300
	ctx.lr = 0x829DD868;
	sub_82A10300(ctx, base);
	// lwz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r3,r3,r27
	ctx.r3.u64 = ctx.r3.u64 + ctx.r27.u64;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// bgt cr6,0x829dd8e4
	if (cr6.gt) goto loc_829DD8E4;
	// subf r11,r4,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r4.s64;
	// subf r27,r29,r28
	ctx.r27.s64 = ctx.r28.s64 - ctx.r29.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a10300
	ctx.lr = 0x829DD894;
	sub_82A10300(ctx, base);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x829dd8bc
	if (cr6.eq) goto loc_829DD8BC;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r27,0
	cr0.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq 0x829dd8bc
	if (cr0.eq) goto loc_829DD8BC;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
loc_829DD8B4:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829dd8b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DD8B4;
loc_829DD8BC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x829dd948
	if (cr6.eq) goto loc_829DD948;
	// addi r11,r26,-4
	ctx.r11.s64 = ctx.r26.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x829dd948
	if (cr0.eq) goto loc_829DD948;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_829DD8D8:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829dd8d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DD8D8;
	// b 0x829dd948
	goto loc_829DD948;
loc_829DD8E4:
	// rlwinm r29,r28,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r4,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r4.s64;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a10300
	ctx.lr = 0x829DD8FC;
	sub_82A10300(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// add r4,r29,r11
	ctx.r4.u64 = ctx.r29.u64 + ctx.r11.u64;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x82a10300
	ctx.lr = 0x829DD920;
	sub_82A10300(ctx, base);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x829dd948
	if (cr6.eq) goto loc_829DD948;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r28,0
	cr0.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq 0x829dd948
	if (cr0.eq) goto loc_829DD948;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
loc_829DD940:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829dd940
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DD940;
loc_829DD948:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dd958
	if (cr6.eq) goto loc_829DD958;
	// bl 0x82a10550
	ctx.lr = 0x829DD958;
	sub_82A10550(ctx, base);
loc_829DD958:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r26,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r26.u32);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_829DD970:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x829DD98C;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829DD98C"))) PPC_WEAK_FUNC(sub_829DD98C);
PPC_FUNC_IMPL(__imp__sub_829DD98C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DD990"))) PPC_WEAK_FUNC(sub_829DD990);
PPC_FUNC_IMPL(__imp__sub_829DD990) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,4688
	ctx.r11.s64 = ctx.r11.s64 + 4688;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r5,r11,r3
	PPC_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DD9A4"))) PPC_WEAK_FUNC(sub_829DD9A4);
PPC_FUNC_IMPL(__imp__sub_829DD9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DD9A8"))) PPC_WEAK_FUNC(sub_829DD9A8);
PPC_FUNC_IMPL(__imp__sub_829DD9A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829DD9B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x829dd9c8
	if (!cr6.eq) goto loc_829DD9C8;
loc_829DD9C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829ddadc
	goto loc_829DDADC;
loc_829DD9C8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-20404(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20404);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x829ddab4
	if (!cr6.eq) goto loc_829DDAB4;
	// li r3,9424
	ctx.r3.s64 = 9424;
	// bl 0x821b0158
	ctx.lr = 0x829DD9E0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829dda6c
	if (cr0.eq) goto loc_829DDA6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827367d0
	ctx.lr = 0x829DD9F0;
	sub_827367D0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,28392
	ctx.r11.s64 = ctx.r11.s64 + 28392;
	// addi r10,r10,28496
	ctx.r10.s64 = ctx.r10.s64 + 28496;
	// addi r9,r9,28540
	ctx.r9.s64 = ctx.r9.s64 + 28540;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// addi r29,r31,3184
	ctx.r29.s64 = ctx.r31.s64 + 3184;
	// stw r9,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r9.u32);
	// li r30,7
	ctx.r30.s64 = 7;
loc_829DDA1C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82736300
	ctx.lr = 0x829DDA24;
	sub_82736300(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,688
	ctx.r29.s64 = ctx.r29.s64 + 688;
	// bge 0x829dda1c
	if (!cr0.lt) goto loc_829DDA1C;
	// addi r3,r31,8688
	ctx.r3.s64 = ctx.r31.s64 + 8688;
	// bl 0x82736300
	ctx.lr = 0x829DDA38;
	sub_82736300(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r11,r11,28360
	ctx.r11.s64 = ctx.r11.s64 + 28360;
	// addi r10,r31,9388
	ctx.r10.s64 = ctx.r31.s64 + 9388;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r11,r31,9374
	ctx.r11.s64 = ctx.r31.s64 + 9374;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829DDA54:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// sthu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r11.u32 = ea;
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829dda54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DDA54;
	// b 0x829dda70
	goto loc_829DDA70;
loc_829DDA6C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829DDA70:
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r10,r10,-512
	ctx.r10.s64 = ctx.r10.s64 + -512;
	// li r3,56
	ctx.r3.s64 = 56;
	// stw r11,224(r10)
	PPC_STORE_U32(ctx.r10.u32 + 224, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829DDA88;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829ddaa0
	if (cr0.eq) goto loc_829DDAA0;
	// bl 0x829bdcf8
	ctx.lr = 0x829DDA94;
	sub_829BDCF8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-20532(r11)
	PPC_STORE_U32(ctx.r11.u32 + -20532, ctx.r3.u32);
	// b 0x829ddaac
	goto loc_829DDAAC;
loc_829DDAA0:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20532(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20532, ctx.r11.u32);
loc_829DDAAC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829dd9c0
	if (cr6.eq) goto loc_829DD9C0;
loc_829DDAB4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829DDAC0;
	sub_821B1B88(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829ddad8
	if (cr6.eq) goto loc_829DDAD8;
	// addi r4,r31,116
	ctx.r4.s64 = ctx.r31.s64 + 116;
	// bl 0x82879128
	ctx.lr = 0x829DDAD8;
	sub_82879128(ctx, base);
loc_829DDAD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829DDADC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DDAE4"))) PPC_WEAK_FUNC(sub_829DDAE4);
PPC_FUNC_IMPL(__imp__sub_829DDAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DDAE8"))) PPC_WEAK_FUNC(sub_829DDAE8);
PPC_FUNC_IMPL(__imp__sub_829DDAE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829DDAF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,28392
	ctx.r11.s64 = ctx.r11.s64 + 28392;
	// addi r10,r10,28496
	ctx.r10.s64 = ctx.r10.s64 + 28496;
	// addi r9,r9,28540
	ctx.r9.s64 = ctx.r9.s64 + 28540;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// addi r3,r3,8688
	ctx.r3.s64 = ctx.r3.s64 + 8688;
	// stw r9,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r9.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x82776598
	ctx.lr = 0x829DDB28;
	sub_82776598(ctx, base);
	// addi r30,r31,8688
	ctx.r30.s64 = ctx.r31.s64 + 8688;
	// li r29,7
	ctx.r29.s64 = 7;
loc_829DDB30:
	// addi r30,r30,-688
	ctx.r30.s64 = ctx.r30.s64 + -688;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82776598
	ctx.lr = 0x829DDB3C;
	sub_82776598(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x829ddb30
	if (!cr0.lt) goto loc_829DDB30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82736b18
	ctx.lr = 0x829DDB4C;
	sub_82736B18(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ddb5c
	if (cr0.eq) goto loc_829DDB5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829DDB5C;
	sub_82A10550(ctx, base);
loc_829DDB5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DDB68"))) PPC_WEAK_FUNC(sub_829DDB68);
PPC_FUNC_IMPL(__imp__sub_829DDB68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r10,8
	ctx.r10.s64 = 8;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,2348
	ctx.r11.s64 = ctx.r11.s64 + 2348;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

