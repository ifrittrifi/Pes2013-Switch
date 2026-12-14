#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_823ABC38"))) PPC_WEAK_FUNC(sub_823ABC38);
PPC_FUNC_IMPL(__imp__sub_823ABC38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823ABC40;
	__savegprlr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,4(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r31,4(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// b 0x823abc9c
	goto loc_823ABC9C;
loc_823ABC58:
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lwz r7,16(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823abc74
	if (cr6.lt) goto loc_823ABC74;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x823abc78
	goto loc_823ABC78;
loc_823ABC74:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_823ABC78:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x823ABC84;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823abc94
	if (!cr0.lt) goto loc_823ABC94;
	// lwz r31,8(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// b 0x823abc9c
	goto loc_823ABC9C;
loc_823ABC94:
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_823ABC9C:
	// lbz r11,69(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 69);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823abc58
	if (cr0.eq) goto loc_823ABC58;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x823abcec
	if (cr6.eq) goto loc_823ABCEC;
	// lwz r10,32(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// addi r11,r28,12
	ctx.r11.s64 = ctx.r28.s64 + 12;
	// lwz r7,28(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823abcd0
	if (cr6.lt) goto loc_823ABCD0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823ABCD0:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8222d100
	ctx.lr = 0x823ABCE4;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823abdb0
	if (!cr0.lt) goto loc_823ABDB0;
loc_823ABCEC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823ABCFC;
	sub_821BABE8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8221ef40
	ctx.lr = 0x823ABD08;
	sub_8221EF40(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// bl 0x821ff498
	ctx.lr = 0x823ABD14;
	sub_821FF498(ctx, base);
	// li r3,72
	ctx.r3.s64 = 72;
	// bl 0x821b0158
	ctx.lr = 0x823ABD1C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x823abdbc
	if (cr0.eq) goto loc_823ABDBC;
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// addic. r30,r31,12
	xer.ca = ctx.r31.u32 > 4294967283;
	ctx.r30.s64 = ctx.r31.s64 + 12;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stb r11,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r11.u8);
	// stb r11,69(r31)
	PPC_STORE_U8(ctx.r31.u32 + 69, ctx.r11.u8);
	// beq 0x823abd68
	if (cr0.eq) goto loc_823ABD68;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8221ef40
	ctx.lr = 0x823ABD5C;
	sub_8221EF40(ctx, base);
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
	// addi r3,r30,28
	ctx.r3.s64 = ctx.r30.s64 + 28;
	// bl 0x821ff498
	ctx.lr = 0x823ABD68;
	sub_821FF498(ctx, base);
loc_823ABD68:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823ac298
	ctx.lr = 0x823ABD7C;
	sub_823AC298(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x821babe8
	ctx.lr = 0x823ABD90;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x823ABDA0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823ABDB0;
	sub_821BABE8(ctx, base);
loc_823ABDB0:
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_823ABDBC:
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
	ctx.lr = 0x823ABDD8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_823ABDD8"))) PPC_WEAK_FUNC(sub_823ABDD8);
PPC_FUNC_IMPL(__imp__sub_823ABDD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823ABDE0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// lbz r11,69(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 69);
	// b 0x823abe48
	goto loc_823ABE48;
loc_823ABDFC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x823abfd0
	ctx.lr = 0x823ABE08;
	sub_823ABFD0(ctx, base);
	// addi r28,r31,12
	ctx.r28.s64 = ctx.r31.s64 + 12;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r28,28
	ctx.r3.s64 = ctx.r28.s64 + 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x821babe8
	ctx.lr = 0x823ABE20;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x823ABE30;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823abe40
	if (cr6.eq) goto loc_823ABE40;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823ABE40;
	sub_82A10550(ctx, base);
loc_823ABE40:
	// lbz r11,69(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 69);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_823ABE48:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823abdfc
	if (cr0.eq) goto loc_823ABDFC;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r10.u32);
	// beq 0x823abe80
	if (cr0.eq) goto loc_823ABE80;
	// bl 0x82a10550
	ctx.lr = 0x823ABE80;
	sub_82A10550(ctx, base);
loc_823ABE80:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823ABE88"))) PPC_WEAK_FUNC(sub_823ABE88);
PPC_FUNC_IMPL(__imp__sub_823ABE88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,45(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 45);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823abea8
	if (!cr0.eq) goto loc_823ABEA8;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_823ABEA8:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x823abec8
	if (!cr6.eq) goto loc_823ABEC8;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x823abee4
	goto loc_823ABEE4;
loc_823ABEC8:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x823abee0
	if (!cr6.eq) goto loc_823ABEE0;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x823abee4
	goto loc_823ABEE4;
loc_823ABEE0:
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
loc_823ABEE4:
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823ABEF0"))) PPC_WEAK_FUNC(sub_823ABEF0);
PPC_FUNC_IMPL(__imp__sub_823ABEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,69(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,69(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 69);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823abf4c
	if (!cr0.eq) goto loc_823ABF4C;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823abf20
	goto loc_823ABF20;
loc_823ABF18:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823ABF20:
	// lbz r9,69(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823abf18
	if (cr0.eq) goto loc_823ABF18;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_823ABF34:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x823abf5c
	if (!cr6.eq) goto loc_823ABF5C;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_823ABF4C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,69(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823abf34
	if (cr0.eq) goto loc_823ABF34;
loc_823ABF5C:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823ABF64"))) PPC_WEAK_FUNC(sub_823ABF64);
PPC_FUNC_IMPL(__imp__sub_823ABF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823ABF68"))) PPC_WEAK_FUNC(sub_823ABF68);
PPC_FUNC_IMPL(__imp__sub_823ABF68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823ABF70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,45(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 45);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// b 0x823abfc0
	goto loc_823ABFC0;
loc_823ABF88:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x823abf68
	ctx.lr = 0x823ABF94;
	sub_823ABF68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x821babe8
	ctx.lr = 0x823ABFA8;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823abfb8
	if (cr6.eq) goto loc_823ABFB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823ABFB8;
	sub_82A10550(ctx, base);
loc_823ABFB8:
	// lbz r11,45(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 45);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_823ABFC0:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823abf88
	if (cr0.eq) goto loc_823ABF88;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823ABFD0"))) PPC_WEAK_FUNC(sub_823ABFD0);
PPC_FUNC_IMPL(__imp__sub_823ABFD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823ABFD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,69(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 69);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// b 0x823ac03c
	goto loc_823AC03C;
loc_823ABFF0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x823abfd0
	ctx.lr = 0x823ABFFC;
	sub_823ABFD0(ctx, base);
	// addi r29,r31,12
	ctx.r29.s64 = ctx.r31.s64 + 12;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,28
	ctx.r3.s64 = ctx.r29.s64 + 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x821babe8
	ctx.lr = 0x823AC014;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x823AC024;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823ac034
	if (cr6.eq) goto loc_823AC034;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823AC034;
	sub_82A10550(ctx, base);
loc_823AC034:
	// lbz r11,69(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 69);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_823AC03C:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823abff0
	if (cr0.eq) goto loc_823ABFF0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AC04C"))) PPC_WEAK_FUNC(sub_823AC04C);
PPC_FUNC_IMPL(__imp__sub_823AC04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AC050"))) PPC_WEAK_FUNC(sub_823AC050);
PPC_FUNC_IMPL(__imp__sub_823AC050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,69(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 69);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823ac070
	if (!cr0.eq) goto loc_823AC070;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_823AC070:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x823ac090
	if (!cr6.eq) goto loc_823AC090;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x823ac0ac
	goto loc_823AC0AC;
loc_823AC090:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x823ac0a8
	if (!cr6.eq) goto loc_823AC0A8;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// b 0x823ac0ac
	goto loc_823AC0AC;
loc_823AC0A8:
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
loc_823AC0AC:
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823AC0B8"))) PPC_WEAK_FUNC(sub_823AC0B8);
PPC_FUNC_IMPL(__imp__sub_823AC0B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,69(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 69);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823ac0d8
	if (!cr0.eq) goto loc_823AC0D8;
	// stw r4,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_823AC0D8:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x823ac0f8
	if (!cr6.eq) goto loc_823AC0F8;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// b 0x823ac114
	goto loc_823AC114;
loc_823AC0F8:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x823ac110
	if (!cr6.eq) goto loc_823AC110;
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// b 0x823ac114
	goto loc_823AC114;
loc_823AC110:
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
loc_823AC114:
	// stw r4,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823AC120"))) PPC_WEAK_FUNC(sub_823AC120);
PPC_FUNC_IMPL(__imp__sub_823AC120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823AC128;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823ac16c
	if (!cr6.eq) goto loc_823AC16C;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_823AC154:
	// li r5,1
	ctx.r5.s64 = 1;
loc_823AC158:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823AC164:
	// bl 0x823ac628
	ctx.lr = 0x823AC168;
	sub_823AC628(ctx, base);
	// b 0x823ac288
	goto loc_823AC288;
loc_823AC16C:
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x823ac194
	if (!cr6.eq) goto loc_823AC194;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x823ac26c
	if (!cr6.lt) goto loc_823AC26C;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x823ac154
	goto loc_823AC154;
loc_823AC194:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x823ac1b8
	if (!cr6.eq) goto loc_823AC1B8;
	// lwz r6,8(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x823ac26c
	if (!cr6.lt) goto loc_823AC26C;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x823ac158
	goto loc_823AC158;
loc_823AC1B8:
	// lwz r27,12(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r26,12(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r27.s32, xer);
	// ble cr6,0x823ac21c
	if (!cr6.gt) goto loc_823AC21C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82397900
	ctx.lr = 0x823AC1D4;
	sub_82397900(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bge cr6,0x823ac218
	if (!cr6.lt) goto loc_823AC218;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lbz r11,45(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823ac20c
	if (cr0.eq) goto loc_823AC20C;
loc_823AC204:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x823ac164
	goto loc_823AC164;
loc_823AC20C:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_823AC210:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x823ac164
	goto loc_823AC164;
loc_823AC218:
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r27.s32, xer);
loc_823AC21C:
	// bge cr6,0x823ac26c
	if (!cr6.lt) goto loc_823AC26C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c3890
	ctx.lr = 0x823AC22C;
	sub_822C3890(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// beq cr6,0x823ac248
	if (cr6.eq) goto loc_823AC248;
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, xer);
	// bge cr6,0x823ac26c
	if (!cr6.lt) goto loc_823AC26C;
loc_823AC248:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,45(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823ac210
	if (cr0.eq) goto loc_823AC210;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x823ac204
	goto loc_823AC204;
loc_823AC26C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x823ac510
	ctx.lr = 0x823AC27C;
	sub_823AC510(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_823AC288:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AC294"))) PPC_WEAK_FUNC(sub_823AC294);
PPC_FUNC_IMPL(__imp__sub_823AC294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AC298"))) PPC_WEAK_FUNC(sub_823AC298);
PPC_FUNC_IMPL(__imp__sub_823AC298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823AC2A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// addi r31,r6,12
	ctx.r31.s64 = ctx.r6.s64 + 12;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823ac2e8
	if (!cr6.eq) goto loc_823AC2E8;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_823AC2D0:
	// li r5,1
	ctx.r5.s64 = 1;
loc_823AC2D4:
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_823AC2E0:
	// bl 0x823ac968
	ctx.lr = 0x823AC2E4;
	sub_823AC968(ctx, base);
	// b 0x823ac504
	goto loc_823AC504;
loc_823AC2E8:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bne cr6,0x823ac334
	if (!cr6.eq) goto loc_823AC334;
	// lwz r10,32(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// addi r11,r29,12
	ctx.r11.s64 = ctx.r29.s64 + 12;
	// lwz r7,28(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823ac310
	if (cr6.lt) goto loc_823AC310;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823AC310:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AC324;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823ac4e8
	if (!cr0.lt) goto loc_823AC4E8;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// b 0x823ac2d0
	goto loc_823AC2D0;
loc_823AC334:
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x823ac384
	if (!cr6.eq) goto loc_823AC384;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823ac35c
	if (cr6.lt) goto loc_823AC35C;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x823ac360
	goto loc_823AC360;
loc_823AC35C:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
loc_823AC360:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x823AC36C;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823ac4e8
	if (!cr0.lt) goto loc_823AC4E8;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x823ac2d4
	goto loc_823AC2D4;
loc_823AC384:
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// addi r30,r29,12
	ctx.r30.s64 = ctx.r29.s64 + 12;
	// lwz r7,28(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823ac3a0
	if (cr6.lt) goto loc_823AC3A0;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x823ac3a4
	goto loc_823AC3A4;
loc_823AC3A0:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_823AC3A4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AC3B4;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823ac434
	if (!cr0.lt) goto loc_823AC434;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823acb58
	ctx.lr = 0x823AC3C8;
	sub_823ACB58(ctx, base);
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// blt cr6,0x823ac3e8
	if (cr6.lt) goto loc_823AC3E8;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x823ac3ec
	goto loc_823AC3EC;
loc_823AC3E8:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
loc_823AC3EC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x823AC3F8;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823ac434
	if (!cr0.lt) goto loc_823AC434;
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// lbz r11,69(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823ac428
	if (cr0.eq) goto loc_823AC428;
loc_823AC420:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x823ac2e0
	goto loc_823AC2E0;
loc_823AC428:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
loc_823AC42C:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x823ac2e0
	goto loc_823AC2E0;
loc_823AC434:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823ac44c
	if (cr6.lt) goto loc_823AC44C;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x823ac450
	goto loc_823AC450;
loc_823AC44C:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
loc_823AC450:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AC460;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823ac4e8
	if (!cr0.lt) goto loc_823AC4E8;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823abef0
	ctx.lr = 0x823AC474;
	sub_823ABEF0(ctx, base);
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x823ac4bc
	if (cr6.eq) goto loc_823AC4BC;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r7,16(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823ac4a0
	if (cr6.lt) goto loc_823AC4A0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823AC4A0:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AC4B4;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823ac4e8
	if (!cr0.lt) goto loc_823AC4E8;
loc_823AC4BC:
	// lwz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbz r11,69(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823ac4e0
	if (cr0.eq) goto loc_823AC4E0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// b 0x823ac420
	goto loc_823AC420;
loc_823AC4E0:
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x823ac42c
	goto loc_823AC42C;
loc_823AC4E8:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x823ac808
	ctx.lr = 0x823AC4F8;
	sub_823AC808(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_823AC504:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AC510"))) PPC_WEAK_FUNC(sub_823AC510);
PPC_FUNC_IMPL(__imp__sub_823AC510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823AC518;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r4)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,45(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823ac580
	if (!cr0.eq) goto loc_823AC580;
	// lwz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
loc_823AC548:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// subfc r8,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// eqv r9,r9,r10
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r10.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r29,r9,31
	ctx.r29.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x823ac570
	if (cr0.eq) goto loc_823AC570;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823ac574
	goto loc_823AC574;
loc_823AC570:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_823AC574:
	// lbz r9,45(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823ac548
	if (cr0.eq) goto loc_823AC548;
loc_823AC580:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// beq 0x823ac5d4
	if (cr0.eq) goto loc_823AC5D4;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x823ac5cc
	if (!cr6.eq) goto loc_823AC5CC;
	// li r5,1
	ctx.r5.s64 = 1;
loc_823AC5A8:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x823ac628
	ctx.lr = 0x823AC5B8;
	sub_823AC628(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823ac61c
	goto loc_823AC61C;
loc_823AC5CC:
	// bl 0x82397900
	ctx.lr = 0x823AC5D0;
	sub_82397900(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_823AC5D4:
	// lwz r11,12(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 12);
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x823ac5f0
	if (!cr6.lt) goto loc_823AC5F0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x823ac5a8
	goto loc_823AC5A8;
loc_823AC5F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r27,16
	ctx.r3.s64 = ctx.r27.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x823AC600;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x823ac610
	if (cr6.eq) goto loc_823AC610;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x823AC610;
	sub_82A10550(ctx, base);
loc_823AC610:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_823AC61C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AC628"))) PPC_WEAK_FUNC(sub_823AC628);
PPC_FUNC_IMPL(__imp__sub_823AC628) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823AC630;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,2047
	ctx.r10.s64 = 134152192;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x823ac680
	if (cr6.lt) goto loc_823AC680;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r7,16
	ctx.r3.s64 = ctx.r7.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x823AC664;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823ac674
	if (cr6.eq) goto loc_823AC674;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x823AC674;
	sub_82A10550(ctx, base);
loc_823AC674:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x823AC680;
	sub_82A0F810(ctx, base);
loc_823AC680:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x823ac6ac
	if (!cr6.eq) goto loc_823AC6AC;
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x823ac6e4
	goto loc_823AC6E4;
loc_823AC6AC:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ac6d0
	if (cr0.eq) goto loc_823AC6D0;
	// stw r29,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x823ac6e8
	if (!cr6.eq) goto loc_823AC6E8;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// b 0x823ac6e8
	goto loc_823AC6E8;
loc_823AC6D0:
	// stw r29,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x823ac6e8
	if (!cr6.eq) goto loc_823AC6E8;
loc_823AC6E4:
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
loc_823AC6E8:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lbz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823ac7e8
	if (!cr0.eq) goto loc_823AC7E8;
	// li r27,0
	ctx.r27.s64 = 0;
loc_823AC704:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x823ac768
	if (!cr6.eq) goto loc_823AC768;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823ac778
	if (cr0.eq) goto loc_823AC778;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x823ac740
	if (!cr6.eq) goto loc_823AC740;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823abe88
	ctx.lr = 0x823AC740;
	sub_823ABE88(ctx, base);
loc_823AC740:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823dd128
	ctx.lr = 0x823AC764;
	sub_823DD128(ctx, base);
	// b 0x823ac7d8
	goto loc_823AC7D8;
loc_823AC768:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823ac79c
	if (!cr0.eq) goto loc_823AC79C;
loc_823AC778:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r28,44(r10)
	PPC_STORE_U8(ctx.r10.u32 + 44, ctx.r28.u8);
	// stb r28,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823ac7d8
	goto loc_823AC7D8;
loc_823AC79C:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x823ac7b4
	if (!cr6.eq) goto loc_823AC7B4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823dd128
	ctx.lr = 0x823AC7B4;
	sub_823DD128(ctx, base);
loc_823AC7B4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823abe88
	ctx.lr = 0x823AC7D8;
	sub_823ABE88(ctx, base);
loc_823AC7D8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823ac704
	if (cr0.eq) goto loc_823AC704;
loc_823AC7E8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r29,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r28,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r28.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AC804"))) PPC_WEAK_FUNC(sub_823AC804);
PPC_FUNC_IMPL(__imp__sub_823AC804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AC808"))) PPC_WEAK_FUNC(sub_823AC808);
PPC_FUNC_IMPL(__imp__sub_823AC808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x823AC810;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r24,1
	ctx.r24.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// addi r28,r5,12
	ctx.r28.s64 = ctx.r5.s64 + 12;
	// lwz r31,4(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// b 0x823ac87c
	goto loc_823AC87C;
loc_823AC838:
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// lwz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823ac854
	if (cr6.lt) goto loc_823AC854;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823AC854:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AC868;
	sub_8222D100(ctx, base);
	// rlwinm. r27,r3,1,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x823ac878
	if (cr0.eq) goto loc_823AC878;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x823ac87c
	goto loc_823AC87C;
loc_823AC878:
	// lwz r31,8(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_823AC87C:
	// lbz r11,69(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 69);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823ac838
	if (cr0.eq) goto loc_823AC838;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// beq 0x823ac8dc
	if (cr0.eq) goto loc_823AC8DC;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x823ac8d4
	if (!cr6.eq) goto loc_823AC8D4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_823AC8B0:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// bl 0x823ac968
	ctx.lr = 0x823AC8C0;
	sub_823AC968(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r24,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r24.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x823ac958
	goto loc_823AC958;
loc_823AC8D4:
	// bl 0x823acb58
	ctx.lr = 0x823AC8D8;
	sub_823ACB58(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_823AC8DC:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lwz r7,16(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823ac8f8
	if (cr6.lt) goto loc_823AC8F8;
	// lwz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823ac8fc
	goto loc_823AC8FC;
loc_823AC8F8:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
loc_823AC8FC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x823AC908;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823ac91c
	if (!cr0.lt) goto loc_823AC91C;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x823ac8b0
	goto loc_823AC8B0;
loc_823AC91C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r28,28
	ctx.r3.s64 = ctx.r28.s64 + 28;
	// bl 0x821babe8
	ctx.lr = 0x823AC92C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x823AC93C;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x823ac94c
	if (cr6.eq) goto loc_823AC94C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a10550
	ctx.lr = 0x823AC94C;
	sub_82A10550(ctx, base);
loc_823AC94C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stb r11,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r11.u8);
loc_823AC958:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AC964"))) PPC_WEAK_FUNC(sub_823AC964);
PPC_FUNC_IMPL(__imp__sub_823AC964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AC968"))) PPC_WEAK_FUNC(sub_823AC968);
PPC_FUNC_IMPL(__imp__sub_823AC968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823AC970;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,1170
	ctx.r10.s64 = 76677120;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,18723
	ctx.r10.u64 = ctx.r10.u64 | 18723;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x823ac9d4
	if (cr6.lt) goto loc_823AC9D4;
	// addi r31,r7,12
	ctx.r31.s64 = ctx.r7.s64 + 12;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823AC9A8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x823AC9B8;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823ac9c8
	if (cr6.eq) goto loc_823AC9C8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x823AC9C8;
	sub_82A10550(ctx, base);
loc_823AC9C8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x823AC9D4;
	sub_82A0F810(ctx, base);
loc_823AC9D4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x823aca00
	if (!cr6.eq) goto loc_823ACA00;
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x823aca38
	goto loc_823ACA38;
loc_823ACA00:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823aca24
	if (cr0.eq) goto loc_823ACA24;
	// stw r29,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x823aca3c
	if (!cr6.eq) goto loc_823ACA3C;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// b 0x823aca3c
	goto loc_823ACA3C;
loc_823ACA24:
	// stw r29,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x823aca3c
	if (!cr6.eq) goto loc_823ACA3C;
loc_823ACA38:
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
loc_823ACA3C:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lbz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823acb3c
	if (!cr0.eq) goto loc_823ACB3C;
	// li r27,0
	ctx.r27.s64 = 0;
loc_823ACA58:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x823acabc
	if (!cr6.eq) goto loc_823ACABC;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 68);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823acacc
	if (cr0.eq) goto loc_823ACACC;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x823aca94
	if (!cr6.eq) goto loc_823ACA94;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823ac050
	ctx.lr = 0x823ACA94;
	sub_823AC050(ctx, base);
loc_823ACA94:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823ac0b8
	ctx.lr = 0x823ACAB8;
	sub_823AC0B8(ctx, base);
	// b 0x823acb2c
	goto loc_823ACB2C;
loc_823ACABC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,68(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 68);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823acaf0
	if (!cr0.eq) goto loc_823ACAF0;
loc_823ACACC:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r28,68(r10)
	PPC_STORE_U8(ctx.r10.u32 + 68, ctx.r28.u8);
	// stb r28,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823acb2c
	goto loc_823ACB2C;
loc_823ACAF0:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x823acb08
	if (!cr6.eq) goto loc_823ACB08;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823ac0b8
	ctx.lr = 0x823ACB08;
	sub_823AC0B8(ctx, base);
loc_823ACB08:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823ac050
	ctx.lr = 0x823ACB2C;
	sub_823AC050(ctx, base);
loc_823ACB2C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823aca58
	if (cr0.eq) goto loc_823ACA58;
loc_823ACB3C:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r29,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r28,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r28.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823ACB58"))) PPC_WEAK_FUNC(sub_823ACB58);
PPC_FUNC_IMPL(__imp__sub_823ACB58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,69(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823acb70
	if (cr0.eq) goto loc_823ACB70;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x823acbdc
	goto loc_823ACBDC;
loc_823ACB70:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,69(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 69);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823acbbc
	if (!cr0.eq) goto loc_823ACBBC;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x823acb90
	goto loc_823ACB90;
loc_823ACB88:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_823ACB90:
	// lbz r9,69(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823acb88
	if (cr0.eq) goto loc_823ACB88;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_823ACBA4:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x823acbcc
	if (!cr6.eq) goto loc_823ACBCC;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_823ACBBC:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,69(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823acba4
	if (cr0.eq) goto loc_823ACBA4;
loc_823ACBCC:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,69(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 69);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_823ACBDC:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823ACBE4"))) PPC_WEAK_FUNC(sub_823ACBE4);
PPC_FUNC_IMPL(__imp__sub_823ACBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823ACBE8"))) PPC_WEAK_FUNC(sub_823ACBE8);
PPC_FUNC_IMPL(__imp__sub_823ACBE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x823ACBF0;
	__savegprlr_23(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8239f340
	ctx.lr = 0x823ACBFC;
	sub_8239F340(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-16620
	ctx.r11.s64 = ctx.r11.s64 + -16620;
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// addi r29,r31,152
	ctx.r29.s64 = ctx.r31.s64 + 152;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r30.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x823ACC2C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,32
	ctx.r3.s64 = ctx.r29.s64 + 32;
	// bl 0x821babe8
	ctx.lr = 0x823ACC3C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,60
	ctx.r3.s64 = ctx.r29.s64 + 60;
	// bl 0x821babe8
	ctx.lr = 0x823ACC4C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,88
	ctx.r3.s64 = ctx.r29.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x823ACC5C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,116
	ctx.r3.s64 = ctx.r29.s64 + 116;
	// bl 0x821babe8
	ctx.lr = 0x823ACC6C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,148
	ctx.r3.s64 = ctx.r29.s64 + 148;
	// bl 0x821babe8
	ctx.lr = 0x823ACC7C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,176
	ctx.r3.s64 = ctx.r29.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x823ACC8C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,204
	ctx.r3.s64 = ctx.r29.s64 + 204;
	// bl 0x821babe8
	ctx.lr = 0x823ACC9C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,232
	ctx.r3.s64 = ctx.r29.s64 + 232;
	// bl 0x821babe8
	ctx.lr = 0x823ACCAC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,260
	ctx.r3.s64 = ctx.r29.s64 + 260;
	// bl 0x821babe8
	ctx.lr = 0x823ACCBC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,288
	ctx.r3.s64 = ctx.r29.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x823ACCCC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,320
	ctx.r3.s64 = ctx.r29.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x823ACCDC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,348
	ctx.r3.s64 = ctx.r29.s64 + 348;
	// bl 0x821babe8
	ctx.lr = 0x823ACCEC;
	sub_821BABE8(ctx, base);
	// addi r24,r31,532
	ctx.r24.s64 = ctx.r31.s64 + 532;
	// addi r27,r31,560
	ctx.r27.s64 = ctx.r31.s64 + 560;
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
	// li r28,7
	ctx.r28.s64 = 7;
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
loc_823ACD00:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823ad240
	ctx.lr = 0x823ACD08;
	sub_823AD240(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,376
	ctx.r27.s64 = ctx.r27.s64 + 376;
	// bge 0x823acd00
	if (!cr0.lt) goto loc_823ACD00;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,3568
	ctx.r3.s64 = ctx.r31.s64 + 3568;
	// bl 0x8296eb88
	ctx.lr = 0x823ACD24;
	sub_8296EB88(ctx, base);
	// stb r30,3584(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3584, ctx.r30.u8);
	// stw r30,3588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3588, ctx.r30.u32);
	// addi r3,r31,3600
	ctx.r3.s64 = ctx.r31.s64 + 3600;
	// stw r30,3592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3592, ctx.r30.u32);
	// stb r30,3596(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3596, ctx.r30.u8);
	// bl 0x82dba5b0
	ctx.lr = 0x823ACD3C;
	sub_82DBA5B0(ctx, base);
	// addi r3,r31,3988
	ctx.r3.s64 = ctx.r31.s64 + 3988;
	// bl 0x82dba3e0
	ctx.lr = 0x823ACD44;
	sub_82DBA3E0(ctx, base);
	// addi r26,r31,117
	ctx.r26.s64 = ctx.r31.s64 + 117;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823ACD58;
	sub_82A0FBE0(ctx, base);
	// addi r25,r31,133
	ctx.r25.s64 = ctx.r31.s64 + 133;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823ACD6C;
	sub_82A0FBE0(ctx, base);
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r23,r31,180
	ctx.r23.s64 = ctx.r31.s64 + 180;
	// bl 0x823adaa0
	ctx.lr = 0x823ACD80;
	sub_823ADAA0(ctx, base);
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// std r30,536(r31)
	PPC_STORE_U64(ctx.r31.u32 + 536, ctx.r30.u64);
	// li r5,384
	ctx.r5.s64 = 384;
	// stw r30,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r30.u32);
	// addi r3,r11,22272
	ctx.r3.s64 = ctx.r11.s64 + 22272;
	// stb r30,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x823ACDA0;
	sub_82A0FBE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823ACDB0;
	sub_821BABE8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,36
	ctx.r4.s64 = ctx.r31.s64 + 36;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821bb0d8
	ctx.lr = 0x823ACDC4;
	sub_821BB0D8(ctx, base);
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823ad168
	if (cr6.eq) goto loc_823AD168;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x823ACDE0;
	sub_821BABE8(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823acdf4
	if (!cr6.lt) goto loc_823ACDF4;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_823ACDF4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922260
	ctx.lr = 0x823ACDFC;
	sub_82922260(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r26,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r26.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r10,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r10.u32);
	// addi r9,r9,-22532
	ctx.r9.s64 = ctx.r9.s64 + -22532;
	// stw r25,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r25.u32);
	// addi r8,r8,-19840
	ctx.r8.s64 = ctx.r8.s64 + -19840;
	// addi r10,r7,-18360
	ctx.r10.s64 = ctx.r7.s64 + -18360;
	// stw r9,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r9.u32);
	// addi r6,r1,412
	ctx.r6.s64 = ctx.r1.s64 + 412;
	// stw r8,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r8.u32);
	// li r11,16
	ctx.r11.s64 = 16;
	// stw r10,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r10.u32);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r11,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r11.u32);
	// li r28,9
	ctx.r28.s64 = 9;
	// stw r11,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r11.u32);
	// addi r10,r1,436
	ctx.r10.s64 = ctx.r1.s64 + 436;
	// stw r9,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r9.u32);
	// stw r28,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r28.u32);
	// li r27,4
	ctx.r27.s64 = 4;
	// addi r11,r8,-18344
	ctx.r11.s64 = ctx.r8.s64 + -18344;
	// stw r30,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r30.u32);
	// stw r27,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r27.u32);
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// stw r24,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r24.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r27,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r27.u32);
	// stw r30,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r30.u32);
	// stw r30,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// stw r30,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r30.u32);
	// stw r30,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r30.u32);
	// bl 0x82922ea8
	ctx.lr = 0x823ACE94;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823acec4
	if (!cr0.eq) goto loc_823ACEC4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x823ae5d0
	ctx.lr = 0x823ACEAC;
	sub_823AE5D0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// b 0x823ad14c
	goto loc_823AD14C;
loc_823ACEC4:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823aced8
	if (!cr6.lt) goto loc_823ACED8;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_823ACED8:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82922260
	ctx.lr = 0x823ACEE0;
	sub_82922260(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r10,r1,204
	ctx.r10.s64 = ctx.r1.s64 + 204;
	// stw r29,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r29.u32);
	// addi r11,r11,-18336
	ctx.r11.s64 = ctx.r11.s64 + -18336;
	// stw r28,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r28.u32);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r11,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// addi r11,r1,236
	ctx.r11.s64 = ctx.r1.s64 + 236;
	// stw r30,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// addi r10,r9,-18328
	ctx.r10.s64 = ctx.r9.s64 + -18328;
	// addi r9,r8,-18316
	ctx.r9.s64 = ctx.r8.s64 + -18316;
	// stw r10,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r10.u32);
	// addi r8,r31,184
	ctx.r8.s64 = ctx.r31.s64 + 184;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r9,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r9.u32);
	// addi r9,r1,252
	ctx.r9.s64 = ctx.r1.s64 + 252;
	// stw r8,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r8.u32);
	// stw r23,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r23.u32);
	// addi r10,r10,-18304
	ctx.r10.s64 = ctx.r10.s64 + -18304;
	// stw r27,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r27.u32);
	// addi r7,r31,240
	ctx.r7.s64 = ctx.r31.s64 + 240;
	// stw r27,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r27.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r28,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r28.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r10,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r10.u32);
	// addi r11,r1,268
	ctx.r11.s64 = ctx.r1.s64 + 268;
	// stw r7,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r7.u32);
	// addi r10,r8,-18292
	ctx.r10.s64 = ctx.r8.s64 + -18292;
	// stw r28,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r28.u32);
	// addi r8,r31,268
	ctx.r8.s64 = ctx.r31.s64 + 268;
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r10,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r10.u32);
	// stw r8,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r8.u32);
	// addi r10,r7,-18276
	ctx.r10.s64 = ctx.r7.s64 + -18276;
	// stw r28,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r28.u32);
	// addi r8,r6,-18264
	ctx.r8.s64 = ctx.r6.s64 + -18264;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// addi r9,r1,300
	ctx.r9.s64 = ctx.r1.s64 + 300;
	// stw r10,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r10.u32);
	// addi r7,r31,296
	ctx.r7.s64 = ctx.r31.s64 + 296;
	// stw r8,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r8.u32);
	// addi r11,r31,300
	ctx.r11.s64 = ctx.r31.s64 + 300;
	// stw r27,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r27.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r7,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r7.u32);
	// addi r8,r1,316
	ctx.r8.s64 = ctx.r1.s64 + 316;
	// stw r11,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r11.u32);
	// stw r27,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r27.u32);
	// addi r10,r10,-18248
	ctx.r10.s64 = ctx.r10.s64 + -18248;
	// stw r28,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r28.u32);
	// addi r7,r31,472
	ctx.r7.s64 = ctx.r31.s64 + 472;
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r11,r1,332
	ctx.r11.s64 = ctx.r1.s64 + 332;
	// stw r10,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r10.u32);
	// addi r9,r6,-16976
	ctx.r9.s64 = ctx.r6.s64 + -16976;
	// stw r7,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r7.u32);
	// addi r10,r31,500
	ctx.r10.s64 = ctx.r31.s64 + 500;
	// stw r28,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r28.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stw r30,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r30.u32);
	// stw r28,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r28.u32);
	// addi r7,r1,348
	ctx.r7.s64 = ctx.r1.s64 + 348;
	// stw r9,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r9.u32);
	// addi r8,r6,-18232
	ctx.r8.s64 = ctx.r6.s64 + -18232;
	// stw r10,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r10.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// addi r11,r31,328
	ctx.r11.s64 = ctx.r31.s64 + 328;
	// addi r10,r1,356
	ctx.r10.s64 = ctx.r1.s64 + 356;
	// stw r8,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r8.u32);
	// stw r28,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r28.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// stw r11,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r11.u32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// stw r30,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r30.u32);
	// stw r30,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r30.u32);
	// stw r30,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// stw r30,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r30.u32);
	// stw r30,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r30.u32);
	// bl 0x82922ea8
	ctx.lr = 0x823AD030;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823ad054
	if (!cr0.eq) goto loc_823AD054;
loc_823AD038:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x823ae5d0
	ctx.lr = 0x823AD048;
	sub_823AE5D0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// b 0x823ad138
	goto loc_823AD138;
loc_823AD054:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r7,7
	ctx.r7.s64 = 7;
	// addi r6,r11,-29944
	ctx.r6.s64 = ctx.r11.s64 + -29944;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AD070;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823ad080
	if (!cr0.eq) goto loc_823AD080;
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
	// b 0x823ad130
	goto loc_823AD130;
loc_823AD080:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r7,7
	ctx.r7.s64 = 7;
	// addi r6,r11,-28208
	ctx.r6.s64 = ctx.r11.s64 + -28208;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AD09C;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823ad0ac
	if (!cr0.eq) goto loc_823AD0AC;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x823ad12c
	goto loc_823AD12C;
loc_823AD0AC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r6,r11,-28508
	ctx.r6.s64 = ctx.r11.s64 + -28508;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AD0C8;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823ad0d8
	if (!cr0.eq) goto loc_823AD0D8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x823ad12c
	goto loc_823AD12C;
loc_823AD0D8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r7,7
	ctx.r7.s64 = 7;
	// addi r6,r11,-29952
	ctx.r6.s64 = ctx.r11.s64 + -29952;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AD0F4;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823ad104
	if (!cr0.eq) goto loc_823AD104;
	// stw r27,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r27.u32);
	// b 0x823ad130
	goto loc_823AD130;
loc_823AD104:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r7,8
	ctx.r7.s64 = 8;
	// addi r6,r11,-29276
	ctx.r6.s64 = ctx.r11.s64 + -29276;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8222d100
	ctx.lr = 0x823AD120;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823ad038
	if (!cr0.eq) goto loc_823AD038;
	// li r11,5
	ctx.r11.s64 = 5;
loc_823AD12C:
	// stw r11,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r11.u32);
loc_823AD130:
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r11,r11,-6480
	ctx.r11.s64 = ctx.r11.s64 + -6480;
loc_823AD138:
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// bl 0x82922350
	ctx.lr = 0x823AD14C;
	sub_82922350(ctx, base);
loc_823AD14C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922350
	ctx.lr = 0x823AD154;
	sub_82922350(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x823AD164;
	sub_821BABE8(ctx, base);
	// b 0x823ad18c
	goto loc_823AD18C;
loc_823AD168:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x823ae5d0
	ctx.lr = 0x823AD178;
	sub_823AE5D0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_823AD18C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823AD19C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AD1A8"))) PPC_WEAK_FUNC(sub_823AD1A8);
PPC_FUNC_IMPL(__imp__sub_823AD1A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823AD1B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-16620
	ctx.r11.s64 = ctx.r11.s64 + -16620;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r11,-31792(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31792);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823ad1dc
	if (cr6.eq) goto loc_823AD1DC;
	// bl 0x823a5318
	ctx.lr = 0x823AD1DC;
	sub_823A5318(ctx, base);
loc_823AD1DC:
	// addi r3,r31,3988
	ctx.r3.s64 = ctx.r31.s64 + 3988;
	// bl 0x82dba460
	ctx.lr = 0x823AD1E4;
	sub_82DBA460(ctx, base);
	// addi r3,r31,3600
	ctx.r3.s64 = ctx.r31.s64 + 3600;
	// bl 0x82dba518
	ctx.lr = 0x823AD1EC;
	sub_82DBA518(ctx, base);
	// addi r3,r31,3568
	ctx.r3.s64 = ctx.r31.s64 + 3568;
	// bl 0x823a9340
	ctx.lr = 0x823AD1F4;
	sub_823A9340(ctx, base);
	// addi r30,r31,3568
	ctx.r30.s64 = ctx.r31.s64 + 3568;
	// li r29,7
	ctx.r29.s64 = 7;
loc_823AD1FC:
	// addi r30,r30,-376
	ctx.r30.s64 = ctx.r30.s64 + -376;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823ad300
	ctx.lr = 0x823AD208;
	sub_823AD300(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x823ad1fc
	if (!cr0.lt) goto loc_823AD1FC;
	// addi r3,r31,152
	ctx.r3.s64 = ctx.r31.s64 + 152;
	// bl 0x823a59e8
	ctx.lr = 0x823AD218;
	sub_823A59E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238fba0
	ctx.lr = 0x823AD220;
	sub_8238FBA0(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ad230
	if (cr0.eq) goto loc_823AD230;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823AD230;
	sub_82A10550(ctx, base);
loc_823AD230:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AD23C"))) PPC_WEAK_FUNC(sub_823AD23C);
PPC_FUNC_IMPL(__imp__sub_823AD23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AD240"))) PPC_WEAK_FUNC(sub_823AD240);
PPC_FUNC_IMPL(__imp__sub_823AD240) {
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
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD264;
	sub_821BABE8(ctx, base);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD274;
	sub_821BABE8(ctx, base);
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD284;
	sub_821BABE8(ctx, base);
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD294;
	sub_821BABE8(ctx, base);
	// addi r3,r31,132
	ctx.r3.s64 = ctx.r31.s64 + 132;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD2A4;
	sub_821BABE8(ctx, base);
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD2B4;
	sub_821BABE8(ctx, base);
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD2C4;
	sub_821BABE8(ctx, base);
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD2D4;
	sub_821BABE8(ctx, base);
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823AD2E4;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_823AD2FC"))) PPC_WEAK_FUNC(sub_823AD2FC);
PPC_FUNC_IMPL(__imp__sub_823AD2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AD300"))) PPC_WEAK_FUNC(sub_823AD300);
PPC_FUNC_IMPL(__imp__sub_823AD300) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,280
	ctx.r3.s64 = ctx.r3.s64 + 280;
	// bl 0x821babe8
	ctx.lr = 0x823AD324;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x823AD334;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x823AD344;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x823AD354;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,132
	ctx.r3.s64 = ctx.r31.s64 + 132;
	// bl 0x821babe8
	ctx.lr = 0x823AD364;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x823AD374;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// bl 0x821babe8
	ctx.lr = 0x823AD384;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// bl 0x821babe8
	ctx.lr = 0x823AD394;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x821babe8
	ctx.lr = 0x823AD3A4;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_823AD3B8"))) PPC_WEAK_FUNC(sub_823AD3B8);
PPC_FUNC_IMPL(__imp__sub_823AD3B8) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823AD3D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823afe88
	ctx.lr = 0x823AD3E0;
	sub_823AFE88(ctx, base);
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

__attribute__((alias("__imp__sub_823AD3F4"))) PPC_WEAK_FUNC(sub_823AD3F4);
PPC_FUNC_IMPL(__imp__sub_823AD3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AD3F8"))) PPC_WEAK_FUNC(sub_823AD3F8);
PPC_FUNC_IMPL(__imp__sub_823AD3F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823AD400;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-16960
	ctx.r10.s64 = ctx.r10.s64 + -16960;
loc_823AD418:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad43c
	if (cr0.eq) goto loc_823AD43C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad418
	if (cr6.eq) goto loc_823AD418;
loc_823AD43C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823ad484
	if (!cr0.eq) goto loc_823AD484;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823a7320
	ctx.lr = 0x823AD450;
	sub_823A7320(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ad4d0
	if (cr0.eq) goto loc_823AD4D0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3584(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3584, ctx.r11.u8);
	// stb r11,544(r30)
	PPC_STORE_U8(ctx.r30.u32 + 544, ctx.r11.u8);
	// bl 0x822dca78
	ctx.lr = 0x823AD468;
	sub_822DCA78(ctx, base);
	// addis r10,r3,3
	ctx.r10.s64 = ctx.r3.s64 + 196608;
	// lis r11,-32198
	ctx.r11.s64 = -2110128128;
	// addi r10,r10,-16608
	ctx.r10.s64 = ctx.r10.s64 + -16608;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,29360
	ctx.r11.s64 = ctx.r11.s64 + 29360;
	// stw r10,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r10.u32);
	// b 0x823ad78c
	goto loc_823AD78C;
loc_823AD484:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-16924
	ctx.r10.s64 = ctx.r10.s64 + -16924;
loc_823AD490:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad4b4
	if (cr0.eq) goto loc_823AD4B4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad490
	if (cr6.eq) goto loc_823AD490;
loc_823AD4B4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823ad4d8
	if (!cr0.eq) goto loc_823AD4D8;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823aebd8
	ctx.lr = 0x823AD4C8;
	sub_823AEBD8(ctx, base);
loc_823AD4C8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823ad798
	if (!cr0.eq) goto loc_823AD798;
loc_823AD4D0:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x823ad784
	goto loc_823AD784;
loc_823AD4D8:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-16888
	ctx.r10.s64 = ctx.r10.s64 + -16888;
loc_823AD4E4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad508
	if (cr0.eq) goto loc_823AD508;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad4e4
	if (cr6.eq) goto loc_823AD4E4;
loc_823AD508:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823ad54c
	if (!cr0.eq) goto loc_823AD54C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823af5a0
	ctx.lr = 0x823AD51C;
	sub_823AF5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ad4d0
	if (cr0.eq) goto loc_823AD4D0;
	// bl 0x822dca78
	ctx.lr = 0x823AD528;
	sub_822DCA78(ctx, base);
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r10,r3,20000
	ctx.r10.s64 = ctx.r3.s64 + 20000;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r31,3596(r30)
	PPC_STORE_U8(ctx.r30.u32 + 3596, ctx.r31.u8);
	// addi r11,r11,-5592
	ctx.r11.s64 = ctx.r11.s64 + -5592;
	// stw r10,3592(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3592, ctx.r10.u32);
	// stb r9,116(r30)
	PPC_STORE_U8(ctx.r30.u32 + 116, ctx.r9.u8);
	// b 0x823ad78c
	goto loc_823AD78C;
loc_823AD54C:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-16860
	ctx.r10.s64 = ctx.r10.s64 + -16860;
loc_823AD558:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad57c
	if (cr0.eq) goto loc_823AD57C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad558
	if (cr6.eq) goto loc_823AD558;
loc_823AD57C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823ad594
	if (!cr0.eq) goto loc_823AD594;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823af770
	ctx.lr = 0x823AD590;
	sub_823AF770(ctx, base);
	// b 0x823ad4c8
	goto loc_823AD4C8;
loc_823AD594:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-18092
	ctx.r10.s64 = ctx.r10.s64 + -18092;
loc_823AD5A0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad5c4
	if (cr0.eq) goto loc_823AD5C4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad5a0
	if (cr6.eq) goto loc_823AD5A0;
loc_823AD5C4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823ad744
	if (cr0.eq) goto loc_823AD744;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-16820
	ctx.r10.s64 = ctx.r10.s64 + -16820;
loc_823AD5D8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad5fc
	if (cr0.eq) goto loc_823AD5FC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad5d8
	if (cr6.eq) goto loc_823AD5D8;
loc_823AD5FC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823ad744
	if (cr0.eq) goto loc_823AD744;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-16788
	ctx.r10.s64 = ctx.r10.s64 + -16788;
loc_823AD610:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad634
	if (cr0.eq) goto loc_823AD634;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad610
	if (cr6.eq) goto loc_823AD610;
loc_823AD634:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823ad6ac
	if (cr0.eq) goto loc_823AD6AC;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-16752
	ctx.r10.s64 = ctx.r10.s64 + -16752;
loc_823AD648:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad66c
	if (cr0.eq) goto loc_823AD66C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad648
	if (cr6.eq) goto loc_823AD648;
loc_823AD66C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823ad6ac
	if (cr0.eq) goto loc_823AD6AC;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,-16716
	ctx.r10.s64 = ctx.r10.s64 + -16716;
loc_823AD680:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823ad6a4
	if (cr0.eq) goto loc_823AD6A4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823ad680
	if (cr6.eq) goto loc_823AD680;
loc_823AD6A4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823ad798
	if (!cr0.eq) goto loc_823AD798;
loc_823AD6AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823AD6BC;
	sub_821BABE8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82391240
	ctx.lr = 0x823AD6C8;
	sub_82391240(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r7,5
	ctx.r7.s64 = 5;
	// lwz r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r6,r11,32632
	ctx.r6.s64 = ctx.r11.s64 + 32632;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8222d100
	ctx.lr = 0x823AD6E4;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823ad730
	if (cr0.eq) goto loc_823AD730;
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823ad700
	if (!cr6.lt) goto loc_823AD700;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
loc_823AD700:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne cr6,0x823ad714
	if (!cr6.eq) goto loc_823AD714;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
loc_823AD714:
	// bl 0x823ae5d0
	ctx.lr = 0x823AD718;
	sub_823AE5D0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r31,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r31.u32);
	// stw r11,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
	// stw r31,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r31.u32);
loc_823AD730:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823AD740;
	sub_821BABE8(ctx, base);
	// b 0x823ad798
	goto loc_823AD798;
loc_823AD744:
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823afbe8
	ctx.lr = 0x823AD75C;
	sub_823AFBE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823ad778
	if (cr0.eq) goto loc_823AD778;
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r31,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r31.u32);
	// stw r31,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r31.u32);
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r11,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
loc_823AD778:
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823ad798
	if (!cr0.eq) goto loc_823AD798;
loc_823AD784:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
loc_823AD78C:
	// stw r31,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r31.u32);
	// stw r31,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r31.u32);
	// stw r11,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
loc_823AD798:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AD7A0"))) PPC_WEAK_FUNC(sub_823AD7A0);
PPC_FUNC_IMPL(__imp__sub_823AD7A0) {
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
	ctx.lr = 0x823AD7A8;
	__savegprlr_26(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 556);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addic. r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x823ad864
	if (!cr0.gt) goto loc_823AD864;
	// addi r28,r3,836
	ctx.r28.s64 = ctx.r3.s64 + 836;
loc_823AD7C4:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r26,r28,-276
	ctx.r26.s64 = ctx.r28.s64 + -276;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x823ad850
	if (cr6.lt) goto loc_823AD850;
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, xer);
	// beq cr6,0x823ad850
	if (cr6.eq) goto loc_823AD850;
	// addi r30,r29,1
	ctx.r30.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x823ad850
	if (!cr6.lt) goto loc_823AD850;
	// addi r31,r28,100
	ctx.r31.s64 = ctx.r28.s64 + 100;
loc_823AD7EC:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// bne cr6,0x823ad83c
	if (!cr6.eq) goto loc_823AD83C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823ad240
	ctx.lr = 0x823AD800;
	sub_823AD240(ctx, base);
	// li r5,376
	ctx.r5.s64 = 376;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a0fbe0
	ctx.lr = 0x823AD810;
	sub_82A0FBE0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823ad930
	ctx.lr = 0x823AD81C;
	sub_823AD930(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823ad930
	ctx.lr = 0x823AD828;
	sub_823AD930(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ad930
	ctx.lr = 0x823AD834;
	sub_823AD930(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823ad300
	ctx.lr = 0x823AD83C;
	sub_823AD300(ctx, base);
loc_823AD83C:
	// lwz r11,556(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 556);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,376
	ctx.r31.s64 = ctx.r31.s64 + 376;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x823ad7ec
	if (cr6.lt) goto loc_823AD7EC;
loc_823AD850:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addi r28,r28,376
	ctx.r28.s64 = ctx.r28.s64 + 376;
	// cmpw cr6,r29,r10
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, xer);
	// blt cr6,0x823ad7c4
	if (cr6.lt) goto loc_823AD7C4;
loc_823AD864:
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x823ad8a4
	if (!cr6.gt) goto loc_823AD8A4;
	// addi r10,r27,624
	ctx.r10.s64 = ctx.r27.s64 + 624;
loc_823AD874:
	// lwz r11,212(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x823ad890
	if (cr6.lt) goto loc_823AD890;
	// addi r11,r11,0
	ctx.r11.s64 = ctx.r11.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
loc_823AD890:
	// lwz r11,556(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 556);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 + 376;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x823ad874
	if (cr6.lt) goto loc_823AD874;
loc_823AD8A4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x823ad914
	if (!cr6.gt) goto loc_823AD914;
	// li r8,1
	ctx.r8.s64 = 1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r6,r27,836
	ctx.r6.s64 = ctx.r27.s64 + 836;
loc_823AD8C0:
	// lwz r7,0(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x823ad908
	if (cr6.lt) goto loc_823AD908;
	// bne cr6,0x823ad8d4
	if (!cr6.eq) goto loc_823AD8D4;
	// li r4,1
	ctx.r4.s64 = 1;
loc_823AD8D4:
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// bge cr6,0x823ad908
	if (!cr6.lt) goto loc_823AD908;
	// addi r10,r6,376
	ctx.r10.s64 = ctx.r6.s64 + 376;
loc_823AD8E4:
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 + 376;
	// subf r3,r7,r3
	ctx.r3.s64 = ctx.r3.s64 - ctx.r7.s64;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// subfic r3,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r3.s64 = 0 - ctx.r3.s64;
	// subfe r3,r3,r3
	temp.u8 = (~ctx.r3.u32 + ctx.r3.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r3.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r3,r5
	ctx.r5.u64 = ctx.r3.u64 & ctx.r5.u64;
	// blt cr6,0x823ad8e4
	if (cr6.lt) goto loc_823AD8E4;
loc_823AD908:
	// addi r6,r6,376
	ctx.r6.s64 = ctx.r6.s64 + 376;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x823ad8c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823AD8C0;
loc_823AD914:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r5
	ctx.r3.u64 = ctx.r11.u64 & ctx.r5.u64;
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AD92C"))) PPC_WEAK_FUNC(sub_823AD92C);
PPC_FUNC_IMPL(__imp__sub_823AD92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AD930"))) PPC_WEAK_FUNC(sub_823AD930);
PPC_FUNC_IMPL(__imp__sub_823AD930) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823AD938;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,-1
	ctx.r29.s64 = -1;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x821bb0d8
	ctx.lr = 0x823AD964;
	sub_821BB0D8(ctx, base);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r30,36
	ctx.r4.s64 = ctx.r30.s64 + 36;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x823AD980;
	sub_821BB0D8(ctx, base);
	// lbz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 64);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r30,68
	ctx.r4.s64 = ctx.r30.s64 + 68;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// stb r11,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r11.u8);
	// bl 0x821bb0d8
	ctx.lr = 0x823AD99C;
	sub_821BB0D8(ctx, base);
	// lbz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 96);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r30,104
	ctx.r4.s64 = ctx.r30.s64 + 104;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,104
	ctx.r3.s64 = ctx.r31.s64 + 104;
	// stb r11,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r11.u8);
	// lbz r11,97(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 97);
	// stb r11,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r11.u8);
	// lbz r11,98(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 98);
	// stb r11,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r11.u8);
	// lwz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x823AD9D0;
	sub_821BB0D8(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r30,132
	ctx.r4.s64 = ctx.r30.s64 + 132;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,132
	ctx.r3.s64 = ctx.r31.s64 + 132;
	// bl 0x821bb0d8
	ctx.lr = 0x823AD9E4;
	sub_821BB0D8(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r30,160
	ctx.r4.s64 = ctx.r30.s64 + 160;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// bl 0x821bb0d8
	ctx.lr = 0x823AD9F8;
	sub_821BB0D8(ctx, base);
	// lwz r11,188(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r30,208
	ctx.r4.s64 = ctx.r30.s64 + 208;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// lwz r11,192(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
	// lwz r11,196(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// stw r11,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r11.u32);
	// lwz r11,200(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// lwz r11,204(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	// stw r11,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x823ADA34;
	sub_821BB0D8(ctx, base);
	// lwz r11,236(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 236);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r4,r30,240
	ctx.r4.s64 = ctx.r30.s64 + 240;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// stw r11,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x823ADA50;
	sub_821BB0D8(ctx, base);
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// addi r4,r30,280
	ctx.r4.s64 = ctx.r30.s64 + 280;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// lbz r11,272(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 272);
	// stb r11,272(r31)
	PPC_STORE_U8(ctx.r31.u32 + 272, ctx.r11.u8);
	// lwz r11,276(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x823ADA7C;
	sub_821BB0D8(ctx, base);
	// addi r4,r30,308
	ctx.r4.s64 = ctx.r30.s64 + 308;
	// addi r3,r31,308
	ctx.r3.s64 = ctx.r31.s64 + 308;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x823ADA8C;
	sub_82A12C20(ctx, base);
	// ld r11,368(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 368);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,368(r31)
	PPC_STORE_U64(ctx.r31.u32 + 368, ctx.r11.u64);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823ADAA0"))) PPC_WEAK_FUNC(sub_823ADAA0);
PPC_FUNC_IMPL(__imp__sub_823ADAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823ADAA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r3,584
	ctx.r31.s64 = ctx.r3.s64 + 584;
	// stw r30,552(r3)
	PPC_STORE_U32(ctx.r3.u32 + 552, ctx.r30.u32);
	// li r29,8
	ctx.r29.s64 = 8;
	// stw r30,556(r3)
	PPC_STORE_U32(ctx.r3.u32 + 556, ctx.r30.u32);
loc_823ADAC0:
	// stw r30,-24(r31)
	PPC_STORE_U32(ctx.r31.u32 + -24, ctx.r30.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r30,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r30.u32);
	// blt cr6,0x823adadc
	if (cr6.lt) goto loc_823ADADC;
	// lwz r11,-20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20);
	// b 0x823adae0
	goto loc_823ADAE0;
loc_823ADADC:
	// addi r11,r31,-20
	ctx.r11.s64 = ctx.r31.s64 + -20;
loc_823ADAE0:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// blt cr6,0x823adb00
	if (cr6.lt) goto loc_823ADB00;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// b 0x823adb04
	goto loc_823ADB04;
loc_823ADB00:
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
loc_823ADB04:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stb r30,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r30.u8);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// blt cr6,0x823adb24
	if (cr6.lt) goto loc_823ADB24;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// b 0x823adb28
	goto loc_823ADB28;
loc_823ADB24:
	// addi r11,r31,44
	ctx.r11.s64 = ctx.r31.s64 + 44;
loc_823ADB28:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stb r30,72(r31)
	PPC_STORE_U8(ctx.r31.u32 + 72, ctx.r30.u8);
	// stb r30,73(r31)
	PPC_STORE_U8(ctx.r31.u32 + 73, ctx.r30.u8);
	// stb r30,74(r31)
	PPC_STORE_U8(ctx.r31.u32 + 74, ctx.r30.u8);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823adb54
	if (cr6.lt) goto loc_823ADB54;
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// b 0x823adb58
	goto loc_823ADB58;
loc_823ADB54:
	// addi r11,r31,80
	ctx.r11.s64 = ctx.r31.s64 + 80;
loc_823ADB58:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823adb74
	if (cr6.lt) goto loc_823ADB74;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// b 0x823adb78
	goto loc_823ADB78;
loc_823ADB74:
	// addi r11,r31,108
	ctx.r11.s64 = ctx.r31.s64 + 108;
loc_823ADB78:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stw r30,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823adb94
	if (cr6.lt) goto loc_823ADB94;
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// b 0x823adb98
	goto loc_823ADB98;
loc_823ADB94:
	// addi r11,r31,136
	ctx.r11.s64 = ctx.r31.s64 + 136;
loc_823ADB98:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stw r30,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r30.u32);
	// stw r30,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r30.u32);
	// stw r30,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r30.u32);
	// stw r30,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r30.u32);
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// lwz r11,204(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 204);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r30,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r30.u32);
	// blt cr6,0x823adbc8
	if (cr6.lt) goto loc_823ADBC8;
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// b 0x823adbcc
	goto loc_823ADBCC;
loc_823ADBC8:
	// addi r11,r31,184
	ctx.r11.s64 = ctx.r31.s64 + 184;
loc_823ADBCC:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stw r30,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r30.u32);
	// stw r30,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r30.u32);
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823adbec
	if (cr6.lt) goto loc_823ADBEC;
	// lwz r11,216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// b 0x823adbf0
	goto loc_823ADBF0;
loc_823ADBEC:
	// addi r11,r31,216
	ctx.r11.s64 = ctx.r31.s64 + 216;
loc_823ADBF0:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r30,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r30.u32);
	// stb r30,248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 248, ctx.r30.u8);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r30,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r30.u32);
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823adc1c
	if (cr6.lt) goto loc_823ADC1C;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// b 0x823adc20
	goto loc_823ADC20;
loc_823ADC1C:
	// addi r11,r31,256
	ctx.r11.s64 = ctx.r31.s64 + 256;
loc_823ADC20:
	// li r5,60
	ctx.r5.s64 = 60;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,284
	ctx.r3.s64 = ctx.r31.s64 + 284;
	// bl 0x82a0fbe0
	ctx.lr = 0x823ADC34;
	sub_82A0FBE0(ctx, base);
	// std r30,344(r31)
	PPC_STORE_U64(ctx.r31.u32 + 344, ctx.r30.u64);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,376
	ctx.r31.s64 = ctx.r31.s64 + 376;
	// bne 0x823adac0
	if (!cr0.eq) goto loc_823ADAC0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823ADC4C"))) PPC_WEAK_FUNC(sub_823ADC4C);
PPC_FUNC_IMPL(__imp__sub_823ADC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823ADC50"))) PPC_WEAK_FUNC(sub_823ADC50);
PPC_FUNC_IMPL(__imp__sub_823ADC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x823ADC58;
	__savegprlr_14(ctx, base);
	// stwu r1,-1408(r1)
	ea = -1408 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r3,1428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1428, ctx.r3.u32);
	// stw r4,1436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1436, ctx.r4.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x823936d8
	ctx.lr = 0x823ADC78;
	sub_823936D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x821babe8
	ctx.lr = 0x823ADC88;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x823ADC98;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x821babe8
	ctx.lr = 0x823ADCA8;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// addi r4,r11,-17968
	ctx.r4.s64 = ctx.r11.s64 + -17968;
	// bl 0x823628a0
	ctx.lr = 0x823ADCB8;
	sub_823628A0(ctx, base);
	// lwz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 556);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// ble cr6,0x823ae3f8
	if (!cr6.gt) goto loc_823AE3F8;
	// addi r11,r30,616
	ctx.r11.s64 = ctx.r30.s64 + 616;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// lwz r7,92(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lis r14,-32236
	ctx.r14.s64 = -2112618496;
	// lwz r6,96(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lis r22,-32236
	ctx.r22.s64 = -2112618496;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r11,r23,-16652
	ctx.r11.s64 = ctx.r23.s64 + -16652;
	// lwz r23,80(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r4,r14,-17748
	ctx.r4.s64 = ctx.r14.s64 + -17748;
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r10,-19980
	ctx.r11.s64 = ctx.r10.s64 + -19980;
	// addi r10,r9,-19580
	ctx.r10.s64 = ctx.r9.s64 + -19580;
	// stw r4,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r4.u32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// addi r11,r8,-19984
	ctx.r11.s64 = ctx.r8.s64 + -19984;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r9,r7,-18232
	ctx.r9.s64 = ctx.r7.s64 + -18232;
	// addi r10,r6,-17768
	ctx.r10.s64 = ctx.r6.s64 + -17768;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// addi r11,r5,-17780
	ctx.r11.s64 = ctx.r5.s64 + -17780;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addi r9,r22,-16636
	ctx.r9.s64 = ctx.r22.s64 + -16636;
	// addi r10,r25,-16680
	ctx.r10.s64 = ctx.r25.s64 + -16680;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// lis r15,-32236
	ctx.r15.s64 = -2112618496;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// lis r16,-32236
	ctx.r16.s64 = -2112618496;
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// lis r17,-32236
	ctx.r17.s64 = -2112618496;
	// lis r18,-32236
	ctx.r18.s64 = -2112618496;
	// lis r19,-32236
	ctx.r19.s64 = -2112618496;
	// lis r20,-32236
	ctx.r20.s64 = -2112618496;
	// lis r21,-32236
	ctx.r21.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// addi r26,r26,-18292
	ctx.r26.s64 = ctx.r26.s64 + -18292;
	// addi r14,r23,-17796
	ctx.r14.s64 = ctx.r23.s64 + -17796;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// stw r26,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r26.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r15,r15,-17812
	ctx.r15.s64 = ctx.r15.s64 + -17812;
	// addi r16,r16,-17828
	ctx.r16.s64 = ctx.r16.s64 + -17828;
	// addi r17,r17,-17840
	ctx.r17.s64 = ctx.r17.s64 + -17840;
	// addi r18,r18,-17848
	ctx.r18.s64 = ctx.r18.s64 + -17848;
	// addi r19,r19,-17856
	ctx.r19.s64 = ctx.r19.s64 + -17856;
	// addi r20,r20,-17864
	ctx.r20.s64 = ctx.r20.s64 + -17864;
	// addi r21,r21,-17876
	ctx.r21.s64 = ctx.r21.s64 + -17876;
	// addi r23,r24,-16664
	ctx.r23.s64 = ctx.r24.s64 + -16664;
	// addi r27,r27,-17888
	ctx.r27.s64 = ctx.r27.s64 + -17888;
	// addi r28,r28,-17900
	ctx.r28.s64 = ctx.r28.s64 + -17900;
	// stw r27,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r27.u32);
	// addi r29,r29,-17908
	ctx.r29.s64 = ctx.r29.s64 + -17908;
	// addi r22,r30,-29128
	ctx.r22.s64 = ctx.r30.s64 + -29128;
	// lwz r30,104(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r3,r3,-31436
	ctx.r3.s64 = ctx.r3.s64 + -31436;
	// stw r28,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r28.u32);
	// addi r4,r4,-17920
	ctx.r4.s64 = ctx.r4.s64 + -17920;
	// stw r29,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r29.u32);
	// addi r5,r5,-17928
	ctx.r5.s64 = ctx.r5.s64 + -17928;
	// stw r22,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r22.u32);
	// addi r6,r6,-17940
	ctx.r6.s64 = ctx.r6.s64 + -17940;
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// stw r4,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r4.u32);
	// addi r26,r7,-17948
	ctx.r26.s64 = ctx.r7.s64 + -17948;
	// stw r5,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// addi r25,r8,-17964
	ctx.r25.s64 = ctx.r8.s64 + -17964;
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// addi r24,r9,-19992
	ctx.r24.s64 = ctx.r9.s64 + -19992;
	// addi r28,r10,-17752
	ctx.r28.s64 = ctx.r10.s64 + -17752;
	// addi r29,r11,-18844
	ctx.r29.s64 = ctx.r11.s64 + -18844;
	// li r27,2
	ctx.r27.s64 = 2;
	// b 0x823ade70
	goto loc_823ADE70;
loc_823ADE6C:
	// lwz r22,104(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
loc_823ADE70:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r30,48
	ctx.r5.s64 = ctx.r30.s64 + 48;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x823a9470
	ctx.lr = 0x823ADE80;
	sub_823A9470(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x823a9510
	ctx.lr = 0x823ADE90;
	sub_823A9510(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x821ff4e8
	ctx.lr = 0x823ADE9C;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x821babe8
	ctx.lr = 0x823ADEAC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x821babe8
	ctx.lr = 0x823ADEBC;
	sub_821BABE8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r30,76
	ctx.r5.s64 = ctx.r30.s64 + 76;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x823a9470
	ctx.lr = 0x823ADECC;
	sub_823A9470(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x823a9510
	ctx.lr = 0x823ADEDC;
	sub_823A9510(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821ff4e8
	ctx.lr = 0x823ADEE8;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x821babe8
	ctx.lr = 0x823ADEF8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x821babe8
	ctx.lr = 0x823ADF08;
	sub_821BABE8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r30,104
	ctx.r5.s64 = ctx.r30.s64 + 104;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x823a9470
	ctx.lr = 0x823ADF18;
	sub_823A9470(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x823a9510
	ctx.lr = 0x823ADF28;
	sub_823A9510(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x821ff4e8
	ctx.lr = 0x823ADF34;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x821babe8
	ctx.lr = 0x823ADF44;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x821babe8
	ctx.lr = 0x823ADF54;
	sub_821BABE8(ctx, base);
	// lwz r11,-56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -56);
	// lwz r10,220(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 220);
	// lwz r9,-32(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// stw r24,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r24.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
	// stw r31,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r31.u32);
	// stw r25,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r25.u32);
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// stw r31,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r31.u32);
	// stw r26,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r26.u32);
	// stw r27,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r27.u32);
	// stw r31,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r31.u32);
	// stw r31,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r31.u32);
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// stw r10,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r10.u32);
	// blt cr6,0x823adfa8
	if (cr6.lt) goto loc_823ADFA8;
	// lwz r11,-52(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -52);
	// b 0x823adfac
	goto loc_823ADFAC;
loc_823ADFA8:
	// addi r11,r30,-52
	ctx.r11.s64 = ctx.r30.s64 + -52;
loc_823ADFAC:
	// stw r11,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r11.u32);
	// lwz r11,-24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r31,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r31.u32);
	// stw r31,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r31.u32);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stw r10,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r10.u32);
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
	// stw r31,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r31.u32);
	// stw r9,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r9.u32);
	// stw r27,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r27.u32);
	// stw r31,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r31.u32);
	// stw r31,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r31.u32);
	// blt cr6,0x823adff4
	if (cr6.lt) goto loc_823ADFF4;
	// lwz r11,-20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20);
	// b 0x823adff8
	goto loc_823ADFF8;
loc_823ADFF4:
	// addi r11,r30,-20
	ctx.r11.s64 = ctx.r30.s64 + -20;
loc_823ADFF8:
	// lbz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 8);
	// stw r11,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r11.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lwz r11,152(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r27,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r27.u32);
	// stw r31,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r31.u32);
	// stw r31,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r31.u32);
	// stw r11,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r11.u32);
	// stw r10,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r10.u32);
	// beq cr6,0x823ae028
	if (cr6.eq) goto loc_823AE028;
	// stw r22,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r22.u32);
loc_823AE028:
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r9,32(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// stw r27,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r27.u32);
	// stw r31,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r31.u32);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// stw r31,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r31.u32);
	// stw r11,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r11.u32);
	// blt cr6,0x823ae050
	if (cr6.lt) goto loc_823AE050;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// b 0x823ae054
	goto loc_823AE054;
loc_823AE050:
	// addi r11,r30,12
	ctx.r11.s64 = ctx.r30.s64 + 12;
loc_823AE054:
	// stw r11,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r11.u32);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lbz r9,40(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// stw r27,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r27.u32);
	// stw r31,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r31.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// stw r31,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r31.u32);
	// stw r11,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r11.u32);
	// stw r10,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r10.u32);
	// beq cr6,0x823ae080
	if (cr6.eq) goto loc_823AE080;
	// stw r22,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r22.u32);
loc_823AE080:
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// lbz r9,42(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 42);
	// stw r27,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r27.u32);
	// stw r31,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r31.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// stw r31,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r31.u32);
	// stw r11,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r11.u32);
	// stw r10,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r10.u32);
	// beq cr6,0x823ae0a8
	if (cr6.eq) goto loc_823AE0A8;
	// stw r22,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r22.u32);
loc_823AE0A8:
	// lwz r11,156(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// lbz r9,41(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 41);
	// stw r27,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r27.u32);
	// stw r31,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r31.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// stw r31,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r31.u32);
	// stw r11,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r11.u32);
	// stw r10,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r10.u32);
	// beq cr6,0x823ae0d0
	if (cr6.eq) goto loc_823AE0D0;
	// stw r22,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r22.u32);
loc_823AE0D0:
	// lwz r9,44(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r7,136(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// li r11,3
	ctx.r11.s64 = 3;
	// lwz r6,756(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 756);
	// stw r8,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r8.u32);
	// stw r31,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r31.u32);
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// stw r9,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r9.u32);
	// lwz r9,736(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 736);
	// stw r7,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r7.u32);
	// stw r31,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r31.u32);
	// stw r23,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r23.u32);
	// stw r11,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r11.u32);
	// stw r31,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r31.u32);
	// stw r31,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r31.u32);
	// bge cr6,0x823ae118
	if (!cr6.lt) goto loc_823AE118;
	// addi r9,r1,736
	ctx.r9.s64 = ctx.r1.s64 + 736;
loc_823AE118:
	// stw r9,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r9.u32);
	// lwz r9,112(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r8,788(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 788);
	// stw r11,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r11.u32);
	// stw r31,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r31.u32);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stw r31,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r31.u32);
	// stw r9,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r9.u32);
	// lwz r9,768(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 768);
	// bge cr6,0x823ae144
	if (!cr6.lt) goto loc_823AE144;
	// addi r9,r1,768
	ctx.r9.s64 = ctx.r1.s64 + 768;
loc_823AE144:
	// stw r9,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r9.u32);
	// lwz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,724(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 724);
	// stw r11,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r11.u32);
	// lwz r11,704(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 704);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stw r31,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r31.u32);
	// stw r31,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r31.u32);
	// stw r9,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r9.u32);
	// bge cr6,0x823ae170
	if (!cr6.lt) goto loc_823AE170;
	// addi r11,r1,704
	ctx.r11.s64 = ctx.r1.s64 + 704;
loc_823AE170:
	// stw r11,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r11.u32);
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// lwz r9,136(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// lwz r8,140(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// lwz r7,144(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	// lwz r6,148(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	// lwz r5,172(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 172);
	// stw r11,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r11.u32);
	// stw r9,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r9.u32);
	// cmplwi cr6,r5,16
	cr6.compare<uint32_t>(ctx.r5.u32, 16, xer);
	// stw r8,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r8.u32);
	// stw r7,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r7.u32);
	// stw r6,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r6.u32);
	// stw r21,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r21.u32);
	// stw r31,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r31.u32);
	// stw r31,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r31.u32);
	// stw r31,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r31.u32);
	// stw r20,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r20.u32);
	// stw r31,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r31.u32);
	// stw r31,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r31.u32);
	// stw r31,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r31.u32);
	// stw r19,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r19.u32);
	// stw r31,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r31.u32);
	// stw r31,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r31.u32);
	// stw r31,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r31.u32);
	// stw r18,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r18.u32);
	// stw r31,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r31.u32);
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// stw r31,516(r1)
	PPC_STORE_U32(ctx.r1.u32 + 516, ctx.r31.u32);
	// stw r17,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r17.u32);
	// stw r31,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, ctx.r31.u32);
	// stw r31,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r31.u32);
	// stw r31,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r31.u32);
	// stw r16,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r16.u32);
	// stw r27,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r27.u32);
	// stw r31,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, ctx.r31.u32);
	// stw r31,552(r1)
	PPC_STORE_U32(ctx.r1.u32 + 552, ctx.r31.u32);
	// blt cr6,0x823ae210
	if (cr6.lt) goto loc_823AE210;
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// b 0x823ae214
	goto loc_823AE214;
loc_823AE210:
	// addi r11,r30,152
	ctx.r11.s64 = ctx.r30.s64 + 152;
loc_823AE214:
	// stw r11,556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 556, ctx.r11.u32);
	// lwz r11,180(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 180);
	// lwz r9,204(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	// stw r15,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r15.u32);
	// stw r31,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r31.u32);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// stw r31,572(r1)
	PPC_STORE_U32(ctx.r1.u32 + 572, ctx.r31.u32);
	// stw r11,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r11.u32);
	// stw r31,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r31.u32);
	// stw r14,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r14.u32);
	// stw r27,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r27.u32);
	// stw r31,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r31.u32);
	// stw r31,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r31.u32);
	// blt cr6,0x823ae254
	if (cr6.lt) goto loc_823AE254;
	// lwz r11,184(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// b 0x823ae258
	goto loc_823AE258;
loc_823AE254:
	// addi r11,r30,184
	ctx.r11.s64 = ctx.r30.s64 + 184;
loc_823AE258:
	// stw r11,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r11.u32);
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// lwz r9,124(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r8,108(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// lbz r7,216(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 216);
	// stw r31,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r31.u32);
	// stw r31,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r31.u32);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// stw r9,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r9.u32);
	// stw r11,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r11.u32);
	// stw r31,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r31.u32);
	// stw r8,620(r1)
	PPC_STORE_U32(ctx.r1.u32 + 620, ctx.r8.u32);
	// stw r27,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r27.u32);
	// stw r31,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r31.u32);
	// stw r31,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r31.u32);
	// stw r10,636(r1)
	PPC_STORE_U32(ctx.r1.u32 + 636, ctx.r10.u32);
	// beq cr6,0x823ae2a0
	if (cr6.eq) goto loc_823AE2A0;
	// stw r22,636(r1)
	PPC_STORE_U32(ctx.r1.u32 + 636, ctx.r22.u32);
loc_823AE2A0:
	// addi r11,r1,644
	ctx.r11.s64 = ctx.r1.s64 + 644;
	// stw r31,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r31.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// bl 0x821babe8
	ctx.lr = 0x823AE2C8;
	sub_821BABE8(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x829234b8
	ctx.lr = 0x823AE2D4;
	sub_829234B8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r5,r30,224
	ctx.r5.s64 = ctx.r30.s64 + 224;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x823a9470
	ctx.lr = 0x823AE2E4;
	sub_823A9470(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x823a9510
	ctx.lr = 0x823AE2F4;
	sub_823A9510(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x821babe8
	ctx.lr = 0x823AE304;
	sub_821BABE8(ctx, base);
	// lwz r11,820(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 820);
	// lwz r8,800(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823ae318
	if (!cr6.lt) goto loc_823AE318;
	// addi r8,r1,800
	ctx.r8.s64 = ctx.r1.s64 + 800;
loc_823AE318:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,140(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82923560
	ctx.lr = 0x823AE330;
	sub_82923560(ctx, base);
	// lwz r11,692(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 692);
	// lwz r4,672(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 672);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823ae344
	if (!cr6.lt) goto loc_823AE344;
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
loc_823AE344:
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x823628a0
	ctx.lr = 0x823AE34C;
	sub_823628A0(ctx, base);
	// lwz r11,1428(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1428);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 556);
	// ld r22,312(r30)
	ctx.r22.u64 = PPC_LOAD_U64(ctx.r30.u32 + 312);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x823ae394
	if (!cr6.eq) goto loc_823AE394;
	// bl 0x823628a0
	ctx.lr = 0x823AE374;
	sub_823628A0(ctx, base);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x823628a0
	ctx.lr = 0x823AE37C;
	sub_823628A0(ctx, base);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x823628a0
	ctx.lr = 0x823AE384;
	sub_823628A0(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823a1430
	ctx.lr = 0x823AE38C;
	sub_823A1430(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// b 0x823ae3b4
	goto loc_823AE3B4;
loc_823AE394:
	// bl 0x823628a0
	ctx.lr = 0x823AE398;
	sub_823628A0(ctx, base);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x823628a0
	ctx.lr = 0x823AE3A0;
	sub_823628A0(ctx, base);
	// lwz r4,88(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x823628a0
	ctx.lr = 0x823AE3A8;
	sub_823628A0(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823a1430
	ctx.lr = 0x823AE3B0;
	sub_823A1430(ctx, base);
	// lwz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
loc_823AE3B4:
	// bl 0x823628a0
	ctx.lr = 0x823AE3B8;
	sub_823628A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x821babe8
	ctx.lr = 0x823AE3C8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x821babe8
	ctx.lr = 0x823AE3D8;
	sub_821BABE8(ctx, base);
	// lwz r10,1428(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1428);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r30,r30,376
	ctx.r30.s64 = ctx.r30.s64 + 376;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// lwz r10,556(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 556);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x823ade6c
	if (cr6.lt) goto loc_823ADE6C;
loc_823AE3F8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// addi r4,r11,11924
	ctx.r4.s64 = ctx.r11.s64 + 11924;
	// bl 0x823628a0
	ctx.lr = 0x823AE408;
	sub_823628A0(ctx, base);
	// addi r4,r1,1112
	ctx.r4.s64 = ctx.r1.s64 + 1112;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82360e18
	ctx.lr = 0x823AE414;
	sub_82360E18(ctx, base);
	// addi r4,r1,832
	ctx.r4.s64 = ctx.r1.s64 + 832;
	// lwz r3,1436(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1436);
	// bl 0x821ff4e8
	ctx.lr = 0x823AE420;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x823AE430;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x821babe8
	ctx.lr = 0x823AE440;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x823AE450;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x821babe8
	ctx.lr = 0x823AE460;
	sub_821BABE8(ctx, base);
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82392700
	ctx.lr = 0x823AE468;
	sub_82392700(ctx, base);
	// addi r1,r1,1408
	ctx.r1.s64 = ctx.r1.s64 + 1408;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AE470"))) PPC_WEAK_FUNC(sub_823AE470);
PPC_FUNC_IMPL(__imp__sub_823AE470) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823AE494;
	sub_821BABE8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823adc50
	ctx.lr = 0x823AE4A0;
	sub_823ADC50(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r10,r10,32624
	ctx.r10.s64 = ctx.r10.s64 + 32624;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// addi r7,r1,188
	ctx.r7.s64 = ctx.r1.s64 + 188;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-17744
	ctx.r9.s64 = ctx.r9.s64 + -17744;
	// addi r8,r8,-18328
	ctx.r8.s64 = ctx.r8.s64 + -18328;
	// stw r11,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r11.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r11.u32);
	// stw r9,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r9.u32);
	// stw r8,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r8.u32);
	// stw r6,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r6.u32);
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// stw r10,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r10.u32);
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// stw r11,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r11.u32);
	// stw r11,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r11.u32);
	// stw r11,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r11.u32);
	// bl 0x821babe8
	ctx.lr = 0x823AE514;
	sub_821BABE8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829234b8
	ctx.lr = 0x823AE520;
	sub_829234B8(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r8,112(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823ae534
	if (!cr6.lt) goto loc_823AE534;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
loc_823AE534:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r4,r11,-17724
	ctx.r4.s64 = ctx.r11.s64 + -17724;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82923560
	ctx.lr = 0x823AE550;
	sub_82923560(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823ae564
	if (!cr6.lt) goto loc_823AE564;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_823AE564:
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_823AE574:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823ae574
	if (!cr6.eq) goto loc_823AE574;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823AE598;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AE5A8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823AE5B8;
	sub_821BABE8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823AE5CC"))) PPC_WEAK_FUNC(sub_823AE5CC);
PPC_FUNC_IMPL(__imp__sub_823AE5CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AE5D0"))) PPC_WEAK_FUNC(sub_823AE5D0);
PPC_FUNC_IMPL(__imp__sub_823AE5D0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AE5FC;
	sub_821BABE8(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r9,r1,136
	ctx.r9.s64 = ctx.r1.s64 + 136;
	// stw r30,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,32624
	ctx.r10.s64 = ctx.r10.s64 + 32624;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r8,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// std r11,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r11.u64);
	// std r11,8(r9)
	PPC_STORE_U64(ctx.r9.u32 + 8, ctx.r11.u64);
	// bl 0x829234b8
	ctx.lr = 0x823AE63C;
	sub_829234B8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823ae650
	if (!cr6.lt) goto loc_823AE650;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_823AE650:
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_823AE660:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823ae660
	if (!cr6.eq) goto loc_823AE660;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823AE684;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AE694;
	sub_821BABE8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

__attribute__((alias("__imp__sub_823AE6AC"))) PPC_WEAK_FUNC(sub_823AE6AC);
PPC_FUNC_IMPL(__imp__sub_823AE6AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AE6B0"))) PPC_WEAK_FUNC(sub_823AE6B0);
PPC_FUNC_IMPL(__imp__sub_823AE6B0) {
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
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x823936d8
	ctx.lr = 0x823AE6D8;
	sub_823936D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x823AE6E8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x823AE6F8;
	sub_821BABE8(ctx, base);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r9,r9,-16788
	ctx.r9.s64 = ctx.r9.s64 + -16788;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// addi r9,r6,-18336
	ctx.r9.s64 = ctx.r6.s64 + -18336;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// addi r10,r10,32580
	ctx.r10.s64 = ctx.r10.s64 + 32580;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r8,r8,32624
	ctx.r8.s64 = ctx.r8.s64 + 32624;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r7,r7,32632
	ctx.r7.s64 = ctx.r7.s64 + 32632;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// addi r10,r30,152
	ctx.r10.s64 = ctx.r30.s64 + 152;
	// stw r7,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// lwz r9,172(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 172);
	// stw r31,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r31.u32);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// blt cr6,0x823ae774
	if (cr6.lt) goto loc_823AE774;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_823AE774:
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r9,180(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 180);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lwz r7,204(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	// addi r6,r10,-18328
	ctx.r6.s64 = ctx.r10.s64 + -18328;
	// addi r8,r8,-18316
	ctx.r8.s64 = ctx.r8.s64 + -18316;
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// addi r10,r30,184
	ctx.r10.s64 = ctx.r30.s64 + 184;
	// stw r6,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r6.u32);
	// cmplwi cr6,r7,16
	cr6.compare<uint32_t>(ctx.r7.u32, 16, xer);
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stw r8,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r8.u32);
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
	// blt cr6,0x823ae7c4
	if (cr6.lt) goto loc_823AE7C4;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_823AE7C4:
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lwz r8,260(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 260);
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// addi r10,r30,240
	ctx.r10.s64 = ctx.r30.s64 + 240;
	// addi r9,r9,-18304
	ctx.r9.s64 = ctx.r9.s64 + -18304;
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r11.u32);
	// stw r31,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r31.u32);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stw r31,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r31.u32);
	// stw r9,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r9.u32);
	// blt cr6,0x823ae7f4
	if (cr6.lt) goto loc_823AE7F4;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_823AE7F4:
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lwz r8,288(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	// stw r10,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r10.u32);
	// addi r10,r30,268
	ctx.r10.s64 = ctx.r30.s64 + 268;
	// addi r9,r9,-18292
	ctx.r9.s64 = ctx.r9.s64 + -18292;
	// stw r11,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r11.u32);
	// stw r31,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r31.u32);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stw r31,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r31.u32);
	// stw r9,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r9.u32);
	// blt cr6,0x823ae824
	if (cr6.lt) goto loc_823AE824;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_823AE824:
	// stw r10,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r10.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r9,296(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lwz r7,320(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// addi r6,r10,-18276
	ctx.r6.s64 = ctx.r10.s64 + -18276;
	// addi r8,r8,-18264
	ctx.r8.s64 = ctx.r8.s64 + -18264;
	// stw r31,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r31.u32);
	// stw r31,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r31.u32);
	// addi r10,r30,300
	ctx.r10.s64 = ctx.r30.s64 + 300;
	// stw r6,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r6.u32);
	// cmplwi cr6,r7,16
	cr6.compare<uint32_t>(ctx.r7.u32, 16, xer);
	// stw r9,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r9.u32);
	// stw r31,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r31.u32);
	// stw r8,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r8.u32);
	// stw r11,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r11.u32);
	// stw r31,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r31.u32);
	// stw r31,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r31.u32);
	// blt cr6,0x823ae874
	if (cr6.lt) goto loc_823AE874;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_823AE874:
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lwz r8,492(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 492);
	// stw r10,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r10.u32);
	// addi r10,r30,472
	ctx.r10.s64 = ctx.r30.s64 + 472;
	// addi r9,r9,-18248
	ctx.r9.s64 = ctx.r9.s64 + -18248;
	// stw r11,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r11.u32);
	// stw r31,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r31.u32);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stw r31,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r31.u32);
	// stw r9,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r9.u32);
	// blt cr6,0x823ae8a4
	if (cr6.lt) goto loc_823AE8A4;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_823AE8A4:
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r11,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r11.u32);
	// lwz r8,520(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 520);
	// addi r11,r9,-16976
	ctx.r11.s64 = ctx.r9.s64 + -16976;
	// stw r10,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r10.u32);
	// addi r10,r30,500
	ctx.r10.s64 = ctx.r30.s64 + 500;
	// stw r31,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r31.u32);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stw r31,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r31.u32);
	// stw r11,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r11.u32);
	// blt cr6,0x823ae8dc
	if (cr6.lt) goto loc_823AE8DC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r11.u32);
	// b 0x823ae8e0
	goto loc_823AE8E0;
loc_823AE8DC:
	// stw r10,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r10.u32);
loc_823AE8E0:
	// addi r11,r1,304
	ctx.r11.s64 = ctx.r1.s64 + 304;
	// stw r31,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// std r31,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r31.u64);
	// std r31,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r31.u64);
	// bl 0x829234b8
	ctx.lr = 0x823AE8FC;
	sub_829234B8(ctx, base);
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r4,352(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823ae910
	if (!cr6.lt) goto loc_823AE910;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
loc_823AE910:
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x823628a0
	ctx.lr = 0x823AE918;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,-19980
	ctx.r4.s64 = ctx.r11.s64 + -19980;
	// bl 0x823628a0
	ctx.lr = 0x823AE928;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-18232
	ctx.r4.s64 = ctx.r11.s64 + -18232;
	// bl 0x823628a0
	ctx.lr = 0x823AE934;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17716
	ctx.r4.s64 = ctx.r11.s64 + -17716;
	// bl 0x823628a0
	ctx.lr = 0x823AE940;
	sub_823628A0(ctx, base);
	// addi r4,r30,328
	ctx.r4.s64 = ctx.r30.s64 + 328;
	// bl 0x8239d920
	ctx.lr = 0x823AE948;
	sub_8239D920(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-18844
	ctx.r4.s64 = ctx.r11.s64 + -18844;
	// bl 0x823628a0
	ctx.lr = 0x823AE954;
	sub_823628A0(ctx, base);
	// addi r4,r1,440
	ctx.r4.s64 = ctx.r1.s64 + 440;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82360e18
	ctx.lr = 0x823AE960;
	sub_82360E18(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821ff4e8
	ctx.lr = 0x823AE96C;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x823AE97C;
	sub_821BABE8(ctx, base);
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r3,320(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823ae990
	if (!cr6.lt) goto loc_823AE990;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
loc_823AE990:
	// addi r5,r30,117
	ctx.r5.s64 = ctx.r30.s64 + 117;
	// addi r4,r30,133
	ctx.r4.s64 = ctx.r30.s64 + 133;
	// bl 0x8238af10
	ctx.lr = 0x823AE99C;
	sub_8238AF10(ctx, base);
	// stw r3,108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 108, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x823ae9c4
	if (!cr0.gt) goto loc_823AE9C4;
	// bl 0x822dca78
	ctx.lr = 0x823AE9AC;
	sub_822DCA78(ctx, base);
	// addis r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32198
	ctx.r11.s64 = -2110128128;
	// addi r10,r10,-25536
	ctx.r10.s64 = ctx.r10.s64 + -25536;
	// addi r11,r11,29360
	ctx.r11.s64 = ctx.r11.s64 + 29360;
	// stw r10,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r10.u32);
	// b 0x823ae9dc
	goto loc_823AE9DC;
loc_823AE9C4:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x823ae5d0
	ctx.lr = 0x823AE9D4;
	sub_823AE5D0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
loc_823AE9DC:
	// stw r11,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r31.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r31,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r31.u32);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x823AE9F8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x823AEA08;
	sub_821BABE8(ctx, base);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82392700
	ctx.lr = 0x823AEA10;
	sub_82392700(ctx, base);
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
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

__attribute__((alias("__imp__sub_823AEA28"))) PPC_WEAK_FUNC(sub_823AEA28);
PPC_FUNC_IMPL(__imp__sub_823AEA28) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r10,-5552
	ctx.r10.s64 = ctx.r10.s64 + -5552;
	// stw r11,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
	// stb r9,3596(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3596, ctx.r9.u8);
	// stw r10,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r10.u32);
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823AEA4C"))) PPC_WEAK_FUNC(sub_823AEA4C);
PPC_FUNC_IMPL(__imp__sub_823AEA4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AEA50"))) PPC_WEAK_FUNC(sub_823AEA50);
PPC_FUNC_IMPL(__imp__sub_823AEA50) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AEA78;
	sub_821BABE8(ctx, base);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// addi r4,r1,220
	ctx.r4.s64 = ctx.r1.s64 + 220;
	// addi r6,r1,156
	ctx.r6.s64 = ctx.r1.s64 + 156;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r10,32580
	ctx.r10.s64 = ctx.r10.s64 + 32580;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// addi r9,r9,-16752
	ctx.r9.s64 = ctx.r9.s64 + -16752;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r8,r8,32624
	ctx.r8.s64 = ctx.r8.s64 + 32624;
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// addi r7,r7,32632
	ctx.r7.s64 = ctx.r7.s64 + 32632;
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// addi r5,r5,-17712
	ctx.r5.s64 = ctx.r5.s64 + -17712;
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// stw r8,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r8.u32);
	// stw r7,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r7.u32);
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// stw r31,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r31.u32);
	// stw r9,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r9.u32);
	// stw r8,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r8.u32);
	// stw r31,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r31.u32);
	// stw r31,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r31.u32);
	// stw r5,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r5.u32);
	// stw r31,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r31.u32);
	// stw r31,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r31.u32);
	// stw r31,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r31.u32);
	// lbz r11,3596(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3596);
	// stw r31,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r31.u32);
	// stw r31,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r31.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r31,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r31.u32);
	// stw r31,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r31.u32);
	// stw r31,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r31.u32);
	// stw r31,12(r6)
	PPC_STORE_U32(ctx.r6.u32 + 12, ctx.r31.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bne 0x823aeb40
	if (!cr0.eq) goto loc_823AEB40;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_823AEB40:
	// bl 0x829234b8
	ctx.lr = 0x823AEB44;
	sub_829234B8(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823aeb58
	if (!cr6.lt) goto loc_823AEB58;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_823AEB58:
	// addi r5,r30,117
	ctx.r5.s64 = ctx.r30.s64 + 117;
	// addi r4,r30,133
	ctx.r4.s64 = ctx.r30.s64 + 133;
	// bl 0x8238af10
	ctx.lr = 0x823AEB64;
	sub_8238AF10(ctx, base);
	// stw r3,108(r30)
	PPC_STORE_U32(ctx.r30.u32 + 108, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x823aeb8c
	if (!cr0.gt) goto loc_823AEB8C;
	// bl 0x822dca78
	ctx.lr = 0x823AEB74;
	sub_822DCA78(ctx, base);
	// addis r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 65536;
	// lis r11,-32198
	ctx.r11.s64 = -2110128128;
	// addi r10,r10,-25536
	ctx.r10.s64 = ctx.r10.s64 + -25536;
	// addi r11,r11,29360
	ctx.r11.s64 = ctx.r11.s64 + 29360;
	// stw r10,112(r30)
	PPC_STORE_U32(ctx.r30.u32 + 112, ctx.r10.u32);
	// b 0x823aeba4
	goto loc_823AEBA4;
loc_823AEB8C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x823ae5d0
	ctx.lr = 0x823AEB9C;
	sub_823AE5D0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
loc_823AEBA4:
	// stw r11,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r31.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r31,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AEBC0;
	sub_821BABE8(ctx, base);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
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

__attribute__((alias("__imp__sub_823AEBD8"))) PPC_WEAK_FUNC(sub_823AEBD8);
PPC_FUNC_IMPL(__imp__sub_823AEBD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x823AEBE0;
	__savegprlr_14(ctx, base);
	// stwu r1,-1424(r1)
	ea = -1424 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r3,1444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1444, ctx.r3.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823aec04
	if (cr0.eq) goto loc_823AEC04;
loc_823AEBFC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823af598
	goto loc_823AF598;
loc_823AEC04:
	// bl 0x822dca78
	ctx.lr = 0x823AEC08;
	sub_822DCA78(ctx, base);
	// addis r11,r3,3
	ctx.r11.s64 = ctx.r3.s64 + 196608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-16608
	ctx.r11.s64 = ctx.r11.s64 + -16608;
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// bl 0x823adaa0
	ctx.lr = 0x823AEC1C;
	sub_823ADAA0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82922260
	ctx.lr = 0x823AEC28;
	sub_82922260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x823AEC38;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x823AEC48;
	sub_821BABE8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r1,972
	ctx.r10.s64 = ctx.r1.s64 + 972;
	// addi r11,r11,32624
	ctx.r11.s64 = ctx.r11.s64 + 32624;
	// li r28,9
	ctx.r28.s64 = 9;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// stw r11,960(r1)
	PPC_STORE_U32(ctx.r1.u32 + 960, ctx.r11.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r28,964(r1)
	PPC_STORE_U32(ctx.r1.u32 + 964, ctx.r28.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r9,968(r1)
	PPC_STORE_U32(ctx.r1.u32 + 968, ctx.r9.u32);
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r10,r8,-17600
	ctx.r10.s64 = ctx.r8.s64 + -17600;
	// addi r9,r1,1004
	ctx.r9.s64 = ctx.r1.s64 + 1004;
	// stw r28,996(r1)
	PPC_STORE_U32(ctx.r1.u32 + 996, ctx.r28.u32);
	// stw r10,976(r1)
	PPC_STORE_U32(ctx.r1.u32 + 976, ctx.r10.u32);
	// li r30,4
	ctx.r30.s64 = 4;
	// addi r27,r31,552
	ctx.r27.s64 = ctx.r31.s64 + 552;
	// addi r11,r11,-17588
	ctx.r11.s64 = ctx.r11.s64 + -17588;
	// stw r30,980(r1)
	PPC_STORE_U32(ctx.r1.u32 + 980, ctx.r30.u32);
	// addi r8,r1,240
	ctx.r8.s64 = ctx.r1.s64 + 240;
	// stw r27,984(r1)
	PPC_STORE_U32(ctx.r1.u32 + 984, ctx.r27.u32);
	// addi r10,r1,1012
	ctx.r10.s64 = ctx.r1.s64 + 1012;
	// stw r11,992(r1)
	PPC_STORE_U32(ctx.r1.u32 + 992, ctx.r11.u32);
	// stw r30,988(r1)
	PPC_STORE_U32(ctx.r1.u32 + 988, ctx.r30.u32);
	// addi r4,r1,960
	ctx.r4.s64 = ctx.r1.s64 + 960;
	// stw r8,1000(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1000, ctx.r8.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r29,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r29.u32);
	// stw r29,1008(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1008, ctx.r29.u32);
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// stw r29,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r29.u32);
	// stw r29,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r29.u32);
	// stw r27,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r27.u32);
	// bl 0x82922ea8
	ctx.lr = 0x823AECD4;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823af55c
	if (cr0.eq) goto loc_823AF55C;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r5,144(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r6,r11,32632
	ctx.r6.s64 = ctx.r11.s64 + 32632;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8222d100
	ctx.lr = 0x823AECF8;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823aed18
	if (cr0.eq) goto loc_823AED18;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823af564
	if (!cr6.lt) goto loc_823AF564;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// b 0x823af564
	goto loc_823AF564;
loc_823AED18:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x823af55c
	if (cr6.lt) goto loc_823AF55C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x823af55c
	if (cr6.gt) goto loc_823AF55C;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// stw r11,556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 556, ctx.r11.u32);
	// ble cr6,0x823af454
	if (!cr6.gt) goto loc_823AF454;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r10,r10,-31436
	ctx.r10.s64 = ctx.r10.s64 + -31436;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// addi r9,r9,-17780
	ctx.r9.s64 = ctx.r9.s64 + -17780;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r10,r7,-17812
	ctx.r10.s64 = ctx.r7.s64 + -17812;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r9,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r9.u32);
	// addi r9,r6,-17828
	ctx.r9.s64 = ctx.r6.s64 + -17828;
	// stw r10,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r10.u32);
	// addi r10,r4,-17848
	ctx.r10.s64 = ctx.r4.s64 + -17848;
	// stw r9,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r9.u32);
	// addi r9,r3,-17768
	ctx.r9.s64 = ctx.r3.s64 + -17768;
	// stw r10,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r10.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r9,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r9.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r8,r8,-17796
	ctx.r8.s64 = ctx.r8.s64 + -17796;
	// lwz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r8,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r8.u32);
	// addi r8,r5,-17840
	ctx.r8.s64 = ctx.r5.s64 + -17840;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r8,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r8.u32);
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r8,r8,-17920
	ctx.r8.s64 = ctx.r8.s64 + -17920;
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lwz r8,104(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// lis r22,-32236
	ctx.r22.s64 = -2112618496;
	// lis r21,-32236
	ctx.r21.s64 = -2112618496;
	// lis r20,-32236
	ctx.r20.s64 = -2112618496;
	// lis r19,-32236
	ctx.r19.s64 = -2112618496;
	// lis r18,-32236
	ctx.r18.s64 = -2112618496;
	// lis r17,-32236
	ctx.r17.s64 = -2112618496;
	// addi r10,r10,-17964
	ctx.r10.s64 = ctx.r10.s64 + -17964;
	// addi r9,r9,-17724
	ctx.r9.s64 = ctx.r9.s64 + -17724;
	// addi r8,r8,11920
	ctx.r8.s64 = ctx.r8.s64 + 11920;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r11,r11,11924
	ctx.r11.s64 = ctx.r11.s64 + 11924;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// addi r31,r31,564
	ctx.r31.s64 = ctx.r31.s64 + 564;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// lis r16,-32236
	ctx.r16.s64 = -2112618496;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r15,-32236
	ctx.r15.s64 = -2112618496;
	// lis r14,-32236
	ctx.r14.s64 = -2112618496;
	// addi r27,r27,-17548
	ctx.r27.s64 = ctx.r27.s64 + -17548;
	// addi r26,r26,-17564
	ctx.r26.s64 = ctx.r26.s64 + -17564;
	// addi r25,r25,-19580
	ctx.r25.s64 = ctx.r25.s64 + -19580;
	// addi r24,r24,-18232
	ctx.r24.s64 = ctx.r24.s64 + -18232;
	// addi r23,r23,-17888
	ctx.r23.s64 = ctx.r23.s64 + -17888;
	// addi r22,r22,-18292
	ctx.r22.s64 = ctx.r22.s64 + -18292;
	// addi r21,r21,-16636
	ctx.r21.s64 = ctx.r21.s64 + -16636;
	// addi r20,r20,-16652
	ctx.r20.s64 = ctx.r20.s64 + -16652;
	// addi r19,r19,-16664
	ctx.r19.s64 = ctx.r19.s64 + -16664;
	// addi r18,r18,-16680
	ctx.r18.s64 = ctx.r18.s64 + -16680;
	// addi r17,r17,-17928
	ctx.r17.s64 = ctx.r17.s64 + -17928;
	// addi r16,r16,-17940
	ctx.r16.s64 = ctx.r16.s64 + -17940;
	// addi r15,r15,-17572
	ctx.r15.s64 = ctx.r15.s64 + -17572;
	// addi r14,r14,-19992
	ctx.r14.s64 = ctx.r14.s64 + -19992;
loc_823AEE90:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x823AEEA0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x823AEEB0;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x823936d8
	ctx.lr = 0x823AEEC0;
	sub_823936D8(ctx, base);
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// lwz r4,104(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// bl 0x823628a0
	ctx.lr = 0x823AEECC;
	sub_823628A0(ctx, base);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x823628a0
	ctx.lr = 0x823AEED4;
	sub_823628A0(ctx, base);
	// lwz r4,100(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x8239b920
	ctx.lr = 0x823AEEDC;
	sub_8239B920(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x823628a0
	ctx.lr = 0x823AEEE4;
	sub_823628A0(ctx, base);
	// addi r4,r1,1080
	ctx.r4.s64 = ctx.r1.s64 + 1080;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82360e18
	ctx.lr = 0x823AEEF0;
	sub_82360E18(ctx, base);
	// addi r4,r1,1024
	ctx.r4.s64 = ctx.r1.s64 + 1024;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ff4e8
	ctx.lr = 0x823AEEFC;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x821babe8
	ctx.lr = 0x823AEF0C;
	sub_821BABE8(ctx, base);
	// lwz r11,292(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// lwz r5,272(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823aef20
	if (!cr6.lt) goto loc_823AEF20;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
loc_823AEF20:
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x829227d8
	ctx.lr = 0x823AEF2C;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823af474
	if (!cr6.eq) goto loc_823AF474;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x823AEF48;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x823AEF58;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x823AEF68;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x823AEF78;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x823AEF88;
	sub_821BABE8(ctx, base);
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r4,304(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// std r29,232(r1)
	PPC_STORE_U64(ctx.r1.u32 + 232, ctx.r29.u64);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823aefa0
	if (!cr6.lt) goto loc_823AEFA0;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
loc_823AEFA0:
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82922260
	ctx.lr = 0x823AEFA8;
	sub_82922260(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,176(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// addi r9,r1,604
	ctx.r9.s64 = ctx.r1.s64 + 604;
	// addi r8,r31,272
	ctx.r8.s64 = ctx.r31.s64 + 272;
	// stw r30,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r30.u32);
	// addi r7,r1,496
	ctx.r7.s64 = ctx.r1.s64 + 496;
	// stw r30,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r30.u32);
	// addi r6,r1,636
	ctx.r6.s64 = ctx.r1.s64 + 636;
	// stw r8,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r8.u32);
	// stw r11,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r11.u32);
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
	// stw r10,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r10.u32);
	// addi r10,r1,668
	ctx.r10.s64 = ctx.r1.s64 + 668;
	// stw r7,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r7.u32);
	// addi r8,r31,28
	ctx.r8.s64 = ctx.r31.s64 + 28;
	// stw r28,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r28.u32);
	// addi r7,r31,32
	ctx.r7.s64 = ctx.r31.s64 + 32;
	// stw r29,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r29.u32);
	// stw r11,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r11.u32);
	// addi r9,r1,700
	ctx.r9.s64 = ctx.r1.s64 + 700;
	// stw r14,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r14.u32);
	// addi r5,r31,96
	ctx.r5.s64 = ctx.r31.s64 + 96;
	// stw r15,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r15.u32);
	// addi r4,r31,100
	ctx.r4.s64 = ctx.r31.s64 + 100;
	// stw r30,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r30.u32);
	// addi r3,r1,716
	ctx.r3.s64 = ctx.r1.s64 + 716;
	// stw r30,620(r1)
	PPC_STORE_U32(ctx.r1.u32 + 620, ctx.r30.u32);
	// stw r28,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r28.u32);
	// stw r31,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r31.u32);
	// stw r29,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r29.u32);
	// stw r11,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r11.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r16,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r16.u32);
	// addi r6,r1,448
	ctx.r6.s64 = ctx.r1.s64 + 448;
	// stw r8,648(r1)
	PPC_STORE_U32(ctx.r1.u32 + 648, ctx.r8.u32);
	// addi r8,r1,780
	ctx.r8.s64 = ctx.r1.s64 + 780;
	// stw r30,644(r1)
	PPC_STORE_U32(ctx.r1.u32 + 644, ctx.r30.u32);
	// stw r30,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r30.u32);
	// stw r17,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r17.u32);
	// stw r28,660(r1)
	PPC_STORE_U32(ctx.r1.u32 + 660, ctx.r28.u32);
	// stw r7,664(r1)
	PPC_STORE_U32(ctx.r1.u32 + 664, ctx.r7.u32);
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// std r14,536(r1)
	PPC_STORE_U64(ctx.r1.u32 + 536, ctx.r14.u64);
	// addi r14,r31,128
	ctx.r14.s64 = ctx.r31.s64 + 128;
	// stw r18,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r18.u32);
	// stw r11,676(r1)
	PPC_STORE_U32(ctx.r1.u32 + 676, ctx.r11.u32);
	// stw r5,680(r1)
	PPC_STORE_U32(ctx.r1.u32 + 680, ctx.r5.u32);
	// stw r30,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, ctx.r30.u32);
	// stw r19,688(r1)
	PPC_STORE_U32(ctx.r1.u32 + 688, ctx.r19.u32);
	// stw r28,692(r1)
	PPC_STORE_U32(ctx.r1.u32 + 692, ctx.r28.u32);
	// stw r4,696(r1)
	PPC_STORE_U32(ctx.r1.u32 + 696, ctx.r4.u32);
	// std r15,552(r1)
	PPC_STORE_U64(ctx.r1.u32 + 552, ctx.r15.u64);
	// addi r15,r1,732
	ctx.r15.s64 = ctx.r1.s64 + 732;
	// stw r29,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r29.u32);
	// std r27,200(r1)
	PPC_STORE_U64(ctx.r1.u32 + 200, ctx.r27.u64);
	// addi r27,r31,156
	ctx.r27.s64 = ctx.r31.s64 + 156;
	// stw r20,704(r1)
	PPC_STORE_U32(ctx.r1.u32 + 704, ctx.r20.u32);
	// stw r28,708(r1)
	PPC_STORE_U32(ctx.r1.u32 + 708, ctx.r28.u32);
	// stw r14,712(r1)
	PPC_STORE_U32(ctx.r1.u32 + 712, ctx.r14.u32);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// stw r21,720(r1)
	PPC_STORE_U32(ctx.r1.u32 + 720, ctx.r21.u32);
	// stw r28,724(r1)
	PPC_STORE_U32(ctx.r1.u32 + 724, ctx.r28.u32);
	// stw r27,728(r1)
	PPC_STORE_U32(ctx.r1.u32 + 728, ctx.r27.u32);
	// stw r29,0(r15)
	PPC_STORE_U32(ctx.r15.u32 + 0, ctx.r29.u32);
	// std r26,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r26.u64);
	// addi r26,r1,748
	ctx.r26.s64 = ctx.r1.s64 + 748;
	// std r16,528(r1)
	PPC_STORE_U64(ctx.r1.u32 + 528, ctx.r16.u64);
	// addi r16,r1,416
	ctx.r16.s64 = ctx.r1.s64 + 416;
	// std r25,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r25.u64);
	// addi r25,r1,764
	ctx.r25.s64 = ctx.r1.s64 + 764;
	// stw r22,736(r1)
	PPC_STORE_U32(ctx.r1.u32 + 736, ctx.r22.u32);
	// stw r28,740(r1)
	PPC_STORE_U32(ctx.r1.u32 + 740, ctx.r28.u32);
	// stw r6,744(r1)
	PPC_STORE_U32(ctx.r1.u32 + 744, ctx.r6.u32);
	// stw r29,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r29.u32);
	// stw r16,760(r1)
	PPC_STORE_U32(ctx.r1.u32 + 760, ctx.r16.u32);
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// stw r23,752(r1)
	PPC_STORE_U32(ctx.r1.u32 + 752, ctx.r23.u32);
	// addi r26,r1,336
	ctx.r26.s64 = ctx.r1.s64 + 336;
	// stw r28,756(r1)
	PPC_STORE_U32(ctx.r1.u32 + 756, ctx.r28.u32);
	// addi r10,r1,384
	ctx.r10.s64 = ctx.r1.s64 + 384;
	// stw r29,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r29.u32);
	// lwz r25,156(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// addi r7,r1,844
	ctx.r7.s64 = ctx.r1.s64 + 844;
	// lwz r27,212(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// li r6,6
	ctx.r6.s64 = 6;
	// stw r26,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r26.u32);
	// addi r5,r1,232
	ctx.r5.s64 = ctx.r1.s64 + 232;
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r15,r31,196
	ctx.r15.s64 = ctx.r31.s64 + 196;
	// ld r26,160(r1)
	ctx.r26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 160);
	// addi r14,r31,232
	ctx.r14.s64 = ctx.r31.s64 + 232;
	// stw r25,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r25.u32);
	// addi r16,r1,892
	ctx.r16.s64 = ctx.r1.s64 + 892;
	// ld r25,168(r1)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// stw r27,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r27.u32);
	// ld r27,200(r1)
	ctx.r27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 200);
	// stw r3,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r3.u32);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// stw r4,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r4.u32);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// lwz r9,216(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	// stw r10,776(r1)
	PPC_STORE_U32(ctx.r1.u32 + 776, ctx.r10.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r24,768(r1)
	PPC_STORE_U32(ctx.r1.u32 + 768, ctx.r24.u32);
	// stw r28,772(r1)
	PPC_STORE_U32(ctx.r1.u32 + 772, ctx.r28.u32);
	// stw r29,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r29.u32);
	// stw r27,816(r1)
	PPC_STORE_U32(ctx.r1.u32 + 816, ctx.r27.u32);
	// addi r8,r31,188
	ctx.r8.s64 = ctx.r31.s64 + 188;
	// stw r9,832(r1)
	PPC_STORE_U32(ctx.r1.u32 + 832, ctx.r9.u32);
	// std r27,560(r1)
	PPC_STORE_U64(ctx.r1.u32 + 560, ctx.r27.u64);
	// stw r6,788(r1)
	PPC_STORE_U32(ctx.r1.u32 + 788, ctx.r6.u32);
	// addi r6,r31,200
	ctx.r6.s64 = ctx.r31.s64 + 200;
	// stw r5,792(r1)
	PPC_STORE_U32(ctx.r1.u32 + 792, ctx.r5.u32);
	// addi r5,r31,204
	ctx.r5.s64 = ctx.r31.s64 + 204;
	// stw r10,796(r1)
	PPC_STORE_U32(ctx.r1.u32 + 796, ctx.r10.u32);
	// addi r10,r1,924
	ctx.r10.s64 = ctx.r1.s64 + 924;
	// lwz r9,184(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// stw r26,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, ctx.r26.u32);
	// stw r8,808(r1)
	PPC_STORE_U32(ctx.r1.u32 + 808, ctx.r8.u32);
	// addi r8,r1,948
	ctx.r8.s64 = ctx.r1.s64 + 948;
	// stw r25,784(r1)
	PPC_STORE_U32(ctx.r1.u32 + 784, ctx.r25.u32);
	// stw r30,804(r1)
	PPC_STORE_U32(ctx.r1.u32 + 804, ctx.r30.u32);
	// stw r9,840(r1)
	PPC_STORE_U32(ctx.r1.u32 + 840, ctx.r9.u32);
	// stw r30,812(r1)
	PPC_STORE_U32(ctx.r1.u32 + 812, ctx.r30.u32);
	// lwz r27,200(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	// stw r30,820(r1)
	PPC_STORE_U32(ctx.r1.u32 + 820, ctx.r30.u32);
	// stw r30,828(r1)
	PPC_STORE_U32(ctx.r1.u32 + 828, ctx.r30.u32);
	// stw r28,836(r1)
	PPC_STORE_U32(ctx.r1.u32 + 836, ctx.r28.u32);
	// std r26,480(r1)
	PPC_STORE_U64(ctx.r1.u32 + 480, ctx.r26.u64);
	// addi r26,r31,236
	ctx.r26.s64 = ctx.r31.s64 + 236;
	// stw r27,824(r1)
	PPC_STORE_U32(ctx.r1.u32 + 824, ctx.r27.u32);
	// stw r29,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r29.u32);
	// lwz r7,160(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// std r31,544(r1)
	PPC_STORE_U64(ctx.r1.u32 + 544, ctx.r31.u64);
	// addi r31,r31,264
	ctx.r31.s64 = ctx.r31.s64 + 264;
	// lwz r9,220(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// lwz r27,192(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// stw r30,852(r1)
	PPC_STORE_U32(ctx.r1.u32 + 852, ctx.r30.u32);
	// stw r7,848(r1)
	PPC_STORE_U32(ctx.r1.u32 + 848, ctx.r7.u32);
	// lwz r7,168(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// stw r15,856(r1)
	PPC_STORE_U32(ctx.r1.u32 + 856, ctx.r15.u32);
	// stw r30,860(r1)
	PPC_STORE_U32(ctx.r1.u32 + 860, ctx.r30.u32);
	// stw r30,868(r1)
	PPC_STORE_U32(ctx.r1.u32 + 868, ctx.r30.u32);
	// stw r6,872(r1)
	PPC_STORE_U32(ctx.r1.u32 + 872, ctx.r6.u32);
	// stw r7,864(r1)
	PPC_STORE_U32(ctx.r1.u32 + 864, ctx.r7.u32);
	// lwz r7,180(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// stw r30,876(r1)
	PPC_STORE_U32(ctx.r1.u32 + 876, ctx.r30.u32);
	// stw r28,884(r1)
	PPC_STORE_U32(ctx.r1.u32 + 884, ctx.r28.u32);
	// stw r5,888(r1)
	PPC_STORE_U32(ctx.r1.u32 + 888, ctx.r5.u32);
	// stw r7,880(r1)
	PPC_STORE_U32(ctx.r1.u32 + 880, ctx.r7.u32);
	// lwz r7,188(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// stw r29,0(r16)
	PPC_STORE_U32(ctx.r16.u32 + 0, ctx.r29.u32);
	// stw r9,896(r1)
	PPC_STORE_U32(ctx.r1.u32 + 896, ctx.r9.u32);
	// stw r30,900(r1)
	PPC_STORE_U32(ctx.r1.u32 + 900, ctx.r30.u32);
	// stw r14,904(r1)
	PPC_STORE_U32(ctx.r1.u32 + 904, ctx.r14.u32);
	// stw r30,908(r1)
	PPC_STORE_U32(ctx.r1.u32 + 908, ctx.r30.u32);
	// stw r27,912(r1)
	PPC_STORE_U32(ctx.r1.u32 + 912, ctx.r27.u32);
	// stw r28,916(r1)
	PPC_STORE_U32(ctx.r1.u32 + 916, ctx.r28.u32);
	// stw r26,920(r1)
	PPC_STORE_U32(ctx.r1.u32 + 920, ctx.r26.u32);
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// stw r7,928(r1)
	PPC_STORE_U32(ctx.r1.u32 + 928, ctx.r7.u32);
	// stw r11,932(r1)
	PPC_STORE_U32(ctx.r1.u32 + 932, ctx.r11.u32);
	// stw r31,936(r1)
	PPC_STORE_U32(ctx.r1.u32 + 936, ctx.r31.u32);
	// stw r30,940(r1)
	PPC_STORE_U32(ctx.r1.u32 + 940, ctx.r30.u32);
	// stw r29,944(r1)
	PPC_STORE_U32(ctx.r1.u32 + 944, ctx.r29.u32);
	// stw r29,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r29.u32);
	// stw r29,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r29.u32);
	// stw r29,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r29.u32);
	// bl 0x82922ea8
	ctx.lr = 0x823AF24C;
	sub_82922EA8(ctx, base);
	// ld r14,536(r1)
	ctx.r14.u64 = PPC_LOAD_U64(ctx.r1.u32 + 536);
	// ld r15,552(r1)
	ctx.r15.u64 = PPC_LOAD_U64(ctx.r1.u32 + 552);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ld r16,528(r1)
	ctx.r16.u64 = PPC_LOAD_U64(ctx.r1.u32 + 528);
	// ld r26,480(r1)
	ctx.r26.u64 = PPC_LOAD_U64(ctx.r1.u32 + 480);
	// ld r31,544(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + 544);
	// ld r27,560(r1)
	ctx.r27.u64 = PPC_LOAD_U64(ctx.r1.u32 + 560);
	// beq 0x823af4b0
	if (cr0.eq) goto loc_823AF4B0;
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,512(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x8222d100
	ctx.lr = 0x823AF284;
	sub_8222D100(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r5,464(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// stb r11,60(r31)
	PPC_STORE_U8(ctx.r31.u32 + 60, ctx.r11.u8);
	// bl 0x8222d100
	ctx.lr = 0x823AF2AC;
	sub_8222D100(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r5,432(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 432);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// stb r11,93(r31)
	PPC_STORE_U8(ctx.r31.u32 + 93, ctx.r11.u8);
	// bl 0x8222d100
	ctx.lr = 0x823AF2D4;
	sub_8222D100(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r5,352(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// bl 0x8222d100
	ctx.lr = 0x823AF2FC;
	sub_8222D100(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r5,352(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// stb r11,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r11.u8);
	// bl 0x8222d100
	ctx.lr = 0x823AF324;
	sub_8222D100(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// stb r11,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r11.u8);
	// addi r3,r31,276
	ctx.r3.s64 = ctx.r31.s64 + 276;
	// bl 0x821bb0d8
	ctx.lr = 0x823AF348;
	sub_821BB0D8(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// bl 0x8221ef40
	ctx.lr = 0x823AF354;
	sub_8221EF40(ctx, base);
	// addi r4,r31,304
	ctx.r4.s64 = ctx.r31.s64 + 304;
	// bl 0x823a8ef0
	ctx.lr = 0x823AF35C;
	sub_823A8EF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823af4b0
	if (cr0.eq) goto loc_823AF4B0;
	// ld r11,232(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 232);
	// lwz r10,196(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r7,1444(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1444);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// std r11,364(r31)
	PPC_STORE_U64(ctx.r31.u32 + 364, ctx.r11.u64);
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x823b0338
	ctx.lr = 0x823AF380;
	sub_823B0338(ctx, base);
	// lbz r11,93(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 93);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823af3a4
	if (cr0.eq) goto loc_823AF3A4;
	// lwz r11,556(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 556);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,556(r7)
	PPC_STORE_U32(ctx.r7.u32 + 556, ctx.r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
loc_823AF3A4:
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82922350
	ctx.lr = 0x823AF3AC;
	sub_82922350(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x823AF3BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x823AF3CC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x823AF3DC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x823AF3EC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x823AF3FC;
	sub_821BABE8(ctx, base);
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82392700
	ctx.lr = 0x823AF404;
	sub_82392700(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x823AF414;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x823AF424;
	sub_821BABE8(ctx, base);
	// lwz r10,208(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r31,r31,376
	ctx.r31.s64 = ctx.r31.s64 + 376;
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x823aee90
	if (cr6.lt) goto loc_823AEE90;
	// lwz r31,1444(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1444);
loc_823AF454:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ad7a0
	ctx.lr = 0x823AF45C;
	sub_823AD7A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x823af51c
	if (!cr0.eq) goto loc_823AF51C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
	// b 0x823af568
	goto loc_823AF568;
loc_823AF474:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,1444(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1444);
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
	// bl 0x823ae5d0
	ctx.lr = 0x823AF484;
	sub_823AE5D0(ctx, base);
loc_823AF484:
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82392700
	ctx.lr = 0x823AF48C;
	sub_82392700(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x823AF49C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x823AF4AC;
	sub_821BABE8(ctx, base);
	// b 0x823af56c
	goto loc_823AF56C;
loc_823AF4B0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,1444(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1444);
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
	// bl 0x823ae5d0
	ctx.lr = 0x823AF4C0;
	sub_823AE5D0(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82922350
	ctx.lr = 0x823AF4C8;
	sub_82922350(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x823AF4D8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x823AF4E8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x823AF4F8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x823AF508;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x823AF518;
	sub_821BABE8(ctx, base);
	// b 0x823af484
	goto loc_823AF484;
loc_823AF51C:
	// bl 0x823a5fc0
	ctx.lr = 0x823AF520;
	sub_823A5FC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823afe88
	ctx.lr = 0x823AF528;
	sub_823AFE88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ae470
	ctx.lr = 0x823AF530;
	sub_823AE470(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x823AF540;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x823AF550;
	sub_821BABE8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82922350
	ctx.lr = 0x823AF558;
	sub_82922350(ctx, base);
	// b 0x823aebfc
	goto loc_823AEBFC;
loc_823AF55C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
loc_823AF564:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823AF568:
	// bl 0x823ae5d0
	ctx.lr = 0x823AF56C;
	sub_823AE5D0(ctx, base);
loc_823AF56C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x823AF57C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x823AF58C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82922350
	ctx.lr = 0x823AF594;
	sub_82922350(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_823AF598:
	// addi r1,r1,1424
	ctx.r1.s64 = ctx.r1.s64 + 1424;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AF5A0"))) PPC_WEAK_FUNC(sub_823AF5A0);
PPC_FUNC_IMPL(__imp__sub_823AF5A0) {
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
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r11.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r11,3584(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3584, ctx.r11.u8);
	// bl 0x82922260
	ctx.lr = 0x823AF5CC;
	sub_82922260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AF5DC;
	sub_821BABE8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,32624
	ctx.r30.s64 = ctx.r11.s64 + 32624;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x829227d8
	ctx.lr = 0x823AF5F4;
	sub_829227D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823af608
	if (!cr0.eq) goto loc_823AF608;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
	// b 0x823af724
	goto loc_823AF724;
loc_823AF608:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r6,r11,32632
	ctx.r6.s64 = ctx.r11.s64 + 32632;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8222d100
	ctx.lr = 0x823AF624;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823af710
	if (!cr0.eq) goto loc_823AF710;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x823936d8
	ctx.lr = 0x823AF63C;
	sub_823936D8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x823628a0
	ctx.lr = 0x823AF648;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19428
	ctx.r4.s64 = ctx.r11.s64 + -19428;
	// bl 0x823628a0
	ctx.lr = 0x823AF654;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17532
	ctx.r4.s64 = ctx.r11.s64 + -17532;
	// bl 0x823628a0
	ctx.lr = 0x823AF660;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17536
	ctx.r4.s64 = ctx.r11.s64 + -17536;
	// bl 0x823628a0
	ctx.lr = 0x823AF66C;
	sub_823628A0(ctx, base);
	// addi r4,r1,216
	ctx.r4.s64 = ctx.r1.s64 + 216;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82360e18
	ctx.lr = 0x823AF678;
	sub_82360E18(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8221ef40
	ctx.lr = 0x823AF684;
	sub_8221EF40(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823AF690;
	sub_821BABE8(ctx, base);
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823af6a4
	if (!cr6.lt) goto loc_823AF6A4;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_823AF6A4:
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_823AF6B4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823af6b4
	if (!cr6.eq) goto loc_823AF6B4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823AF6D8;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x823AF6E8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82392700
	ctx.lr = 0x823AF6F0;
	sub_82392700(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AF700;
	sub_821BABE8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82922350
	ctx.lr = 0x823AF708;
	sub_82922350(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823af758
	goto loc_823AF758;
loc_823AF710:
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823af724
	if (!cr6.lt) goto loc_823AF724;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_823AF724:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x823af738
	if (!cr6.eq) goto loc_823AF738;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
loc_823AF738:
	// bl 0x823ae5d0
	ctx.lr = 0x823AF73C;
	sub_823AE5D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AF74C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82922350
	ctx.lr = 0x823AF754;
	sub_82922350(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_823AF758:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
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

__attribute__((alias("__imp__sub_823AF770"))) PPC_WEAK_FUNC(sub_823AF770);
PPC_FUNC_IMPL(__imp__sub_823AF770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x823AF778;
	__savegprlr_20(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r31,3584(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3584, ctx.r31.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922260
	ctx.lr = 0x823AF790;
	sub_82922260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823AF7A0;
	sub_821BABE8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r21,r11,32624
	ctx.r21.s64 = ctx.r11.s64 + 32624;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// bl 0x829227d8
	ctx.lr = 0x823AF7B8;
	sub_829227D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823af7cc
	if (!cr0.eq) goto loc_823AF7CC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
	// b 0x823afbac
	goto loc_823AFBAC;
loc_823AF7CC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r5,128(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r20,r11,32632
	ctx.r20.s64 = ctx.r11.s64 + 32632;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8222d100
	ctx.lr = 0x823AF7EC;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823afb98
	if (!cr0.eq) goto loc_823AFB98;
	// lwz r10,552(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 552);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
	// mr r23,r31
	ctx.r23.u64 = ctx.r31.u64;
	// addi r22,r11,-17724
	ctx.r22.s64 = ctx.r11.s64 + -17724;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x823af9e0
	if (!cr6.gt) goto loc_823AF9E0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// li r29,4
	ctx.r29.s64 = 4;
	// addi r28,r11,-17964
	ctx.r28.s64 = ctx.r11.s64 + -17964;
	// addi r27,r10,-19992
	ctx.r27.s64 = ctx.r10.s64 + -19992;
	// addi r26,r9,11920
	ctx.r26.s64 = ctx.r9.s64 + 11920;
	// addi r25,r8,11924
	ctx.r25.s64 = ctx.r8.s64 + 11924;
loc_823AF834:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x823AF844;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x823AF854;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x823936d8
	ctx.lr = 0x823AF864;
	sub_823936D8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x823628a0
	ctx.lr = 0x823AF870;
	sub_823628A0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x823628a0
	ctx.lr = 0x823AF878;
	sub_823628A0(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x8239b920
	ctx.lr = 0x823AF880;
	sub_8239B920(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x823AF888;
	sub_823628A0(ctx, base);
	// addi r4,r1,408
	ctx.r4.s64 = ctx.r1.s64 + 408;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82360e18
	ctx.lr = 0x823AF894;
	sub_82360E18(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ff4e8
	ctx.lr = 0x823AF8A0;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x823AF8B0;
	sub_821BABE8(ctx, base);
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r5,208(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823af8c4
	if (!cr6.lt) goto loc_823AF8C4;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
loc_823AF8C4:
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x829227d8
	ctx.lr = 0x823AF8D0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823afa00
	if (!cr6.eq) goto loc_823AFA00;
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r4,240(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// bge cr6,0x823af8f8
	if (!cr6.lt) goto loc_823AF8F8;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
loc_823AF8F8:
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82922260
	ctx.lr = 0x823AF900;
	sub_82922260(ctx, base);
	// addi r11,r1,180
	ctx.r11.s64 = ctx.r1.s64 + 180;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r27,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r27.u32);
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// stw r28,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r28.u32);
	// stw r29,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r29.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r10,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r10.u32);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// stw r29,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r29.u32);
	// stw r29,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r29.u32);
	// stw r9,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
	// stw r29,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r29.u32);
	// stw r31,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r31.u32);
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// bl 0x82922ea8
	ctx.lr = 0x823AF948;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823af99c
	if (cr0.eq) goto loc_823AF99C;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r11,r30,560
	ctx.r11.s64 = ctx.r30.s64 + 560;
loc_823AF958:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x823af97c
	if (cr6.eq) goto loc_823AF97C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 + 376;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x823af958
	if (cr6.lt) goto loc_823AF958;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_823AF97C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823afa3c
	if (cr6.eq) goto loc_823AFA3C;
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lbz r9,97(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r10,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r10.u32);
	// beq 0x823af99c
	if (cr0.eq) goto loc_823AF99C;
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
loc_823AF99C:
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82922350
	ctx.lr = 0x823AF9A4;
	sub_82922350(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x823AF9AC;
	sub_82392700(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x823AF9BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x823AF9CC;
	sub_821BABE8(ctx, base);
	// lwz r11,552(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 552);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r11.s32, xer);
	// blt cr6,0x823af834
	if (cr6.lt) goto loc_823AF834;
loc_823AF9E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823ad7a0
	ctx.lr = 0x823AF9E8;
	sub_823AD7A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x823afa58
	if (!cr0.eq) goto loc_823AFA58;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
	// b 0x823afbc0
	goto loc_823AFBC0;
loc_823AFA00:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
	// bl 0x823ae5d0
	ctx.lr = 0x823AFA10;
	sub_823AE5D0(ctx, base);
loc_823AFA10:
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x823AFA18;
	sub_82392700(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x823AFA28;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x823AFA38;
	sub_821BABE8(ctx, base);
	// b 0x823afbc4
	goto loc_823AFBC4;
loc_823AFA3C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
	// bl 0x823ae5d0
	ctx.lr = 0x823AFA4C;
	sub_823AE5D0(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82922350
	ctx.lr = 0x823AFA54;
	sub_82922350(ctx, base);
	// b 0x823afa10
	goto loc_823AFA10;
loc_823AFA58:
	// bl 0x823a5fc0
	ctx.lr = 0x823AFA5C;
	sub_823A5FC0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x823AFA6C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823adc50
	ctx.lr = 0x823AFA78;
	sub_823ADC50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r10,r1,188
	ctx.r10.s64 = ctx.r1.s64 + 188;
	// stw r21,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r21.u32);
	// addi r11,r11,-18328
	ctx.r11.s64 = ctx.r11.s64 + -18328;
	// stw r20,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r20.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stw r31,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r31.u32);
	// stw r31,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r31.u32);
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// lwz r11,552(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 552);
	// stw r11,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r11.u32);
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// stw r31,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r31.u32);
	// stw r31,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r31.u32);
	// bl 0x821babe8
	ctx.lr = 0x823AFAD8;
	sub_821BABE8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x829234b8
	ctx.lr = 0x823AFAE4;
	sub_829234B8(ctx, base);
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r8,320(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823afaf8
	if (!cr6.lt) goto loc_823AFAF8;
	// addi r8,r1,320
	ctx.r8.s64 = ctx.r1.s64 + 320;
loc_823AFAF8:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82923560
	ctx.lr = 0x823AFB10;
	sub_82923560(ctx, base);
	// lwz r11,292(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// lwz r4,272(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823afb24
	if (!cr6.lt) goto loc_823AFB24;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
loc_823AFB24:
	// lwz r10,92(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r10.u32);
loc_823AFB34:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823afb34
	if (!cr6.eq) goto loc_823AFB34;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r30,64
	ctx.r3.s64 = ctx.r30.s64 + 64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823AFB58;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x823AFB68;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x823AFB78;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823AFB88;
	sub_821BABE8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922350
	ctx.lr = 0x823AFB90;
	sub_82922350(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823afbe0
	goto loc_823AFBE0;
loc_823AFB98:
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823afbac
	if (!cr6.lt) goto loc_823AFBAC;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_823AFBAC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x823afbc0
	if (!cr6.eq) goto loc_823AFBC0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
loc_823AFBC0:
	// bl 0x823ae5d0
	ctx.lr = 0x823AFBC4;
	sub_823AE5D0(ctx, base);
loc_823AFBC4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823AFBD4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922350
	ctx.lr = 0x823AFBDC;
	sub_82922350(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_823AFBE0:
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AFBE8"))) PPC_WEAK_FUNC(sub_823AFBE8);
PPC_FUNC_IMPL(__imp__sub_823AFBE8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stb r11,3584(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3584, ctx.r11.u8);
	// bl 0x82922260
	ctx.lr = 0x823AFC18;
	sub_82922260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823AFC28;
	sub_821BABE8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829227d8
	ctx.lr = 0x823AFC3C;
	sub_829227D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823afce0
	if (cr0.eq) goto loc_823AFCE0;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lwz r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r6,r11,32632
	ctx.r6.s64 = ctx.r11.s64 + 32632;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8222d100
	ctx.lr = 0x823AFC60;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823afc98
	if (!cr0.eq) goto loc_823AFC98;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-17508
	ctx.r4.s64 = ctx.r11.s64 + -17508;
	// bl 0x823ae5d0
	ctx.lr = 0x823AFC78;
	sub_823AE5D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823AFC88;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922350
	ctx.lr = 0x823AFC90;
	sub_82922350(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823afd1c
	goto loc_823AFD1C;
loc_823AFC98:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// li r7,14
	ctx.r7.s64 = 14;
	// addi r6,r11,-17488
	ctx.r6.s64 = ctx.r11.s64 + -17488;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8222d100
	ctx.lr = 0x823AFCB4;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823afcc8
	if (!cr0.eq) goto loc_823AFCC8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// b 0x823afd00
	goto loc_823AFD00;
loc_823AFCC8:
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823afce8
	if (!cr6.lt) goto loc_823AFCE8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// b 0x823afce8
	goto loc_823AFCE8;
loc_823AFCE0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-23364
	ctx.r4.s64 = ctx.r11.s64 + -23364;
loc_823AFCE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x823afcfc
	if (!cr6.eq) goto loc_823AFCFC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
loc_823AFCFC:
	// bl 0x823ae5d0
	ctx.lr = 0x823AFD00;
	sub_823AE5D0(ctx, base);
loc_823AFD00:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823AFD10;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922350
	ctx.lr = 0x823AFD18;
	sub_82922350(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_823AFD1C:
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

__attribute__((alias("__imp__sub_823AFD34"))) PPC_WEAK_FUNC(sub_823AFD34);
PPC_FUNC_IMPL(__imp__sub_823AFD34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823AFD38"))) PPC_WEAK_FUNC(sub_823AFD38);
PPC_FUNC_IMPL(__imp__sub_823AFD38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823AFD40;
	__savegprlr_29(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823936d8
	ctx.lr = 0x823AFD58;
	sub_823936D8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,32580
	ctx.r4.s64 = ctx.r11.s64 + 32580;
	// bl 0x823628a0
	ctx.lr = 0x823AFD68;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r30,r11,-19428
	ctx.r30.s64 = ctx.r11.s64 + -19428;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x823AFD78;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-16716
	ctx.r4.s64 = ctx.r11.s64 + -16716;
	// bl 0x823628a0
	ctx.lr = 0x823AFD84;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r29,r11,-17472
	ctx.r29.s64 = ctx.r11.s64 + -17472;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x823AFD94;
	sub_823628A0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,32624
	ctx.r4.s64 = ctx.r11.s64 + 32624;
	// bl 0x823628a0
	ctx.lr = 0x823AFDA4;
	sub_823628A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x823AFDAC;
	sub_823628A0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r11,32632
	ctx.r4.s64 = ctx.r11.s64 + 32632;
	// bl 0x823628a0
	ctx.lr = 0x823AFDB8;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x823AFDC0;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// bl 0x823628a0
	ctx.lr = 0x823AFDD0;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19984
	ctx.r4.s64 = ctx.r11.s64 + -19984;
	// bl 0x823628a0
	ctx.lr = 0x823AFDDC;
	sub_823628A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8239b920
	ctx.lr = 0x823AFDE4;
	sub_8239B920(ctx, base);
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82360e18
	ctx.lr = 0x823AFDF0;
	sub_82360E18(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823afe04
	if (!cr6.lt) goto loc_823AFE04;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_823AFE04:
	// addi r5,r31,117
	ctx.r5.s64 = ctx.r31.s64 + 117;
	// addi r4,r31,133
	ctx.r4.s64 = ctx.r31.s64 + 133;
	// bl 0x8238af10
	ctx.lr = 0x823AFE10;
	sub_8238AF10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x823afe68
	if (!cr0.gt) goto loc_823AFE68;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r11,r11,22272
	ctx.r11.s64 = ctx.r11.s64 + 22272;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823AFE2C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x823afe40
	if (!cr6.eq) goto loc_823AFE40;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_823AFE40:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// bdnz 0x823afe2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823AFE2C;
	// lwz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 556);
	// lwz r10,180(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x823afe68
	if (!cr6.eq) goto loc_823AFE68;
	// bl 0x822dca78
	ctx.lr = 0x823AFE5C;
	sub_822DCA78(ctx, base);
	// addis r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 65536;
	// addi r11,r11,-25536
	ctx.r11.s64 = ctx.r11.s64 + -25536;
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
loc_823AFE68:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823AFE78;
	sub_821BABE8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82392700
	ctx.lr = 0x823AFE80;
	sub_82392700(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823AFE88"))) PPC_WEAK_FUNC(sub_823AFE88);
PPC_FUNC_IMPL(__imp__sub_823AFE88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823AFE90;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,3584(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3584);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b00b4
	if (cr0.eq) goto loc_823B00B4;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r26,r11,22272
	ctx.r26.s64 = ctx.r11.s64 + 22272;
	// li r27,5
	ctx.r27.s64 = 5;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
loc_823AFEBC:
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x823b0044
	if (cr6.eq) goto loc_823B0044;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r10,r29,560
	ctx.r10.s64 = ctx.r29.s64 + 560;
loc_823AFED4:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// beq cr6,0x823aff3c
	if (cr6.eq) goto loc_823AFF3C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 + 376;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// blt cr6,0x823afed4
	if (cr6.lt) goto loc_823AFED4;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_823AFEF4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823b000c
	if (cr6.eq) goto loc_823B000C;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// bne cr6,0x823aff58
	if (!cr6.eq) goto loc_823AFF58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,188(r30)
	PPC_STORE_U32(ctx.r30.u32 + 188, ctx.r11.u32);
	// lbz r11,544(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 544);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b0044
	if (cr0.eq) goto loc_823B0044;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,532(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 532);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823aff4c
	if (!cr6.eq) goto loc_823AFF4C;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,188(r30)
	PPC_STORE_U32(ctx.r30.u32 + 188, ctx.r10.u32);
	// b 0x823b0044
	goto loc_823B0044;
loc_823AFF3C:
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r30,r11,560
	ctx.r30.s64 = ctx.r11.s64 + 560;
	// b 0x823afef4
	goto loc_823AFEF4;
loc_823AFF4C:
	// li r11,2
	ctx.r11.s64 = 2;
loc_823AFF50:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x823b0044
	goto loc_823B0044;
loc_823AFF58:
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// bne cr6,0x823affd0
	if (!cr6.eq) goto loc_823AFFD0;
	// lwz r11,-31792(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -31792);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b0044
	if (!cr6.eq) goto loc_823B0044;
	// ld r11,308(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 308);
	// addi r4,r30,316
	ctx.r4.s64 = ctx.r30.s64 + 316;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// std r11,116(r1)
	PPC_STORE_U64(ctx.r1.u32 + 116, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x823AFF84;
	sub_82A12C20(ctx, base);
	// addi r4,r30,352
	ctx.r4.s64 = ctx.r30.s64 + 352;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x823AFF94;
	sub_82A12C20(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823affbc
	if (cr6.eq) goto loc_823AFFBC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823a52b0
	ctx.lr = 0x823AFFA8;
	sub_823A52B0(ctx, base);
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823affbc
	if (cr0.eq) goto loc_823AFFBC;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x823aff50
	goto loc_823AFF50;
loc_823AFFBC:
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823b03e0
	ctx.lr = 0x823AFFCC;
	sub_823B03E0(ctx, base);
	// b 0x823b0044
	goto loc_823B0044;
loc_823AFFD0:
	// cmpwi cr6,r8,3
	cr6.compare<int32_t>(ctx.r8.s32, 3, xer);
	// bne cr6,0x823affec
	if (!cr6.eq) goto loc_823AFFEC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b00c0
	ctx.lr = 0x823AFFE8;
	sub_823B00C0(ctx, base);
	// b 0x823b0044
	goto loc_823B0044;
loc_823AFFEC:
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// beq cr6,0x823b0044
	if (cr6.eq) goto loc_823B0044;
	// cmpwi cr6,r8,5
	cr6.compare<int32_t>(ctx.r8.s32, 5, xer);
	// bne cr6,0x823b0044
	if (!cr6.eq) goto loc_823B0044;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b0228
	ctx.lr = 0x823B0008;
	sub_823B0228(ctx, base);
	// b 0x823b0044
	goto loc_823B0044;
loc_823B000C:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r28,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r28.u8);
	// stb r28,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r28.u8);
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
	// beq cr6,0x823b0044
	if (cr6.eq) goto loc_823B0044;
	// lwz r10,-31792(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -31792);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x823b0040
	if (!cr6.eq) goto loc_823B0040;
	// bl 0x823a5318
	ctx.lr = 0x823B0040;
	sub_823A5318(ctx, base);
loc_823B0040:
	// stw r28,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r28.u32);
loc_823B0044:
	// addi r31,r31,24
	ctx.r31.s64 = ctx.r31.s64 + 24;
	// addi r11,r26,384
	ctx.r11.s64 = ctx.r26.s64 + 384;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x823afebc
	if (cr6.lt) goto loc_823AFEBC;
	// lwz r7,556(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 556);
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// ble cr6,0x823b00b4
	if (!cr6.gt) goto loc_823B00B4;
	// li r11,16
	ctx.r11.s64 = 16;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r10,r26,4
	ctx.r10.s64 = ctx.r26.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B0074:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x823b0084
	if (!cr6.eq) goto loc_823B0084;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823B0084:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x823b0090
	if (!cr6.eq) goto loc_823B0090;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823B0090:
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// bdnz 0x823b0074
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B0074;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x823b00b4
	if (!cr6.gt) goto loc_823B00B4;
	// add r11,r8,r9
	ctx.r11.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// blt cr6,0x823b00b4
	if (cr6.lt) goto loc_823B00B4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823afd38
	ctx.lr = 0x823B00B4;
	sub_823AFD38(ctx, base);
loc_823B00B4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B00BC"))) PPC_WEAK_FUNC(sub_823B00BC);
PPC_FUNC_IMPL(__imp__sub_823B00BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B00C0"))) PPC_WEAK_FUNC(sub_823B00C0);
PPC_FUNC_IMPL(__imp__sub_823B00C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x823B00C8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,20(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// li r24,5
	ctx.r24.s64 = 5;
	// li r25,1
	ctx.r25.s64 = 1;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823b01fc
	if (cr6.eq) goto loc_823B01FC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31792(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31792);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x823b010c
	if (cr6.eq) goto loc_823B010C;
	// stw r24,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r24.u32);
	// lwz r4,0(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// bl 0x823b03e0
	ctx.lr = 0x823B0108;
	sub_823B03E0(ctx, base);
	// b 0x823b01fc
	goto loc_823B01FC;
loc_823B010C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823c0588
	ctx.lr = 0x823B0114;
	sub_823C0588(ctx, base);
	// mr. r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// bne 0x823b0124
	if (!cr0.eq) goto loc_823B0124;
	// li r25,0
	ctx.r25.s64 = 0;
	// b 0x823b0204
	goto loc_823B0204;
loc_823B0124:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r31,3568
	ctx.r4.s64 = ctx.r31.s64 + 3568;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x828c19d0
	ctx.lr = 0x823B0140;
	sub_828C19D0(ctx, base);
	// lwz r10,3572(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3572);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b0154
	if (cr6.eq) goto loc_823B0154;
	// lwz r28,16(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
loc_823B0154:
	// lwz r11,3588(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3588);
	// lwz r9,536(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// lwz r8,20(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r30,24(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// ble cr6,0x823b0170
	if (!cr6.gt) goto loc_823B0170;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_823B0170:
	// lhz r7,542(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 542);
	// lhz r10,540(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 540);
	// lwz r6,528(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 528);
	// mullw r11,r7,r11
	ctx.r11.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x823b01b0
	if (!cr6.eq) goto loc_823B01B0;
	// lwz r10,552(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// li r7,1000
	ctx.r7.s64 = 1000;
	// mulli r10,r10,1000
	ctx.r10.s64 = ctx.r10.s64 * 1000;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// addi r10,r10,500
	ctx.r10.s64 = ctx.r10.s64 + 500;
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r11,r11,r7
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r7.u32);
loc_823B01B0:
	// cmpw cr6,r28,r9
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r9.s32, xer);
	// blt cr6,0x823b01c0
	if (cr6.lt) goto loc_823B01C0;
	// li r25,0
	ctx.r25.s64 = 0;
	// b 0x823b01d4
	goto loc_823B01D4;
loc_823B01C0:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// ble cr6,0x823b01d4
	if (!cr6.gt) goto loc_823B01D4;
	// subfc r11,r8,r11
	xer.ca = ctx.r11.u32 >= ctx.r8.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 & ctx.r25.u64;
loc_823B01D4:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b01f8
	if (!cr0.eq) goto loc_823B01F8;
	// stw r8,188(r27)
	PPC_STORE_U32(ctx.r27.u32 + 188, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ae470
	ctx.lr = 0x823B01E8;
	sub_823AE470(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r30,-29300(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29300, ctx.r30.u32);
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
loc_823B01F8:
	// bl 0x823a5318
	ctx.lr = 0x823B01FC;
	sub_823A5318(ctx, base);
loc_823B01FC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r11.u32);
loc_823B0204:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b021c
	if (cr0.eq) goto loc_823B021C;
	// stw r24,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r24.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x823b03e0
	ctx.lr = 0x823B021C;
	sub_823B03E0(ctx, base);
loc_823B021C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B0224"))) PPC_WEAK_FUNC(sub_823B0224);
PPC_FUNC_IMPL(__imp__sub_823B0224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B0228"))) PPC_WEAK_FUNC(sub_823B0228);
PPC_FUNC_IMPL(__imp__sub_823B0228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B0230;
	__savegprlr_28(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823936d8
	ctx.lr = 0x823B024C;
	sub_823936D8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,32580
	ctx.r4.s64 = ctx.r11.s64 + 32580;
	// bl 0x823628a0
	ctx.lr = 0x823B025C;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r29,r11,-19428
	ctx.r29.s64 = ctx.r11.s64 + -19428;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x823B026C;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-16716
	ctx.r4.s64 = ctx.r11.s64 + -16716;
	// bl 0x823628a0
	ctx.lr = 0x823B0278;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r28,r11,-17472
	ctx.r28.s64 = ctx.r11.s64 + -17472;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x823B0288;
	sub_823628A0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,32624
	ctx.r4.s64 = ctx.r11.s64 + 32624;
	// bl 0x823628a0
	ctx.lr = 0x823B0298;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823628a0
	ctx.lr = 0x823B02A0;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17712
	ctx.r4.s64 = ctx.r11.s64 + -17712;
	// bl 0x823628a0
	ctx.lr = 0x823B02AC;
	sub_823628A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x823628a0
	ctx.lr = 0x823B02B4;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-19992
	ctx.r4.s64 = ctx.r11.s64 + -19992;
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823628a0
	ctx.lr = 0x823B02C8;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19984
	ctx.r4.s64 = ctx.r11.s64 + -19984;
	// bl 0x823628a0
	ctx.lr = 0x823B02D4;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8235fe30
	ctx.lr = 0x823B02DC;
	sub_8235FE30(ctx, base);
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82360e18
	ctx.lr = 0x823B02E8;
	sub_82360E18(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823b02fc
	if (!cr6.lt) goto loc_823B02FC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_823B02FC:
	// addi r5,r31,117
	ctx.r5.s64 = ctx.r31.s64 + 117;
	// addi r4,r31,133
	ctx.r4.s64 = ctx.r31.s64 + 133;
	// bl 0x8238af10
	ctx.lr = 0x823B0308;
	sub_8238AF10(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x823b0318
	if (!cr0.gt) goto loc_823B0318;
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_823B0318:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B0328;
	sub_821BABE8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82392700
	ctx.lr = 0x823B0330;
	sub_82392700(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B0338"))) PPC_WEAK_FUNC(sub_823B0338);
PPC_FUNC_IMPL(__imp__sub_823B0338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r11,22272
	ctx.r10.s64 = ctx.r11.s64 + 22272;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_823B0348:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// beq cr6,0x823b03d0
	if (cr6.eq) goto loc_823B03D0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x823b036c
	if (!cr6.eq) goto loc_823B036C;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x823b036c
	if (!cr6.eq) goto loc_823B036C;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_823B036C:
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// addi r8,r10,384
	ctx.r8.s64 = ctx.r10.s64 + 384;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x823b0348
	if (cr6.lt) goto loc_823B0348;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823b03d8
	if (cr6.eq) goto loc_823B03D8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r4,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r4.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// addi r11,r3,560
	ctx.r11.s64 = ctx.r3.s64 + 560;
loc_823B0398:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// beq cr6,0x823b03b8
	if (cr6.eq) goto loc_823B03B8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 + 376;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x823b0398
	if (cr6.lt) goto loc_823B0398;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823B03B8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b03c8
	if (cr6.eq) goto loc_823B03C8;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r10.u32);
loc_823B03C8:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// blr 
	return;
loc_823B03D0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
loc_823B03D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B03E0"))) PPC_WEAK_FUNC(sub_823B03E0);
PPC_FUNC_IMPL(__imp__sub_823B03E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B03E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// addi r31,r3,3568
	ctx.r31.s64 = ctx.r3.s64 + 3568;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r5,r1,156
	ctx.r5.s64 = ctx.r1.s64 + 156;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c19d0
	ctx.lr = 0x823B040C;
	sub_828C19D0(ctx, base);
	// lwz r10,3572(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3572);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b0450
	if (!cr6.eq) goto loc_823B0450;
	// bl 0x828d2210
	ctx.lr = 0x823B0424;
	sub_828D2210(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b043c
	if (cr0.eq) goto loc_823B043C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
loc_823B043C:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822937a8
	ctx.lr = 0x823B044C;
	sub_822937A8(ctx, base);
	// b 0x823b0464
	goto loc_823B0464;
loc_823B0450:
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// bl 0x823a9288
	ctx.lr = 0x823B0460;
	sub_823A9288(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
loc_823B0464:
	// lwz r11,3588(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3588);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,3588(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3588, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B0478"))) PPC_WEAK_FUNC(sub_823B0478);
PPC_FUNC_IMPL(__imp__sub_823B0478) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-16584
	ctx.r11.s64 = ctx.r11.s64 + -16584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x823B04A4;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b04b4
	if (cr0.eq) goto loc_823B04B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B04B4;
	sub_82A10550(ctx, base);
loc_823B04B4:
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

__attribute__((alias("__imp__sub_823B04D0"))) PPC_WEAK_FUNC(sub_823B04D0);
PPC_FUNC_IMPL(__imp__sub_823B04D0) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823b057c
	if (cr6.lt) goto loc_823B057C;
	// beq cr6,0x823b0588
	if (cr6.eq) goto loc_823B0588;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823b0524
	if (cr6.lt) goto loc_823B0524;
	// beq cr6,0x823b05d8
	if (cr6.eq) goto loc_823B05D8;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// stw r10,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r10.u32);
	// stw r9,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r9.u32);
	// b 0x823b05d8
	goto loc_823B05D8;
loc_823B0524:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// beq cr6,0x823b0558
	if (cr6.eq) goto loc_823B0558;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x823B0558;
	sub_821B14C8(ctx, base);
loc_823B0558:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0578;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823b05d8
	goto loc_823B05D8;
loc_823B057C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_823B0588:
	// bl 0x823c3880
	ctx.lr = 0x823B058C;
	sub_823C3880(ctx, base);
	// bl 0x823c3c78
	ctx.lr = 0x823B0590;
	sub_823C3C78(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x823b05d8
	if (cr6.lt) goto loc_823B05D8;
	// beq cr6,0x823b05b0
	if (cr6.eq) goto loc_823B05B0;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// b 0x823b05d4
	goto loc_823B05D4;
loc_823B05B0:
	// bl 0x823c3880
	ctx.lr = 0x823B05B4;
	sub_823C3880(ctx, base);
	// lwz r11,4260(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4260);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,3
	ctx.r11.s64 = 3;
	// bgt cr6,0x823b05c8
	if (cr6.gt) goto loc_823B05C8;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823B05C8:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_823B05D4:
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
loc_823B05D8:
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

__attribute__((alias("__imp__sub_823B05F0"))) PPC_WEAK_FUNC(sub_823B05F0);
PPC_FUNC_IMPL(__imp__sub_823B05F0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,12(r4)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B05F8"))) PPC_WEAK_FUNC(sub_823B05F8);
PPC_FUNC_IMPL(__imp__sub_823B05F8) {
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
	// lwz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r11,r11,-16560
	ctx.r11.s64 = ctx.r11.s64 + -16560;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x823b0640
	if (cr6.eq) goto loc_823B0640;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0640;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B0640:
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b0650
	if (cr0.eq) goto loc_823B0650;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B0650;
	sub_82A10550(ctx, base);
loc_823B0650:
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

__attribute__((alias("__imp__sub_823B066C"))) PPC_WEAK_FUNC(sub_823B066C);
PPC_FUNC_IMPL(__imp__sub_823B066C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B0670"))) PPC_WEAK_FUNC(sub_823B0670);
PPC_FUNC_IMPL(__imp__sub_823B0670) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B0680"))) PPC_WEAK_FUNC(sub_823B0680);
PPC_FUNC_IMPL(__imp__sub_823B0680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B0688;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823b0708
	if (cr6.lt) goto loc_823B0708;
	// beq cr6,0x823b06bc
	if (cr6.eq) goto loc_823B06BC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823b082c
	if (cr6.lt) goto loc_823B082C;
	// beq cr6,0x823b082c
	if (cr6.eq) goto loc_823B082C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x823b082c
	if (cr6.lt) goto loc_823B082C;
loc_823B06B4:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x823b0828
	goto loc_823B0828;
loc_823B06BC:
	// bl 0x822dca78
	ctx.lr = 0x823B06C0;
	sub_822DCA78(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x823b06d4
	if (cr6.gt) goto loc_823B06D4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x823b0828
	goto loc_823B0828;
loc_823B06D4:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B06E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x823b06b4
	if (cr6.eq) goto loc_823B06B4;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x823b082c
	if (cr6.eq) goto loc_823B082C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x823b06b4
	if (!cr6.eq) goto loc_823B06B4;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x823b0828
	goto loc_823B0828;
loc_823B0708:
	// bl 0x822dca78
	ctx.lr = 0x823B070C;
	sub_822DCA78(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B072C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b06b4
	if (cr6.eq) goto loc_823B06B4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x823b06b4
	if (cr0.eq) goto loc_823B06B4;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b0780
	if (cr6.eq) goto loc_823B0780;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_823B0780:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,5032
	ctx.r3.u64 = ctx.r3.u64 | 5032;
	// bl 0x821b0158
	ctx.lr = 0x823B078C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b079c
	if (cr0.eq) goto loc_823B079C;
	// bl 0x82391c70
	ctx.lr = 0x823B0798;
	sub_82391C70(ctx, base);
	// b 0x823b07a0
	goto loc_823B07A0;
loc_823B079C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B07A0:
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b06b4
	if (cr6.eq) goto loc_823B06B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B07BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b06b4
	if (cr0.eq) goto loc_823B06B4;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b07d4
	if (cr6.lt) goto loc_823B07D4;
	// lwz r30,0(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_823B07D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r29,0(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B07F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// li r6,255
	ctx.r6.s64 = 255;
	// addi r5,r31,16
	ctx.r5.s64 = ctx.r31.s64 + 16;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0818;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// li r11,4
	ctx.r11.s64 = 4;
	// beq cr6,0x823b0828
	if (cr6.eq) goto loc_823B0828;
	// li r11,1
	ctx.r11.s64 = 1;
loc_823B0828:
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_823B082C:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B0838"))) PPC_WEAK_FUNC(sub_823B0838);
PPC_FUNC_IMPL(__imp__sub_823B0838) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B0840;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x8239f340
	ctx.lr = 0x823B0854;
	sub_8239F340(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stb r29,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r29.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// addi r10,r10,-16520
	ctx.r10.s64 = ctx.r10.s64 + -16520;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B0884;
	sub_821BABE8(ctx, base);
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B0894;
	sub_821BABE8(ctx, base);
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B08A4;
	sub_821BABE8(ctx, base);
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,2760
	ctx.r11.s64 = ctx.r11.s64 + 2760;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B08BC"))) PPC_WEAK_FUNC(sub_823B08BC);
PPC_FUNC_IMPL(__imp__sub_823B08BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B08C0"))) PPC_WEAK_FUNC(sub_823B08C0);
PPC_FUNC_IMPL(__imp__sub_823B08C0) {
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
	// bl 0x823b0918
	ctx.lr = 0x823B08E0;
	sub_823B0918(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b08f8
	if (cr0.eq) goto loc_823B08F8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823b08f8
	if (cr6.eq) goto loc_823B08F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B08F8;
	sub_82A10550(ctx, base);
loc_823B08F8:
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

__attribute__((alias("__imp__sub_823B0914"))) PPC_WEAK_FUNC(sub_823B0914);
PPC_FUNC_IMPL(__imp__sub_823B0914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B0918"))) PPC_WEAK_FUNC(sub_823B0918);
PPC_FUNC_IMPL(__imp__sub_823B0918) {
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
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-16520
	ctx.r11.s64 = ctx.r11.s64 + -16520;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x823b095c
	if (cr6.eq) goto loc_823B095C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B095C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B095C:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b0974
	if (cr6.eq) goto loc_823B0974;
	// bl 0x82a10550
	ctx.lr = 0x823B0974;
	sub_82A10550(ctx, base);
loc_823B0974:
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,172
	ctx.r3.s64 = ctx.r31.s64 + 172;
	// bl 0x821babe8
	ctx.lr = 0x823B0988;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x823B0998;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bl 0x821babe8
	ctx.lr = 0x823B09A8;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238fba0
	ctx.lr = 0x823B09B0;
	sub_8238FBA0(ctx, base);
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

__attribute__((alias("__imp__sub_823B09C8"))) PPC_WEAK_FUNC(sub_823B09C8);
PPC_FUNC_IMPL(__imp__sub_823B09C8) {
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
	// lwz r9,112(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,108(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 108);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823b0aac
	if (cr6.eq) goto loc_823B0AAC;
	// rotlwi r6,r9,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_823B09FC:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r7,r7
	ctx.r7.s64 = ctx.r7.s8;
	// cmpwi cr6,r7,34
	cr6.compare<int32_t>(ctx.r7.s32, 34, xer);
	// beq cr6,0x823b0a14
	if (cr6.eq) goto loc_823B0A14;
	// cmpwi cr6,r7,92
	cr6.compare<int32_t>(ctx.r7.s32, 92, xer);
	// bne cr6,0x823b0a18
	if (!cr6.eq) goto loc_823B0A18;
loc_823B0A14:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823B0A18:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// blt cr6,0x823b09fc
	if (cr6.lt) goto loc_823B09FC;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x823b0aac
	if (cr6.eq) goto loc_823B0AAC;
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// bl 0x821b0158
	ctx.lr = 0x823B0A38;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823b0aac
	if (cr0.eq) goto loc_823B0AAC;
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x823b0a98
	if (!cr6.gt) goto loc_823B0A98;
	// addi r10,r30,-1
	ctx.r10.s64 = ctx.r30.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_823B0A5C:
	// lbz r8,1(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// cmpwi cr6,r8,34
	cr6.compare<int32_t>(ctx.r8.s32, 34, xer);
	// beq cr6,0x823b0a74
	if (cr6.eq) goto loc_823B0A74;
	// cmpwi cr6,r8,92
	cr6.compare<int32_t>(ctx.r8.s32, 92, xer);
	// bne cr6,0x823b0a80
	if (!cr6.eq) goto loc_823B0A80;
loc_823B0A74:
	// li r8,92
	ctx.r8.s64 = 92;
	// stb r8,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r8.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_823B0A80:
	// lbzu r8,1(r11)
	ea = 1 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stbu r8,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r10.u32 = ea;
	// lwz r8,112(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// blt cr6,0x823b0a5c
	if (cr6.lt) goto loc_823B0A5C;
loc_823B0A98:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b0aa8
	if (cr6.eq) goto loc_823B0AA8;
	// bl 0x82a10550
	ctx.lr = 0x823B0AA8;
	sub_82A10550(ctx, base);
loc_823B0AA8:
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
loc_823B0AAC:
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

__attribute__((alias("__imp__sub_823B0AC4"))) PPC_WEAK_FUNC(sub_823B0AC4);
PPC_FUNC_IMPL(__imp__sub_823B0AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B0AC8"))) PPC_WEAK_FUNC(sub_823B0AC8);
PPC_FUNC_IMPL(__imp__sub_823B0AC8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B0AEC;
	sub_821BABE8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,8
	ctx.r4.s64 = ctx.r31.s64 + 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb0d8
	ctx.lr = 0x823B0B00;
	sub_821BB0D8(ctx, base);
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// bl 0x821b0158
	ctx.lr = 0x823B0B08;
	sub_821B0158(ctx, base);
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,5032
	ctx.r3.u64 = ctx.r3.u64 | 5032;
	// bl 0x821b0158
	ctx.lr = 0x823B0B18;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b0b28
	if (cr0.eq) goto loc_823B0B28;
	// bl 0x82391c70
	ctx.lr = 0x823B0B24;
	sub_82391C70(ctx, base);
	// b 0x823b0b2c
	goto loc_823B0B2C;
loc_823B0B28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B0B2C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// beq cr6,0x823b0bd8
	if (cr6.eq) goto loc_823B0BD8;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b0bd8
	if (cr6.eq) goto loc_823B0BD8;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,112(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// bl 0x82a0fbe0
	ctx.lr = 0x823B0B50;
	sub_82A0FBE0(ctx, base);
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0B64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,188(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b0b98
	if (cr6.eq) goto loc_823B0B98;
	// lwz r9,192(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// addi r11,r31,172
	ctx.r11.s64 = ctx.r31.s64 + 172;
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// blt cr6,0x823b0b90
	if (cr6.lt) goto loc_823B0B90;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823b0b94
	goto loc_823B0B94;
loc_823B0B90:
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
loc_823B0B94:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_823B0B98:
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// addi r4,r31,144
	ctx.r4.s64 = ctx.r31.s64 + 144;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b0bac
	if (cr6.lt) goto loc_823B0BAC;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_823B0BAC:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// lwz r5,108(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// addi r6,r11,-1
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0BCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r11,r11,3104
	ctx.r11.s64 = ctx.r11.s64 + 3104;
	// b 0x823b0bf4
	goto loc_823B0BF4;
loc_823B0BD8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,13
	ctx.r5.s64 = 13;
	// addi r4,r11,-16536
	ctx.r4.s64 = ctx.r11.s64 + -16536;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bl 0x821bb018
	ctx.lr = 0x823B0BEC;
	sub_821BB018(ctx, base);
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r11,r11,3288
	ctx.r11.s64 = ctx.r11.s64 + 3288;
loc_823B0BF4:
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B0C08;
	sub_821BABE8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B0C1C"))) PPC_WEAK_FUNC(sub_823B0C1C);
PPC_FUNC_IMPL(__imp__sub_823B0C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B0C20"))) PPC_WEAK_FUNC(sub_823B0C20);
PPC_FUNC_IMPL(__imp__sub_823B0C20) {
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
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0C48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x823b0ca0
	if (cr6.eq) goto loc_823B0CA0;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x823b0cc0
	if (!cr6.eq) goto loc_823B0CC0;
	// lbz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 104);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b0c6c
	if (cr0.eq) goto loc_823B0C6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b09c8
	ctx.lr = 0x823B0C6C;
	sub_823B09C8(ctx, base);
loc_823B0C6C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0C80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0C94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// b 0x823b0cbc
	goto loc_823B0CBC;
loc_823B0CA0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,19
	ctx.r5.s64 = 19;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// bl 0x821bb018
	ctx.lr = 0x823B0CB4;
	sub_821BB018(ctx, base);
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r11,r11,3288
	ctx.r11.s64 = ctx.r11.s64 + 3288;
loc_823B0CBC:
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_823B0CC0:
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

__attribute__((alias("__imp__sub_823B0CD4"))) PPC_WEAK_FUNC(sub_823B0CD4);
PPC_FUNC_IMPL(__imp__sub_823B0CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B0CD8"))) PPC_WEAK_FUNC(sub_823B0CD8);
PPC_FUNC_IMPL(__imp__sub_823B0CD8) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B0CFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_823B0D1C"))) PPC_WEAK_FUNC(sub_823B0D1C);
PPC_FUNC_IMPL(__imp__sub_823B0D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B0D20"))) PPC_WEAK_FUNC(sub_823B0D20);
PPC_FUNC_IMPL(__imp__sub_823B0D20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_823B0D2C"))) PPC_WEAK_FUNC(sub_823B0D2C);
PPC_FUNC_IMPL(__imp__sub_823B0D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B0D30"))) PPC_WEAK_FUNC(sub_823B0D30);
PPC_FUNC_IMPL(__imp__sub_823B0D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x823B0D38;
	__savegprlr_19(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8239f340
	ctx.lr = 0x823B0D44;
	sub_8239F340(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-16468
	ctx.r11.s64 = ctx.r11.s64 + -16468;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r26,r31,120
	ctx.r26.s64 = ctx.r31.s64 + 120;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x823B0D7C;
	sub_821BABE8(ctx, base);
	// addi r28,r31,148
	ctx.r28.s64 = ctx.r31.s64 + 148;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B0D90;
	sub_821BABE8(ctx, base);
	// addi r25,r31,176
	ctx.r25.s64 = ctx.r31.s64 + 176;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B0DA4;
	sub_821BABE8(ctx, base);
	// addi r27,r31,204
	ctx.r27.s64 = ctx.r31.s64 + 204;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B0DB8;
	sub_821BABE8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r19,20
	ctx.r19.s64 = 20;
	// sth r30,232(r31)
	PPC_STORE_U16(ctx.r31.u32 + 232, ctx.r30.u16);
	// ori r20,r11,50000
	ctx.r20.u64 = ctx.r11.u64 | 50000;
	// stw r19,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r19.u32);
	// addi r24,r31,244
	ctx.r24.s64 = ctx.r31.s64 + 244;
	// stw r20,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r20.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r22,r31,236
	ctx.r22.s64 = ctx.r31.s64 + 236;
	// addi r21,r31,240
	ctx.r21.s64 = ctx.r31.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x823B0DEC;
	sub_821BABE8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r23,r11,32556
	ctx.r23.s64 = ctx.r11.s64 + 32556;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B0E04;
	sub_821BB018(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B0E1C;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B0E2C;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B0E3C;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B0E4C;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B0E5C;
	sub_821BABE8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,36
	ctx.r4.s64 = ctx.r31.s64 + 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb0d8
	ctx.lr = 0x823B0E70;
	sub_821BB0D8(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r3,16
	ctx.r3.s64 = 16;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b0ea4
	if (cr6.eq) goto loc_823B0EA4;
	// bl 0x821b0158
	ctx.lr = 0x823B0E84;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b0ec0
	if (cr0.eq) goto loc_823B0EC0;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823b0eb4
	if (!cr6.lt) goto loc_823B0EB4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x823b0eb4
	goto loc_823B0EB4;
loc_823B0EA4:
	// bl 0x821b0158
	ctx.lr = 0x823B0EA8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b0ec0
	if (cr0.eq) goto loc_823B0EC0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_823B0EB4:
	// bl 0x82922260
	ctx.lr = 0x823B0EB8;
	sub_82922260(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x823b0ec4
	goto loc_823B0EC4;
loc_823B0EC0:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_823B0EC4:
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,4432
	ctx.r11.s64 = ctx.r11.s64 + 4432;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// addi r5,r10,-22532
	ctx.r5.s64 = ctx.r10.s64 + -22532;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x823B0EF0;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b0f08
	if (!cr0.eq) goto loc_823B0F08;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B0F08;
	sub_821BB018(ctx, base);
loc_823B0F08:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-19840
	ctx.r5.s64 = ctx.r11.s64 + -19840;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922470
	ctx.lr = 0x823B0F20;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b0f3c
	if (!cr0.eq) goto loc_823B0F3C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B0F3C;
	sub_821BB018(ctx, base);
loc_823B0F3C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-16492
	ctx.r5.s64 = ctx.r11.s64 + -16492;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922520
	ctx.lr = 0x823B0F54;
	sub_82922520(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b0f60
	if (!cr0.eq) goto loc_823B0F60;
	// stw r19,0(r22)
	PPC_STORE_U32(ctx.r22.u32 + 0, ctx.r19.u32);
loc_823B0F60:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-16484
	ctx.r5.s64 = ctx.r11.s64 + -16484;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829225b0
	ctx.lr = 0x823B0F78;
	sub_829225B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b0f88
	if (!cr0.eq) goto loc_823B0F88;
	// stw r20,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r20.u32);
	// b 0x823b0f94
	goto loc_823B0F94;
loc_823B0F88:
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// mulli r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 * 1000;
	// stw r11,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r11.u32);
loc_823B0F94:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823b0fac
	if (cr6.eq) goto loc_823B0FAC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82922350
	ctx.lr = 0x823B0FA4;
	sub_82922350(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B0FAC;
	sub_82A10550(ctx, base);
loc_823B0FAC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B0FBC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B0FC8"))) PPC_WEAK_FUNC(sub_823B0FC8);
PPC_FUNC_IMPL(__imp__sub_823B0FC8) {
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
	// bl 0x823b1020
	ctx.lr = 0x823B0FE8;
	sub_823B1020(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b1000
	if (cr0.eq) goto loc_823B1000;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823b1000
	if (cr6.eq) goto loc_823B1000;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B1000;
	sub_82A10550(ctx, base);
loc_823B1000:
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

__attribute__((alias("__imp__sub_823B101C"))) PPC_WEAK_FUNC(sub_823B101C);
PPC_FUNC_IMPL(__imp__sub_823B101C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B1020"))) PPC_WEAK_FUNC(sub_823B1020);
PPC_FUNC_IMPL(__imp__sub_823B1020) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r3,244
	ctx.r3.s64 = ctx.r3.s64 + 244;
	// addi r11,r11,-16468
	ctx.r11.s64 = ctx.r11.s64 + -16468;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1050;
	sub_821BABE8(ctx, base);
	// addi r3,r31,204
	ctx.r3.s64 = ctx.r31.s64 + 204;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1060;
	sub_821BABE8(ctx, base);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1070;
	sub_821BABE8(ctx, base);
	// addi r3,r31,148
	ctx.r3.s64 = ctx.r31.s64 + 148;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1080;
	sub_821BABE8(ctx, base);
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1090;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238fba0
	ctx.lr = 0x823B1098;
	sub_8238FBA0(ctx, base);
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

__attribute__((alias("__imp__sub_823B10AC"))) PPC_WEAK_FUNC(sub_823B10AC);
PPC_FUNC_IMPL(__imp__sub_823B10AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B10B0"))) PPC_WEAK_FUNC(sub_823B10B0);
PPC_FUNC_IMPL(__imp__sub_823B10B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B10B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82922260
	ctx.lr = 0x823B10D4;
	sub_82922260(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r11,32660
	ctx.r5.s64 = ctx.r11.s64 + 32660;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922520
	ctx.lr = 0x823B10F4;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bne cr6,0x823b1128
	if (!cr6.eq) goto loc_823B1128;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bne cr6,0x823b1130
	if (!cr6.eq) goto loc_823B1130;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// b 0x823b1134
	goto loc_823B1134;
loc_823B1128:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823B1130:
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_823B1134:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B113C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922350
	ctx.lr = 0x823B1144;
	sub_82922350(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B114C"))) PPC_WEAK_FUNC(sub_823B114C);
PPC_FUNC_IMPL(__imp__sub_823B114C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B1150"))) PPC_WEAK_FUNC(sub_823B1150);
PPC_FUNC_IMPL(__imp__sub_823B1150) {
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
	// lwz r11,260(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b11a8
	if (cr6.eq) goto loc_823B11A8;
	// lwz r10,264(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// addi r11,r3,244
	ctx.r11.s64 = ctx.r3.s64 + 244;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b1184
	if (cr6.lt) goto loc_823B1184;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B1184:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B119C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// b 0x823b11b0
	goto loc_823B11B0;
loc_823B11A8:
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// addi r10,r10,4568
	ctx.r10.s64 = ctx.r10.s64 + 4568;
loc_823B11B0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_823B11D4"))) PPC_WEAK_FUNC(sub_823B11D4);
PPC_FUNC_IMPL(__imp__sub_823B11D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B11D8"))) PPC_WEAK_FUNC(sub_823B11D8);
PPC_FUNC_IMPL(__imp__sub_823B11D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B11E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r3,120
	ctx.r28.s64 = ctx.r3.s64 + 120;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1200
	if (cr6.lt) goto loc_823B1200;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b1204
	goto loc_823B1204;
loc_823B1200:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823B1204:
	// bl 0x823965f0
	ctx.lr = 0x823B1208;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823b1228
	if (!cr0.eq) goto loc_823B1228;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19808
	ctx.r4.s64 = ctx.r11.s64 + -19808;
	// bl 0x823b16c0
	ctx.lr = 0x823B1220;
	sub_823B16C0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x823b13ec
	goto loc_823B13EC;
loc_823B1228:
	// lwz r6,196(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// addi r29,r31,176
	ctx.r29.s64 = ctx.r31.s64 + 176;
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// blt cr6,0x823b1240
	if (cr6.lt) goto loc_823B1240;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b1244
	goto loc_823B1244;
loc_823B1240:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_823B1244:
	// bl 0x8238ca00
	ctx.lr = 0x823B1248;
	sub_8238CA00(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bge cr6,0x823b125c
	if (!cr6.lt) goto loc_823B125C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_823B125C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b13dc
	if (cr0.eq) goto loc_823B13DC;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1278
	if (cr6.lt) goto loc_823B1278;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b127c
	goto loc_823B127C;
loc_823B1278:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823B127C:
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// blt cr6,0x823b128c
	if (cr6.lt) goto loc_823B128C;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b1290
	goto loc_823B1290;
loc_823B128C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_823B1290:
	// bl 0x8238ae88
	ctx.lr = 0x823B1294;
	sub_8238AE88(ctx, base);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b12a8
	if (cr6.lt) goto loc_823B12A8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b12ac
	goto loc_823B12AC;
loc_823B12A8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823B12AC:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r30,r10,32668
	ctx.r30.s64 = ctx.r10.s64 + 32668;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_823B12B8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823b12dc
	if (cr0.eq) goto loc_823B12DC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823b12b8
	if (cr6.eq) goto loc_823B12B8;
loc_823B12DC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823b13d4
	if (!cr0.eq) goto loc_823B13D4;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b12f8
	if (cr6.lt) goto loc_823B12F8;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b12fc
	goto loc_823B12FC;
loc_823B12F8:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_823B12FC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238b2b8
	ctx.lr = 0x823B1308;
	sub_8238B2B8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x823b1338
	if (cr0.eq) goto loc_823B1338;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B1314:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b1314
	if (!cr6.eq) goto loc_823B1314;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,204
	ctx.r3.s64 = ctx.r31.s64 + 204;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B1338;
	sub_821BB018(ctx, base);
loc_823B1338:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b134c
	if (cr6.lt) goto loc_823B134C;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b1350
	goto loc_823B1350;
loc_823B134C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_823B1350:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238b348
	ctx.lr = 0x823B135C;
	sub_8238B348(ctx, base);
	// sth r3,232(r31)
	PPC_STORE_U16(ctx.r31.u32 + 232, ctx.r3.u16);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1378
	if (cr6.lt) goto loc_823B1378;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x823b137c
	goto loc_823B137C;
loc_823B1378:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_823B137C:
	// lwz r10,224(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// addi r11,r31,204
	ctx.r11.s64 = ctx.r31.s64 + 204;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b1390
	if (cr6.lt) goto loc_823B1390;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B1390:
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// lwz r10,20(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// sth r3,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r3.u16);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// blt cr6,0x823b13b4
	if (cr6.lt) goto loc_823B13B4;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b13b8
	goto loc_823B13B8;
loc_823B13B4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823B13B8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8238acd0
	ctx.lr = 0x823B13C0;
	sub_8238ACD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b13dc
	if (cr0.eq) goto loc_823B13DC;
loc_823B13C8:
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r11,r11,5128
	ctx.r11.s64 = ctx.r11.s64 + 5128;
	// b 0x823b13f4
	goto loc_823B13F4;
loc_823B13D4:
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x823b13c8
	if (cr6.eq) goto loc_823B13C8;
loc_823B13DC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19808
	ctx.r4.s64 = ctx.r11.s64 + -19808;
	// bl 0x823b16c0
	ctx.lr = 0x823B13EC;
	sub_823B16C0(ctx, base);
loc_823B13EC:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
loc_823B13F4:
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r27,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r27.u32);
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B1408"))) PPC_WEAK_FUNC(sub_823B1408);
PPC_FUNC_IMPL(__imp__sub_823B1408) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B1410;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,120
	ctx.r30.s64 = ctx.r3.s64 + 120;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1430
	if (cr6.lt) goto loc_823B1430;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x823b1434
	goto loc_823B1434;
loc_823B1430:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_823B1434:
	// bl 0x823965f0
	ctx.lr = 0x823B1438;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823b144c
	if (!cr0.eq) goto loc_823B144C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19808
	ctx.r4.s64 = ctx.r11.s64 + -19808;
	// b 0x823b15a0
	goto loc_823B15A0;
loc_823B144C:
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1460
	if (cr6.lt) goto loc_823B1460;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x823b1464
	goto loc_823B1464;
loc_823B1460:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_823B1464:
	// lwz r11,196(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// addi r28,r31,176
	ctx.r28.s64 = ctx.r31.s64 + 176;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b147c
	if (cr6.lt) goto loc_823B147C;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b1480
	goto loc_823B1480;
loc_823B147C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823B1480:
	// bl 0x8238ae88
	ctx.lr = 0x823B1484;
	sub_8238AE88(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x823b15c0
	if (cr6.eq) goto loc_823B15C0;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x823b14e0
	if (cr6.eq) goto loc_823B14E0;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x823b14d4
	if (cr6.eq) goto loc_823B14D4;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x823b14c8
	if (cr6.eq) goto loc_823B14C8;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x823b14bc
	if (cr6.eq) goto loc_823B14BC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// b 0x823b15a4
	goto loc_823B15A4;
loc_823B14BC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// b 0x823b15a4
	goto loc_823B15A4;
loc_823B14C8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// b 0x823b15a0
	goto loc_823B15A0;
loc_823B14D4:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// b 0x823b15a0
	goto loc_823B15A0;
loc_823B14E0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r29,r31,148
	ctx.r29.s64 = ctx.r31.s64 + 148;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x823B14F8;
	sub_821BB018(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B1510;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b1598
	if (!cr6.eq) goto loc_823B1598;
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1530
	if (cr6.lt) goto loc_823B1530;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x823b1534
	goto loc_823B1534;
loc_823B1530:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_823B1534:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1548
	if (cr6.lt) goto loc_823B1548;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b154c
	goto loc_823B154C;
loc_823B1548:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823B154C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x823b155c
	if (!cr6.eq) goto loc_823B155C;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x823b1578
	goto loc_823B1578;
loc_823B155C:
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1570
	if (cr6.lt) goto loc_823B1570;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b1574
	goto loc_823B1574;
loc_823B1570:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_823B1574:
	// bl 0x8238af10
	ctx.lr = 0x823B1578;
	sub_8238AF10(ctx, base);
loc_823B1578:
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x823b1598
	if (cr6.lt) goto loc_823B1598;
	// bl 0x822dca78
	ctx.lr = 0x823B1588;
	sub_822DCA78(ctx, base);
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// addi r10,r10,5576
	ctx.r10.s64 = ctx.r10.s64 + 5576;
	// b 0x823b15b0
	goto loc_823B15B0;
loc_823B1598:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
loc_823B15A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823B15A4:
	// bl 0x823b16c0
	ctx.lr = 0x823B15A8;
	sub_823B16C0(ctx, base);
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
loc_823B15B0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_823B15C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B15C8"))) PPC_WEAK_FUNC(sub_823B15C8);
PPC_FUNC_IMPL(__imp__sub_823B15C8) {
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
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b1604
	if (!cr6.eq) goto loc_823B1604;
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r30,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r30.u32);
	// stw r30,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r30.u32);
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r11,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r11.u32);
loc_823B1604:
	// lwz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// addi r11,r31,120
	ctx.r11.s64 = ctx.r31.s64 + 120;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b161c
	if (cr6.lt) goto loc_823B161C;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823b1620
	goto loc_823B1620;
loc_823B161C:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_823B1620:
	// lwz r10,196(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// addi r11,r31,176
	ctx.r11.s64 = ctx.r31.s64 + 176;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b1634
	if (cr6.lt) goto loc_823B1634;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B1634:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8238ae88
	ctx.lr = 0x823B163C;
	sub_8238AE88(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x823b1668
	if (!cr6.eq) goto loc_823B1668;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x823b16c0
	ctx.lr = 0x823B1654;
	sub_823B16C0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_823B1668:
	// bl 0x822dca78
	ctx.lr = 0x823B166C;
	sub_822DCA78(ctx, base);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x823b16a4
	if (!cr6.gt) goto loc_823B16A4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// bl 0x823b16c0
	ctx.lr = 0x823B1690;
	sub_823B16C0(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_823B16A4:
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

__attribute__((alias("__imp__sub_823B16BC"))) PPC_WEAK_FUNC(sub_823B16BC);
PPC_FUNC_IMPL(__imp__sub_823B16BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B16C0"))) PPC_WEAK_FUNC(sub_823B16C0);
PPC_FUNC_IMPL(__imp__sub_823B16C0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B16E0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b16e0
	if (!cr6.eq) goto loc_823B16E0;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r30,244
	ctx.r3.s64 = ctx.r30.s64 + 244;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B1708;
	sub_821BB018(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B1720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_823B1738"))) PPC_WEAK_FUNC(sub_823B1738);
PPC_FUNC_IMPL(__imp__sub_823B1738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// bne cr6,0x823b174c
	if (!cr6.eq) goto loc_823B174C;
	// li r3,63
	ctx.r3.s64 = 63;
	// blr 
	return;
loc_823B174C:
	// cmplwi cr6,r11,43
	cr6.compare<uint32_t>(ctx.r11.u32, 43, xer);
	// bne cr6,0x823b175c
	if (!cr6.eq) goto loc_823B175C;
	// li r3,62
	ctx.r3.s64 = 62;
	// blr 
	return;
loc_823B175C:
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// blt cr6,0x823b1778
	if (cr6.lt) goto loc_823B1778;
	// cmplwi cr6,r11,57
	cr6.compare<uint32_t>(ctx.r11.u32, 57, xer);
	// bgt cr6,0x823b1778
	if (cr6.gt) goto loc_823B1778;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_823B1770:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
loc_823B1778:
	// cmplwi cr6,r11,97
	cr6.compare<uint32_t>(ctx.r11.u32, 97, xer);
	// blt cr6,0x823b1790
	if (cr6.lt) goto loc_823B1790;
	// cmplwi cr6,r11,122
	cr6.compare<uint32_t>(ctx.r11.u32, 122, xer);
	// bgt cr6,0x823b1790
	if (cr6.gt) goto loc_823B1790;
	// addi r11,r11,185
	ctx.r11.s64 = ctx.r11.s64 + 185;
	// b 0x823b1770
	goto loc_823B1770;
loc_823B1790:
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(ctx.r11.u32, 65, xer);
	// blt cr6,0x823b17a8
	if (cr6.lt) goto loc_823B17A8;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// bgt cr6,0x823b17a8
	if (cr6.gt) goto loc_823B17A8;
	// addi r11,r11,191
	ctx.r11.s64 = ctx.r11.s64 + 191;
	// b 0x823b1770
	goto loc_823B1770;
loc_823B17A8:
	// li r3,255
	ctx.r3.s64 = 255;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B17B0"))) PPC_WEAK_FUNC(sub_823B17B0);
PPC_FUNC_IMPL(__imp__sub_823B17B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B17B8;
	__savegprlr_28(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x823b19d0
	if (cr6.eq) goto loc_823B19D0;
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// li r29,61
	ctx.r29.s64 = 61;
	// addi r31,r11,-23520
	ctx.r31.s64 = ctx.r11.s64 + -23520;
loc_823B17D8:
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// blt cr6,0x823b19c4
	if (cr6.lt) goto loc_823B19C4;
	// subf r11,r7,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r7.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823b1930
	if (cr6.eq) goto loc_823B1930;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// lbzx r11,r7,r3
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r3.u32);
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// beq cr6,0x823b18b0
	if (cr6.eq) goto loc_823B18B0;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x823b180c
	if (!cr6.lt) goto loc_823B180C;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// b 0x823b1810
	goto loc_823B1810;
loc_823B180C:
	// li r11,255
	ctx.r11.s64 = 255;
loc_823B1810:
	// add r9,r7,r3
	ctx.r9.u64 = ctx.r7.u64 + ctx.r3.u64;
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// lbzx r11,r7,r3
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r3.u32);
	// rlwinm r11,r11,4,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0x30;
	// lbz r10,1(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// rlwinm r10,r10,28,4,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// or r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 | ctx.r10.u64;
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,64
	cr6.compare<uint32_t>(ctx.r10.u32, 64, xer);
	// bge cr6,0x823b1844
	if (!cr6.lt) goto loc_823B1844;
	// lbzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// b 0x823b1848
	goto loc_823B1848;
loc_823B1844:
	// li r10,255
	ctx.r10.s64 = 255;
loc_823B1848:
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// add r10,r7,r3
	ctx.r10.u64 = ctx.r7.u64 + ctx.r3.u64;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// lbz r9,1(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// rlwinm r9,r9,2,26,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0x3C;
	// lbz r11,2(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// or r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 | ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x823b187c
	if (!cr6.lt) goto loc_823B187C;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// b 0x823b1880
	goto loc_823B1880;
loc_823B187C:
	// li r11,255
	ctx.r11.s64 = 255;
loc_823B1880:
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// addi r9,r8,1
	ctx.r9.s64 = ctx.r8.s64 + 1;
	// lbz r11,2(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// clrlwi r11,r11,26
	ctx.r11.u64 = ctx.r11.u32 & 0x3F;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x823b18a0
	if (!cr6.lt) goto loc_823B18A0;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// b 0x823b18a4
	goto loc_823B18A4;
loc_823B18A0:
	// li r11,255
	ctx.r11.s64 = 255;
loc_823B18A4:
	// stb r11,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r11.u8);
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// b 0x823b1980
	goto loc_823B1980;
loc_823B18B0:
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x823b18c0
	if (!cr6.lt) goto loc_823B18C0;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// b 0x823b18c4
	goto loc_823B18C4;
loc_823B18C0:
	// li r11,255
	ctx.r11.s64 = 255;
loc_823B18C4:
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// add r9,r7,r3
	ctx.r9.u64 = ctx.r7.u64 + ctx.r3.u64;
	// lbzx r11,r7,r3
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r3.u32);
	// rlwinm r11,r11,4,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0x30;
	// lbz r8,1(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// addi r10,r5,1
	ctx.r10.s64 = ctx.r5.s64 + 1;
	// rlwinm r8,r8,28,4,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0xFFFFFFF;
	// or r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 | ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x823b18f8
	if (!cr6.lt) goto loc_823B18F8;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// b 0x823b18fc
	goto loc_823B18FC;
loc_823B18F8:
	// li r11,255
	ctx.r11.s64 = 255;
loc_823B18FC:
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lbz r11,1(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// rlwinm r11,r11,2,26,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3C;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x823b191c
	if (!cr6.lt) goto loc_823B191C;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// b 0x823b1920
	goto loc_823B1920;
loc_823B191C:
	// li r11,255
	ctx.r11.s64 = 255;
loc_823B1920:
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// stbu r29,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r29.u8);
	ctx.r10.u32 = ea;
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// b 0x823b1980
	goto loc_823B1980;
loc_823B1930:
	// lbzx r11,r7,r3
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r3.u32);
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// bge cr6,0x823b1948
	if (!cr6.lt) goto loc_823B1948;
	// lbzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// b 0x823b194c
	goto loc_823B194C;
loc_823B1948:
	// li r11,255
	ctx.r11.s64 = 255;
loc_823B194C:
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// lbzx r10,r7,r3
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r3.u32);
	// rlwinm r10,r10,4,26,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0x30;
	// cmplwi cr6,r10,64
	cr6.compare<uint32_t>(ctx.r10.u32, 64, xer);
	// bge cr6,0x823b196c
	if (!cr6.lt) goto loc_823B196C;
	// lbzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// b 0x823b1970
	goto loc_823B1970;
loc_823B196C:
	// li r10,255
	ctx.r10.s64 = 255;
loc_823B1970:
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stbu r29,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r29.u8);
	ctx.r11.u32 = ea;
	// stbu r29,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r29.u8);
	ctx.r11.u32 = ea;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
loc_823B1980:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// li r11,76
	ctx.r11.s64 = 76;
	// addi r7,r7,3
	ctx.r7.s64 = ctx.r7.s64 + 3;
	// divw r11,r30,r11
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// addi r6,r6,-4
	ctx.r6.s64 = ctx.r6.s64 + -4;
	// mulli r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 * 76;
	// subf. r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b19b8
	if (!cr0.eq) goto loc_823B19B8;
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,10
	ctx.r10.s64 = 10;
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// stbu r10,1(r5)
	ea = 1 + ctx.r5.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r5.u32 = ea;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
loc_823B19B8:
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, xer);
	// blt cr6,0x823b17d8
	if (cr6.lt) goto loc_823B17D8;
	// b 0x823b19c8
	goto loc_823B19C8;
loc_823B19C4:
	// li r30,-1
	ctx.r30.s64 = -1;
loc_823B19C8:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(ctx.r30.s32, -1, xer);
	// beq cr6,0x823b19d8
	if (cr6.eq) goto loc_823B19D8;
loc_823B19D0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
loc_823B19D8:
	// add r3,r28,r30
	ctx.r3.u64 = ctx.r28.u64 + ctx.r30.u64;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B19E0"))) PPC_WEAK_FUNC(sub_823B19E0);
PPC_FUNC_IMPL(__imp__sub_823B19E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B19E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b1af4
	if (cr0.eq) goto loc_823B1AF4;
	// addi r10,r5,-1
	ctx.r10.s64 = ctx.r5.s64 + -1;
loc_823B1A08:
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// bge cr6,0x823b1af4
	if (!cr6.lt) goto loc_823B1AF4;
	// lbzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x823b1adc
	if (cr6.eq) goto loc_823B1ADC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x823b1adc
	if (cr6.eq) goto loc_823B1ADC;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x823b1af0
	if (cr6.eq) goto loc_823B1AF0;
	// bl 0x823b1738
	ctx.lr = 0x823B1A34;
	sub_823B1738(ctx, base);
	// add r11,r8,r7
	ctx.r11.u64 = ctx.r8.u64 + ctx.r7.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r3,1(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// bl 0x823b1738
	ctx.lr = 0x823B1A44;
	sub_823B1738(ctx, base);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lbz r3,2(r5)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r5.u32 + 2);
	// bl 0x823b1738
	ctx.lr = 0x823B1A54;
	sub_823B1738(ctx, base);
	// add r30,r8,r7
	ctx.r30.u64 = ctx.r8.u64 + ctx.r7.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r3,3(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3);
	// bl 0x823b1738
	ctx.lr = 0x823B1A64;
	sub_823B1738(ctx, base);
	// rlwinm r11,r28,28,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 28) & 0x3;
	// rlwinm r29,r29,2,24,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFC;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// or r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 | ctx.r29.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// beq 0x823b1ad4
	if (cr0.eq) goto loc_823B1AD4;
	// lbz r5,2(r5)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r5.u32 + 2);
	// cmplwi cr6,r5,61
	cr6.compare<uint32_t>(ctx.r5.u32, 61, xer);
	// beq cr6,0x823b1ab0
	if (cr6.eq) goto loc_823B1AB0;
	// rlwinm r5,r31,30,28,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0xF;
	// rlwinm r11,r11,4,24,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF0;
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// or r11,r5,r11
	ctx.r11.u64 = ctx.r5.u64 | ctx.r11.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_823B1AB0:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x823b1ad4
	if (cr6.eq) goto loc_823B1AD4;
	// lbz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3);
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(ctx.r11.u32, 61, xer);
	// beq cr6,0x823b1ad4
	if (cr6.eq) goto loc_823B1AD4;
	// rlwimi r3,r31,6,18,25
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r31.u32, 6) & 0x3FC0) | (ctx.r3.u64 & 0xFFFFFFFFFFFFC03F);
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stbu r3,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r3.u8);
	ctx.r10.u32 = ea;
loc_823B1AD4:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// b 0x823b1ae0
	goto loc_823B1AE0;
loc_823B1ADC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823B1AE0:
	// lbz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b1a08
	if (!cr0.eq) goto loc_823B1A08;
	// b 0x823b1af4
	goto loc_823B1AF4;
loc_823B1AF0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_823B1AF4:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B1B00"))) PPC_WEAK_FUNC(sub_823B1B00);
PPC_FUNC_IMPL(__imp__sub_823B1B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x823B1B08;
	__savegprlr_22(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8239f340
	ctx.lr = 0x823B1B14;
	sub_8239F340(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-16432
	ctx.r11.s64 = ctx.r11.s64 + -16432;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r26,r31,120
	ctx.r26.s64 = ctx.r31.s64 + 120;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r30.u8);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x823B1B4C;
	sub_821BABE8(ctx, base);
	// addi r25,r31,148
	ctx.r25.s64 = ctx.r31.s64 + 148;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B1B60;
	sub_821BABE8(ctx, base);
	// addi r28,r31,176
	ctx.r28.s64 = ctx.r31.s64 + 176;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B1B74;
	sub_821BABE8(ctx, base);
	// addi r24,r31,204
	ctx.r24.s64 = ctx.r31.s64 + 204;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B1B88;
	sub_821BABE8(ctx, base);
	// addi r27,r31,232
	ctx.r27.s64 = ctx.r31.s64 + 232;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B1B9C;
	sub_821BABE8(ctx, base);
	// sth r30,260(r31)
	PPC_STORE_U16(ctx.r31.u32 + 260, ctx.r30.u16);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// addi r23,r31,268
	ctx.r23.s64 = ctx.r31.s64 + 268;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r22,r31,264
	ctx.r22.s64 = ctx.r31.s64 + 264;
	// bl 0x821babe8
	ctx.lr = 0x823B1BBC;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r29,r11,-2320
	ctx.r29.s64 = ctx.r11.s64 + -2320;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1BD4;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1BE4;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1BF4;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1C04;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1C14;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1C24;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B1C34;
	sub_821BABE8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,36
	ctx.r4.s64 = ctx.r31.s64 + 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb0d8
	ctx.lr = 0x823B1C48;
	sub_821BB0D8(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,16
	ctx.r3.s64 = 16;
	// beq cr6,0x823b1c7c
	if (cr6.eq) goto loc_823B1C7C;
	// bl 0x821b0158
	ctx.lr = 0x823B1C5C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b1c98
	if (cr0.eq) goto loc_823B1C98;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823b1c8c
	if (!cr6.lt) goto loc_823B1C8C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x823b1c8c
	goto loc_823B1C8C;
loc_823B1C7C:
	// bl 0x821b0158
	ctx.lr = 0x823B1C80;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b1c98
	if (cr0.eq) goto loc_823B1C98;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_823B1C8C:
	// bl 0x82922260
	ctx.lr = 0x823B1C90;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x823b1c9c
	goto loc_823B1C9C;
loc_823B1C98:
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_823B1C9C:
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r11,r11,8000
	ctx.r11.s64 = ctx.r11.s64 + 8000;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// addi r5,r10,32580
	ctx.r5.s64 = ctx.r10.s64 + 32580;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x829227d8
	ctx.lr = 0x823B1CC4;
	sub_829227D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b1cdc
	if (!cr0.eq) goto loc_823B1CDC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1CDC;
	sub_821BB018(ctx, base);
loc_823B1CDC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-22532
	ctx.r5.s64 = ctx.r11.s64 + -22532;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922470
	ctx.lr = 0x823B1CF4;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b1d10
	if (!cr0.eq) goto loc_823B1D10;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r4,r11,32556
	ctx.r4.s64 = ctx.r11.s64 + 32556;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1D10;
	sub_821BB018(ctx, base);
loc_823B1D10:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-19840
	ctx.r5.s64 = ctx.r11.s64 + -19840;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922470
	ctx.lr = 0x823B1D28;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b1d44
	if (!cr0.eq) goto loc_823B1D44;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B1D44;
	sub_821BB018(ctx, base);
loc_823B1D44:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-16492
	ctx.r5.s64 = ctx.r11.s64 + -16492;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922520
	ctx.lr = 0x823B1D5C;
	sub_82922520(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b1d6c
	if (!cr0.eq) goto loc_823B1D6C;
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r11,0(r22)
	PPC_STORE_U32(ctx.r22.u32 + 0, ctx.r11.u32);
loc_823B1D6C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823b1d84
	if (cr6.eq) goto loc_823B1D84;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x823B1D7C;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B1D84;
	sub_82A10550(ctx, base);
loc_823B1D84:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B1D94;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B1DA0"))) PPC_WEAK_FUNC(sub_823B1DA0);
PPC_FUNC_IMPL(__imp__sub_823B1DA0) {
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
	// bl 0x823b1df8
	ctx.lr = 0x823B1DC0;
	sub_823B1DF8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b1dd8
	if (cr0.eq) goto loc_823B1DD8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823b1dd8
	if (cr6.eq) goto loc_823B1DD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B1DD8;
	sub_82A10550(ctx, base);
loc_823B1DD8:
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

__attribute__((alias("__imp__sub_823B1DF4"))) PPC_WEAK_FUNC(sub_823B1DF4);
PPC_FUNC_IMPL(__imp__sub_823B1DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B1DF8"))) PPC_WEAK_FUNC(sub_823B1DF8);
PPC_FUNC_IMPL(__imp__sub_823B1DF8) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r3,268
	ctx.r3.s64 = ctx.r3.s64 + 268;
	// addi r11,r11,-16432
	ctx.r11.s64 = ctx.r11.s64 + -16432;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1E28;
	sub_821BABE8(ctx, base);
	// addi r3,r31,232
	ctx.r3.s64 = ctx.r31.s64 + 232;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1E38;
	sub_821BABE8(ctx, base);
	// addi r3,r31,204
	ctx.r3.s64 = ctx.r31.s64 + 204;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1E48;
	sub_821BABE8(ctx, base);
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1E58;
	sub_821BABE8(ctx, base);
	// addi r3,r31,148
	ctx.r3.s64 = ctx.r31.s64 + 148;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1E68;
	sub_821BABE8(ctx, base);
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B1E78;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238fba0
	ctx.lr = 0x823B1E80;
	sub_8238FBA0(ctx, base);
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

__attribute__((alias("__imp__sub_823B1E94"))) PPC_WEAK_FUNC(sub_823B1E94);
PPC_FUNC_IMPL(__imp__sub_823B1E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B1E98"))) PPC_WEAK_FUNC(sub_823B1E98);
PPC_FUNC_IMPL(__imp__sub_823B1E98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B1EA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82922260
	ctx.lr = 0x823B1EBC;
	sub_82922260(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r11,32660
	ctx.r5.s64 = ctx.r11.s64 + 32660;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922520
	ctx.lr = 0x823B1EDC;
	sub_82922520(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b1f14
	if (!cr6.eq) goto loc_823B1F14;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x823b1f14
	if (!cr6.eq) goto loc_823B1F14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B1F14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B1F14:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B1F30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82922350
	ctx.lr = 0x823B1F38;
	sub_82922350(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B1F40"))) PPC_WEAK_FUNC(sub_823B1F40);
PPC_FUNC_IMPL(__imp__sub_823B1F40) {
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
	// lwz r11,284(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b1f98
	if (cr6.eq) goto loc_823B1F98;
	// lwz r10,288(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	// addi r11,r3,268
	ctx.r11.s64 = ctx.r3.s64 + 268;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b1f74
	if (cr6.lt) goto loc_823B1F74;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B1F74:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B1F8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// b 0x823b1fa0
	goto loc_823B1FA0;
loc_823B1F98:
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// addi r10,r10,8136
	ctx.r10.s64 = ctx.r10.s64 + 8136;
loc_823B1FA0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_823B1FC4"))) PPC_WEAK_FUNC(sub_823B1FC4);
PPC_FUNC_IMPL(__imp__sub_823B1FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B1FC8"))) PPC_WEAK_FUNC(sub_823B1FC8);
PPC_FUNC_IMPL(__imp__sub_823B1FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B1FD0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r3,148
	ctx.r28.s64 = ctx.r3.s64 + 148;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b1ff0
	if (cr6.lt) goto loc_823B1FF0;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b1ff4
	goto loc_823B1FF4;
loc_823B1FF0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823B1FF4:
	// bl 0x823965f0
	ctx.lr = 0x823B1FF8;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823b2018
	if (!cr0.eq) goto loc_823B2018;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19808
	ctx.r4.s64 = ctx.r11.s64 + -19808;
	// bl 0x823b2520
	ctx.lr = 0x823B2010;
	sub_823B2520(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x823b21dc
	goto loc_823B21DC;
loc_823B2018:
	// lwz r6,224(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// addi r29,r31,204
	ctx.r29.s64 = ctx.r31.s64 + 204;
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// blt cr6,0x823b2030
	if (cr6.lt) goto loc_823B2030;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b2034
	goto loc_823B2034;
loc_823B2030:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_823B2034:
	// bl 0x8238ca00
	ctx.lr = 0x823B2038;
	sub_8238CA00(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bge cr6,0x823b204c
	if (!cr6.lt) goto loc_823B204C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_823B204C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b21cc
	if (cr0.eq) goto loc_823B21CC;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2068
	if (cr6.lt) goto loc_823B2068;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b206c
	goto loc_823B206C;
loc_823B2068:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823B206C:
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// blt cr6,0x823b207c
	if (cr6.lt) goto loc_823B207C;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b2080
	goto loc_823B2080;
loc_823B207C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_823B2080:
	// bl 0x8238ae88
	ctx.lr = 0x823B2084;
	sub_8238AE88(ctx, base);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2098
	if (cr6.lt) goto loc_823B2098;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b209c
	goto loc_823B209C;
loc_823B2098:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823B209C:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r30,r10,32668
	ctx.r30.s64 = ctx.r10.s64 + 32668;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_823B20A8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823b20cc
	if (cr0.eq) goto loc_823B20CC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823b20a8
	if (cr6.eq) goto loc_823B20A8;
loc_823B20CC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823b21c4
	if (!cr0.eq) goto loc_823B21C4;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b20e8
	if (cr6.lt) goto loc_823B20E8;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b20ec
	goto loc_823B20EC;
loc_823B20E8:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_823B20EC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238b2b8
	ctx.lr = 0x823B20F8;
	sub_8238B2B8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x823b2128
	if (cr0.eq) goto loc_823B2128;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B2104:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b2104
	if (!cr6.eq) goto loc_823B2104;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,232
	ctx.r3.s64 = ctx.r31.s64 + 232;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B2128;
	sub_821BB018(ctx, base);
loc_823B2128:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b213c
	if (cr6.lt) goto loc_823B213C;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b2140
	goto loc_823B2140;
loc_823B213C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_823B2140:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238b348
	ctx.lr = 0x823B214C;
	sub_8238B348(ctx, base);
	// sth r3,260(r31)
	PPC_STORE_U16(ctx.r31.u32 + 260, ctx.r3.u16);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2168
	if (cr6.lt) goto loc_823B2168;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x823b216c
	goto loc_823B216C;
loc_823B2168:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_823B216C:
	// lwz r10,252(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// addi r11,r31,232
	ctx.r11.s64 = ctx.r31.s64 + 232;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b2180
	if (cr6.lt) goto loc_823B2180;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B2180:
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// lwz r10,20(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// sth r3,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r3.u16);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// blt cr6,0x823b21a4
	if (cr6.lt) goto loc_823B21A4;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b21a8
	goto loc_823B21A8;
loc_823B21A4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823B21A8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8238acd0
	ctx.lr = 0x823B21B0;
	sub_8238ACD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b21cc
	if (cr0.eq) goto loc_823B21CC;
loc_823B21B8:
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r11,r11,8696
	ctx.r11.s64 = ctx.r11.s64 + 8696;
	// b 0x823b21e4
	goto loc_823B21E4;
loc_823B21C4:
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x823b21b8
	if (cr6.eq) goto loc_823B21B8;
loc_823B21CC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19808
	ctx.r4.s64 = ctx.r11.s64 + -19808;
	// bl 0x823b2520
	ctx.lr = 0x823B21DC;
	sub_823B2520(ctx, base);
loc_823B21DC:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
loc_823B21E4:
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r27,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r27.u32);
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B21F8"))) PPC_WEAK_FUNC(sub_823B21F8);
PPC_FUNC_IMPL(__imp__sub_823B21F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B2200;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r3,148
	ctx.r28.s64 = ctx.r3.s64 + 148;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2220
	if (cr6.lt) goto loc_823B2220;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b2224
	goto loc_823B2224;
loc_823B2220:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823B2224:
	// lwz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// addi r29,r31,204
	ctx.r29.s64 = ctx.r31.s64 + 204;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b223c
	if (cr6.lt) goto loc_823B223C;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b2240
	goto loc_823B2240;
loc_823B223C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_823B2240:
	// bl 0x8238ae88
	ctx.lr = 0x823B2244;
	sub_8238AE88(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x823b2394
	if (cr6.eq) goto loc_823B2394;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x823b22b4
	if (cr6.eq) goto loc_823B22B4;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x823b22a8
	if (cr6.eq) goto loc_823B22A8;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x823b229c
	if (cr6.eq) goto loc_823B229C;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x823b2290
	if (cr6.eq) goto loc_823B2290;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x823b2284
	if (cr6.eq) goto loc_823B2284;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// b 0x823b2378
	goto loc_823B2378;
loc_823B2284:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// b 0x823b2378
	goto loc_823B2378;
loc_823B2290:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// b 0x823b2374
	goto loc_823B2374;
loc_823B229C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// b 0x823b2374
	goto loc_823B2374;
loc_823B22A8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// b 0x823b2374
	goto loc_823B2374;
loc_823B22B4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r30,r31,176
	ctx.r30.s64 = ctx.r31.s64 + 176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821bb018
	ctx.lr = 0x823B22CC;
	sub_821BB018(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B22E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b236c
	if (!cr6.eq) goto loc_823B236C;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2304
	if (cr6.lt) goto loc_823B2304;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b2308
	goto loc_823B2308;
loc_823B2304:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_823B2308:
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b231c
	if (cr6.lt) goto loc_823B231C;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b2320
	goto loc_823B2320;
loc_823B231C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_823B2320:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x823b2330
	if (!cr6.eq) goto loc_823B2330;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x823b234c
	goto loc_823B234C;
loc_823B2330:
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2344
	if (cr6.lt) goto loc_823B2344;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x823b2348
	goto loc_823B2348;
loc_823B2344:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_823B2348:
	// bl 0x8238af10
	ctx.lr = 0x823B234C;
	sub_8238AF10(ctx, base);
loc_823B234C:
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x823b236c
	if (cr6.lt) goto loc_823B236C;
	// bl 0x822dca78
	ctx.lr = 0x823B235C;
	sub_822DCA78(ctx, base);
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// addi r10,r10,9120
	ctx.r10.s64 = ctx.r10.s64 + 9120;
	// b 0x823b2384
	goto loc_823B2384;
loc_823B236C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
loc_823B2374:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823B2378:
	// bl 0x823b2520
	ctx.lr = 0x823B237C;
	sub_823B2520(ctx, base);
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
loc_823B2384:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_823B2394:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B239C"))) PPC_WEAK_FUNC(sub_823B239C);
PPC_FUNC_IMPL(__imp__sub_823B239C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B23A0"))) PPC_WEAK_FUNC(sub_823B23A0);
PPC_FUNC_IMPL(__imp__sub_823B23A0) {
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
	// lbz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 112);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b23dc
	if (!cr6.eq) goto loc_823B23DC;
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// stw r30,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r30.u32);
	// stw r30,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r30.u32);
	// addi r11,r11,9360
	ctx.r11.s64 = ctx.r11.s64 + 9360;
	// stw r11,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r11.u32);
loc_823B23DC:
	// lwz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// addi r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 + 148;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b23f4
	if (cr6.lt) goto loc_823B23F4;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823b23f8
	goto loc_823B23F8;
loc_823B23F4:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_823B23F8:
	// lwz r10,224(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// addi r11,r31,204
	ctx.r11.s64 = ctx.r31.s64 + 204;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b240c
	if (cr6.lt) goto loc_823B240C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B240C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8238ae88
	ctx.lr = 0x823B2414;
	sub_8238AE88(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x823b2440
	if (!cr6.eq) goto loc_823B2440;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x823b2520
	ctx.lr = 0x823B242C;
	sub_823B2520(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_823B2440:
	// bl 0x822dca78
	ctx.lr = 0x823B2444;
	sub_822DCA78(ctx, base);
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,50000
	cr6.compare<uint32_t>(ctx.r11.u32, 50000, xer);
	// ble cr6,0x823b2478
	if (!cr6.gt) goto loc_823B2478;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// bl 0x823b2520
	ctx.lr = 0x823B2464;
	sub_823B2520(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// addi r11,r11,-26200
	ctx.r11.s64 = ctx.r11.s64 + -26200;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_823B2478:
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

__attribute__((alias("__imp__sub_823B2490"))) PPC_WEAK_FUNC(sub_823B2490);
PPC_FUNC_IMPL(__imp__sub_823B2490) {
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
	// lwz r10,168(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 + 148;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b24bc
	if (cr6.lt) goto loc_823B24BC;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823b24c0
	goto loc_823B24C0;
loc_823B24BC:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_823B24C0:
	// lwz r10,224(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 224);
	// addi r11,r31,204
	ctx.r11.s64 = ctx.r31.s64 + 204;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b24d4
	if (cr6.lt) goto loc_823B24D4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B24D4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8238ae88
	ctx.lr = 0x823B24DC;
	sub_8238AE88(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x823b250c
	if (!cr6.eq) goto loc_823B250C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x823b2520
	ctx.lr = 0x823B24F4;
	sub_823B2520(ctx, base);
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-26200
	ctx.r10.s64 = ctx.r10.s64 + -26200;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_823B250C:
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

__attribute__((alias("__imp__sub_823B2520"))) PPC_WEAK_FUNC(sub_823B2520);
PPC_FUNC_IMPL(__imp__sub_823B2520) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B2540:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b2540
	if (!cr6.eq) goto loc_823B2540;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r30,268
	ctx.r3.s64 = ctx.r30.s64 + 268;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B2568;
	sub_821BB018(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B2580;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_823B2598"))) PPC_WEAK_FUNC(sub_823B2598);
PPC_FUNC_IMPL(__imp__sub_823B2598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x823B25A0;
	__savegprlr_24(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8239f340
	ctx.lr = 0x823B25AC;
	sub_8239F340(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,-16396
	ctx.r11.s64 = ctx.r11.s64 + -16396;
	// stw r29,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r29.u32);
	// addi r27,r31,108
	ctx.r27.s64 = ctx.r31.s64 + 108;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r29,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r29.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B25D8;
	sub_821BABE8(ctx, base);
	// addi r26,r31,136
	ctx.r26.s64 = ctx.r31.s64 + 136;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B25EC;
	sub_821BABE8(ctx, base);
	// addi r28,r31,164
	ctx.r28.s64 = ctx.r31.s64 + 164;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B2600;
	sub_821BABE8(ctx, base);
	// sth r29,192(r31)
	PPC_STORE_U16(ctx.r31.u32 + 192, ctx.r29.u16);
	// stw r29,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r29.u32);
	// addi r25,r31,200
	ctx.r25.s64 = ctx.r31.s64 + 200;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r24,r31,196
	ctx.r24.s64 = ctx.r31.s64 + 196;
	// bl 0x821babe8
	ctx.lr = 0x823B2620;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B2638;
	sub_821BB018(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B2648;
	sub_821BB018(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B2658;
	sub_821BB018(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B2668;
	sub_821BB018(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B2678;
	sub_821BABE8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,36
	ctx.r4.s64 = ctx.r31.s64 + 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb0d8
	ctx.lr = 0x823B268C;
	sub_821BB0D8(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// li r3,16
	ctx.r3.s64 = 16;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b26c0
	if (cr6.eq) goto loc_823B26C0;
	// bl 0x821b0158
	ctx.lr = 0x823B26A0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b26dc
	if (cr0.eq) goto loc_823B26DC;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823b26d0
	if (!cr6.lt) goto loc_823B26D0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// b 0x823b26d0
	goto loc_823B26D0;
loc_823B26C0:
	// bl 0x821b0158
	ctx.lr = 0x823B26C4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b26dc
	if (cr0.eq) goto loc_823B26DC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_823B26D0:
	// bl 0x82922260
	ctx.lr = 0x823B26D4;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x823b26e0
	goto loc_823B26E0;
loc_823B26DC:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_823B26E0:
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// stw r29,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r29.u32);
	// stw r29,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r29.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,10400
	ctx.r11.s64 = ctx.r11.s64 + 10400;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// addi r5,r10,-22532
	ctx.r5.s64 = ctx.r10.s64 + -22532;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922470
	ctx.lr = 0x823B270C;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b2728
	if (!cr0.eq) goto loc_823B2728;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r4,r11,32556
	ctx.r4.s64 = ctx.r11.s64 + 32556;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B2728;
	sub_821BB018(ctx, base);
loc_823B2728:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-19840
	ctx.r5.s64 = ctx.r11.s64 + -19840;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922470
	ctx.lr = 0x823B2740;
	sub_82922470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b275c
	if (!cr0.eq) goto loc_823B275C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb018
	ctx.lr = 0x823B275C;
	sub_821BB018(ctx, base);
loc_823B275C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r11,-16492
	ctx.r5.s64 = ctx.r11.s64 + -16492;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922520
	ctx.lr = 0x823B2774;
	sub_82922520(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b2784
	if (!cr0.eq) goto loc_823B2784;
	// li r11,20
	ctx.r11.s64 = 20;
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
loc_823B2784:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823b279c
	if (cr6.eq) goto loc_823B279C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x823B2794;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B279C;
	sub_82A10550(ctx, base);
loc_823B279C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B27AC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B27B8"))) PPC_WEAK_FUNC(sub_823B27B8);
PPC_FUNC_IMPL(__imp__sub_823B27B8) {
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
	// bl 0x823b2810
	ctx.lr = 0x823B27D8;
	sub_823B2810(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b27f0
	if (cr0.eq) goto loc_823B27F0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823b27f0
	if (cr6.eq) goto loc_823B27F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B27F0;
	sub_82A10550(ctx, base);
loc_823B27F0:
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

__attribute__((alias("__imp__sub_823B280C"))) PPC_WEAK_FUNC(sub_823B280C);
PPC_FUNC_IMPL(__imp__sub_823B280C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B2810"))) PPC_WEAK_FUNC(sub_823B2810);
PPC_FUNC_IMPL(__imp__sub_823B2810) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r3,200
	ctx.r3.s64 = ctx.r3.s64 + 200;
	// addi r11,r11,-16396
	ctx.r11.s64 = ctx.r11.s64 + -16396;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B2840;
	sub_821BABE8(ctx, base);
	// addi r3,r31,164
	ctx.r3.s64 = ctx.r31.s64 + 164;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B2850;
	sub_821BABE8(ctx, base);
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B2860;
	sub_821BABE8(ctx, base);
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x823B2870;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8238fba0
	ctx.lr = 0x823B2878;
	sub_8238FBA0(ctx, base);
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

__attribute__((alias("__imp__sub_823B288C"))) PPC_WEAK_FUNC(sub_823B288C);
PPC_FUNC_IMPL(__imp__sub_823B288C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B2890"))) PPC_WEAK_FUNC(sub_823B2890);
PPC_FUNC_IMPL(__imp__sub_823B2890) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_823B289C"))) PPC_WEAK_FUNC(sub_823B289C);
PPC_FUNC_IMPL(__imp__sub_823B289C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B28A0"))) PPC_WEAK_FUNC(sub_823B28A0);
PPC_FUNC_IMPL(__imp__sub_823B28A0) {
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
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b28f8
	if (cr6.eq) goto loc_823B28F8;
	// lwz r10,220(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 220);
	// addi r11,r3,200
	ctx.r11.s64 = ctx.r3.s64 + 200;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b28d4
	if (cr6.lt) goto loc_823B28D4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B28D4:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B28EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// addi r10,r10,11488
	ctx.r10.s64 = ctx.r10.s64 + 11488;
	// b 0x823b2900
	goto loc_823B2900;
loc_823B28F8:
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// addi r10,r10,10536
	ctx.r10.s64 = ctx.r10.s64 + 10536;
loc_823B2900:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_823B2924"))) PPC_WEAK_FUNC(sub_823B2924);
PPC_FUNC_IMPL(__imp__sub_823B2924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B2928"))) PPC_WEAK_FUNC(sub_823B2928);
PPC_FUNC_IMPL(__imp__sub_823B2928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B2930;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r3,108
	ctx.r28.s64 = ctx.r3.s64 + 108;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2950
	if (cr6.lt) goto loc_823B2950;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b2954
	goto loc_823B2954;
loc_823B2950:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_823B2954:
	// bl 0x823965f0
	ctx.lr = 0x823B2958;
	sub_823965F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823b2978
	if (!cr0.eq) goto loc_823B2978;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19808
	ctx.r4.s64 = ctx.r11.s64 + -19808;
	// bl 0x823b2d60
	ctx.lr = 0x823B2970;
	sub_823B2D60(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x823b2b3c
	goto loc_823B2B3C;
loc_823B2978:
	// lwz r6,156(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// addi r29,r31,136
	ctx.r29.s64 = ctx.r31.s64 + 136;
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// blt cr6,0x823b2990
	if (cr6.lt) goto loc_823B2990;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b2994
	goto loc_823B2994;
loc_823B2990:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_823B2994:
	// bl 0x8238ca00
	ctx.lr = 0x823B2998;
	sub_8238CA00(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bge cr6,0x823b29ac
	if (!cr6.lt) goto loc_823B29AC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_823B29AC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b2b2c
	if (cr0.eq) goto loc_823B2B2C;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b29c8
	if (cr6.lt) goto loc_823B29C8;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b29cc
	goto loc_823B29CC;
loc_823B29C8:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823B29CC:
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// blt cr6,0x823b29dc
	if (cr6.lt) goto loc_823B29DC;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b29e0
	goto loc_823B29E0;
loc_823B29DC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_823B29E0:
	// bl 0x8238ae88
	ctx.lr = 0x823B29E4;
	sub_8238AE88(ctx, base);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b29f8
	if (cr6.lt) goto loc_823B29F8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// b 0x823b29fc
	goto loc_823B29FC;
loc_823B29F8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823B29FC:
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r30,r10,32668
	ctx.r30.s64 = ctx.r10.s64 + 32668;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_823B2A08:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x823b2a2c
	if (cr0.eq) goto loc_823B2A2C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823b2a08
	if (cr6.eq) goto loc_823B2A08;
loc_823B2A2C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823b2b24
	if (!cr0.eq) goto loc_823B2B24;
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2a48
	if (cr6.lt) goto loc_823B2A48;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b2a4c
	goto loc_823B2A4C;
loc_823B2A48:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_823B2A4C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238b2b8
	ctx.lr = 0x823B2A58;
	sub_8238B2B8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x823b2a88
	if (cr0.eq) goto loc_823B2A88;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B2A64:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b2a64
	if (!cr6.eq) goto loc_823B2A64;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,164
	ctx.r3.s64 = ctx.r31.s64 + 164;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B2A88;
	sub_821BB018(ctx, base);
loc_823B2A88:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2a9c
	if (cr6.lt) goto loc_823B2A9C;
	// lwz r5,0(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b2aa0
	goto loc_823B2AA0;
loc_823B2A9C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_823B2AA0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238b348
	ctx.lr = 0x823B2AAC;
	sub_8238B348(ctx, base);
	// sth r3,192(r31)
	PPC_STORE_U16(ctx.r31.u32 + 192, ctx.r3.u16);
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b2ac8
	if (cr6.lt) goto loc_823B2AC8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x823b2acc
	goto loc_823B2ACC;
loc_823B2AC8:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_823B2ACC:
	// lwz r10,184(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// addi r11,r31,164
	ctx.r11.s64 = ctx.r31.s64 + 164;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b2ae0
	if (cr6.lt) goto loc_823B2AE0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B2AE0:
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r11,196(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	// lwz r10,20(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// sth r3,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r3.u16);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// blt cr6,0x823b2b04
	if (cr6.lt) goto loc_823B2B04;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x823b2b08
	goto loc_823B2B08;
loc_823B2B04:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_823B2B08:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8238acd0
	ctx.lr = 0x823B2B10;
	sub_8238ACD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b2b2c
	if (cr0.eq) goto loc_823B2B2C;
loc_823B2B18:
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r11,r11,11096
	ctx.r11.s64 = ctx.r11.s64 + 11096;
	// b 0x823b2b44
	goto loc_823B2B44;
loc_823B2B24:
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x823b2b18
	if (cr6.eq) goto loc_823B2B18;
loc_823B2B2C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19808
	ctx.r4.s64 = ctx.r11.s64 + -19808;
	// bl 0x823b2d60
	ctx.lr = 0x823B2B3C;
	sub_823B2D60(ctx, base);
loc_823B2B3C:
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r11,r11,11488
	ctx.r11.s64 = ctx.r11.s64 + 11488;
loc_823B2B44:
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r27,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r27.u32);
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B2B58"))) PPC_WEAK_FUNC(sub_823B2B58);
PPC_FUNC_IMPL(__imp__sub_823B2B58) {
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
	// lwz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,108
	ctx.r11.s64 = ctx.r3.s64 + 108;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b2b84
	if (cr6.lt) goto loc_823B2B84;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823b2b88
	goto loc_823B2B88;
loc_823B2B84:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_823B2B88:
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// addi r11,r31,136
	ctx.r11.s64 = ctx.r31.s64 + 136;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b2b9c
	if (cr6.lt) goto loc_823B2B9C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B2B9C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8238ae88
	ctx.lr = 0x823B2BA4;
	sub_8238AE88(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x823b2c3c
	if (cr6.eq) goto loc_823B2C3C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x823b2c24
	if (cr6.eq) goto loc_823B2C24;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x823b2c1c
	if (cr6.eq) goto loc_823B2C1C;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x823b2c0c
	if (cr6.eq) goto loc_823B2C0C;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x823b2bfc
	if (cr6.eq) goto loc_823B2BFC;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x823b2bf0
	if (cr6.eq) goto loc_823B2BF0;
loc_823B2BD8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
loc_823B2BE0:
	// bl 0x823b2d60
	ctx.lr = 0x823B2BE4;
	sub_823B2D60(ctx, base);
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// addi r10,r10,11488
	ctx.r10.s64 = ctx.r10.s64 + 11488;
	// b 0x823b2c2c
	goto loc_823B2C2C;
loc_823B2BF0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// b 0x823b2be0
	goto loc_823B2BE0;
loc_823B2BFC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// b 0x823b2be0
	goto loc_823B2BE0;
loc_823B2C0C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// b 0x823b2be0
	goto loc_823B2BE0;
loc_823B2C1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x823b2bd8
	goto loc_823B2BD8;
loc_823B2C24:
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// addi r10,r10,11344
	ctx.r10.s64 = ctx.r10.s64 + 11344;
loc_823B2C2C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_823B2C3C:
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

__attribute__((alias("__imp__sub_823B2C50"))) PPC_WEAK_FUNC(sub_823B2C50);
PPC_FUNC_IMPL(__imp__sub_823B2C50) {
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
	// lwz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,108
	ctx.r11.s64 = ctx.r3.s64 + 108;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b2c7c
	if (cr6.lt) goto loc_823B2C7C;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823b2c80
	goto loc_823B2C80;
loc_823B2C7C:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_823B2C80:
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// addi r11,r31,136
	ctx.r11.s64 = ctx.r31.s64 + 136;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b2c94
	if (cr6.lt) goto loc_823B2C94;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B2C94:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8238ae88
	ctx.lr = 0x823B2C9C;
	sub_8238AE88(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x823b2ccc
	if (!cr6.eq) goto loc_823B2CCC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x823b2d60
	ctx.lr = 0x823B2CB4;
	sub_823B2D60(ctx, base);
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11488
	ctx.r10.s64 = ctx.r10.s64 + 11488;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_823B2CCC:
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

__attribute__((alias("__imp__sub_823B2CE0"))) PPC_WEAK_FUNC(sub_823B2CE0);
PPC_FUNC_IMPL(__imp__sub_823B2CE0) {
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
	// lwz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,108
	ctx.r11.s64 = ctx.r3.s64 + 108;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b2d0c
	if (cr6.lt) goto loc_823B2D0C;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x823b2d10
	goto loc_823B2D10;
loc_823B2D0C:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_823B2D10:
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// addi r11,r31,136
	ctx.r11.s64 = ctx.r31.s64 + 136;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x823b2d24
	if (cr6.lt) goto loc_823B2D24;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B2D24:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8238ae88
	ctx.lr = 0x823B2D2C;
	sub_8238AE88(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x823b2d4c
	if (!cr6.eq) goto loc_823B2D4C;
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11344
	ctx.r10.s64 = ctx.r10.s64 + 11344;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r10,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_823B2D4C:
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

__attribute__((alias("__imp__sub_823B2D60"))) PPC_WEAK_FUNC(sub_823B2D60);
PPC_FUNC_IMPL(__imp__sub_823B2D60) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B2D80:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b2d80
	if (!cr6.eq) goto loc_823B2D80;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r30,200
	ctx.r3.s64 = ctx.r30.s64 + 200;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B2DA8;
	sub_821BB018(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B2DC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_823B2DD8"))) PPC_WEAK_FUNC(sub_823B2DD8);
PPC_FUNC_IMPL(__imp__sub_823B2DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B2DE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,96(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-31356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31356);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b2e14
	if (cr0.eq) goto loc_823B2E14;
loc_823B2DFC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x823b2ec0
	if (cr6.eq) goto loc_823B2EC0;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b2dfc
	if (!cr6.eq) goto loc_823B2DFC;
loc_823B2E14:
	// li r29,0
	ctx.r29.s64 = 0;
loc_823B2E18:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823b2ed0
	if (cr6.eq) goto loc_823B2ED0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823b2ed0
	if (cr6.eq) goto loc_823B2ED0;
	// lwz r11,20(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823b2ed0
	if (!cr6.eq) goto loc_823B2ED0;
	// lwz r31,64(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 64);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823b2ec8
	if (cr6.eq) goto loc_823B2EC8;
	// li r5,188
	ctx.r5.s64 = 188;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B2E54;
	sub_82A0FBE0(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r4,r31,148
	ctx.r4.s64 = ctx.r31.s64 + 148;
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// stb r11,57(r30)
	PPC_STORE_U8(ctx.r30.u32 + 57, ctx.r11.u8);
	// lbz r11,9(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9);
	// stb r11,58(r30)
	PPC_STORE_U8(ctx.r30.u32 + 58, ctx.r11.u8);
	// bl 0x82a11f80
	ctx.lr = 0x823B2E84;
	sub_82A11F80(ctx, base);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r4,r31,197
	ctx.r4.s64 = ctx.r31.s64 + 197;
	// addi r3,r30,59
	ctx.r3.s64 = ctx.r30.s64 + 59;
	// bl 0x82a11f80
	ctx.lr = 0x823B2E94;
	sub_82A11F80(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,64(r29)
	PPC_STORE_U32(ctx.r29.u32 + 64, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x823B2EA4;
	sub_82A10550(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_823B2EB8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_823B2EC0:
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// b 0x823b2e18
	goto loc_823B2E18;
loc_823B2EC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b2eb8
	goto loc_823B2EB8;
loc_823B2ED0:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x823b2eb8
	goto loc_823B2EB8;
}

__attribute__((alias("__imp__sub_823B2ED8"))) PPC_WEAK_FUNC(sub_823B2ED8);
PPC_FUNC_IMPL(__imp__sub_823B2ED8) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_823B2EF4:
	// li r11,16
	ctx.r11.s64 = 16;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwz r4,92(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B2F24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x823b2f74
	if (!cr0.gt) goto loc_823B2F74;
	// lwz r11,-31356(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31356);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b2f54
	if (cr0.eq) goto loc_823B2F54;
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
loc_823B2F3C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x823b2f58
	if (cr6.eq) goto loc_823B2F58;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b2f3c
	if (!cr6.eq) goto loc_823B2F3C;
loc_823B2F54:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823B2F58:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b2ef4
	if (cr6.eq) goto loc_823B2EF4;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,92(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823c88e0
	ctx.lr = 0x823B2F70;
	sub_823C88E0(ctx, base);
	// b 0x823b2ef4
	goto loc_823B2EF4;
loc_823B2F74:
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

__attribute__((alias("__imp__sub_823B2F8C"))) PPC_WEAK_FUNC(sub_823B2F8C);
PPC_FUNC_IMPL(__imp__sub_823B2F8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B2F90"))) PPC_WEAK_FUNC(sub_823B2F90);
PPC_FUNC_IMPL(__imp__sub_823B2F90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B2FA8"))) PPC_WEAK_FUNC(sub_823B2FA8);
PPC_FUNC_IMPL(__imp__sub_823B2FA8) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,-31360(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31360, ctx.r11.u32);
	// bl 0x823b2ed8
	ctx.lr = 0x823B2FC8;
	sub_823B2ED8(ctx, base);
	// bl 0x823c7f80
	ctx.lr = 0x823B2FCC;
	sub_823C7F80(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B2FDC"))) PPC_WEAK_FUNC(sub_823B2FDC);
PPC_FUNC_IMPL(__imp__sub_823B2FDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B2FE0"))) PPC_WEAK_FUNC(sub_823B2FE0);
PPC_FUNC_IMPL(__imp__sub_823B2FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B2FE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823b3074
	if (cr6.lt) goto loc_823B3074;
	// bne cr6,0x823b305c
	if (!cr6.eq) goto loc_823B305C;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,-31356(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -31356);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,-31360(r8)
	PPC_STORE_U32(ctx.r8.u32 + -31360, ctx.r10.u32);
	// beq 0x823b303c
	if (cr0.eq) goto loc_823B303C;
	// lwz r10,96(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
loc_823B3024:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x823b3040
	if (cr6.eq) goto loc_823B3040;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b3024
	if (!cr6.eq) goto loc_823B3024;
loc_823B303C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823B3040:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b3054
	if (cr6.eq) goto loc_823B3054;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823b3064
	if (!cr6.eq) goto loc_823B3064;
loc_823B3054:
	// lwz r3,96(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// bl 0x823c83c8
	ctx.lr = 0x823B305C;
	sub_823C83C8(ctx, base);
loc_823B305C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823b311c
	goto loc_823B311C;
loc_823B3064:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823b2ed8
	ctx.lr = 0x823B306C;
	sub_823B2ED8(ctx, base);
	// bl 0x823c7f80
	ctx.lr = 0x823B3070;
	sub_823C7F80(ctx, base);
	// b 0x823b3118
	goto loc_823B3118;
loc_823B3074:
	// lwz r11,84(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 84);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lwz r10,96(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 96);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r31,-31356(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + -31356);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// stw r11,-31360(r8)
	PPC_STORE_U32(ctx.r8.u32 + -31360, ctx.r11.u32);
	// beq 0x823b30b4
	if (cr0.eq) goto loc_823B30B4;
loc_823B309C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x823b30b8
	if (cr6.eq) goto loc_823B30B8;
	// lwz r31,56(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x823b309c
	if (!cr6.eq) goto loc_823B309C;
loc_823B30B4:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_823B30B8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823b3110
	if (cr6.eq) goto loc_823B3110;
	// li r11,3
	ctx.r11.s64 = 3;
	// lwz r30,60(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r29,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r29.u32);
	// b 0x823b30e4
	goto loc_823B30E4;
loc_823B30D8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r30,336(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// bl 0x82a10550
	ctx.lr = 0x823B30E4;
	sub_82A10550(ctx, base);
loc_823B30E4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x823b30d8
	if (!cr6.eq) goto loc_823B30D8;
	// lwz r30,64(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// b 0x823b3100
	goto loc_823B3100;
loc_823B30F4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r30,336(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// bl 0x82a10550
	ctx.lr = 0x823B3100;
	sub_82A10550(ctx, base);
loc_823B3100:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x823b30f4
	if (!cr6.eq) goto loc_823B30F4;
	// stw r29,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r29.u32);
	// stw r29,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r29.u32);
loc_823B3110:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,104(r28)
	PPC_STORE_U32(ctx.r28.u32 + 104, ctx.r11.u32);
loc_823B3118:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B311C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B3124"))) PPC_WEAK_FUNC(sub_823B3124);
PPC_FUNC_IMPL(__imp__sub_823B3124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3128"))) PPC_WEAK_FUNC(sub_823B3128);
PPC_FUNC_IMPL(__imp__sub_823B3128) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823B3130;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x821b1c50
	ctx.lr = 0x823B314C;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,-16308
	ctx.r11.s64 = ctx.r11.s64 + -16308;
	// addi r10,r10,-16368
	ctx.r10.s64 = ctx.r10.s64 + -16368;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x823B316C;
	sub_821B0158(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b3194
	if (cr0.eq) goto loc_823B3194;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r9,r11,-16356
	ctx.r9.s64 = ctx.r11.s64 + -16356;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// b 0x823b3198
	goto loc_823B3198;
loc_823B3194:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823B3198:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0158
	ctx.lr = 0x823B31A4;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823b3200
	if (cr0.eq) goto loc_823B3200;
	// bl 0x823c3880
	ctx.lr = 0x823B31B0;
	sub_823C3880(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c3998
	ctx.lr = 0x823B31BC;
	sub_823C3998(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// lwz r26,0(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82a0fbe0
	ctx.lr = 0x823B31D4;
	sub_82A0FBE0(ctx, base);
	// stb r29,80(r30)
	PPC_STORE_U8(ctx.r30.u32 + 80, ctx.r29.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r29.u32);
	// stw r29,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r29.u32);
	// stw r29,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r29.u32);
	// sth r10,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r10.u16);
	// stw r26,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r26.u32);
	// sth r28,2(r30)
	PPC_STORE_U16(ctx.r30.u32 + 2, ctx.r28.u16);
	// b 0x823b3204
	goto loc_823B3204;
loc_823B3200:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823B3204:
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// li r3,4096
	ctx.r3.s64 = 4096;
	// bl 0x821b0158
	ctx.lr = 0x823B3210;
	sub_821B0158(ctx, base);
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B3230;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r4,-32764
	ctx.r4.s64 = -2147221504;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,26238
	ctx.r4.u64 = ctx.r4.u64 | 26238;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82a36b58
	ctx.lr = 0x823B3250;
	sub_82A36B58(ctx, base);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r11,-31360(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31360, ctx.r11.u32);
	// bl 0x823c8488
	ctx.lr = 0x823B326C;
	sub_823C8488(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,-31908(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31908, ctx.r31.u32);
	// stw r29,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r29.u32);
	// stw r29,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r29.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B328C"))) PPC_WEAK_FUNC(sub_823B328C);
PPC_FUNC_IMPL(__imp__sub_823B328C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3290"))) PPC_WEAK_FUNC(sub_823B3290);
PPC_FUNC_IMPL(__imp__sub_823B3290) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B3298;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r10,-16308
	ctx.r10.s64 = ctx.r10.s64 + -16308;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r10,-31908(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31908);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bne cr6,0x823b32cc
	if (!cr6.eq) goto loc_823B32CC;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,-31908(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31908, ctx.r30.u32);
loc_823B32CC:
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b32dc
	if (cr6.eq) goto loc_823B32DC;
	// bl 0x82a10550
	ctx.lr = 0x823B32DC;
	sub_82A10550(ctx, base);
loc_823B32DC:
	// lwz r3,88(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b32fc
	if (cr6.eq) goto loc_823B32FC;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x823B32FC;
	sub_82A10550(ctx, base);
loc_823B32FC:
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b331c
	if (cr6.eq) goto loc_823B331C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B331C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B331C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x823B3324;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b3334
	if (cr0.eq) goto loc_823B3334;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B3334;
	sub_82A10550(ctx, base);
loc_823B3334:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B3340"))) PPC_WEAK_FUNC(sub_823B3340);
PPC_FUNC_IMPL(__imp__sub_823B3340) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-15548
	ctx.r11.s64 = ctx.r11.s64 + -15548;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823c3470
	ctx.lr = 0x823B336C;
	sub_823C3470(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b337c
	if (cr0.eq) goto loc_823B337C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B337C;
	sub_82A10550(ctx, base);
loc_823B337C:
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

__attribute__((alias("__imp__sub_823B3398"))) PPC_WEAK_FUNC(sub_823B3398);
PPC_FUNC_IMPL(__imp__sub_823B3398) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,-31904(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -31904);
	// stb r11,-31911(r9)
	PPC_STORE_U8(ctx.r9.u32 + -31911, ctx.r11.u8);
	// stw r10,-31900(r8)
	PPC_STORE_U32(ctx.r8.u32 + -31900, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b33e4
	if (cr6.eq) goto loc_823B33E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B33E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B33E4:
	// li r3,32648
	ctx.r3.s64 = 32648;
	// bl 0x821b0158
	ctx.lr = 0x823B33EC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b33fc
	if (cr0.eq) goto loc_823B33FC;
	// bl 0x823b3910
	ctx.lr = 0x823B33F8;
	sub_823B3910(ctx, base);
	// b 0x823b3400
	goto loc_823B3400;
loc_823B33FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B3400:
	// stw r3,-31904(r31)
	PPC_STORE_U32(ctx.r31.u32 + -31904, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_823B3418"))) PPC_WEAK_FUNC(sub_823B3418);
PPC_FUNC_IMPL(__imp__sub_823B3418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b3444
	if (cr6.eq) goto loc_823B3444;
	// lwz r10,504(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 504);
	// li r11,7
	ctx.r11.s64 = 7;
	// srawi r9,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// adde r3,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_823B3444:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B344C"))) PPC_WEAK_FUNC(sub_823B344C);
PPC_FUNC_IMPL(__imp__sub_823B344C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3450"))) PPC_WEAK_FUNC(sub_823B3450);
PPC_FUNC_IMPL(__imp__sub_823B3450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b3474
	if (cr6.eq) goto loc_823B3474;
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_823B3474:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B347C"))) PPC_WEAK_FUNC(sub_823B347C);
PPC_FUNC_IMPL(__imp__sub_823B347C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3480"))) PPC_WEAK_FUNC(sub_823B3480);
PPC_FUNC_IMPL(__imp__sub_823B3480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b34d0
	if (cr6.eq) goto loc_823B34D0;
	// lbz r10,19320(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823b34d0
	if (cr0.eq) goto loc_823B34D0;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// mulli r9,r8,960
	ctx.r9.s64 = ctx.r8.s64 * 960;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,18992(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 18992);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x823b34d0
	if (!cr6.eq) goto loc_823B34D0;
	// mulli r10,r10,960
	ctx.r10.s64 = ctx.r10.s64 * 960;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addic. r11,r11,18768
	xer.ca = ctx.r11.u32 > 4294948527;
	ctx.r11.s64 = ctx.r11.s64 + 18768;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b34d0
	if (cr0.eq) goto loc_823B34D0;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// blr 
	return;
loc_823B34D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B34D8"))) PPC_WEAK_FUNC(sub_823B34D8);
PPC_FUNC_IMPL(__imp__sub_823B34D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b3528
	if (cr6.eq) goto loc_823B3528;
	// lbz r10,19320(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823b3528
	if (cr0.eq) goto loc_823B3528;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// mulli r9,r8,960
	ctx.r9.s64 = ctx.r8.s64 * 960;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,18992(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 18992);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x823b3528
	if (!cr6.eq) goto loc_823B3528;
	// mulli r10,r10,960
	ctx.r10.s64 = ctx.r10.s64 * 960;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addic. r11,r11,18768
	xer.ca = ctx.r11.u32 > 4294948527;
	ctx.r11.s64 = ctx.r11.s64 + 18768;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b3528
	if (cr0.eq) goto loc_823B3528;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// rlwinm r3,r11,2,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// blr 
	return;
loc_823B3528:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B3530"))) PPC_WEAK_FUNC(sub_823B3530);
PPC_FUNC_IMPL(__imp__sub_823B3530) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm. r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// rlwinm. r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 224);
	// beq 0x823b3558
	if (cr0.eq) goto loc_823B3558;
	// stb r11,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r11.u8);
	// blr 
	return;
loc_823B3558:
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B3560"))) PPC_WEAK_FUNC(sub_823B3560);
PPC_FUNC_IMPL(__imp__sub_823B3560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// stb r11,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r11.u8);
	// lwz r3,-31904(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-32197
	ctx.r11.s64 = -2110062592;
	// addi r4,r11,13616
	ctx.r4.s64 = ctx.r11.s64 + 13616;
	// b 0x823b4080
	sub_823B4080(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B358C"))) PPC_WEAK_FUNC(sub_823B358C);
PPC_FUNC_IMPL(__imp__sub_823B358C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B3590"))) PPC_WEAK_FUNC(sub_823B3590);
PPC_FUNC_IMPL(__imp__sub_823B3590) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-31904(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -31904);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b35ec
	if (cr6.eq) goto loc_823B35EC;
	// lbz r11,-31911(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -31911);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b35d8
	if (cr0.eq) goto loc_823B35D8;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-31900(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31900);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-31900(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31900, ctx.r11.u32);
	// b 0x823b3608
	goto loc_823B3608;
loc_823B35D8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B35EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B35EC:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,-31904(r30)
	PPC_STORE_U32(ctx.r30.u32 + -31904, ctx.r11.u32);
	// stb r10,-31911(r31)
	PPC_STORE_U8(ctx.r31.u32 + -31911, ctx.r10.u8);
	// stw r9,-31900(r8)
	PPC_STORE_U32(ctx.r8.u32 + -31900, ctx.r9.u32);
loc_823B3608:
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

__attribute__((alias("__imp__sub_823B3620"))) PPC_WEAK_FUNC(sub_823B3620);
PPC_FUNC_IMPL(__imp__sub_823B3620) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r11,-16284
	ctx.r3.s64 = ctx.r11.s64 + -16284;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B362C"))) PPC_WEAK_FUNC(sub_823B362C);
PPC_FUNC_IMPL(__imp__sub_823B362C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3630"))) PPC_WEAK_FUNC(sub_823B3630);
PPC_FUNC_IMPL(__imp__sub_823B3630) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-16112
	ctx.r11.s64 = ctx.r11.s64 + -16112;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x823b365c
	if (cr0.eq) goto loc_823B365C;
	// bl 0x82a10550
	ctx.lr = 0x823B365C;
	sub_82A10550(ctx, base);
loc_823B365C:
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

__attribute__((alias("__imp__sub_823B3674"))) PPC_WEAK_FUNC(sub_823B3674);
PPC_FUNC_IMPL(__imp__sub_823B3674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3678"))) PPC_WEAK_FUNC(sub_823B3678);
PPC_FUNC_IMPL(__imp__sub_823B3678) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B3680;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,18232
	ctx.r30.s64 = ctx.r3.s64 + 18232;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B3694;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r10,r31,19952
	ctx.r10.s64 = ctx.r31.s64 + 19952;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B36A4:
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b36b4
	if (cr0.eq) goto loc_823B36B4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_823B36B4:
	// addi r10,r10,960
	ctx.r10.s64 = ctx.r10.s64 + 960;
	// bdnz 0x823b36a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B36A4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B36C4;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B36D0"))) PPC_WEAK_FUNC(sub_823B36D0);
PPC_FUNC_IMPL(__imp__sub_823B36D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B36D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,18232
	ctx.r30.s64 = ctx.r3.s64 + 18232;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x832539bc
	ctx.lr = 0x823B36F0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r31,19984
	ctx.r10.s64 = ctx.r31.s64 + 19984;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B36FC:
	// lbz r11,-32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b3718
	if (cr0.eq) goto loc_823B3718;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b3718
	if (!cr0.eq) goto loc_823B3718;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_823B3718:
	// addi r10,r10,960
	ctx.r10.s64 = ctx.r10.s64 + 960;
	// bdnz 0x823b36fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B36FC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B3728;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B3734"))) PPC_WEAK_FUNC(sub_823B3734);
PPC_FUNC_IMPL(__imp__sub_823B3734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3738"))) PPC_WEAK_FUNC(sub_823B3738);
PPC_FUNC_IMPL(__imp__sub_823B3738) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B3740;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x823B3750;
	sub_821B0158(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r27,-1
	ctx.r27.s64 = -1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b3778
	if (cr0.eq) goto loc_823B3778;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r27,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r27.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-16356
	ctx.r10.s64 = ctx.r10.s64 + -16356;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x823b377c
	goto loc_823B377C;
loc_823B3778:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_823B377C:
	// stw r31,504(r30)
	PPC_STORE_U32(ctx.r30.u32 + 504, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,512(r30)
	PPC_STORE_U32(ctx.r30.u32 + 512, ctx.r11.u32);
	// stb r31,19320(r30)
	PPC_STORE_U8(ctx.r30.u32 + 19320, ctx.r31.u8);
	// bl 0x823b4e30
	ctx.lr = 0x823B3790;
	sub_823B4E30(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r31,19316(r30)
	PPC_STORE_U32(ctx.r30.u32 + 19316, ctx.r31.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r31,19320(r30)
	PPC_STORE_U8(ctx.r30.u32 + 19320, ctx.r31.u8);
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// stw r31,19352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 19352, ctx.r31.u32);
	// addi r3,r30,19324
	ctx.r3.s64 = ctx.r30.s64 + 19324;
	// stw r31,18208(r30)
	PPC_STORE_U32(ctx.r30.u32 + 18208, ctx.r31.u32);
	// stb r28,16524(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16524, ctx.r28.u8);
	// stb r31,16525(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16525, ctx.r31.u8);
	// stb r31,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r31.u8);
	// stb r31,10(r30)
	PPC_STORE_U8(ctx.r30.u32 + 10, ctx.r31.u8);
	// bl 0x821bb018
	ctx.lr = 0x823B37CC;
	sub_821BB018(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r31,504(r30)
	PPC_STORE_U32(ctx.r30.u32 + 504, ctx.r31.u32);
	// addi r11,r30,27496
	ctx.r11.s64 = ctx.r30.s64 + 27496;
	// stw r31,508(r30)
	PPC_STORE_U32(ctx.r30.u32 + 508, ctx.r31.u32);
	// stb r28,19488(r30)
	PPC_STORE_U8(ctx.r30.u32 + 19488, ctx.r28.u8);
	// stb r31,32640(r30)
	PPC_STORE_U8(ctx.r30.u32 + 32640, ctx.r31.u8);
	// stb r31,19476(r30)
	PPC_STORE_U8(ctx.r30.u32 + 19476, ctx.r31.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r31,19477(r30)
	PPC_STORE_U8(ctx.r30.u32 + 19477, ctx.r31.u8);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stb r31,16526(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16526, ctx.r31.u8);
	// stb r31,16527(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16527, ctx.r31.u8);
	// stb r31,27516(r30)
	PPC_STORE_U8(ctx.r30.u32 + 27516, ctx.r31.u8);
loc_823B3800:
	// stw r31,-28(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28, ctx.r31.u32);
	// stw r31,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r31.u32);
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b3800
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B3800;
	// li r11,250
	ctx.r11.s64 = 250;
	// stw r31,516(r30)
	PPC_STORE_U32(ctx.r30.u32 + 516, ctx.r31.u32);
	// addi r10,r30,18316
	ctx.r10.s64 = ctx.r30.s64 + 18316;
	// stw r31,776(r30)
	PPC_STORE_U32(ctx.r30.u32 + 776, ctx.r31.u32);
	// stw r31,1036(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1036, ctx.r31.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r10,-4
	ctx.r11.s64 = ctx.r10.s64 + -4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_823B3830:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b3830
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B3830;
	// li r3,540
	ctx.r3.s64 = 540;
	// bl 0x821b0158
	ctx.lr = 0x823B3840;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x823b38c4
	if (cr0.eq) goto loc_823B38C4;
	// stw r31,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// addi r3,r29,36
	ctx.r3.s64 = ctx.r29.s64 + 36;
	// stw r31,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r31.u32);
	// li r4,4000
	ctx.r4.s64 = 4000;
	// stw r31,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r31.u32);
	// stb r28,64(r29)
	PPC_STORE_U8(ctx.r29.u32 + 64, ctx.r28.u8);
	// bl 0x83253eac
	ctx.lr = 0x823B3864;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// stb r28,96(r29)
	PPC_STORE_U8(ctx.r29.u32 + 96, ctx.r28.u8);
	// addi r3,r29,68
	ctx.r3.s64 = ctx.r29.s64 + 68;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// bl 0x83253eac
	ctx.lr = 0x823B3874;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// li r5,420
	ctx.r5.s64 = 420;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,100
	ctx.r3.s64 = ctx.r29.s64 + 100;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B3884;
	sub_82A0FBE0(ctx, base);
	// stw r31,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r31.u32);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stb r31,533(r29)
	PPC_STORE_U8(ctx.r29.u32 + 533, ctx.r31.u8);
	// stb r31,532(r29)
	PPC_STORE_U8(ctx.r29.u32 + 532, ctx.r31.u8);
	// bl 0x82a39588
	ctx.lr = 0x823B3898;
	sub_82A39588(ctx, base);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r3,536(r29)
	PPC_STORE_U32(ctx.r29.u32 + 536, ctx.r3.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// sth r31,520(r29)
	PPC_STORE_U16(ctx.r29.u32 + 520, ctx.r31.u16);
	// stw r31,524(r29)
	PPC_STORE_U32(ctx.r29.u32 + 524, ctx.r31.u32);
	// stw r27,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r27.u32);
	// stw r10,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r10.u32);
	// stb r31,534(r29)
	PPC_STORE_U8(ctx.r29.u32 + 534, ctx.r31.u8);
	// stb r31,32(r29)
	PPC_STORE_U8(ctx.r29.u32 + 32, ctx.r31.u8);
	// stw r30,528(r29)
	PPC_STORE_U32(ctx.r29.u32 + 528, ctx.r30.u32);
	// b 0x823b38c8
	goto loc_823B38C8;
loc_823B38C4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_823B38C8:
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stb r31,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r31.u8);
	// stb r31,19512(r30)
	PPC_STORE_U8(ctx.r30.u32 + 19512, ctx.r31.u8);
	// ori r3,r3,48496
	ctx.r3.u64 = ctx.r3.u64 | 48496;
	// stb r31,19713(r30)
	PPC_STORE_U8(ctx.r30.u32 + 19713, ctx.r31.u8);
	// std r31,19720(r30)
	PPC_STORE_U64(ctx.r30.u32 + 19720, ctx.r31.u64);
	// bl 0x821b0158
	ctx.lr = 0x823B38E8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b38fc
	if (cr0.eq) goto loc_823B38FC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823ca0a8
	ctx.lr = 0x823B38F8;
	sub_823CA0A8(ctx, base);
	// b 0x823b3900
	goto loc_823B3900;
loc_823B38FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823B3900:
	// stw r3,32644(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32644, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B390C"))) PPC_WEAK_FUNC(sub_823B390C);
PPC_FUNC_IMPL(__imp__sub_823B390C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3910"))) PPC_WEAK_FUNC(sub_823B3910);
PPC_FUNC_IMPL(__imp__sub_823B3910) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B3918;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r9,r11,-16048
	ctx.r9.s64 = ctx.r11.s64 + -16048;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,60
	ctx.r11.s64 = ctx.r3.s64 + 60;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B393C:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stwu r30,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b393c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B393C;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r31,136
	ctx.r11.s64 = ctx.r31.s64 + 136;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B3954:
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stwu r30,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b3954
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B3954;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r31,216
	ctx.r11.s64 = ctx.r31.s64 + 216;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B396C:
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stdu r30,16(r11)
	ea = 16 + ctx.r11.u32;
	PPC_STORE_U64(ea, ctx.r30.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x823b396c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B396C;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r31,380
	ctx.r11.s64 = ctx.r31.s64 + 380;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B3984:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stwu r30,12(r11)
	ea = 12 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b3984
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B3984;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r30,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r30.u32);
	// addi r11,r31,2160
	ctx.r11.s64 = ctx.r31.s64 + 2160;
	// stw r30,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r30.u32);
	// addi r10,r10,-16080
	ctx.r10.s64 = ctx.r10.s64 + -16080;
	// stw r30,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r30.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// li r5,116
	ctx.r5.s64 = 116;
	// stw r10,2160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2160, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,2164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2164, ctx.r9.u32);
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B39C8;
	sub_82A0FBE0(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r11,r31,2284
	ctx.r11.s64 = ctx.r31.s64 + 2284;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B39D8:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r30,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r30.u32);
	// stwu r30,20(r11)
	ea = 20 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b39d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B39D8;
	// addi r3,r31,2384
	ctx.r3.s64 = ctx.r31.s64 + 2384;
	// bl 0x823bf018
	ctx.lr = 0x823B39F8;
	sub_823BF018(ctx, base);
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// bl 0x823ccfb0
	ctx.lr = 0x823B3A00;
	sub_823CCFB0(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B3A04;
	sub_822DCA78(ctx, base);
	// stw r3,18216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18216, ctx.r3.u32);
	// stw r30,18220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18220, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x823B3A10;
	sub_822DCA78(ctx, base);
	// stw r3,18224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18224, ctx.r3.u32);
	// stw r30,18228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18228, ctx.r30.u32);
	// addi r3,r31,18232
	ctx.r3.s64 = ctx.r31.s64 + 18232;
	// bl 0x83253a4c
	ctx.lr = 0x823B3A20;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// addi r3,r31,18260
	ctx.r3.s64 = ctx.r31.s64 + 18260;
	// bl 0x83253a4c
	ctx.lr = 0x823B3A28;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// addi r3,r31,18288
	ctx.r3.s64 = ctx.r31.s64 + 18288;
	// bl 0x83253a4c
	ctx.lr = 0x823B3A30;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,19324
	ctx.r3.s64 = ctx.r31.s64 + 19324;
	// bl 0x821babe8
	ctx.lr = 0x823B3A40;
	sub_821BABE8(ctx, base);
	// addi r29,r31,19356
	ctx.r29.s64 = ctx.r31.s64 + 19356;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,16
	ctx.r3.s64 = ctx.r29.s64 + 16;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B3A54;
	sub_82A0FBE0(ctx, base);
	// stw r30,19356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19356, ctx.r30.u32);
	// stw r30,19360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19360, ctx.r30.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r30,19364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19364, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,19368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19368, ctx.r30.u32);
	// addi r3,r29,81
	ctx.r3.s64 = ctx.r29.s64 + 81;
	// stb r30,19436(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19436, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x823B3A78;
	sub_82A0FBE0(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B3A7C;
	sub_822DCA78(ctx, base);
	// stw r3,19504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19504, ctx.r3.u32);
	// addi r28,r31,19728
	ctx.r28.s64 = ctx.r31.s64 + 19728;
	// stw r30,19508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19508, ctx.r30.u32);
	// li r29,7
	ctx.r29.s64 = 7;
loc_823B3A8C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823c8da8
	ctx.lr = 0x823B3A94;
	sub_823C8DA8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,960
	ctx.r28.s64 = ctx.r28.s64 + 960;
	// bge 0x823b3a8c
	if (!cr0.lt) goto loc_823B3A8C;
	// stw r30,27408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27408, ctx.r30.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r29,r31,27408
	ctx.r29.s64 = ctx.r31.s64 + 27408;
	// bl 0x821b0158
	ctx.lr = 0x823B3AB0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b3b0c
	if (cr0.eq) goto loc_823B3B0C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// std r11,0(r3)
	PPC_STORE_U64(ctx.r3.u32 + 0, ctx.r11.u64);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r30,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r30.u32);
	// stw r30,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r30.u32);
	// stw r30,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r30.u32);
	// stw r30,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x823B3AE8;
	sub_822DCA78(ctx, base);
	// stw r3,27432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27432, ctx.r3.u32);
	// stw r30,27436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27436, ctx.r30.u32);
	// addi r3,r31,27440
	ctx.r3.s64 = ctx.r31.s64 + 27440;
	// bl 0x83253a4c
	ctx.lr = 0x823B3AF8;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3738
	ctx.lr = 0x823B3B00;
	sub_823B3738(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_823B3B0C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x823B3B24;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_823B3B24"))) PPC_WEAK_FUNC(sub_823B3B24);
PPC_FUNC_IMPL(__imp__sub_823B3B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3B28"))) PPC_WEAK_FUNC(sub_823B3B28);
PPC_FUNC_IMPL(__imp__sub_823B3B28) {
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
	// bl 0x823b3b80
	ctx.lr = 0x823B3B48;
	sub_823B3B80(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b3b60
	if (cr0.eq) goto loc_823B3B60;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823b3b60
	if (cr6.eq) goto loc_823B3B60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B3B60;
	sub_82A10550(ctx, base);
loc_823B3B60:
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

__attribute__((alias("__imp__sub_823B3B7C"))) PPC_WEAK_FUNC(sub_823B3B7C);
PPC_FUNC_IMPL(__imp__sub_823B3B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3B80"))) PPC_WEAK_FUNC(sub_823B3B80);
PPC_FUNC_IMPL(__imp__sub_823B3B80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B3B88;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-16048
	ctx.r11.s64 = ctx.r11.s64 + -16048;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x823b8988
	ctx.lr = 0x823B3BA0;
	sub_823B8988(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b3bc0
	if (cr6.eq) goto loc_823B3BC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B3BC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B3BC0:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b3bd0
	if (cr6.eq) goto loc_823B3BD0;
	// bl 0x823b3ca0
	ctx.lr = 0x823B3BD0;
	sub_823B3CA0(ctx, base);
loc_823B3BD0:
	// lwz r3,512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b3bf0
	if (cr6.eq) goto loc_823B3BF0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B3BF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B3BF0:
	// addi r3,r31,27408
	ctx.r3.s64 = ctx.r31.s64 + 27408;
	// bl 0x823b9c68
	ctx.lr = 0x823B3BF8;
	sub_823B9C68(ctx, base);
	// addi r30,r31,27408
	ctx.r30.s64 = ctx.r31.s64 + 27408;
	// li r29,7
	ctx.r29.s64 = 7;
loc_823B3C00:
	// addi r30,r30,-960
	ctx.r30.s64 = ctx.r30.s64 + -960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823c8fc8
	ctx.lr = 0x823B3C0C;
	sub_823C8FC8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x823b3c00
	if (!cr0.lt) goto loc_823B3C00;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,19356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19356, ctx.r30.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r30,19360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19360, ctx.r30.u32);
	// addi r3,r31,19324
	ctx.r3.s64 = ctx.r31.s64 + 19324;
	// stw r30,19364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19364, ctx.r30.u32);
	// stw r30,19368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19368, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x823B3C38;
	sub_821BABE8(ctx, base);
	// addi r29,r31,2472
	ctx.r29.s64 = ctx.r31.s64 + 2472;
	// li r27,499
	ctx.r27.s64 = 499;
	// addi r28,r29,14016
	ctx.r28.s64 = ctx.r29.s64 + 14016;
loc_823B3C44:
	// addi r28,r28,-28
	ctx.r28.s64 = ctx.r28.s64 + -28;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823ccec0
	ctx.lr = 0x823B3C50;
	sub_823CCEC0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bge 0x823b3c44
	if (!cr0.lt) goto loc_823B3C44;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823ccf20
	ctx.lr = 0x823B3C60;
	sub_823CCF20(ctx, base);
	// addi r29,r31,2384
	ctx.r29.s64 = ctx.r31.s64 + 2384;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8288c0b0
	ctx.lr = 0x823B3C6C;
	sub_8288C0B0(ctx, base);
	// lwz r3,2384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b3c7c
	if (cr6.eq) goto loc_823B3C7C;
	// bl 0x82a10550
	ctx.lr = 0x823B3C7C;
	sub_82A10550(ctx, base);
loc_823B3C7C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-16112
	ctx.r11.s64 = ctx.r11.s64 + -16112;
	// addi r10,r10,11516
	ctx.r10.s64 = ctx.r10.s64 + 11516;
	// stw r11,2160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2160, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B3CA0"))) PPC_WEAK_FUNC(sub_823B3CA0);
PPC_FUNC_IMPL(__imp__sub_823B3CA0) {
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
	// bl 0x823c9258
	ctx.lr = 0x823B3CBC;
	sub_823C9258(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x823b3cd4
	if (cr6.eq) goto loc_823B3CD4;
	// bl 0x82fb17e8
	ctx.lr = 0x823B3CCC;
	sub_82FB17E8(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_823B3CD4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b3cfc
	if (cr6.eq) goto loc_823B3CFC;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B3CF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_823B3CFC:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b3d1c
	if (cr6.eq) goto loc_823B3D1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B3D18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_823B3D1C:
	// lbz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// addi r11,r31,68
	ctx.r11.s64 = ctx.r31.s64 + 68;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823b3d30
	if (cr0.eq) goto loc_823B3D30;
	// stb r30,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r30.u8);
loc_823B3D30:
	// lbz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 64);
	// addi r11,r31,36
	ctx.r11.s64 = ctx.r31.s64 + 36;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823b3d44
	if (cr0.eq) goto loc_823B3D44;
	// stb r30,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r30.u8);
loc_823B3D44:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b3d54
	if (cr6.eq) goto loc_823B3D54;
	// bl 0x82a10550
	ctx.lr = 0x823B3D54;
	sub_82A10550(ctx, base);
loc_823B3D54:
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x823B3D68;
	sub_82A10550(ctx, base);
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

__attribute__((alias("__imp__sub_823B3D84"))) PPC_WEAK_FUNC(sub_823B3D84);
PPC_FUNC_IMPL(__imp__sub_823B3D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3D88"))) PPC_WEAK_FUNC(sub_823B3D88);
PPC_FUNC_IMPL(__imp__sub_823B3D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823B3D90;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r27,0(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// blt cr6,0x823b3db0
	if (cr6.lt) goto loc_823B3DB0;
	// li r27,4
	ctx.r27.s64 = 4;
loc_823B3DB0:
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,252
	ctx.r4.s64 = 252;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// li r3,255
	ctx.r3.s64 = 255;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// bl 0x82a38858
	ctx.lr = 0x823B3DD4;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823b3ea8
	if (!cr0.eq) goto loc_823B3EA8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823b3e94
	if (!cr6.eq) goto loc_823B3E94;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,251
	ctx.r4.s64 = 251;
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x82a38858
	ctx.lr = 0x823B3DF8;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823b3ea8
	if (!cr0.eq) goto loc_823B3EA8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823b3ea8
	if (cr6.eq) goto loc_823B3EA8;
	// addi r29,r28,18232
	ctx.r29.s64 = ctx.r28.s64 + 18232;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B3E18;
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r31,r28,19856
	ctx.r31.s64 = ctx.r28.s64 + 19856;
	// li r30,8
	ctx.r30.s64 = 8;
loc_823B3E20:
	// lbz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b3e4c
	if (cr0.eq) goto loc_823B3E4C;
	// lbz r10,19320(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b3e4c
	if (cr6.eq) goto loc_823B3E4C;
	// ld r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 0);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// bl 0x823b9d58
	ctx.lr = 0x823B3E4C;
	sub_823B9D58(ctx, base);
loc_823B3E4C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,960
	ctx.r31.s64 = ctx.r31.s64 + 960;
	// bne 0x823b3e20
	if (!cr0.eq) goto loc_823B3E20;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B3E60;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r31,96(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// srawi. r5,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x823b3e98
	if (cr0.eq) goto loc_823B3E98;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a38850
	ctx.lr = 0x823B3E88;
	sub_82A38850(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823b3e98
	if (cr6.eq) goto loc_823B3E98;
loc_823B3E94:
	// li r26,1
	ctx.r26.s64 = 1;
loc_823B3E98:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x823b3ea8
	if (cr6.eq) goto loc_823B3EA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B3EA8;
	sub_82A10550(ctx, base);
loc_823B3EA8:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B3EB4"))) PPC_WEAK_FUNC(sub_823B3EB4);
PPC_FUNC_IMPL(__imp__sub_823B3EB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3EB8"))) PPC_WEAK_FUNC(sub_823B3EB8);
PPC_FUNC_IMPL(__imp__sub_823B3EB8) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x822dca78
	ctx.lr = 0x823B3ED8;
	sub_822DCA78(ctx, base);
	// lwz r11,300(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,1536(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1536);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x823b3f24
	if (!cr6.lt) goto loc_823B3F24;
	// lbz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 224);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// slw r11,r10,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_823B3F24:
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

__attribute__((alias("__imp__sub_823B3F3C"))) PPC_WEAK_FUNC(sub_823B3F3C);
PPC_FUNC_IMPL(__imp__sub_823B3F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B3F40"))) PPC_WEAK_FUNC(sub_823B3F40);
PPC_FUNC_IMPL(__imp__sub_823B3F40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B3F48;
	__savegprlr_28(ctx, base);
	// stwu r1,-1616(r1)
	ea = -1616 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x822dca78
	ctx.lr = 0x823B3F58;
	sub_822DCA78(ctx, base);
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r3,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// lis r9,-32197
	ctx.r9.s64 = -2110062592;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r30,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r30.u8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r10,3
	ctx.r10.s64 = 3;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r4,r9,16056
	ctx.r4.s64 = ctx.r9.s64 + 16056;
	// sth r10,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// stb r11,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// bl 0x823b4080
	ctx.lr = 0x823B3FB0;
	sub_823B4080(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r8,255
	ctx.r8.s64 = 255;
	// lwz r4,512(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// li r7,16
	ctx.r7.s64 = 16;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b6300
	ctx.lr = 0x823B3FD4;
	sub_823B6300(ctx, base);
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r28,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r28.u32);
	// lbz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r30,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r30.u32);
	// lbz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 8);
	// addi r1,r1,1616
	ctx.r1.s64 = ctx.r1.s64 + 1616;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B4000"))) PPC_WEAK_FUNC(sub_823B4000);
PPC_FUNC_IMPL(__imp__sub_823B4000) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r10,10
	ctx.r10.s64 = 10;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,3,21,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x7F8;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// add r11,r10,r3
	ctx.r11.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwz r3,68(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823b4064
	if (!cr6.eq) goto loc_823B4064;
	// bl 0x822dca78
	ctx.lr = 0x823B404C;
	sub_822DCA78(ctx, base);
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// subfic r11,r11,1000
	xer.ca = ctx.r11.u32 <= 1000;
	ctx.r11.s64 = 1000 - ctx.r11.s64;
	// subfe r3,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_823B4064:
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

__attribute__((alias("__imp__sub_823B407C"))) PPC_WEAK_FUNC(sub_823B407C);
PPC_FUNC_IMPL(__imp__sub_823B407C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4080"))) PPC_WEAK_FUNC(sub_823B4080);
PPC_FUNC_IMPL(__imp__sub_823B4080) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B4088;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,18232
	ctx.r29.s64 = ctx.r3.s64 + 18232;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B40A4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r31,r31,19728
	ctx.r31.s64 = ctx.r31.s64 + 19728;
	// li r30,8
	ctx.r30.s64 = 8;
loc_823B40AC:
	// lbz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 224);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b40c8
	if (cr0.eq) goto loc_823B40C8;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x823B40C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B40C8:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,960
	ctx.r31.s64 = ctx.r31.s64 + 960;
	// bne 0x823b40ac
	if (!cr0.eq) goto loc_823B40AC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B40DC;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B40E4"))) PPC_WEAK_FUNC(sub_823B40E4);
PPC_FUNC_IMPL(__imp__sub_823B40E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B40E8"))) PPC_WEAK_FUNC(sub_823B40E8);
PPC_FUNC_IMPL(__imp__sub_823B40E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823B40F0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// sth r4,19490(r3)
	PPC_STORE_U16(ctx.r3.u32 + 19490, ctx.r4.u16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,512(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 512);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B4110;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r26,1
	ctx.r26.s64 = 1;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// lis r4,-32764
	ctx.r4.s64 = -2147221504;
	// lwz r11,512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,26238
	ctx.r4.u64 = ctx.r4.u64 | 26238;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82a36b58
	ctx.lr = 0x823B4134;
	sub_82A36B58(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r28,4
	ctx.r28.s64 = 4;
	// lwz r29,512(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823b41c8
	if (cr6.eq) goto loc_823B41C8;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// lis r11,0
	ctx.r11.s64 = 0;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// ori r30,r11,65535
	ctx.r30.u64 = ctx.r11.u64 | 65535;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,4098
	ctx.r5.s64 = 4098;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a36b90
	ctx.lr = 0x823B4170;
	sub_82A36B90(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x823b41c8
	if (cr6.eq) goto loc_823B41C8;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x823b41c8
	if (cr6.eq) goto loc_823B41C8;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bge cr6,0x823b41c8
	if (!cr6.lt) goto loc_823B41C8;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r5,4098
	ctx.r5.s64 = 4098;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a36b70
	ctx.lr = 0x823B41A8;
	sub_82A36B70(ctx, base);
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r5,4098
	ctx.r5.s64 = 4098;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a36b90
	ctx.lr = 0x823B41C8;
	sub_82A36B90(ctx, base);
loc_823B41C8:
	// stw r27,19492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19492, ctx.r27.u32);
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// bl 0x823cd2c8
	ctx.lr = 0x823B41D4;
	sub_823CD2C8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B41E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r31,19728
	ctx.r29.s64 = ctx.r31.s64 + 19728;
	// li r30,8
	ctx.r30.s64 = 8;
loc_823B41F0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B41F8;
	sub_823C8C38(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,960
	ctx.r29.s64 = ctx.r29.s64 + 960;
	// bne 0x823b41f0
	if (!cr0.eq) goto loc_823B41F0;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mtctr r28
	ctr.u64 = ctx.r28.u64;
	// addi r11,r31,27496
	ctx.r11.s64 = ctx.r31.s64 + 27496;
loc_823B4210:
	// stw r27,-28(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28, ctx.r27.u32);
	// stw r27,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r27.u32);
	// stwu r27,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r27.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b4210
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B4210;
	// li r11,250
	ctx.r11.s64 = 250;
	// addi r10,r31,18316
	ctx.r10.s64 = ctx.r31.s64 + 18316;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B4234:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b4234
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B4234;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b437c
	if (cr0.eq) goto loc_823B437C;
	// lwz r9,512(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// addi r11,r31,516
	ctx.r11.s64 = ctx.r31.s64 + 516;
	// lwz r7,516(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 516);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// lwz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// beq cr6,0x823b4284
	if (cr6.eq) goto loc_823B4284;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
loc_823B4264:
	// lwz r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// beq cr6,0x823b4284
	if (cr6.eq) goto loc_823B4284;
	// lwz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// blt cr6,0x823b4264
	if (cr6.lt) goto loc_823B4264;
loc_823B4284:
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x823b42ac
	if (!cr6.eq) goto loc_823B42AC;
	// cmplwi cr6,r7,64
	cr6.compare<uint32_t>(ctx.r7.u32, 64, xer);
	// bge cr6,0x823b42ac
	if (!cr6.lt) goto loc_823B42AC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_823B42AC:
	// lwz r10,520(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 520);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x823b42bc
	if (cr6.gt) goto loc_823B42BC;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_823B42BC:
	// stw r10,520(r11)
	PPC_STORE_U32(ctx.r11.u32 + 520, ctx.r10.u32);
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x823B42C8;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823b42ec
	if (cr0.eq) goto loc_823B42EC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b3da0
	ctx.lr = 0x823B42D8;
	sub_821B3DA0(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,-16040
	ctx.r10.s64 = ctx.r10.s64 + -16040;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x823b42f0
	goto loc_823B42F0;
loc_823B42EC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_823B42F0:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// beq cr6,0x823b4314
	if (cr6.eq) goto loc_823B4314;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,28(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x82a0bab8
	ctx.lr = 0x823B4314;
	sub_82A0BAB8(ctx, base);
loc_823B4314:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r10,-16276
	ctx.r4.s64 = ctx.r10.s64 + -16276;
	// stw r31,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r31.u32);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x821b3ea0
	ctx.lr = 0x823B4330;
	sub_821B3EA0(ctx, base);
	// lhz r11,19490(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 19490);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r5,0
	ctx.r5.s64 = 0;
	// lis r4,-32768
	ctx.r4.s64 = -2147483648;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,60000
	ctx.r5.u64 = ctx.r5.u64 | 60000;
	// sth r11,-31872(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31872, ctx.r11.u16);
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// stb r27,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r27.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r26,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r26.u32);
	// bl 0x823b9ae8
	ctx.lr = 0x823B4360;
	sub_823B9AE8(ctx, base);
	// lis r5,0
	ctx.r5.s64 = 0;
	// lis r4,-32768
	ctx.r4.s64 = -2147483648;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,45000
	ctx.r5.u64 = ctx.r5.u64 | 45000;
	// ori r4,r4,2
	ctx.r4.u64 = ctx.r4.u64 | 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b9ae8
	ctx.lr = 0x823B437C;
	sub_823B9AE8(ctx, base);
loc_823B437C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B4388"))) PPC_WEAK_FUNC(sub_823B4388);
PPC_FUNC_IMPL(__imp__sub_823B4388) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B4390;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,18232
	ctx.r29.s64 = ctx.r3.s64 + 18232;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x832539bc
	ctx.lr = 0x823B43A8;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r31,19952
	ctx.r10.s64 = ctx.r31.s64 + 19952;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B43BC:
	// lbz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b43cc
	if (cr0.eq) goto loc_823B43CC;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_823B43CC:
	// addi r9,r9,960
	ctx.r9.s64 = ctx.r9.s64 + 960;
	// bdnz 0x823b43bc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B43BC;
	// lbz r11,18088(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18088);
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// blt cr6,0x823b43f8
	if (cr6.lt) goto loc_823B43F8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_823B43E4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B43EC;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_823B43F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823B43FC:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823b441c
	if (cr0.eq) goto loc_823B441C;
	// addi r10,r10,960
	ctx.r10.s64 = ctx.r10.s64 + 960;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x823b43fc
	if (cr6.lt) goto loc_823B43FC;
	// b 0x823b4420
	goto loc_823B4420;
loc_823B441C:
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
loc_823B4420:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// b 0x823b43e4
	goto loc_823B43E4;
}

__attribute__((alias("__imp__sub_823B4428"))) PPC_WEAK_FUNC(sub_823B4428);
PPC_FUNC_IMPL(__imp__sub_823B4428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B4430;
	__savegprlr_27(ctx, base);
	// stwu r1,-1088(r1)
	ea = -1088 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// clrlwi. r29,r4,24
	ctx.r29.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x823b44e0
	if (cr0.eq) goto loc_823B44E0;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(ctx.r29.u32, 8, xer);
	// bgt cr6,0x823b44e0
	if (cr6.gt) goto loc_823B44E0;
	// bl 0x823b3678
	ctx.lr = 0x823B4458;
	sub_823B3678(ctx, base);
	// lbz r11,18088(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18088);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, xer);
	// bge cr6,0x823b44e0
	if (!cr6.lt) goto loc_823B44E0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B4470;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x823b44e4
	if (!cr0.eq) goto loc_823B44E4;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c8ec0
	ctx.lr = 0x823B4488;
	sub_823C8EC0(ctx, base);
	// stb r30,304(r1)
	PPC_STORE_U8(ctx.r1.u32 + 304, ctx.r30.u8);
	// bl 0x822dca78
	ctx.lr = 0x823B4490;
	sub_822DCA78(ctx, base);
	// stw r3,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r3.u32);
	// addi r30,r31,18232
	ctx.r30.s64 = ctx.r31.s64 + 18232;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B44A0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mulli r11,r29,960
	ctx.r11.s64 = ctx.r29.s64 * 960;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,18768
	ctx.r29.s64 = ctx.r11.s64 + 18768;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b44f0
	ctx.lr = 0x823B44B8;
	sub_823B44F0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B44C0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3678
	ctx.lr = 0x823B44C8;
	sub_823B3678(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,18089(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18089, ctx.r11.u8);
	// bl 0x823c8fc8
	ctx.lr = 0x823B44D8;
	sub_823C8FC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x823b44e4
	goto loc_823B44E4;
loc_823B44E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B44E4:
	// addi r1,r1,1088
	ctx.r1.s64 = ctx.r1.s64 + 1088;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B44EC"))) PPC_WEAK_FUNC(sub_823B44EC);
PPC_FUNC_IMPL(__imp__sub_823B44EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B44F0"))) PPC_WEAK_FUNC(sub_823B44F0);
PPC_FUNC_IMPL(__imp__sub_823B44F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// li r5,120
	ctx.r5.s64 = 120;
	// bl 0x82a12c20
	ctx.lr = 0x823B451C;
	sub_82A12C20(ctx, base);
	// addi r4,r30,128
	ctx.r4.s64 = ctx.r30.s64 + 128;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a12c20
	ctx.lr = 0x823B452C;
	sub_82A12C20(ctx, base);
	// addi r4,r30,176
	ctx.r4.s64 = ctx.r30.s64 + 176;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x823B453C;
	sub_82A12C20(ctx, base);
	// lwz r11,208(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 208);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r30,228
	ctx.r4.s64 = ctx.r30.s64 + 228;
	// addi r3,r31,228
	ctx.r3.s64 = ctx.r31.s64 + 228;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// lwz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	// stw r11,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// lhz r11,216(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 216);
	// sth r11,216(r31)
	PPC_STORE_U16(ctx.r31.u32 + 216, ctx.r11.u16);
	// lhz r11,218(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 218);
	// sth r11,218(r31)
	PPC_STORE_U16(ctx.r31.u32 + 218, ctx.r11.u16);
	// lwz r11,220(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 220);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// lbz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 224);
	// stb r11,224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 224, ctx.r11.u8);
	// bl 0x821bb0d8
	ctx.lr = 0x823B4580;
	sub_821BB0D8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,336
	ctx.r10.s64 = ctx.r30.s64 + 336;
	// addi r9,r31,336
	ctx.r9.s64 = ctx.r31.s64 + 336;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lbz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 256);
	// stb r11,256(r31)
	PPC_STORE_U8(ctx.r31.u32 + 256, ctx.r11.u8);
	// lbz r11,257(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 257);
	// stb r11,257(r31)
	PPC_STORE_U8(ctx.r31.u32 + 257, ctx.r11.u8);
	// lhz r11,258(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 258);
	// sth r11,258(r31)
	PPC_STORE_U16(ctx.r31.u32 + 258, ctx.r11.u16);
	// lwz r11,260(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 260);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// lwz r11,272(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 272);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// lwz r11,276(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// lwz r11,280(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// lwz r11,284(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// lwz r11,288(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
	// lwz r11,292(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// lwz r11,296(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 296);
	// stw r11,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r11.u32);
	// lwz r11,300(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	// stw r11,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r11.u32);
	// lwz r11,304(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 304);
	// stw r11,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r11.u32);
	// lwz r11,308(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 308);
	// stw r11,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r11.u32);
	// lwz r11,312(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 312);
	// stw r11,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r11.u32);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// lwz r11,332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// lwz r11,336(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
loc_823B4648:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x823b4648
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B4648;
	// addi r4,r30,360
	ctx.r4.s64 = ctx.r30.s64 + 360;
	// addi r3,r31,360
	ctx.r3.s64 = ctx.r31.s64 + 360;
	// li r5,600
	ctx.r5.s64 = 600;
	// bl 0x82a12c20
	ctx.lr = 0x823B4664;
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

__attribute__((alias("__imp__sub_823B4680"))) PPC_WEAK_FUNC(sub_823B4680);
PPC_FUNC_IMPL(__imp__sub_823B4680) {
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
	ctx.lr = 0x823B4688;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// clrlwi. r28,r4,24
	ctx.r28.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x823b481c
	if (cr0.eq) goto loc_823B481C;
	// cmplwi cr6,r28,8
	cr6.compare<uint32_t>(ctx.r28.u32, 8, xer);
	// bgt cr6,0x823b481c
	if (cr6.gt) goto loc_823B481C;
	// addi r27,r3,18232
	ctx.r27.s64 = ctx.r3.s64 + 18232;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B46B0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mulli r11,r28,960
	ctx.r11.s64 = ctx.r28.s64 * 960;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// addi r30,r11,18768
	ctx.r30.s64 = ctx.r11.s64 + 18768;
	// bne cr6,0x823b46cc
	if (!cr6.eq) goto loc_823B46CC;
	// ld r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 128);
	// std r11,19720(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19720, ctx.r11.u64);
loc_823B46CC:
	// lbz r5,224(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 224);
	// cmplwi r5,0
	cr0.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq 0x823b477c
	if (cr0.eq) goto loc_823B477C;
	// lwz r11,332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// rlwinm. r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823b477c
	if (cr0.eq) goto loc_823B477C;
	// rlwinm r6,r11,2,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r31,20060
	ctx.r11.s64 = ctx.r31.s64 + 20060;
loc_823B46F4:
	// lbz r7,-108(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + -108);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq 0x823b4724
	if (cr0.eq) goto loc_823B4724;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r4,r6,24
	ctx.r4.u64 = ctx.r6.u32 & 0xFF;
	// rlwinm r3,r8,2,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x1;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// bne cr6,0x823b4724
	if (!cr6.eq) goto loc_823B4724;
	// cmplw cr6,r7,r5
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r5.u32, xer);
	// beq cr6,0x823b4724
	if (cr6.eq) goto loc_823B4724;
	// rlwinm. r8,r8,25,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x823b4738
	if (cr0.eq) goto loc_823B4738;
loc_823B4724:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 + 960;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x823b46f4
	if (cr6.lt) goto loc_823B46F4;
	// b 0x823b4754
	goto loc_823B4754;
loc_823B4738:
	// mulli r11,r10,960
	ctx.r11.s64 = ctx.r10.s64 * 960;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,19728
	ctx.r10.s64 = ctx.r11.s64 + 19728;
	// lwz r10,20060(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20060);
	// oris r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 2147483648;
	// stw r10,20060(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20060, ctx.r10.u32);
	// lbz r9,19952(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19952);
loc_823B4754:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addic r6,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// addi r7,r10,-1340
	ctx.r7.s64 = ctx.r10.s64 + -1340;
	// li r8,0
	ctx.r8.s64 = 0;
	// subfe r6,r6,r11
	temp.u8 = (~ctx.r6.u32 + ctx.r11.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B477C;
	sub_823B8CA8(ctx, base);
loc_823B477C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B4784;
	sub_823C8C38(ctx, base);
	// addi r30,r31,19864
	ctx.r30.s64 = ctx.r31.s64 + 19864;
	// li r29,8
	ctx.r29.s64 = 8;
loc_823B478C:
	// lbz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 120);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bne cr6,0x823b47bc
	if (!cr6.eq) goto loc_823B47BC;
	// addi r7,r30,92
	ctx.r7.s64 = ctx.r30.s64 + 92;
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r6,2
	ctx.r6.s64 = 2;
	// lbz r5,88(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 88);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B47B4;
	sub_823B8CA8(ctx, base);
	// addi r3,r30,-136
	ctx.r3.s64 = ctx.r30.s64 + -136;
	// bl 0x823c8c38
	ctx.lr = 0x823B47BC;
	sub_823C8C38(ctx, base);
loc_823B47BC:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// bne 0x823b478c
	if (!cr0.eq) goto loc_823B478C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B47D0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// bl 0x823cd1b8
	ctx.lr = 0x823B47DC;
	sub_823CD1B8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B47F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,19476(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b4810
	if (cr0.eq) goto loc_823B4810;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bne cr6,0x823b4810
	if (!cr6.eq) goto loc_823B4810;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,19476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19476, ctx.r11.u8);
loc_823B4810:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3678
	ctx.lr = 0x823B4818;
	sub_823B3678(ctx, base);
	// stb r3,18089(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18089, ctx.r3.u8);
loc_823B481C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B4824"))) PPC_WEAK_FUNC(sub_823B4824);
PPC_FUNC_IMPL(__imp__sub_823B4824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4828"))) PPC_WEAK_FUNC(sub_823B4828);
PPC_FUNC_IMPL(__imp__sub_823B4828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B4830;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// clrlwi. r31,r4,24
	ctx.r31.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq 0x823b4880
	if (cr0.eq) goto loc_823B4880;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// bgt cr6,0x823b4880
	if (cr6.gt) goto loc_823B4880;
	// addi r29,r3,18232
	ctx.r29.s64 = ctx.r3.s64 + 18232;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B4858;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mulli r11,r31,960
	ctx.r11.s64 = ctx.r31.s64 * 960;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r10,18992(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18992);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// bne cr6,0x823b4870
	if (!cr6.eq) goto loc_823B4870;
	// addi r28,r11,18768
	ctx.r28.s64 = ctx.r11.s64 + 18768;
loc_823B4870:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B4878;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x823b4884
	goto loc_823B4884;
loc_823B4880:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B4884:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B488C"))) PPC_WEAK_FUNC(sub_823B488C);
PPC_FUNC_IMPL(__imp__sub_823B488C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4890"))) PPC_WEAK_FUNC(sub_823B4890);
PPC_FUNC_IMPL(__imp__sub_823B4890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B4898;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,18232
	ctx.r28.s64 = ctx.r3.s64 + 18232;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x832539bc
	ctx.lr = 0x823B48B4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r31,19738
	ctx.r11.s64 = ctx.r31.s64 + 19738;
loc_823B48C0:
	// lwz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x823b48e0
	if (!cr6.eq) goto loc_823B48E0;
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r7,2(r30)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// beq cr6,0x823b48e4
	if (cr6.eq) goto loc_823B48E4;
loc_823B48E0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_823B48E4:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823b4900
	if (!cr0.eq) goto loc_823B4900;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 + 960;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x823b48c0
	if (cr6.lt) goto loc_823B48C0;
	// b 0x823b490c
	goto loc_823B490C;
loc_823B4900:
	// mulli r11,r10,960
	ctx.r11.s64 = ctx.r10.s64 * 960;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r29,r11,19728
	ctx.r29.s64 = ctx.r11.s64 + 19728;
loc_823B490C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B4914;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B4920"))) PPC_WEAK_FUNC(sub_823B4920);
PPC_FUNC_IMPL(__imp__sub_823B4920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B4928;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,18232
	ctx.r28.s64 = ctx.r3.s64 + 18232;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x832539bc
	ctx.lr = 0x823B4944;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r31,19864
	ctx.r10.s64 = ctx.r31.s64 + 19864;
loc_823B494C:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r29.u32, xer);
	// beq cr6,0x823b496c
	if (cr6.eq) goto loc_823B496C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,960
	ctx.r10.s64 = ctx.r10.s64 + 960;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x823b494c
	if (cr6.lt) goto loc_823B494C;
	// b 0x823b4978
	goto loc_823B4978;
loc_823B496C:
	// mulli r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 * 960;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r30,r11,19728
	ctx.r30.s64 = ctx.r11.s64 + 19728;
loc_823B4978:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B4980;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B498C"))) PPC_WEAK_FUNC(sub_823B498C);
PPC_FUNC_IMPL(__imp__sub_823B498C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4990"))) PPC_WEAK_FUNC(sub_823B4990);
PPC_FUNC_IMPL(__imp__sub_823B4990) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,19320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b49a4
	if (!cr0.eq) goto loc_823B49A4;
loc_823B499C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_823B49A4:
	// lbz r9,19320(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// mulli r10,r9,960
	ctx.r10.s64 = ctx.r9.s64 * 960;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lbz r10,18992(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18992);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x823b499c
	if (!cr6.eq) goto loc_823B499C;
	// mulli r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 * 960;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,18768
	ctx.r3.s64 = ctx.r11.s64 + 18768;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B49CC"))) PPC_WEAK_FUNC(sub_823B49CC);
PPC_FUNC_IMPL(__imp__sub_823B49CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B49D0"))) PPC_WEAK_FUNC(sub_823B49D0);
PPC_FUNC_IMPL(__imp__sub_823B49D0) {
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
	ctx.lr = 0x823B49D8;
	__savegprlr_25(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B49FC;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,177
	ctx.r3.s64 = ctx.r1.s64 + 177;
	// std r30,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r30.u64);
	// std r30,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r30.u64);
	// stb r30,176(r1)
	PPC_STORE_U8(ctx.r1.u32 + 176, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x823B4A20;
	sub_82A0FBE0(ctx, base);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// stb r27,27516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27516, ctx.r27.u8);
	// stb r30,16527(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16527, ctx.r30.u8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823b4a4c
	if (cr6.eq) goto loc_823B4A4C;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x823b4a4c
	if (cr6.eq) goto loc_823B4A4C;
loc_823B4A44:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b4ce4
	goto loc_823B4CE4;
loc_823B4A4C:
	// stw r30,2460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2460, ctx.r30.u32);
	// addi r3,r31,2384
	ctx.r3.s64 = ctx.r31.s64 + 2384;
	// stw r30,2456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2456, ctx.r30.u32);
	// stw r30,2444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2444, ctx.r30.u32);
	// stw r30,2440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2440, ctx.r30.u32);
	// stw r30,2436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2436, ctx.r30.u32);
	// stw r30,2432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2432, ctx.r30.u32);
	// sth r30,2454(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2454, ctx.r30.u16);
	// sth r30,2452(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2452, ctx.r30.u16);
	// sth r30,2450(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2450, ctx.r30.u16);
	// sth r30,2448(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2448, ctx.r30.u16);
	// stw r30,2420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2420, ctx.r30.u32);
	// stw r30,2416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2416, ctx.r30.u32);
	// stw r30,2412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2412, ctx.r30.u32);
	// stw r30,2408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2408, ctx.r30.u32);
	// sth r30,2430(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2430, ctx.r30.u16);
	// sth r30,2428(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2428, ctx.r30.u16);
	// sth r30,2426(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2426, ctx.r30.u16);
	// sth r30,2424(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2424, ctx.r30.u16);
	// bl 0x8288c0b0
	ctx.lr = 0x823B4A9C;
	sub_8288C0B0(ctx, base);
	// addi r25,r31,18008
	ctx.r25.s64 = ctx.r31.s64 + 18008;
	// li r5,200
	ctx.r5.s64 = 200;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B4AB0;
	sub_82A12C20(ctx, base);
	// lbz r11,18088(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18088);
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b4ac4
	if (!cr0.eq) goto loc_823B4AC4;
	// stb r26,18088(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18088, ctx.r26.u8);
loc_823B4AC4:
	// lbz r11,18088(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18088);
	// li r29,8
	ctx.r29.s64 = 8;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x823b4ad8
	if (!cr6.gt) goto loc_823B4AD8;
	// stb r29,18088(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18088, ctx.r29.u8);
loc_823B4AD8:
	// addi r27,r31,19728
	ctx.r27.s64 = ctx.r31.s64 + 19728;
loc_823B4ADC:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B4AE4;
	sub_823C8C38(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r27,r27,960
	ctx.r27.s64 = ctx.r27.s64 + 960;
	// bne 0x823b4adc
	if (!cr0.eq) goto loc_823B4ADC;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,27496
	ctx.r11.s64 = ctx.r31.s64 + 27496;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B4AFC:
	// stw r30,-28(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28, ctx.r30.u32);
	// stw r30,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b4afc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B4AFC;
	// stb r26,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r26.u8);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b4b28
	if (!cr6.eq) goto loc_823B4B28;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,-16240
	ctx.r11.s64 = ctx.r11.s64 + -16240;
	// stw r11,12(r28)
	PPC_STORE_U32(ctx.r28.u32 + 12, ctx.r11.u32);
loc_823B4B28:
	// lwz r4,12(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B4B30:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b4b30
	if (!cr6.eq) goto loc_823B4B30;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,19324
	ctx.r3.s64 = ctx.r31.s64 + 19324;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B4B54;
	sub_821BB018(ctx, base);
	// stw r30,19352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19352, ctx.r30.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lwz r5,12(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4428
	ctx.lr = 0x823B4B6C;
	sub_823B4428(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x823b4a44
	if (cr0.eq) goto loc_823B4A44;
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r9,-29116(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29116);
	// lwz r11,31288(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 31288);
	// stb r9,148(r29)
	PPC_STORE_U8(ctx.r29.u32 + 148, ctx.r9.u8);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stw r10,19316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19316, ctx.r10.u32);
	// lbz r10,7(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 7);
	// stb r10,147(r29)
	PPC_STORE_U8(ctx.r29.u32 + 147, ctx.r10.u8);
	// lbz r10,5(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 5);
	// stb r10,146(r29)
	PPC_STORE_U8(ctx.r29.u32 + 146, ctx.r10.u8);
	// lbz r10,6(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 6);
	// stb r10,145(r29)
	PPC_STORE_U8(ctx.r29.u32 + 145, ctx.r10.u8);
	// lbz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 4);
	// stb r10,144(r29)
	PPC_STORE_U8(ctx.r29.u32 + 144, ctx.r10.u8);
	// lwz r10,28(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// stw r10,152(r29)
	PPC_STORE_U32(ctx.r29.u32 + 152, ctx.r10.u32);
	// lwz r10,32(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// stw r10,156(r29)
	PPC_STORE_U32(ctx.r29.u32 + 156, ctx.r10.u32);
	// lwz r10,36(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 36);
	// stw r10,160(r29)
	PPC_STORE_U32(ctx.r29.u32 + 160, ctx.r10.u32);
	// lwz r10,40(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	// stw r10,164(r29)
	PPC_STORE_U32(ctx.r29.u32 + 164, ctx.r10.u32);
	// ld r10,48(r28)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r28.u32 + 48);
	// std r10,168(r29)
	PPC_STORE_U64(ctx.r29.u32 + 168, ctx.r10.u64);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x823b4be8
	if (cr6.lt) goto loc_823B4BE8;
	// li r3,4
	ctx.r3.s64 = 4;
loc_823B4BE8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a38970
	ctx.lr = 0x823B4BF0;
	sub_82A38970(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// ld r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// lwz r28,-31884(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31884);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// std r11,128(r29)
	PPC_STORE_U64(ctx.r29.u32 + 128, ctx.r11.u64);
	// beq cr6,0x823b4c28
	if (cr6.eq) goto loc_823B4C28;
	// addi r4,r28,168
	ctx.r4.s64 = ctx.r28.s64 + 168;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x823B4C28;
	sub_82A12C20(ctx, base);
loc_823B4C28:
	// addi r27,r31,18120
	ctx.r27.s64 = ctx.r31.s64 + 18120;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B4C3C;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823b4c4c
	if (cr6.eq) goto loc_823B4C4C;
	// ld r11,232(r28)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r28.u32 + 232);
	// b 0x823b4c50
	goto loc_823B4C50;
loc_823B4C4C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_823B4C50:
	// lwz r10,19316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19316);
	// std r11,18112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 18112, ctx.r11.u64);
	// stw r10,136(r29)
	PPC_STORE_U32(ctx.r29.u32 + 136, ctx.r10.u32);
	// bl 0x82305bc8
	ctx.lr = 0x823B4C60;
	sub_82305BC8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r11,140(r29)
	PPC_STORE_U32(ctx.r29.u32 + 140, ctx.r11.u32);
	// bl 0x823b3678
	ctx.lr = 0x823B4C74;
	sub_823B3678(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,18089(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18089, ctx.r11.u8);
	// bl 0x823b4e30
	ctx.lr = 0x823B4C84;
	sub_823B4E30(ctx, base);
	// stb r26,16524(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16524, ctx.r26.u8);
	// addi r29,r31,18232
	ctx.r29.s64 = ctx.r31.s64 + 18232;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B4C94;
	__imp__RtlEnterCriticalSection(ctx, base);
	// stb r30,16525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16525, ctx.r30.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B4CA0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r30,24(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x823b4cbc
	if (cr6.eq) goto loc_823B4CBC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823c93e8
	ctx.lr = 0x823B4CB4;
	sub_823C93E8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823c9530
	ctx.lr = 0x823B4CBC;
	sub_823C9530(ctx, base);
loc_823B4CBC:
	// lis r6,0
	ctx.r6.s64 = 0;
	// li r7,13
	ctx.r7.s64 = 13;
	// ori r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 32768;
	// li r5,200
	ctx.r5.s64 = 200;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fb04f0
	ctx.lr = 0x823B4CD8;
	sub_82FB04F0(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
loc_823B4CE4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B4CEC"))) PPC_WEAK_FUNC(sub_823B4CEC);
PPC_FUNC_IMPL(__imp__sub_823B4CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4CF0"))) PPC_WEAK_FUNC(sub_823B4CF0);
PPC_FUNC_IMPL(__imp__sub_823B4CF0) {
	PPC_FUNC_PROLOGUE();
	// stb r4,16524(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16524, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B4CF8"))) PPC_WEAK_FUNC(sub_823B4CF8);
PPC_FUNC_IMPL(__imp__sub_823B4CF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B4D00;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,18260
	ctx.r28.s64 = ctx.r3.s64 + 18260;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B4D1C;
	__imp__RtlEnterCriticalSection(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,250
	cr6.compare<uint32_t>(ctx.r11.u32, 250, xer);
	// bge cr6,0x823b4d48
	if (!cr6.lt) goto loc_823B4D48;
	// addi r11,r11,4579
	ctx.r11.s64 = ctx.r11.s64 + 4579;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r31.u32);
	// beq cr6,0x823b4d48
	if (cr6.eq) goto loc_823B4D48;
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stb r29,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r29.u8);
	// stw r31,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r31.u32);
loc_823B4D48:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B4D50;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B4D5C"))) PPC_WEAK_FUNC(sub_823B4D5C);
PPC_FUNC_IMPL(__imp__sub_823B4D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4D60"))) PPC_WEAK_FUNC(sub_823B4D60);
PPC_FUNC_IMPL(__imp__sub_823B4D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B4D68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,18260
	ctx.r30.s64 = ctx.r3.s64 + 18260;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B4D80;
	__imp__RtlEnterCriticalSection(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,250
	cr6.compare<uint32_t>(ctx.r11.u32, 250, xer);
	// bge cr6,0x823b4db4
	if (!cr6.lt) goto loc_823B4DB4;
	// addi r11,r11,4579
	ctx.r11.s64 = ctx.r11.s64 + 4579;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b4db0
	if (cr6.eq) goto loc_823B4DB0;
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
loc_823B4DB0:
	// stwx r9,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r9.u32);
loc_823B4DB4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B4DBC;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B4DC4"))) PPC_WEAK_FUNC(sub_823B4DC4);
PPC_FUNC_IMPL(__imp__sub_823B4DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4DC8"))) PPC_WEAK_FUNC(sub_823B4DC8);
PPC_FUNC_IMPL(__imp__sub_823B4DC8) {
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
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x823B4E14;
	sub_821BB0D8(ctx, base);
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

__attribute__((alias("__imp__sub_823B4E2C"))) PPC_WEAK_FUNC(sub_823B4E2C);
PPC_FUNC_IMPL(__imp__sub_823B4E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4E30"))) PPC_WEAK_FUNC(sub_823B4E30);
PPC_FUNC_IMPL(__imp__sub_823B4E30) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-16224
	ctx.r30.s64 = ctx.r11.s64 + -16224;
	// addi r3,r3,1040
	ctx.r3.s64 = ctx.r3.s64 + 1040;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823bedb8
	ctx.lr = 0x823B4E5C;
	sub_823BEDB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b4e6c
	if (!cr0.eq) goto loc_823B4E6C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b4ea4
	goto loc_823B4EA4;
loc_823B4E6C:
	// addi r11,r31,29
	ctx.r11.s64 = ctx.r31.s64 + 29;
	// li r10,0
	ctx.r10.s64 = 0;
	// subf r8,r11,r30
	ctx.r8.s64 = ctx.r30.s64 - ctx.r11.s64;
loc_823B4E78:
	// lbzx r9,r8,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823b4e98
	if (cr0.eq) goto loc_823B4E98;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x823b4e78
	if (cr6.lt) goto loc_823B4E78;
loc_823B4E98:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
loc_823B4EA4:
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

__attribute__((alias("__imp__sub_823B4EBC"))) PPC_WEAK_FUNC(sub_823B4EBC);
PPC_FUNC_IMPL(__imp__sub_823B4EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4EC0"))) PPC_WEAK_FUNC(sub_823B4EC0);
PPC_FUNC_IMPL(__imp__sub_823B4EC0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,18008
	ctx.r3.s64 = ctx.r3.s64 + 18008;
	// li r5,200
	ctx.r5.s64 = 200;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B4ECC"))) PPC_WEAK_FUNC(sub_823B4ECC);
PPC_FUNC_IMPL(__imp__sub_823B4ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B4ED0"))) PPC_WEAK_FUNC(sub_823B4ED0);
PPC_FUNC_IMPL(__imp__sub_823B4ED0) {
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
	ctx.lr = 0x823B4ED8;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r7,27516(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27516, ctx.r7.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// stb r30,16527(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16527, ctx.r30.u8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823b4f18
	if (cr6.eq) goto loc_823B4F18;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x823b4f18
	if (cr6.eq) goto loc_823B4F18;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b52c8
	goto loc_823B52C8;
loc_823B4F18:
	// stw r30,2460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2460, ctx.r30.u32);
	// addi r3,r31,2384
	ctx.r3.s64 = ctx.r31.s64 + 2384;
	// stw r30,2456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2456, ctx.r30.u32);
	// stw r30,2444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2444, ctx.r30.u32);
	// stw r30,2440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2440, ctx.r30.u32);
	// stw r30,2436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2436, ctx.r30.u32);
	// stw r30,2432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2432, ctx.r30.u32);
	// sth r30,2454(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2454, ctx.r30.u16);
	// sth r30,2452(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2452, ctx.r30.u16);
	// sth r30,2450(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2450, ctx.r30.u16);
	// sth r30,2448(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2448, ctx.r30.u16);
	// stw r30,2420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2420, ctx.r30.u32);
	// stw r30,2416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2416, ctx.r30.u32);
	// stw r30,2412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2412, ctx.r30.u32);
	// stw r30,2408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2408, ctx.r30.u32);
	// sth r30,2430(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2430, ctx.r30.u16);
	// sth r30,2428(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2428, ctx.r30.u16);
	// sth r30,2426(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2426, ctx.r30.u16);
	// sth r30,2424(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2424, ctx.r30.u16);
	// bl 0x8288c0b0
	ctx.lr = 0x823B4F68;
	sub_8288C0B0(ctx, base);
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// bl 0x823cd2c8
	ctx.lr = 0x823B4F70;
	sub_823CD2C8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B4F84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r26,r31,19728
	ctx.r26.s64 = ctx.r31.s64 + 19728;
	// li r27,8
	ctx.r27.s64 = 8;
loc_823B4F8C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B4F94;
	sub_823C8C38(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r26,r26,960
	ctx.r26.s64 = ctx.r26.s64 + 960;
	// bne 0x823b4f8c
	if (!cr0.eq) goto loc_823B4F8C;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,27496
	ctx.r11.s64 = ctx.r31.s64 + 27496;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B4FAC:
	// stw r30,-28(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28, ctx.r30.u32);
	// stw r30,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b4fac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B4FAC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4e30
	ctx.lr = 0x823B4FC4;
	sub_823B4E30(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r27,r31,18232
	ctx.r27.s64 = ctx.r31.s64 + 18232;
	// stb r11,16524(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16524, ctx.r11.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B4FD8;
	__imp__RtlEnterCriticalSection(ctx, base);
	// stb r30,16525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16525, ctx.r30.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B4FE4;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// stb r11,18088(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18088, ctx.r11.u8);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r10,-2320
	ctx.r5.s64 = ctx.r10.s64 + -2320;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4428
	ctx.lr = 0x823B5004;
	sub_823B4428(ctx, base);
	// addi r3,r31,19356
	ctx.r3.s64 = ctx.r31.s64 + 19356;
	// li r5,120
	ctx.r5.s64 = 120;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B5014;
	sub_82A12C20(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B5018;
	sub_822DCA78(ctx, base);
	// addi r11,r31,16528
	ctx.r11.s64 = ctx.r31.s64 + 16528;
	// stw r3,19504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19504, ctx.r3.u32);
	// li r5,1480
	ctx.r5.s64 = 1480;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,19500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19500, ctx.r30.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r30,19352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19352, ctx.r30.u32);
	// stw r30,19492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19492, ctx.r30.u32);
	// stb r30,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x823B5040;
	sub_82A0FBE0(ctx, base);
	// lis r11,8192
	ctx.r11.s64 = 536870912;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r9,6
	ctx.r9.s64 = 6;
	// ori r11,r11,12288
	ctx.r11.u64 = ctx.r11.u64 | 12288;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// sth r9,16528(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16528, ctx.r9.u16);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r11,16532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16532, ctx.r11.u32);
	// lis r7,-31955
	ctx.r7.s64 = -2094202880;
	// lhz r11,-31872(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + -31872);
	// stw r9,16664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16664, ctx.r9.u32);
	// sth r11,16670(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16670, ctx.r11.u16);
	// lhz r11,-31876(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + -31876);
	// sth r11,16668(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16668, ctx.r11.u16);
	// lwz r11,-29484(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -29484);
	// stw r11,16660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16660, ctx.r11.u32);
	// bl 0x82305bc8
	ctx.lr = 0x823B5084;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r3,r31,16640
	ctx.r3.s64 = ctx.r31.s64 + 16640;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,16672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16672, ctx.r11.u32);
	// lbz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4);
	// stb r11,16539(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16539, ctx.r11.u8);
	// lbz r11,5(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 5);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,16538(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16538, ctx.r11.u8);
	// lbz r11,6(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 6);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,16537(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16537, ctx.r11.u8);
	// lbz r11,7(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 7);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,16541(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16541, ctx.r11.u8);
	// lbz r11,8(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8);
	// stb r11,16540(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16540, ctx.r11.u8);
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// stw r11,16676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16676, ctx.r11.u32);
	// lwz r11,32(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// stw r11,16680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16680, ctx.r11.u32);
	// lwz r11,36(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 36);
	// stw r11,16684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16684, ctx.r11.u32);
	// lwz r11,40(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// stw r11,16688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16688, ctx.r11.u32);
	// ld r11,48(r29)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r29.u32 + 48);
	// std r11,16696(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16696, ctx.r11.u64);
	// lhz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 2);
	// sth r11,16530(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16530, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x823B510C;
	sub_82A0FBE0(ctx, base);
	// lbz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 4);
	// stb r11,16640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16640, ctx.r11.u8);
	// lbz r11,5(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 5);
	// stb r11,16641(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16641, ctx.r11.u8);
	// lbz r11,6(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 6);
	// stb r11,16642(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16642, ctx.r11.u8);
	// lbz r11,7(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 7);
	// stb r11,16643(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16643, ctx.r11.u8);
	// stb r25,16536(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16536, ctx.r25.u8);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b5148
	if (!cr6.eq) goto loc_823B5148;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,-16188
	ctx.r11.s64 = ctx.r11.s64 + -16188;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
loc_823B5148:
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B5150:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b5150
	if (!cr6.eq) goto loc_823B5150;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,19324
	ctx.r3.s64 = ctx.r31.s64 + 19324;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B5174;
	sub_821BB018(ctx, base);
	// lwz r9,12(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// addi r11,r31,16544
	ctx.r11.s64 = ctx.r31.s64 + 16544;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_823B5180:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823b51a4
	if (cr0.eq) goto loc_823B51A4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// blt cr6,0x823b5180
	if (cr6.lt) goto loc_823B5180;
loc_823B51A4:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// lwz r9,16(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823b51e4
	if (cr6.eq) goto loc_823B51E4;
	// addi r11,r31,16624
	ctx.r11.s64 = ctx.r31.s64 + 16624;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_823B51BC:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823b51e0
	if (cr0.eq) goto loc_823B51E0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// blt cr6,0x823b51bc
	if (cr6.lt) goto loc_823B51BC;
loc_823B51E0:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
loc_823B51E4:
	// lwz r9,20(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823b5220
	if (cr6.eq) goto loc_823B5220;
	// addi r11,r31,16592
	ctx.r11.s64 = ctx.r31.s64 + 16592;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_823B51F8:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823b521c
	if (cr0.eq) goto loc_823B521C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r10,31
	cr6.compare<uint32_t>(ctx.r10.u32, 31, xer);
	// blt cr6,0x823b51f8
	if (cr6.lt) goto loc_823B51F8;
loc_823B521C:
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
loc_823B5220:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r28,-31884(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823b5240
	if (cr6.eq) goto loc_823B5240;
	// addi r4,r28,168
	ctx.r4.s64 = ctx.r28.s64 + 168;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x823B5240;
	sub_82A12C20(ctx, base);
loc_823B5240:
	// addi r3,r31,18120
	ctx.r3.s64 = ctx.r31.s64 + 18120;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x823B5250;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823b5260
	if (cr6.eq) goto loc_823B5260;
	// ld r11,232(r28)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r28.u32 + 232);
	// b 0x823b5264
	goto loc_823B5264;
loc_823B5260:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_823B5264:
	// lis r10,-31955
	ctx.r10.s64 = -2094202880;
	// std r11,18112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 18112, ctx.r11.u64);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r28,r31,16712
	ctx.r28.s64 = ctx.r31.s64 + 16712;
	// lwz r11,-29116(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29116);
	// lwz r10,31288(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31288);
	// stb r11,16704(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16704, ctx.r11.u8);
	// lwz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x823b5290
	if (cr6.lt) goto loc_823B5290;
	// li r3,4
	ctx.r3.s64 = 4;
loc_823B5290:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a38970
	ctx.lr = 0x823B5298;
	sub_82A38970(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b52a4
	if (cr0.eq) goto loc_823B52A4;
	// std r30,0(r28)
	PPC_STORE_U64(ctx.r28.u32 + 0, ctx.r30.u64);
loc_823B52A4:
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,16720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16720, ctx.r11.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stb r30,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r30.u8);
	// stw r10,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r10.u32);
	// stw r11,19316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19316, ctx.r11.u32);
	// stw r11,16656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16656, ctx.r11.u32);
loc_823B52C8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B52D0"))) PPC_WEAK_FUNC(sub_823B52D0);
PPC_FUNC_IMPL(__imp__sub_823B52D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x823B52D8;
	__savegprlr_23(ctx, base);
	// stwu r1,-1776(r1)
	ea = -1776 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,19320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr. r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823b5570
	if (cr0.eq) goto loc_823B5570;
	// clrlwi r26,r5,24
	ctx.r26.u64 = ctx.r5.u32 & 0xFF;
	// addi r9,r26,6867
	ctx.r9.s64 = ctx.r26.s64 + 6867;
	// rlwinm r23,r9,2,0,29
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r23,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r3.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823b5324
	if (cr6.eq) goto loc_823B5324;
	// lwzx r9,r23,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + ctx.r3.u32);
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bne cr6,0x823b5570
	if (!cr6.eq) goto loc_823B5570;
loc_823B5324:
	// lbz r9,16524(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16524);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823b5570
	if (cr0.eq) goto loc_823B5570;
	// lbz r9,16525(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16525);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823b5570
	if (!cr0.eq) goto loc_823B5570;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x823b54d8
	if (!cr6.eq) goto loc_823B54D8;
	// addi r24,r31,18232
	ctx.r24.s64 = ctx.r31.s64 + 18232;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B5350;
	__imp__RtlEnterCriticalSection(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b5368
	if (!cr0.eq) goto loc_823B5368;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4388
	ctx.lr = 0x823B5360;
	sub_823B4388(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x823b5394
	goto loc_823B5394;
loc_823B5368:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x823b5390
	if (cr6.lt) goto loc_823B5390;
	// lbz r10,18088(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18088);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823b5390
	if (cr6.gt) goto loc_823B5390;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B5384;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B538C;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// b 0x823b5394
	goto loc_823B5394;
loc_823B5390:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
loc_823B5394:
	// clrlwi. r26,r30,24
	ctx.r26.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x823b54cc
	if (cr0.eq) goto loc_823B54CC;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B53AC;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,161
	ctx.r3.s64 = ctx.r1.s64 + 161;
	// std r27,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r27.u64);
	// std r27,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r27.u64);
	// stb r27,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r27.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x823B53CC;
	sub_82A0FBE0(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4428
	ctx.lr = 0x823B53E0;
	sub_823B4428(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b54cc
	if (cr0.eq) goto loc_823B54CC;
	// lbz r9,19320(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// addi r8,r1,216
	ctx.r8.s64 = ctx.r1.s64 + 216;
	// lwz r10,332(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// li r7,12
	ctx.r7.s64 = 12;
	// stb r28,257(r3)
	PPC_STORE_U8(ctx.r3.u32 + 257, ctx.r28.u8);
	// addi r11,r1,216
	ctx.r11.s64 = ctx.r1.s64 + 216;
	// ori r6,r10,128
	ctx.r6.u64 = ctx.r10.u64 | 128;
	// sth r7,208(r1)
	PPC_STORE_U16(ctx.r1.u32 + 208, ctx.r7.u16);
	// stb r30,211(r1)
	PPC_STORE_U8(ctx.r1.u32 + 211, ctx.r30.u8);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// stb r9,256(r3)
	PPC_STORE_U8(ctx.r3.u32 + 256, ctx.r9.u8);
	// subf r9,r8,r29
	ctx.r9.s64 = ctx.r29.s64 - ctx.r8.s64;
	// stw r6,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r6.u32);
	// ld r8,0(r25)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r25.u32 + 0);
	// std r8,128(r3)
	PPC_STORE_U64(ctx.r3.u32 + 128, ctx.r8.u64);
	// lbz r8,19320(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// stb r8,210(r1)
	PPC_STORE_U8(ctx.r1.u32 + 210, ctx.r8.u8);
loc_823B542C:
	// lbzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823b544c
	if (cr0.eq) goto loc_823B544C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// blt cr6,0x823b542c
	if (cr6.lt) goto loc_823B542C;
loc_823B544C:
	// ld r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r25.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r27,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r27.u8);
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,64
	ctx.r6.s64 = 64;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// li r4,254
	ctx.r4.s64 = 254;
	// std r10,264(r1)
	PPC_STORE_U64(ctx.r1.u32 + 264, ctx.r10.u64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B5474;
	sub_823B5BF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3678
	ctx.lr = 0x823B547C;
	sub_823B3678(ctx, base);
	// stb r3,18089(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18089, ctx.r3.u8);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r30,r10,-1340
	ctx.r30.s64 = ctx.r10.s64 + -1340;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B54A4;
	sub_823B8CA8(ctx, base);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lbz r5,18089(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18089);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B54C0;
	sub_823B8CA8(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r27,1
	ctx.r27.s64 = 1;
	// stwx r11,r23,r31
	PPC_STORE_U32(ctx.r23.u32 + ctx.r31.u32, ctx.r11.u32);
loc_823B54CC:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B54D4;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// b 0x823b5568
	goto loc_823B5568;
loc_823B54D8:
	// li r10,9
	ctx.r10.s64 = 9;
	// stb r11,210(r1)
	PPC_STORE_U8(ctx.r1.u32 + 210, ctx.r11.u8);
	// stb r28,211(r1)
	PPC_STORE_U8(ctx.r1.u32 + 211, ctx.r28.u8);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// sth r10,208(r1)
	PPC_STORE_U16(ctx.r1.u32 + 208, ctx.r10.u16);
	// addi r11,r1,212
	ctx.r11.s64 = ctx.r1.s64 + 212;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_823B54F4:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823b5518
	if (cr0.eq) goto loc_823B5518;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// blt cr6,0x823b54f4
	if (cr6.lt) goto loc_823B54F4;
loc_823B5518:
	// ld r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r25.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r27,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r27.u8);
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// stb r30,272(r1)
	PPC_STORE_U8(ctx.r1.u32 + 272, ctx.r30.u8);
	// li r6,72
	ctx.r6.s64 = 72;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// li r4,1
	ctx.r4.s64 = 1;
	// std r10,264(r1)
	PPC_STORE_U64(ctx.r1.u32 + 264, ctx.r10.u64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B5544;
	sub_823B5BF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b5568
	if (cr0.eq) goto loc_823B5568;
	// li r11,3
	ctx.r11.s64 = 3;
	// stwx r11,r23,r31
	PPC_STORE_U32(ctx.r23.u32 + ctx.r31.u32, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823B5558;
	sub_822DCA78(ctx, base);
	// addi r11,r26,6875
	ctx.r11.s64 = ctx.r26.s64 + 6875;
	// li r27,1
	ctx.r27.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
loc_823B5568:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x823b5574
	goto loc_823B5574;
loc_823B5570:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B5574:
	// addi r1,r1,1776
	ctx.r1.s64 = ctx.r1.s64 + 1776;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B557C"))) PPC_WEAK_FUNC(sub_823B557C);
PPC_FUNC_IMPL(__imp__sub_823B557C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B5580"))) PPC_WEAK_FUNC(sub_823B5580);
PPC_FUNC_IMPL(__imp__sub_823B5580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B5588;
	__savegprlr_28(ctx, base);
	// stwu r1,-1600(r1)
	ea = -1600 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B5598;
	sub_823B4828(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x823b55a8
	if (!cr0.eq) goto loc_823B55A8;
loc_823B55A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b56a8
	goto loc_823B56A8;
loc_823B55A8:
	// lbz r11,19320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// lbz r10,256(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 256);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x823b55a0
	if (!cr6.eq) goto loc_823B55A0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b5668
	if (!cr6.eq) goto loc_823B5668;
	// addi r28,r31,18232
	ctx.r28.s64 = ctx.r31.s64 + 18232;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B55CC;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r30,228
	ctx.r7.s64 = ctx.r30.s64 + 228;
	// li r6,0
	ctx.r6.s64 = 0;
	// clrlwi r5,r29,24
	ctx.r5.u64 = ctx.r29.u32 & 0xFF;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B55E8;
	sub_823B8CA8(ctx, base);
	// lbz r11,257(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 257);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,6867
	ctx.r11.s64 = ctx.r11.s64 + 6867;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// bl 0x823b4680
	ctx.lr = 0x823B5608;
	sub_823B4680(ctx, base);
	// li r11,13
	ctx.r11.s64 = 13;
	// stb r29,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r29.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B5630;
	sub_823B5BF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3678
	ctx.lr = 0x823B5638;
	sub_823B3678(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r5,18089(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18089, ctx.r5.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-1340
	ctx.r7.s64 = ctx.r11.s64 + -1340;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B565C;
	sub_823B8CA8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B5664;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// b 0x823b56a4
	goto loc_823B56A4;
loc_823B5668:
	// lbz r11,257(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 257);
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,11
	ctx.r9.s64 = 11;
	// stb r29,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r29.u8);
	// addi r11,r11,6867
	ctx.r11.s64 = ctx.r11.s64 + 6867;
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// li r8,0
	ctx.r8.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B56A4;
	sub_823B5BF0(ctx, base);
loc_823B56A4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_823B56A8:
	// addi r1,r1,1600
	ctx.r1.s64 = ctx.r1.s64 + 1600;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B56B0"))) PPC_WEAK_FUNC(sub_823B56B0);
PPC_FUNC_IMPL(__imp__sub_823B56B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x823B56B8;
	__savegprlr_15(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// li r3,5120
	ctx.r3.s64 = 5120;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r19,r6
	ctx.r19.u64 = ctx.r6.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// mr r21,r9
	ctx.r21.u64 = ctx.r9.u64;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// bl 0x821b0158
	ctx.lr = 0x823B56E4;
	sub_821B0158(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// beq 0x823b5be0
	if (cr0.eq) goto loc_823B5BE0;
	// li r5,1280
	ctx.r5.s64 = 1280;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B56FC;
	sub_82A0FBE0(ctx, base);
	// lbz r11,32640(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 32640);
	// li r17,0
	ctx.r17.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r16,r17
	ctx.r16.u64 = ctx.r17.u64;
	// bne 0x823b5bd8
	if (!cr0.eq) goto loc_823B5BD8;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x823b5bd8
	if (!cr6.gt) goto loc_823B5BD8;
	// lwz r11,504(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 504);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823b5bd8
	if (cr6.eq) goto loc_823B5BD8;
	// lbz r11,19320(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 19320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b5bd8
	if (cr0.eq) goto loc_823B5BD8;
	// clrlwi r15,r26,24
	ctx.r15.u64 = ctx.r26.u32 & 0xFF;
	// cmplw cr6,r15,r11
	cr6.compare<uint32_t>(ctx.r15.u32, ctx.r11.u32, xer);
	// beq cr6,0x823b5bd8
	if (cr6.eq) goto loc_823B5BD8;
	// cmpwi cr6,r19,4908
	cr6.compare<int32_t>(ctx.r19.s32, 4908, xer);
	// bgt cr6,0x823b5bd8
	if (cr6.gt) goto loc_823B5BD8;
	// rlwinm. r11,r31,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// clrlwi r27,r31,16
	ctx.r27.u64 = ctx.r31.u32 & 0xFFFF;
	// beq 0x823b5760
	if (cr0.eq) goto loc_823B5760;
	// cmpwi cr6,r19,1024
	cr6.compare<int32_t>(ctx.r19.s32, 1024, xer);
	// bgt cr6,0x823b5bd8
	if (cr6.gt) goto loc_823B5BD8;
	// addi r28,r23,12
	ctx.r28.s64 = ctx.r23.s64 + 12;
	// b 0x823b5824
	goto loc_823B5824;
loc_823B5760:
	// li r30,1152
	ctx.r30.s64 = 1152;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r28,r23,12
	ctx.r28.s64 = ctx.r23.s64 + 12;
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// stw r17,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r17.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r17,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r17.u32);
	// stw r17,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r17.u32);
	// bl 0x828e3408
	ctx.lr = 0x823B5794;
	sub_828E3408(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823b5804
	if (!cr0.eq) goto loc_823B5804;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828e38d0
	ctx.lr = 0x823B57A8;
	sub_828E38D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x823b57fc
	if (cr6.eq) goto loc_823B57FC;
	// bl 0x828e4440
	ctx.lr = 0x823B57BC;
	sub_828E4440(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x823b57f4
	if (!cr6.eq) goto loc_823B57F4;
	// li r3,-5
	ctx.r3.s64 = -5;
loc_823B57C8:
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x823b581c
	if (!cr6.eq) goto loc_823B581C;
loc_823B57D4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b57e4
	if (!cr0.eq) goto loc_823B57E4;
	// cmpwi cr6,r19,1152
	cr6.compare<int32_t>(ctx.r19.s32, 1152, xer);
	// ble cr6,0x823b5824
	if (!cr6.gt) goto loc_823B5824;
loc_823B57E4:
	// clrlwi r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	// mr r19,r30
	ctx.r19.u64 = ctx.r30.u64;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// b 0x823b5838
	goto loc_823B5838;
loc_823B57F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x823b5804
	goto loc_823B5804;
loc_823B57FC:
	// lwz r30,100(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x828e4440
	ctx.lr = 0x823B5804;
	sub_828E4440(ctx, base);
loc_823B5804:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x823b57c8
	if (!cr6.eq) goto loc_823B57C8;
	// cmpw cr6,r30,r19
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r19.s32, xer);
	// bge cr6,0x823b57c8
	if (!cr6.lt) goto loc_823B57C8;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x823b57d4
	goto loc_823B57D4;
loc_823B581C:
	// cmpwi cr6,r19,1152
	cr6.compare<int32_t>(ctx.r19.s32, 1152, xer);
	// bgt cr6,0x823b5bd8
	if (cr6.gt) goto loc_823B5BD8;
loc_823B5824:
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B5834;
	sub_82A12C20(ctx, base);
	// rlwinm r11,r27,0,16,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFE;
loc_823B5838:
	// cmpwi cr6,r19,1152
	cr6.compare<int32_t>(ctx.r19.s32, 1152, xer);
	// bgt cr6,0x823b5bd8
	if (cr6.gt) goto loc_823B5BD8;
	// rlwinm. r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bne 0x823b58ec
	if (!cr0.eq) goto loc_823B58EC;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(ctx.r19.u32, 0, xer);
	// beq cr6,0x823b58d8
	if (cr6.eq) goto loc_823B58D8;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// mtctr r19
	ctr.u64 = ctx.r19.u64;
	// addi r6,r8,5048
	ctx.r6.s64 = ctx.r8.s64 + 5048;
loc_823B586C:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x823b587c
	if (!cr6.eq) goto loc_823B587C;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_823B587C:
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// blt cr6,0x823b5888
	if (cr6.lt) goto loc_823B5888;
	// addi r11,r11,-64
	ctx.r11.s64 = ctx.r11.s64 + -64;
loc_823B5888:
	// lbzx r8,r11,r6
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r6.u32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x823b58a0
	if (!cr0.eq) goto loc_823B58A0;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_823B58A0:
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// blt cr6,0x823b58ac
	if (cr6.lt) goto loc_823B58AC;
	// addi r11,r11,-64
	ctx.r11.s64 = ctx.r11.s64 + -64;
loc_823B58AC:
	// lbzx r7,r10,r28
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r28.u32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lbzx r4,r11,r6
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r6.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// xor r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r8.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r8,r7,r4
	ctx.r8.u64 = ctx.r7.u64 + ctx.r4.u64;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// stbx r8,r10,r28
	PPC_STORE_U8(ctx.r10.u32 + ctx.r28.u32, ctx.r8.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x823b586c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B586C;
loc_823B58D8:
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// blt cr6,0x823b5bd8
	if (cr6.lt) goto loc_823B5BD8;
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// b 0x823b58f0
	goto loc_823B58F0;
loc_823B58EC:
	// andi. r11,r5,65533
	ctx.r11.u64 = ctx.r5.u64 & 65533;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_823B58F0:
	// addi r9,r19,12
	ctx.r9.s64 = ctx.r19.s64 + 12;
	// rlwinm. r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r20,r9,16
	ctx.r20.u64 = ctx.r9.u32 & 0xFFFF;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// bne 0x823b5928
	if (!cr0.eq) goto loc_823B5928;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x823b5928
	if (!cr6.gt) goto loc_823B5928;
	// mtctr r19
	ctr.u64 = ctx.r19.u64;
loc_823B5914:
	// lbzx r8,r28,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// xori r8,r8,212
	ctx.r8.u64 = ctx.r8.u64 ^ 212;
	// stbx r8,r28,r11
	PPC_STORE_U8(ctx.r28.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x823b5914
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B5914;
loc_823B5928:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b5938
	if (!cr0.eq) goto loc_823B5938;
	// lbz r11,19320(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 19320);
	// b 0x823b593c
	goto loc_823B593C;
loc_823B5938:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_823B593C:
	// rlwinm. r8,r9,0,26,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stb r11,5(r23)
	PPC_STORE_U8(ctx.r23.u32 + 5, ctx.r11.u8);
	// stb r26,6(r23)
	PPC_STORE_U8(ctx.r23.u32 + 6, ctx.r26.u8);
	// beq 0x823b5968
	if (cr0.eq) goto loc_823B5968;
	// rlwinm. r11,r9,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b5968
	if (!cr0.eq) goto loc_823B5968;
	// lwz r11,19352(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 19352);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,19352(r18)
	PPC_STORE_U32(ctx.r18.u32 + 19352, ctx.r11.u32);
	// stw r11,8(r23)
	PPC_STORE_U32(ctx.r23.u32 + 8, ctx.r11.u32);
	// b 0x823b596c
	goto loc_823B596C;
loc_823B5968:
	// stw r24,8(r23)
	PPC_STORE_U32(ctx.r23.u32 + 8, ctx.r24.u32);
loc_823B596C:
	// clrlwi r31,r20,16
	ctx.r31.u64 = ctx.r20.u32 & 0xFFFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// clrlwi r22,r11,16
	ctx.r22.u64 = ctx.r11.u32 & 0xFFFF;
	// beq cr6,0x823b5990
	if (cr6.eq) goto loc_823B5990;
	// clrlwi r11,r22,16
	ctx.r11.u64 = ctx.r22.u32 & 0xFFFF;
	// subf r11,r19,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r19.s64;
	// clrlwi r22,r11,16
	ctx.r22.u64 = ctx.r11.u32 & 0xFFFF;
loc_823B5990:
	// sth r22,0(r23)
	PPC_STORE_U16(ctx.r23.u32 + 0, ctx.r22.u16);
	// stb r21,7(r23)
	PPC_STORE_U8(ctx.r23.u32 + 7, ctx.r21.u8);
	// lbz r11,19476(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 19476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b59b8
	if (cr0.eq) goto loc_823B59B8;
	// rlwinm. r11,r9,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b59b8
	if (!cr0.eq) goto loc_823B59B8;
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// ori r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 256;
	// b 0x823b59bc
	goto loc_823B59BC;
loc_823B59B8:
	// andi. r11,r9,65279
	ctx.r11.u64 = ctx.r9.u64 & 65279;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_823B59BC:
	// andi. r9,r11,32852
	ctx.r9.u64 = ctx.r11.u64 & 32852;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823b59d4
	if (cr0.eq) goto loc_823B59D4;
	// andi. r11,r10,65151
	ctx.r11.u64 = ctx.r10.u64 & 65151;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
loc_823B59D4:
	// rlwinm. r21,r11,0,24,24
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r21.s32, 0, xer);
	// sth r11,2(r23)
	PPC_STORE_U16(ctx.r23.u32 + 2, ctx.r11.u16);
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// beq 0x823b5a64
	if (cr0.eq) goto loc_823B5A64;
	// cmplwi cr6,r15,254
	cr6.compare<uint32_t>(ctx.r15.u32, 254, xer);
	// bne cr6,0x823b5a64
	if (!cr6.eq) goto loc_823B5A64;
	// andi. r11,r10,32852
	ctx.r11.u64 = ctx.r10.u64 & 32852;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b5a64
	if (!cr0.eq) goto loc_823B5A64;
	// add r11,r23,r19
	ctx.r11.u64 = ctx.r23.u64 + ctx.r19.u64;
	// lwz r3,24(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 24);
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// bl 0x823c9a90
	ctx.lr = 0x823B5A08;
	sub_823C9A90(ctx, base);
	// lbz r11,19712(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 19712);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r16,r11,r3
	ctx.r16.u64 = ctx.r11.u64 & ctx.r3.u64;
	// clrlwi. r9,r16,16
	ctx.r9.u64 = ctx.r16.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823b5a64
	if (cr0.eq) goto loc_823B5A64;
	// lbz r11,19320(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 19320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b5a60
	if (cr0.eq) goto loc_823B5A60;
	// mulli r10,r11,960
	ctx.r10.s64 = ctx.r11.s64 * 960;
	// add r10,r10,r18
	ctx.r10.u64 = ctx.r10.u64 + ctx.r18.u64;
	// lbz r8,18992(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18992);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bne cr6,0x823b5a60
	if (!cr6.eq) goto loc_823B5A60;
	// addic. r11,r10,18768
	xer.ca = ctx.r10.u32 > 4294948527;
	ctx.r11.s64 = ctx.r10.s64 + 18768;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b5a60
	if (cr0.eq) goto loc_823B5A60;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b5a60
	if (!cr0.eq) goto loc_823B5A60;
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// clrlwi r20,r11,16
	ctx.r20.u64 = ctx.r11.u32 & 0xFFFF;
	// b 0x823b5a64
	goto loc_823B5A64;
loc_823B5A60:
	// mr r16,r17
	ctx.r16.u64 = ctx.r17.u64;
loc_823B5A64:
	// addi r26,r18,18232
	ctx.r26.s64 = ctx.r18.s64 + 18232;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B5A70;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// mr r29,r17
	ctx.r29.u64 = ctx.r17.u64;
	// mr r28,r17
	ctx.r28.u64 = ctx.r17.u64;
	// addi r30,r18,19952
	ctx.r30.s64 = ctx.r18.s64 + 19952;
	// li r25,8
	ctx.r25.s64 = 8;
	// addi r24,r11,-27960
	ctx.r24.s64 = ctx.r11.s64 + -27960;
loc_823B5A88:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r27,r30,-224
	ctx.r27.s64 = ctx.r30.s64 + -224;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b5ba0
	if (cr0.eq) goto loc_823B5BA0;
	// lbz r10,19320(r18)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r18.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b5ba0
	if (cr6.eq) goto loc_823B5BA0;
	// lwz r10,108(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	// rlwinm. r10,r10,25,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x823b5ba0
	if (!cr0.eq) goto loc_823B5BA0;
	// cmplwi cr6,r15,254
	cr6.compare<uint32_t>(ctx.r15.u32, 254, xer);
	// bne cr6,0x823b5ad4
	if (!cr6.eq) goto loc_823B5AD4;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// bne cr6,0x823b5ad4
	if (!cr6.eq) goto loc_823B5AD4;
	// lbz r10,19476(r18)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r18.u32 + 19476);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823b5ad4
	if (cr0.eq) goto loc_823B5AD4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b5ba0
	if (!cr6.eq) goto loc_823B5BA0;
loc_823B5AD4:
	// cmplw cr6,r11,r15
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r15.u32, xer);
	// beq cr6,0x823b5ae4
	if (cr6.eq) goto loc_823B5AE4;
	// cmplwi cr6,r15,254
	cr6.compare<uint32_t>(ctx.r15.u32, 254, xer);
	// bne cr6,0x823b5ba0
	if (!cr6.eq) goto loc_823B5BA0;
loc_823B5AE4:
	// lhz r11,2(r23)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r23.u32 + 2);
	// andi. r11,r11,52
	ctx.r11.u64 = ctx.r11.u64 & 52;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b5b04
	if (!cr0.eq) goto loc_823B5B04;
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r23)
	PPC_STORE_U32(ctx.r23.u32 + 8, ctx.r11.u32);
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_823B5B04:
	// clrlwi r11,r22,16
	ctx.r11.u64 = ctx.r22.u32 & 0xFFFF;
	// stb r17,4(r23)
	PPC_STORE_U8(ctx.r23.u32 + 4, ctx.r17.u8);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// addic. r9,r11,2
	xer.ca = ctx.r11.u32 > 4294967293;
	ctx.r9.s64 = ctx.r11.s64 + 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// ble 0x823b5b38
	if (!cr0.gt) goto loc_823B5B38;
loc_823B5B1C:
	// lbzx r8,r11,r23
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r23.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// xor r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// lbzx r10,r10,r24
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r24.u32);
	// blt cr6,0x823b5b1c
	if (cr6.lt) goto loc_823B5B1C;
loc_823B5B38:
	// stb r10,4(r23)
	PPC_STORE_U8(ctx.r23.u32 + 4, ctx.r10.u8);
	// lwz r11,332(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 332);
	// rlwinm. r11,r11,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b5b58
	if (cr0.eq) goto loc_823B5B58;
	// clrlwi r11,r20,16
	ctx.r11.u64 = ctx.r20.u32 & 0xFFFF;
	// clrlwi r10,r16,16
	ctx.r10.u64 = ctx.r16.u32 & 0xFFFF;
	// subf r31,r10,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x823b5b74
	goto loc_823B5B74;
loc_823B5B58:
	// clrlwi. r4,r16,16
	ctx.r4.u64 = ctx.r16.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// clrlwi r31,r20,16
	ctx.r31.u64 = ctx.r20.u32 & 0xFFFF;
	// beq 0x823b5b74
	if (cr0.eq) goto loc_823B5B74;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r18,2384
	ctx.r3.s64 = ctx.r18.s64 + 2384;
	// bl 0x823bf168
	ctx.lr = 0x823B5B74;
	sub_823BF168(ctx, base);
loc_823B5B74:
	// lwz r3,512(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 512);
	// addi r7,r27,8
	ctx.r7.s64 = ctx.r27.s64 + 8;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B5B98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// add r29,r31,r29
	ctx.r29.u64 = ctx.r31.u64 + ctx.r29.u64;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_823B5BA0:
	// addic. r25,r25,-1
	xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// bne 0x823b5a88
	if (!cr0.eq) goto loc_823B5A88;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B5BB4;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r18,2384
	ctx.r3.s64 = ctx.r18.s64 + 2384;
	// bl 0x823bf168
	ctx.lr = 0x823B5BC8;
	sub_823BF168(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B5BD0;
	sub_82A10550(ctx, base);
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x823b5be4
	goto loc_823B5BE4;
loc_823B5BD8:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B5BE0;
	sub_82A10550(ctx, base);
loc_823B5BE0:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_823B5BE4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B5BEC"))) PPC_WEAK_FUNC(sub_823B5BEC);
PPC_FUNC_IMPL(__imp__sub_823B5BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B5BF0"))) PPC_WEAK_FUNC(sub_823B5BF0);
PPC_FUNC_IMPL(__imp__sub_823B5BF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x823B5BF8;
	__savegprlr_20(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// bl 0x822dca78
	ctx.lr = 0x823B5C18;
	sub_822DCA78(ctx, base);
	// lbz r11,19320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// clrlwi r23,r30,24
	ctx.r23.u64 = ctx.r30.u32 & 0xFF;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r21,0
	ctx.r21.s64 = 0;
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, xer);
	// bne cr6,0x823b5c38
	if (!cr6.eq) goto loc_823B5C38;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x823b5efc
	goto loc_823B5EFC;
loc_823B5C38:
	// addi r20,r31,18232
	ctx.r20.s64 = ctx.r31.s64 + 18232;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B5C44;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r22,0
	ctx.r22.s64 = 0;
	// addi r30,r31,19952
	ctx.r30.s64 = ctx.r31.s64 + 19952;
loc_823B5C4C:
	// lbz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// mr. r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b5ccc
	if (cr0.eq) goto loc_823B5CCC;
	// lbz r4,19320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x823b5ccc
	if (cr6.eq) goto loc_823B5CCC;
	// lwz r10,108(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	// rlwinm. r9,r10,25,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823b5ccc
	if (!cr0.eq) goto loc_823B5CCC;
	// rlwinm. r10,r10,28,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823b5c84
	if (cr0.eq) goto loc_823B5C84;
	// rlwinm. r10,r29,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x823b5ccc
	if (!cr0.eq) goto loc_823B5CCC;
loc_823B5C84:
	// cmplw cr6,r11,r23
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r23.u32, xer);
	// beq cr6,0x823b5c94
	if (cr6.eq) goto loc_823B5C94;
	// cmplwi cr6,r23,254
	cr6.compare<uint32_t>(ctx.r23.u32, 254, xer);
	// bne cr6,0x823b5ccc
	if (!cr6.eq) goto loc_823B5CCC;
loc_823B5C94:
	// lwz r11,88(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	// addi r28,r31,2472
	ctx.r28.s64 = ctx.r31.s64 + 2472;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// sth r29,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r29.u16);
	// addi r21,r11,1
	ctx.r21.s64 = ctx.r11.s64 + 1;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823cd060
	ctx.lr = 0x823B5CC0;
	sub_823CD060(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b5ce0
	if (cr0.eq) goto loc_823B5CE0;
	// stw r21,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r21.u32);
loc_823B5CCC:
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// cmplwi cr6,r22,8
	cr6.compare<uint32_t>(ctx.r22.u32, 8, xer);
	// blt cr6,0x823b5c4c
	if (cr6.lt) goto loc_823B5C4C;
	// b 0x823b5ef0
	goto loc_823B5EF0;
loc_823B5CE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r26,-88(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + -88);
	// lbz r25,0(r30)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// bl 0x823b3678
	ctx.lr = 0x823B5CF0;
	sub_823B3678(ctx, base);
	// lbz r11,16527(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16527);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b5ef0
	if (!cr0.eq) goto loc_823B5EF0;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823b5ef0
	if (cr6.eq) goto loc_823B5EF0;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823b5ef0
	if (cr6.eq) goto loc_823B5EF0;
	// addi r30,r31,19984
	ctx.r30.s64 = ctx.r31.s64 + 19984;
	// li r29,8
	ctx.r29.s64 = 8;
loc_823B5D24:
	// lbz r11,-32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -32);
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b5dac
	if (cr6.eq) goto loc_823B5DAC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b5dac
	if (cr6.eq) goto loc_823B5DAC;
	// lwz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// rlwinm r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b5d60
	if (!cr6.eq) goto loc_823B5D60;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b5d60
	if (!cr6.eq) goto loc_823B5D60;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b5dac
	if (!cr6.eq) goto loc_823B5DAC;
loc_823B5D60:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b5d74
	if (cr6.eq) goto loc_823B5D74;
	// ld r4,-128(r30)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r30.u32 + -128);
	// bl 0x823c96b8
	ctx.lr = 0x823B5D74;
	sub_823C96B8(ctx, base);
loc_823B5D74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r4,-128(r30)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r30.u32 + -128);
	// bl 0x823b9858
	ctx.lr = 0x823B5D80;
	sub_823B9858(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + -32);
	// bl 0x823cd1b8
	ctx.lr = 0x823B5D8C;
	sub_823CD1B8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// lbz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + -32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B5DA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r30,-256
	ctx.r3.s64 = ctx.r30.s64 + -256;
	// bl 0x823c8c38
	ctx.lr = 0x823B5DAC;
	sub_823C8C38(ctx, base);
loc_823B5DAC:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// bne 0x823b5d24
	if (!cr0.eq) goto loc_823B5D24;
	// addi r30,r31,27440
	ctx.r30.s64 = ctx.r31.s64 + 27440;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B5DC4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,27424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b5e80
	if (cr6.eq) goto loc_823B5E80;
	// lwz r11,27408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27408);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,27424(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27424);
	// lwz r10,27420(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x823b5dfc
	if (cr6.eq) goto loc_823B5DFC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b5dfc
	if (cr6.eq) goto loc_823B5DFC;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B5DFC:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x823b5e20
	if (cr6.eq) goto loc_823B5E20;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b5e20
	if (cr6.eq) goto loc_823B5E20;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b5e28
	if (!cr6.eq) goto loc_823B5E28;
loc_823B5E20:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x823b5e2c
	goto loc_823B5E2C;
loc_823B5E28:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B5E2C:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823b5e3c
	if (cr6.gt) goto loc_823B5E3C;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_823B5E3C:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x823b5e80
	if (!cr6.eq) goto loc_823B5E80;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x823b5e80
	if (!cr6.eq) goto loc_823B5E80;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r25.u32, xer);
	// bne cr6,0x823b5e80
	if (!cr6.eq) goto loc_823B5E80;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// subf r11,r11,r26
	ctx.r11.s64 = ctx.r26.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r27,r11,r27
	ctx.r27.u64 = ctx.r11.u64 & ctx.r27.u64;
loc_823B5E80:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b5ee0
	if (cr0.eq) goto loc_823B5EE0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823B5E98;
	sub_821BABE8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// addi r4,r10,-1340
	ctx.r4.s64 = ctx.r10.s64 + -1340;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821bb0d8
	ctx.lr = 0x823B5EC4;
	sub_821BB0D8(ctx, base);
	// addi r3,r31,27408
	ctx.r3.s64 = ctx.r31.s64 + 27408;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x823b9b88
	ctx.lr = 0x823B5ED0;
	sub_823B9B88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823B5EE0;
	sub_821BABE8(ctx, base);
loc_823B5EE0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B5EE8;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B5EEC;
	sub_822DCA78(ctx, base);
	// stw r3,27432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27432, ctx.r3.u32);
loc_823B5EF0:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B5EF8;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_823B5EFC:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B5F04"))) PPC_WEAK_FUNC(sub_823B5F04);
PPC_FUNC_IMPL(__imp__sub_823B5F04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B5F08"))) PPC_WEAK_FUNC(sub_823B5F08);
PPC_FUNC_IMPL(__imp__sub_823B5F08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B5F10;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,2472
	ctx.r31.s64 = ctx.r3.s64 + 2472;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r27,r31,14024
	ctx.r27.s64 = ctx.r31.s64 + 14024;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B5F2C;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b5f68
	if (cr6.eq) goto loc_823B5F68;
	// stb r29,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r29.u8);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823cd418
	ctx.lr = 0x823B5F54;
	sub_823CD418(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r30,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r30.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_823B5F68:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B5F70;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B5F84"))) PPC_WEAK_FUNC(sub_823B5F84);
PPC_FUNC_IMPL(__imp__sub_823B5F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B5F88"))) PPC_WEAK_FUNC(sub_823B5F88);
PPC_FUNC_IMPL(__imp__sub_823B5F88) {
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
	// lbz r11,19320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b6068
	if (cr0.eq) goto loc_823B6068;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r9,960
	ctx.r10.s64 = ctx.r9.s64 * 960;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lbz r10,18992(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18992);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x823b6068
	if (!cr6.eq) goto loc_823B6068;
	// mulli r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 * 960;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addic. r11,r11,18768
	xer.ca = ctx.r11.u32 > 4294948527;
	ctx.r11.s64 = ctx.r11.s64 + 18768;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b6068
	if (cr0.eq) goto loc_823B6068;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// lwz r9,336(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// li r7,1
	ctx.r7.s64 = 1;
	// clrlwi. r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// slw r7,r7,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// beq 0x823b5fec
	if (cr0.eq) goto loc_823B5FEC;
	// or r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 | ctx.r9.u64;
	// b 0x823b5ff0
	goto loc_823B5FF0;
loc_823B5FEC:
	// andc r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 & ~ctx.r7.u64;
loc_823B5FF0:
	// stw r9,336(r11)
	PPC_STORE_U32(ctx.r11.u32 + 336, ctx.r9.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,16
	ctx.r6.s64 = 16;
	// beq cr6,0x823b6038
	if (cr6.eq) goto loc_823B6038;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbz r5,19320(r3)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// li r4,19
	ctx.r4.s64 = 19;
	// li r31,-1
	ctx.r31.s64 = -1;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// std r11,8(r10)
	PPC_STORE_U64(ctx.r10.u32 + 8, ctx.r11.u64);
	// stb r5,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r5.u8);
	// sth r4,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r4.u16);
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// b 0x823b6058
	goto loc_823B6058;
loc_823B6038:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lbz r4,19320(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// li r31,19
	ctx.r31.s64 = 19;
	// std r11,0(r5)
	PPC_STORE_U64(ctx.r5.u32 + 0, ctx.r11.u64);
	// std r11,8(r5)
	PPC_STORE_U64(ctx.r5.u32 + 8, ctx.r11.u64);
	// stb r4,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r4.u8);
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
loc_823B6058:
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b5bf0
	ctx.lr = 0x823B6068;
	sub_823B5BF0(ctx, base);
loc_823B6068:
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

__attribute__((alias("__imp__sub_823B607C"))) PPC_WEAK_FUNC(sub_823B607C);
PPC_FUNC_IMPL(__imp__sub_823B607C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B6080"))) PPC_WEAK_FUNC(sub_823B6080);
PPC_FUNC_IMPL(__imp__sub_823B6080) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x823B6088;
	__savegprlr_14(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// addi r3,r3,18232
	ctx.r3.s64 = ctx.r3.s64 + 18232;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r3,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r3.u32);
	// li r14,1
	ctx.r14.s64 = 1;
	// bl 0x832539bc
	ctx.lr = 0x823B60A4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r24,r3,-16148
	ctx.r24.s64 = ctx.r3.s64 + -16148;
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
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
	// addi r22,r5,-16140
	ctx.r22.s64 = ctx.r5.s64 + -16140;
	// addi r21,r6,-16136
	ctx.r21.s64 = ctx.r6.s64 + -16136;
	// addi r20,r7,-16132
	ctx.r20.s64 = ctx.r7.s64 + -16132;
	// addi r19,r8,-16128
	ctx.r19.s64 = ctx.r8.s64 + -16128;
	// addi r18,r9,-16124
	ctx.r18.s64 = ctx.r9.s64 + -16124;
	// addi r17,r10,-16120
	ctx.r17.s64 = ctx.r10.s64 + -16120;
	// addi r16,r11,-16116
	ctx.r16.s64 = ctx.r11.s64 + -16116;
	// addi r23,r4,-16144
	ctx.r23.s64 = ctx.r4.s64 + -16144;
	// addi r31,r31,-16176
	ctx.r31.s64 = ctx.r31.s64 + -16176;
	// addi r30,r30,-16172
	ctx.r30.s64 = ctx.r30.s64 + -16172;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// addi r29,r29,-16168
	ctx.r29.s64 = ctx.r29.s64 + -16168;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// addi r28,r28,-16164
	ctx.r28.s64 = ctx.r28.s64 + -16164;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// addi r27,r27,-16160
	ctx.r27.s64 = ctx.r27.s64 + -16160;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// addi r26,r26,-16156
	ctx.r26.s64 = ctx.r26.s64 + -16156;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// addi r25,r25,-16152
	ctx.r25.s64 = ctx.r25.s64 + -16152;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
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
	// bl 0x823f99a8
	ctx.lr = 0x823B6174;
	sub_823F99A8(ctx, base);
	// addi r11,r15,19952
	ctx.r11.s64 = ctx.r15.s64 + 19952;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r11,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r11.u32);
	// stw r10,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r10.u32);
	// b 0x823b618c
	goto loc_823B618C;
loc_823B6188:
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
loc_823B618C:
	// lbz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b61a4
	if (cr0.eq) goto loc_823B61A4;
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// rlwinm. r10,r10,25,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x823b6258
	if (!cr0.eq) goto loc_823B6258;
loc_823B61A4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b6210
	if (cr6.eq) goto loc_823B6210;
	// lwz r10,228(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b6210
	if (!cr0.eq) goto loc_823B6210;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// li r14,0
	ctx.r14.s64 = 0;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// bl 0x823f99a8
	ctx.lr = 0x823B620C;
	sub_823F99A8(ctx, base);
	// b 0x823b6254
	goto loc_823B6254;
loc_823B6210:
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// bl 0x823f99a8
	ctx.lr = 0x823B6254;
	sub_823F99A8(ctx, base);
loc_823B6254:
	// lwz r11,224(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
loc_823B6258:
	// lwz r10,232(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// addi r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 + 960;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r11.u32);
	// stw r10,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r10.u32);
	// bne 0x823b6188
	if (!cr0.eq) goto loc_823B6188;
	// stw r28,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r28.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// bl 0x823f99a8
	ctx.lr = 0x823B62B4;
	sub_823F99A8(ctx, base);
	// clrlwi. r11,r14,24
	ctx.r11.u64 = ctx.r14.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b62e8
	if (cr0.eq) goto loc_823B62E8;
	// li r11,8
	ctx.r11.s64 = 8;
	// lwz r10,228(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// addi r11,r15,19104
	ctx.r11.s64 = ctx.r15.s64 + 19104;
loc_823B62D8:
	// lwz r9,960(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 960);
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// stwu r9,960(r11)
	ea = 960 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b62d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B62D8;
loc_823B62E8:
	// lwz r3,236(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// bl 0x832539ac
	ctx.lr = 0x823B62F0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B62FC"))) PPC_WEAK_FUNC(sub_823B62FC);
PPC_FUNC_IMPL(__imp__sub_823B62FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B6300"))) PPC_WEAK_FUNC(sub_823B6300);
PPC_FUNC_IMPL(__imp__sub_823B6300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x823B6308;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,5120
	ctx.r3.s64 = 5120;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x821b0158
	ctx.lr = 0x823B632C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x823b6340
	if (!cr0.eq) goto loc_823B6340;
loc_823B6334:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_823B6338:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
loc_823B6340:
	// li r5,1280
	ctx.r5.s64 = 1280;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B6350;
	sub_82A0FBE0(ctx, base);
	// lbz r11,32640(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 32640);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b6368
	if (cr0.eq) goto loc_823B6368;
loc_823B635C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B6364;
	sub_82A10550(ctx, base);
	// b 0x823b6334
	goto loc_823B6334;
loc_823B6368:
	// lwz r11,504(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 504);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x823b635c
	if (cr6.eq) goto loc_823B635C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bgt cr6,0x823b6390
	if (cr6.gt) goto loc_823B6390;
	// li r29,-1
	ctx.r29.s64 = -1;
loc_823B6380:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x823B6388;
	sub_82A10550(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// b 0x823b6338
	goto loc_823B6338;
loc_823B6390:
	// addi r28,r31,12
	ctx.r28.s64 = ctx.r31.s64 + 12;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B63A4;
	sub_82A12C20(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r29,12
	ctx.r30.s64 = ctx.r29.s64 + 12;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x823b63d0
	if (!cr6.gt) goto loc_823B63D0;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
loc_823B63BC:
	// lbzx r9,r28,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// xori r9,r9,212
	ctx.r9.u64 = ctx.r9.u64 ^ 212;
	// stbx r9,r28,r10
	PPC_STORE_U8(ctx.r28.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x823b63bc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B63BC;
loc_823B63D0:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addis r8,r30,1
	ctx.r8.s64 = ctx.r30.s64 + 65536;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r9,-32768
	ctx.r9.s64 = -32768;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r8,r8,-2
	ctx.r8.s64 = ctx.r8.s64 + -2;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lbz r7,19320(r27)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r27.u32 + 19320);
	// stb r7,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r7.u8);
	// stb r26,6(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6, ctx.r26.u8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// sth r8,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r8.u16);
	// sth r9,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r9.u16);
	// stb r11,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r11.u8);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// ble cr6,0x823b6438
	if (!cr6.gt) goto loc_823B6438;
	// lis r9,-31951
	ctx.r9.s64 = -2093940736;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
	// addi r9,r9,-27960
	ctx.r9.s64 = ctx.r9.s64 + -27960;
loc_823B6420:
	// lbzx r8,r10,r31
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// bdnz 0x823b6420
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B6420;
loc_823B6438:
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B6460;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r27,2384
	ctx.r3.s64 = ctx.r27.s64 + 2384;
	// bl 0x823bf168
	ctx.lr = 0x823B6474;
	sub_823BF168(ctx, base);
	// b 0x823b6380
	goto loc_823B6380;
}

__attribute__((alias("__imp__sub_823B6478"))) PPC_WEAK_FUNC(sub_823B6478);
PPC_FUNC_IMPL(__imp__sub_823B6478) {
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
	ctx.lr = 0x823B6480;
	__savegprlr_14(ctx, base);
	// stwu r1,-1824(r1)
	ea = -1824 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r3,1844(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1844, ctx.r3.u32);
	// stb r4,1855(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1855, ctx.r4.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,1480
	ctx.r5.s64 = 1480;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B64A8;
	sub_82A0FBE0(ctx, base);
	// addi r11,r29,19952
	ctx.r11.s64 = ctx.r29.s64 + 19952;
	// li r10,17
	ctx.r10.s64 = 17;
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// sth r10,192(r1)
	PPC_STORE_U16(ctx.r1.u32 + 192, ctx.r10.u16);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
loc_823B64C0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r31,r11,-224
	ctx.r31.s64 = ctx.r11.s64 + -224;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823b6810
	if (cr0.eq) goto loc_823B6810;
	// mulli r9,r30,184
	ctx.r9.s64 = ctx.r30.s64 * 184;
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r7,r1,248
	ctx.r7.s64 = ctx.r1.s64 + 248;
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// stbx r10,r9,r7
	PPC_STORE_U8(ctx.r9.u32 + ctx.r7.u32, ctx.r10.u8);
	// blt cr6,0x823b64f8
	if (cr6.lt) goto loc_823B64F8;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x823b64fc
	goto loc_823B64FC;
loc_823B64F8:
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
loc_823B64FC:
	// addi r11,r1,200
	ctx.r11.s64 = ctx.r1.s64 + 200;
	// li r10,0
	ctx.r10.s64 = 0;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// subf r7,r11,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r11.s64;
loc_823B650C:
	// lbzx r8,r7,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823b652c
	if (cr0.eq) goto loc_823B652C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,47
	cr6.compare<uint32_t>(ctx.r10.u32, 47, xer);
	// blt cr6,0x823b650c
	if (cr6.lt) goto loc_823B650C;
loc_823B652C:
	// addi r10,r1,252
	ctx.r10.s64 = ctx.r1.s64 + 252;
	// li r8,0
	ctx.r8.s64 = 0;
	// add r30,r9,r10
	ctx.r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B6558;
	sub_82A0FBE0(ctx, base);
	// lbz r11,15(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 15);
	// lwz r5,332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// addi r9,r1,250
	ctx.r9.s64 = ctx.r1.s64 + 250;
	// addi r8,r1,268
	ctx.r8.s64 = ctx.r1.s64 + 268;
	// lbz r7,145(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 145);
	// addi r6,r1,336
	ctx.r6.s64 = ctx.r1.s64 + 336;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// rlwinm r5,r5,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// addi r15,r1,304
	ctx.r15.s64 = ctx.r1.s64 + 304;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// stw r6,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r6.u32);
	// addi r17,r1,300
	ctx.r17.s64 = ctx.r1.s64 + 300;
	// stw r15,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r15.u32);
	// addi r4,r1,312
	ctx.r4.s64 = ctx.r1.s64 + 312;
	// stb r5,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r5.u8);
	// addi r15,r1,328
	ctx.r15.s64 = ctx.r1.s64 + 328;
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r4,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r4.u32);
	// stw r15,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r15.u32);
	// addic r9,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r9.s64 = ctx.r7.s64 + -1;
	// stw r17,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r17.u32);
	// addi r21,r1,292
	ctx.r21.s64 = ctx.r1.s64 + 292;
	// stw r5,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r5.u32);
	// addi r19,r1,296
	ctx.r19.s64 = ctx.r1.s64 + 296;
	// lbz r10,146(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 146);
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r14,152(r31)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// addi r11,r1,284
	ctx.r11.s64 = ctx.r1.s64 + 284;
	// lwz r4,156(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// addi r7,r1,249
	ctx.r7.s64 = ctx.r1.s64 + 249;
	// lwz r15,160(r31)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// lwz r17,164(r31)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// addi r28,r1,288
	ctx.r28.s64 = ctx.r1.s64 + 288;
	// ld r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 168);
	// addi r26,r1,289
	ctx.r26.s64 = ctx.r1.s64 + 289;
	// lbz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// addi r24,r1,290
	ctx.r24.s64 = ctx.r1.s64 + 290;
	// lbz r6,13(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13);
	// addi r22,r1,285
	ctx.r22.s64 = ctx.r1.s64 + 285;
	// lbz r29,14(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14);
	// lhz r27,10(r31)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r31.u32 + 10);
	// lwz r25,136(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// lbz r23,256(r31)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r31.u32 + 256);
	// lwz r20,140(r31)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// lbz r18,144(r31)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r31.u32 + 144);
	// lbz r16,147(r31)
	ctx.r16.u64 = PPC_LOAD_U8(ctx.r31.u32 + 147);
	// ld r31,128(r31)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r31.u32 + 128);
	// stw r15,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r15.u32);
	// lwz r15,120(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// std r5,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r5.u64);
	// addi r15,r15,89
	ctx.r15.s64 = ctx.r15.s64 + 89;
	// std r31,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r31.u64);
	// rotlwi r31,r30,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// stw r17,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r17.u32);
	// rotlwi r17,r30,0
	ctx.r17.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r4,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// stw r19,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r19.u32);
	// stw r21,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r21.u32);
	// rotlwi r21,r31,0
	ctx.r21.u64 = __builtin_rotateleft32(ctx.r31.u32, 0);
	// stw r14,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r14.u32);
	// lbz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r4,96(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r19,104(r1)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r14,112(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stb r6,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r6.u8);
	// lwz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r4,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r4.u32);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// lwz r15,108(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// clrlwi r9,r23,24
	ctx.r9.u64 = ctx.r23.u32 & 0xFF;
	// stb r8,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r8.u8);
	// subfe r10,r10,r15
	temp.u8 = (~ctx.r10.u32 + ctx.r15.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r15.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r15.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r29,2(r6)
	PPC_STORE_U8(ctx.r6.u32 + 2, ctx.r29.u8);
	// add r8,r21,r14
	ctx.r8.u64 = ctx.r21.u64 + ctx.r14.u64;
	// stb r5,3(r17)
	PPC_STORE_U8(ctx.r17.u32 + 3, ctx.r5.u8);
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// sthx r27,r31,r11
	PPC_STORE_U16(ctx.r31.u32 + ctx.r11.u32, ctx.r27.u16);
	// lwz r30,124(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// stbx r9,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// stbx r10,r31,r26
	PPC_STORE_U8(ctx.r31.u32 + ctx.r26.u32, ctx.r10.u8);
	// lbz r6,81(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// lbz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// lwz r7,96(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// lwz r11,156(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// lwz r10,140(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r5,152(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// stb r23,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r23.u8);
	// stwx r25,r31,r19
	PPC_STORE_U32(ctx.r31.u32 + ctx.r19.u32, ctx.r25.u32);
	// stbx r9,r31,r8
	PPC_STORE_U8(ctx.r31.u32 + ctx.r8.u32, ctx.r9.u8);
	// stwx r11,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u32);
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r10,148(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// stwx r20,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r20.u32);
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stbx r6,r31,r28
	PPC_STORE_U8(ctx.r31.u32 + ctx.r28.u32, ctx.r6.u8);
	// stbx r18,r31,r24
	PPC_STORE_U8(ctx.r31.u32 + ctx.r24.u32, ctx.r18.u8);
	// stbx r16,r31,r22
	PPC_STORE_U8(ctx.r31.u32 + ctx.r22.u32, ctx.r16.u8);
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// lwz r11,136(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// ld r10,168(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// stdx r10,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u64);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// ld r10,176(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 176);
	// stdx r10,r31,r11
	PPC_STORE_U64(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u64);
	// bl 0x82a12c20
	ctx.lr = 0x823B6748;
	sub_82A12C20(ctx, base);
	// lwz r10,120(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r7,r1,372
	ctx.r7.s64 = ctx.r1.s64 + 372;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lbz r6,148(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r10,340
	ctx.r11.s64 = ctx.r10.s64 + 340;
	// stbx r6,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r6.u8);
loc_823B676C:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b6780
	if (cr6.eq) goto loc_823B6780;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_823B6780:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x823b676c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B676C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x823b6798
	if (!cr6.eq) goto loc_823B6798;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x823b67a0
	goto loc_823B67A0;
loc_823B6798:
	// divwu r11,r8,r9
	ctx.r11.u32 = PPCDivide(ctx.r8.u32, ctx.r9.u32);
	// twllei r9,0
loc_823B67A0:
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r9,r1,376
	ctx.r9.s64 = ctx.r1.s64 + 376;
	// lwz r29,1844(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1844);
	// addi r30,r10,1
	ctx.r30.s64 = ctx.r10.s64 + 1;
	// srawi r10,r30,3
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r30.s32 >> 3;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf. r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b680c
	if (!cr0.eq) goto loc_823B680C;
	// stb r30,194(r1)
	PPC_STORE_U8(ctx.r1.u32 + 194, ctx.r30.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// lbz r4,1855(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1855);
	// li r6,1480
	ctx.r6.s64 = 1480;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B67EC;
	sub_823B5BF0(ctx, base);
	// li r5,1480
	ctx.r5.s64 = 1480;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B67FC;
	sub_82A0FBE0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,17
	ctx.r10.s64 = 17;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// sth r10,192(r1)
	PPC_STORE_U16(ctx.r1.u32 + 192, ctx.r10.u16);
loc_823B680C:
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_823B6810:
	// lwz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// addi r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 + 960;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// bne 0x823b64c0
	if (!cr0.eq) goto loc_823B64C0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x823b6850
	if (cr6.eq) goto loc_823B6850;
	// stb r30,194(r1)
	PPC_STORE_U8(ctx.r1.u32 + 194, ctx.r30.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// lbz r4,1855(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1855);
	// li r6,1480
	ctx.r6.s64 = 1480;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B6850;
	sub_823B5BF0(ctx, base);
loc_823B6850:
	// addi r1,r1,1824
	ctx.r1.s64 = ctx.r1.s64 + 1824;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B6858"))) PPC_WEAK_FUNC(sub_823B6858);
PPC_FUNC_IMPL(__imp__sub_823B6858) {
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
	ctx.lr = 0x823B6860;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r4,12
	ctx.r30.s64 = ctx.r4.s64 + 12;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// bgt cr6,0x823b6c6c
	if (cr6.gt) goto loc_823B6C6C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-16320
	ctx.r12.s64 = ctx.r12.s64 + -16320;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32197
	ctx.r12.s64 = -2110062592;
	// nop 
	// addi r12,r12,26788
	ctx.r12.s64 = ctx.r12.s64 + 26788;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823B68A4;
	case 1:
		goto loc_823B68C0;
	case 2:
		goto loc_823B68D0;
	case 3:
		goto loc_823B6C6C;
	case 4:
		goto loc_823B68E4;
	case 5:
		goto loc_823B68F4;
	case 6:
		goto loc_823B6910;
	case 7:
		goto loc_823B692C;
	case 8:
		goto loc_823B6950;
	case 9:
		goto loc_823B696C;
	case 10:
		goto loc_823B69C0;
	case 11:
		goto loc_823B69D0;
	case 12:
		goto loc_823B69E0;
	case 13:
		goto loc_823B6A84;
	case 14:
		goto loc_823B6A94;
	case 15:
		goto loc_823B6AA4;
	case 16:
		goto loc_823B6AB4;
	case 17:
		goto loc_823B6C6C;
	case 18:
		goto loc_823B6B14;
	case 19:
		goto loc_823B69F0;
	case 20:
		goto loc_823B6A0C;
	case 21:
		goto loc_823B6AC4;
	case 22:
		goto loc_823B6B90;
	case 23:
		goto loc_823B6C00;
	case 24:
		goto loc_823B6C60;
	default:
		return;
	}
loc_823B68A4:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x823b6c6c
	if (!cr6.eq) goto loc_823B6C6C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cdc30
	ctx.lr = 0x823B68BC;
	sub_823CDC30(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B68C0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cddd8
	ctx.lr = 0x823B68CC;
	sub_823CDDD8(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B68D0:
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cdee8
	ctx.lr = 0x823B68E0;
	sub_823CDEE8(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B68E4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ce018
	ctx.lr = 0x823B68F0;
	sub_823CE018(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B68F4:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x823b6c6c
	if (!cr6.eq) goto loc_823B6C6C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ce378
	ctx.lr = 0x823B690C;
	sub_823CE378(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6910:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x823b6c6c
	if (!cr6.eq) goto loc_823B6C6C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ce900
	ctx.lr = 0x823B6928;
	sub_823CE900(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B692C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,2(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// bl 0x823b4828
	ctx.lr = 0x823B6938;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b6c6c
	if (cr0.eq) goto loc_823B6C6C;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm r11,r11,0,27,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// stw r11,332(r3)
	PPC_STORE_U32(ctx.r3.u32 + 332, ctx.r11.u32);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6950:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x823b6c6c
	if (!cr6.eq) goto loc_823B6C6C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cf378
	ctx.lr = 0x823B6968;
	sub_823CF378(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B696C:
	// lbz r11,5(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// lhz r10,2(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// addi r11,r11,6867
	ctx.r11.s64 = ctx.r11.s64 + 6867;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bne 0x823b69a4
	if (!cr0.eq) goto loc_823B69A4;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,0
	ctx.r9.s64 = 0;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// lbz r11,5(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// addi r11,r11,6871
	ctx.r11.s64 = ctx.r11.s64 + 6871;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r9.u32);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B69A4:
	// li r9,4
	ctx.r9.s64 = 4;
	// stwx r9,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r9.u32);
	// lbz r11,5(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// addi r11,r11,6871
	ctx.r11.s64 = ctx.r11.s64 + 6871;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B69C0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cf690
	ctx.lr = 0x823B69CC;
	sub_823CF690(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B69D0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cf580
	ctx.lr = 0x823B69DC;
	sub_823CF580(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B69E0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cf758
	ctx.lr = 0x823B69EC;
	sub_823CF758(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B69F0:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x823b6c6c
	if (!cr6.eq) goto loc_823B6C6C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ceae0
	ctx.lr = 0x823B6A08;
	sub_823CEAE0(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6A0C:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x823b6c6c
	if (!cr6.eq) goto loc_823B6C6C;
	// lbz r11,6(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 6);
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b6c6c
	if (!cr6.eq) goto loc_823B6C6C;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r31,19728
	ctx.r29.s64 = ctx.r31.s64 + 19728;
	// stb r28,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r28.u8);
	// li r30,8
	ctx.r30.s64 = 8;
	// stw r28,19492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19492, ctx.r28.u32);
loc_823B6A3C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B6A44;
	sub_823C8C38(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,960
	ctx.r29.s64 = ctx.r29.s64 + 960;
	// bne 0x823b6a3c
	if (!cr0.eq) goto loc_823B6A3C;
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// bl 0x823cd2c8
	ctx.lr = 0x823B6A58;
	sub_823CD2C8(ctx, base);
	// li r11,250
	ctx.r11.s64 = 250;
	// addi r10,r31,18316
	ctx.r10.s64 = ctx.r31.s64 + 18316;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B6A6C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b6a6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B6A6C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r28,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r28.u8);
loc_823B6A7C:
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6A84:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cedd8
	ctx.lr = 0x823B6A90;
	sub_823CEDD8(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6A94:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cefe8
	ctx.lr = 0x823B6AA0;
	sub_823CEFE8(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6AA4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cecb0
	ctx.lr = 0x823B6AB0;
	sub_823CECB0(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6AB4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cf138
	ctx.lr = 0x823B6AC0;
	sub_823CF138(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6AC4:
	// lbz r11,19320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823b6c6c
	if (cr6.eq) goto loc_823B6C6C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B6ADC;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b6c6c
	if (cr0.eq) goto loc_823B6C6C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r8,136(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r7,r11,-1308
	ctx.r7.s64 = ctx.r11.s64 + -1308;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B6B04;
	sub_823B8CA8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4680
	ctx.lr = 0x823B6B10;
	sub_823B4680(ctx, base);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6B14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// bl 0x823b4828
	ctx.lr = 0x823B6B20;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b6c6c
	if (cr0.eq) goto loc_823B6C6C;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x823b6b50
	if (!cr6.lt) goto loc_823B6B50;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,336(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// stw r11,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, ctx.r11.u32);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6B50:
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,1
	ctx.r10.s64 = 1;
loc_823B6B60:
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// slw r8,r10,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// and. r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823b6b84
	if (cr0.eq) goto loc_823B6B84;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// lwz r8,336(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// slw r9,r10,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r9.u8 & 0x3F));
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stw r9,336(r3)
	PPC_STORE_U32(ctx.r3.u32 + 336, ctx.r9.u32);
loc_823B6B84:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x823b6b60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B6B60;
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6B90:
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823b6c6c
	if (cr6.eq) goto loc_823B6C6C;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823b6c6c
	if (cr6.eq) goto loc_823B6C6C;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x823b6c6c
	if (!cr6.eq) goto loc_823B6C6C;
	// lbz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r29,r31,18120
	ctx.r29.s64 = ctx.r31.s64 + 18120;
	// stw r10,19480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19480, ctx.r10.u32);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r11,19478(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19478, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x823B6BD8;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31884(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b6bf8
	if (cr6.eq) goto loc_823B6BF8;
	// addi r3,r11,168
	ctx.r3.s64 = ctx.r11.s64 + 168;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B6BF8;
	sub_82A12C20(ctx, base);
loc_823B6BF8:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x823b6a7c
	goto loc_823B6A7C;
loc_823B6C00:
	// lbz r4,2(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b6c6c
	if (cr0.eq) goto loc_823B6C6C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823b6c6c
	if (cr6.eq) goto loc_823B6C6C;
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b6c6c
	if (cr6.eq) goto loc_823B6C6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B6C28;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b6c6c
	if (cr0.eq) goto loc_823B6C6C;
	// lwz r11,356(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 356);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r9,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 2;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r9,r11,85
	ctx.r9.s64 = ctx.r11.s64 + 85;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r9,r3
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u32);
	// stw r11,356(r3)
	PPC_STORE_U32(ctx.r3.u32 + 356, ctx.r11.u32);
	// b 0x823b6c6c
	goto loc_823B6C6C;
loc_823B6C60:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cf808
	ctx.lr = 0x823B6C6C;
	sub_823CF808(ctx, base);
loc_823B6C6C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B6C78"))) PPC_WEAK_FUNC(sub_823B6C78);
PPC_FUNC_IMPL(__imp__sub_823B6C78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x823B6C80;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// mr r21,r6
	ctx.r21.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// ori r31,r10,65526
	ctx.r31.u64 = ctx.r10.u64 | 65526;
	// addi r29,r11,-27960
	ctx.r29.s64 = ctx.r11.s64 + -27960;
	// bne cr6,0x823b6cb4
	if (!cr6.eq) goto loc_823B6CB4;
loc_823B6CAC:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x823b6d44
	goto loc_823B6D44;
loc_823B6CB4:
	// cmpwi cr6,r22,12
	cr6.compare<int32_t>(ctx.r22.s32, 12, xer);
	// blt cr6,0x823b6cac
	if (cr6.lt) goto loc_823B6CAC;
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpw cr6,r9,r22
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r22.s32, xer);
	// bgt cr6,0x823b6cac
	if (cr6.gt) goto loc_823B6CAC;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,1152
	cr6.compare<uint32_t>(ctx.r11.u32, 1152, xer);
	// ble cr6,0x823b6cf0
	if (!cr6.gt) goto loc_823B6CF0;
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// rlwinm. r11,r11,0,0,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFF8000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b6cac
	if (cr0.eq) goto loc_823B6CAC;
loc_823B6CF0:
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r7,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r7.u8);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x823b6d30
	if (!cr6.gt) goto loc_823B6D30;
	// lhz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
loc_823B6D14:
	// lbzx r7,r11,r30
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// xor r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 ^ ctx.r10.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// lbzx r10,r10,r29
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r29.u32);
	// blt cr6,0x823b6d14
	if (cr6.lt) goto loc_823B6D14;
loc_823B6D30:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_823B6D44:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b6d6c
	if (!cr0.eq) goto loc_823B6D6C;
loc_823B6D4C:
	// addi r3,r24,2384
	ctx.r3.s64 = ctx.r24.s64 + 2384;
	// li r6,1
	ctx.r6.s64 = 1;
loc_823B6D54:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x823bf168
	ctx.lr = 0x823B6D60;
	sub_823BF168(ctx, base);
loc_823B6D60:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B6D64:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
loc_823B6D6C:
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// lis r10,0
	ctx.r10.s64 = 0;
	// subf r11,r11,r22
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
	// ori r26,r10,65534
	ctx.r26.u64 = ctx.r10.u64 | 65534;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// beq 0x823b6da8
	if (cr0.eq) goto loc_823B6DA8;
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b6da8
	if (!cr0.eq) goto loc_823B6DA8;
	// addi r3,r24,2384
	ctx.r3.s64 = ctx.r24.s64 + 2384;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x823bf168
	ctx.lr = 0x823B6DA8;
	sub_823BF168(ctx, base);
loc_823B6DA8:
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + ctx.r31.u64;
	// rlwinm. r8,r11,0,23,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// clrlwi r23,r9,16
	ctx.r23.u64 = ctx.r9.u32 & 0xFFFF;
	// beq 0x823b6f44
	if (cr0.eq) goto loc_823B6F44;
	// andi. r9,r11,32852
	ctx.r9.u64 = ctx.r11.u64 & 32852;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823b6f44
	if (!cr0.eq) goto loc_823B6F44;
	// andi. r11,r11,65279
	ctx.r11.u64 = ctx.r11.u64 & 65279;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// sth r11,2(r30)
	PPC_STORE_U16(ctx.r30.u32 + 2, ctx.r11.u16);
	// addic. r9,r10,2
	xer.ca = ctx.r10.u32 > 4294967293;
	ctx.r9.s64 = ctx.r10.s64 + 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r8,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r8.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// ble 0x823b6e10
	if (!cr0.gt) goto loc_823B6E10;
	// lhz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
loc_823B6DF4:
	// lbzx r8,r11,r30
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// xor r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// lbzx r10,r10,r29
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r29.u32);
	// blt cr6,0x823b6df4
	if (cr6.lt) goto loc_823B6DF4;
loc_823B6E10:
	// lbz r4,6(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// stb r10,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r10.u8);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,254
	cr6.compare<uint32_t>(ctx.r4.u32, 254, xer);
	// beq cr6,0x823b6e94
	if (cr6.eq) goto loc_823B6E94;
	// cmplwi cr6,r4,255
	cr6.compare<uint32_t>(ctx.r4.u32, 255, xer);
	// beq cr6,0x823b6e94
	if (cr6.eq) goto loc_823B6E94;
	// lbz r10,19320(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 19320);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b6e94
	if (cr6.eq) goto loc_823B6E94;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B6E40;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b6e94
	if (cr0.eq) goto loc_823B6E94;
	// lwz r11,512(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 512);
	// addi r7,r3,8
	ctx.r7.s64 = ctx.r3.s64 + 8;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B6E70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r24,2384
	ctx.r31.s64 = ctx.r24.s64 + 2384;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823bf168
	ctx.lr = 0x823B6E88;
	sub_823BF168(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x823b6d54
	goto loc_823B6D54;
loc_823B6E94:
	// lbz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// cmplwi cr6,r11,254
	cr6.compare<uint32_t>(ctx.r11.u32, 254, xer);
	// bne cr6,0x823b6f44
	if (!cr6.eq) goto loc_823B6F44;
	// addi r28,r24,18232
	ctx.r28.s64 = ctx.r24.s64 + 18232;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B6EB0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r31,r24,19952
	ctx.r31.s64 = ctx.r24.s64 + 19952;
	// li r27,8
	ctx.r27.s64 = 8;
loc_823B6EB8:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b6f04
	if (cr0.eq) goto loc_823B6F04;
	// lbz r10,19320(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b6f04
	if (cr6.eq) goto loc_823B6F04;
	// lbz r10,5(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b6f04
	if (cr6.eq) goto loc_823B6F04;
	// lwz r3,512(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 512);
	// addi r7,r31,-216
	ctx.r7.s64 = ctx.r31.s64 + -216;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B6F04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B6F04:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r31,r31,960
	ctx.r31.s64 = ctx.r31.s64 + 960;
	// bne 0x823b6eb8
	if (!cr0.eq) goto loc_823B6EB8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B6F18;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r31,r24,2384
	ctx.r31.s64 = ctx.r24.s64 + 2384;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823bf168
	ctx.lr = 0x823B6F30;
	sub_823BF168(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bf168
	ctx.lr = 0x823B6F44;
	sub_823BF168(ctx, base);
loc_823B6F44:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lbz r4,5(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 5);
	// bl 0x823b4828
	ctx.lr = 0x823B6F50;
	sub_823B4828(ctx, base);
	// mr. r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// beq 0x823b7140
	if (cr0.eq) goto loc_823B7140;
	// lhz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// subf r11,r11,r22
	ctx.r11.s64 = ctx.r22.s64 - ctx.r11.s64;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// beq 0x823b70a8
	if (cr0.eq) goto loc_823B70A8;
	// lhz r10,2(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// rlwinm. r10,r10,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x823b70a4
	if (!cr0.eq) goto loc_823B70A4;
	// lbz r11,19712(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 19712);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r8,332(r25)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r25.u32 + 332);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// lbz r11,19320(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 19320);
	// rlwinm r7,r8,28,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 28) & 0x1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// subfe r9,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// bne 0x823b6fb8
	if (!cr0.eq) goto loc_823B6FB8;
loc_823B6FB0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x823b6fdc
	goto loc_823B6FDC;
loc_823B6FB8:
	// lbz r7,19320(r24)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r24.u32 + 19320);
	// mulli r10,r7,960
	ctx.r10.s64 = ctx.r7.s64 * 960;
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + ctx.r24.u64;
	// lbz r10,18992(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18992);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x823b6fb0
	if (!cr6.eq) goto loc_823B6FB0;
	// mulli r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 * 960;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r11,r11,18768
	ctx.r11.s64 = ctx.r11.s64 + 18768;
loc_823B6FDC:
	// clrlwi r10,r23,16
	ctx.r10.u64 = ctx.r23.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// addi r27,r10,12
	ctx.r27.s64 = ctx.r10.s64 + 12;
	// beq cr6,0x823b702c
	if (cr6.eq) goto loc_823B702C;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// lbz r10,28(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 28);
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addic r10,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r10.s64 = ctx.r7.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 & ctx.r9.u64;
	// beq 0x823b702c
	if (cr0.eq) goto loc_823B702C;
	// rlwinm r11,r11,2,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3;
	// rlwinm r10,r8,2,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x3;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 & ctx.r9.u64;
loc_823B702C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b70a8
	if (cr0.eq) goto loc_823B70A8;
	// ld r29,128(r25)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r25.u32 + 128);
	// lwz r31,24(r24)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r24.u32 + 24);
	// cmpldi cr6,r29,0
	cr6.compare<uint64_t>(ctx.r29.u64, 0, xer);
	// beq cr6,0x823b70a8
	if (cr6.eq) goto loc_823B70A8;
	// lbz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// addi r28,r31,68
	ctx.r28.s64 = ctx.r31.s64 + 68;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b705c
	if (cr0.eq) goto loc_823B705C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B705C;
	__imp__RtlEnterCriticalSection(ctx, base);
loc_823B705C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b708c
	if (cr6.eq) goto loc_823B708C;
	// stw r26,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r26.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B708C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B708C:
	// lbz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b70a8
	if (cr0.eq) goto loc_823B70A8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B70A0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// b 0x823b70a8
	goto loc_823B70A8;
loc_823B70A4:
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
loc_823B70A8:
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// andi. r11,r11,52
	ctx.r11.u64 = ctx.r11.u64 & 52;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b7140
	if (!cr0.eq) goto loc_823B7140;
	// lwz r31,8(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,304(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 304);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r29,r11,1
	ctx.r29.s64 = ctx.r11.s64 + 1;
	// beq cr6,0x823b7140
	if (cr6.eq) goto loc_823B7140;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// bge cr6,0x823b7114
	if (!cr6.lt) goto loc_823B7114;
	// lwz r9,296(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 296);
	// subf. r11,r29,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r29.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r10,r24,2384
	ctx.r10.s64 = ctx.r24.s64 + 2384;
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r10,296(r25)
	PPC_STORE_U32(ctx.r25.u32 + 296, ctx.r10.u32);
	// lwz r9,2456(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 2456);
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,2456(r24)
	PPC_STORE_U32(ctx.r24.u32 + 2456, ctx.r10.u32);
	// ble 0x823b7110
	if (!cr0.gt) goto loc_823B7110;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_823B70FC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823c9020
	ctx.lr = 0x823B7108;
	sub_823C9020(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x823b70fc
	if (!cr0.eq) goto loc_823B70FC;
loc_823B7110:
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
loc_823B7114:
	// bgt cr6,0x823b711c
	if (cr6.gt) goto loc_823B711C;
	// stw r31,304(r25)
	PPC_STORE_U32(ctx.r25.u32 + 304, ctx.r31.u32);
loc_823B711C:
	// lwz r11,292(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 292);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,292(r25)
	PPC_STORE_U32(ctx.r25.u32 + 292, ctx.r11.u32);
	// lwz r11,2460(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 2460);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,2460(r24)
	PPC_STORE_U32(ctx.r24.u32 + 2460, ctx.r11.u32);
	// bl 0x823c9020
	ctx.lr = 0x823B7140;
	sub_823C9020(ctx, base);
loc_823B7140:
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// rlwinm. r11,r11,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b7290
	if (!cr0.eq) goto loc_823B7290;
	// clrlwi. r5,r23,16
	ctx.r5.u64 = ctx.r23.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// ble 0x823b7174
	if (!cr0.gt) goto loc_823B7174;
	// addi r10,r30,12
	ctx.r10.s64 = ctx.r30.s64 + 12;
loc_823B715C:
	// lbzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// xori r9,r9,212
	ctx.r9.u64 = ctx.r9.u64 ^ 212;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r5.s32, xer);
	// blt cr6,0x823b715c
	if (cr6.lt) goto loc_823B715C;
loc_823B7174:
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7228
	if (cr0.eq) goto loc_823B7228;
	// addi r6,r30,12
	ctx.r6.s64 = ctx.r30.s64 + 12;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x823b7210
	if (cr6.eq) goto loc_823B7210;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// addi r7,r8,5048
	ctx.r7.s64 = ctx.r8.s64 + 5048;
loc_823B71A4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x823b71b4
	if (!cr6.eq) goto loc_823B71B4;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_823B71B4:
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// blt cr6,0x823b71c0
	if (cr6.lt) goto loc_823B71C0;
	// addi r11,r11,-64
	ctx.r11.s64 = ctx.r11.s64 + -64;
loc_823B71C0:
	// lbzx r8,r11,r7
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne 0x823b71d8
	if (!cr0.eq) goto loc_823B71D8;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_823B71D8:
	// cmplwi cr6,r11,64
	cr6.compare<uint32_t>(ctx.r11.u32, 64, xer);
	// blt cr6,0x823b71e4
	if (cr6.lt) goto loc_823B71E4;
	// addi r11,r11,-64
	ctx.r11.s64 = ctx.r11.s64 + -64;
loc_823B71E4:
	// lbzx r4,r11,r7
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lbzx r3,r6,r9
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// subf r4,r4,r3
	ctx.r4.s64 = ctx.r3.s64 - ctx.r4.s64;
	// xor r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x823b71a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B71A4;
loc_823B7210:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x823b6d4c
	if (cr6.lt) goto loc_823B6D4C;
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// clrlwi r23,r5,16
	ctx.r23.u64 = ctx.r5.u32 & 0xFFFF;
	// andi. r11,r11,65533
	ctx.r11.u64 = ctx.r11.u64 & 65533;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r11,2(r30)
	PPC_STORE_U16(ctx.r30.u32 + 2, ctx.r11.u16);
loc_823B7228:
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7290
	if (cr0.eq) goto loc_823B7290;
	// li r10,4908
	ctx.r10.s64 = 4908;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// addi r29,r11,-23096
	ctx.r29.s64 = ctx.r11.s64 + -23096;
	// clrlwi r6,r23,16
	ctx.r6.u64 = ctx.r23.u32 & 0xFFFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x828e32a0
	ctx.lr = 0x823B725C;
	sub_828E32A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823b6d4c
	if (!cr0.eq) goto loc_823B6D4C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi r23,r11,16
	ctx.r23.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823b7284
	if (cr6.gt) goto loc_823B7284;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B7284;
	sub_82A12C20(ctx, base);
loc_823B7284:
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// sth r11,2(r30)
	PPC_STORE_U16(ctx.r30.u32 + 2, ctx.r11.u16);
loc_823B7290:
	// addi r3,r24,2384
	ctx.r3.s64 = ctx.r24.s64 + 2384;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823bf168
	ctx.lr = 0x823B72A4;
	sub_823BF168(ctx, base);
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823b73a4
	if (cr0.eq) goto loc_823B73A4;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x823b6d60
	if (cr6.eq) goto loc_823B6D60;
	// lwz r11,332(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 332);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b72e0
	if (cr0.eq) goto loc_823B72E0;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r10,328(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 328);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b72e0
	if (!cr6.eq) goto loc_823B72E0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lbz r4,224(r25)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r25.u32 + 224);
	// bl 0x823b4680
	ctx.lr = 0x823B72E0;
	sub_823B4680(ctx, base);
loc_823B72E0:
	// lhz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b7380
	if (!cr0.eq) goto loc_823B7380;
	// addi r31,r24,2472
	ctx.r31.s64 = ctx.r24.s64 + 2472;
	// lwz r30,8(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lbz r29,224(r25)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r25.u32 + 224);
	// addi r27,r31,14024
	ctx.r27.s64 = ctx.r31.s64 + 14024;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B7304;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,2480(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 2480);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7360
	if (cr6.eq) goto loc_823B7360;
	// stb r29,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r29.u8);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823cd418
	ctx.lr = 0x823B732C;
	sub_823CD418(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// beq cr6,0x823b7360
	if (cr6.eq) goto loc_823B7360;
	// lwz r3,20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b734c
	if (cr6.eq) goto loc_823B734C;
	// bl 0x823ccec0
	ctx.lr = 0x823B734C;
	sub_823CCEC0(ctx, base);
loc_823B734C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8296eda8
	ctx.lr = 0x823B735C;
	sub_8296EDA8(ctx, base);
	// li r28,1
	ctx.r28.s64 = 1;
loc_823B7360:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B7368;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b739c
	if (cr0.eq) goto loc_823B739C;
	// lwz r11,316(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 316);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,316(r25)
	PPC_STORE_U32(ctx.r25.u32 + 316, ctx.r11.u32);
	// b 0x823b739c
	goto loc_823B739C;
loc_823B7380:
	// lwz r3,32644(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32644);
	// lwz r5,8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lbz r4,224(r25)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r25.u32 + 224);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B739C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B739C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823b6d64
	goto loc_823B6D64;
loc_823B73A4:
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// sth r10,0(r30)
	PPC_STORE_U16(ctx.r30.u32 + 0, ctx.r10.u16);
	// bne 0x823b6d60
	if (!cr0.eq) goto loc_823B6D60;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x823b73d0
	ctx.lr = 0x823B73CC;
	sub_823B73D0(ctx, base);
	// b 0x823b6d64
	goto loc_823B6D64;
}

__attribute__((alias("__imp__sub_823B73D0"))) PPC_WEAK_FUNC(sub_823B73D0);
PPC_FUNC_IMPL(__imp__sub_823B73D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x823B73D8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x823b7404
	if (!cr6.eq) goto loc_823B7404;
	// lbz r4,5(r4)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r4.u32 + 5);
	// bl 0x823b4828
	ctx.lr = 0x823B73FC;
	sub_823B4828(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x823b7448
	if (cr0.eq) goto loc_823B7448;
loc_823B7404:
	// bl 0x822dca78
	ctx.lr = 0x823B7408;
	sub_822DCA78(ctx, base);
	// stw r3,18224(r29)
	PPC_STORE_U32(ctx.r29.u32 + 18224, ctx.r3.u32);
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7434
	if (cr0.eq) goto loc_823B7434;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r10,324(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 324);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823b7430
	if (cr6.gt) goto loc_823B7430;
loc_823B7428:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b766c
	goto loc_823B766C;
loc_823B7430:
	// stw r11,324(r28)
	PPC_STORE_U32(ctx.r28.u32 + 324, ctx.r11.u32);
loc_823B7434:
	// lwz r11,320(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// addi r26,r11,1
	ctx.r26.s64 = ctx.r11.s64 + 1;
	// bl 0x822dca78
	ctx.lr = 0x823B7440;
	sub_822DCA78(ctx, base);
	// stw r3,300(r28)
	PPC_STORE_U32(ctx.r28.u32 + 300, ctx.r3.u32);
	// b 0x823b744c
	goto loc_823B744C;
loc_823B7448:
	// li r26,0
	ctx.r26.s64 = 0;
loc_823B744C:
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823b74b4
	if (cr0.eq) goto loc_823B74B4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823b7428
	if (cr6.eq) goto loc_823B7428;
	// rlwinm. r9,r11,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823b74b4
	if (!cr0.eq) goto loc_823B74B4;
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r26,r30
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r30.u32, xer);
	// ble cr6,0x823b74b0
	if (!cr6.gt) goto loc_823B74B0;
	// li r4,16
	ctx.r4.s64 = 16;
	// lbz r31,5(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c1a80
	ctx.lr = 0x823B7484;
	sub_823C1A80(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,-32752
	ctx.r7.s64 = -32752;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b56b0
	ctx.lr = 0x823B74A8;
	sub_823B56B0(ctx, base);
loc_823B74A8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823b766c
	goto loc_823B766C;
loc_823B74B0:
	// blt cr6,0x823b7428
	if (cr6.lt) goto loc_823B7428;
loc_823B74B4:
	// rlwinm. r9,r11,0,16,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823b7530
	if (cr0.eq) goto loc_823B7530;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b751c
	if (cr6.eq) goto loc_823B751C;
	// lwz r10,504(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 504);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x823b7428
	if (!cr6.gt) goto loc_823B7428;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b751c
	if (!cr0.eq) goto loc_823B751C;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r25,5(r31)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// bl 0x823c1a80
	ctx.lr = 0x823B74EC;
	sub_823C1A80(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,-32752
	ctx.r7.s64 = -32752;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b56b0
	ctx.lr = 0x823B7510;
	sub_823B56B0(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823b751c
	if (cr6.eq) goto loc_823B751C;
	// stw r26,320(r28)
	PPC_STORE_U32(ctx.r28.u32 + 320, ctx.r26.u32);
loc_823B751C:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b6858
	ctx.lr = 0x823B752C;
	sub_823B6858(ctx, base);
	// b 0x823b766c
	goto loc_823B766C;
loc_823B7530:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x823b7428
	if (cr6.eq) goto loc_823B7428;
	// rlwinm. r9,r11,0,25,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823b759c
	if (cr0.eq) goto loc_823B759C;
	// lwz r9,332(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 332);
	// rlwinm. r9,r9,28,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x823b759c
	if (cr0.eq) goto loc_823B759C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b74a8
	if (cr6.eq) goto loc_823B74A8;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b74a8
	if (!cr0.eq) goto loc_823B74A8;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r31,5(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// bl 0x823c1a80
	ctx.lr = 0x823B7570;
	sub_823C1A80(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,-32752
	ctx.r7.s64 = -32752;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b56b0
	ctx.lr = 0x823B7594;
	sub_823B56B0(ctx, base);
	// stw r26,320(r28)
	PPC_STORE_U32(ctx.r28.u32 + 320, ctx.r26.u32);
	// b 0x823b74a8
	goto loc_823B74A8;
loc_823B759C:
	// addi r30,r29,18260
	ctx.r30.s64 = ctx.r29.s64 + 18260;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B75AC;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lbz r11,7(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7);
	// cmplwi cr6,r11,250
	cr6.compare<uint32_t>(ctx.r11.u32, 250, xer);
	// bge cr6,0x823b7600
	if (!cr6.lt) goto loc_823B7600;
	// addi r11,r11,4579
	ctx.r11.s64 = ctx.r11.s64 + 4579;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7600
	if (cr6.eq) goto loc_823B7600;
	// lbz r11,7(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7);
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addi r11,r11,4579
	ctx.r11.s64 = ctx.r11.s64 + 4579;
	// lbz r4,5(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// addi r6,r10,-12
	ctx.r6.s64 = ctx.r10.s64 + -12;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B75FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r27,1
	ctx.r27.s64 = 1;
loc_823B7600:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B7608;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7668
	if (cr0.eq) goto loc_823B7668;
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823b7668
	if (cr0.eq) goto loc_823B7668;
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r26,r30
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r30.u32, xer);
	// bne cr6,0x823b7668
	if (!cr6.eq) goto loc_823B7668;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b7668
	if (!cr0.eq) goto loc_823B7668;
	// li r4,16
	ctx.r4.s64 = 16;
	// lbz r31,5(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c1a80
	ctx.lr = 0x823B7640;
	sub_823C1A80(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,-32752
	ctx.r7.s64 = -32752;
	// li r6,16
	ctx.r6.s64 = 16;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b56b0
	ctx.lr = 0x823B7664;
	sub_823B56B0(ctx, base);
	// stw r26,320(r28)
	PPC_STORE_U32(ctx.r28.u32 + 320, ctx.r26.u32);
loc_823B7668:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_823B766C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B7674"))) PPC_WEAK_FUNC(sub_823B7674);
PPC_FUNC_IMPL(__imp__sub_823B7674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B7678"))) PPC_WEAK_FUNC(sub_823B7678);
PPC_FUNC_IMPL(__imp__sub_823B7678) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B7680;
	__savegprlr_27(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r27,r3,27520
	ctx.r27.s64 = ctx.r3.s64 + 27520;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r5,5120
	ctx.r5.s64 = 5120;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B769C;
	sub_82A0FBE0(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B76AC;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,177
	ctx.r3.s64 = ctx.r1.s64 + 177;
	// std r30,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r30.u64);
	// std r30,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r30.u64);
	// stb r30,176(r1)
	PPC_STORE_U8(ctx.r1.u32 + 176, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x823B76D0;
	sub_82A0FBE0(ctx, base);
	// lwz r11,504(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 504);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823b76e4
	if (!cr6.eq) goto loc_823B76E4;
loc_823B76DC:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x823b7848
	goto loc_823B7848;
loc_823B76E4:
	// addi r31,r28,516
	ctx.r31.s64 = ctx.r28.s64 + 516;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// li r11,10000
	ctx.r11.s64 = 10000;
	// addi r29,r31,260
	ctx.r29.s64 = ctx.r31.s64 + 260;
	// li r5,260
	ctx.r5.s64 = 260;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B7708;
	sub_82A12C20(ctx, base);
	// lwz r11,1036(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1036);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// bl 0x82a36be0
	ctx.lr = 0x823B7724;
	sub_82A36BE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823b77bc
	if (!cr0.lt) goto loc_823B77BC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a38568
	ctx.lr = 0x823B7734;
	sub_82A38568(ctx, base);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// rotlwi r9,r30,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r10,512(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 512);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// beq cr6,0x823b777c
	if (cr6.eq) goto loc_823B777C;
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
loc_823B775C:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x823b777c
	if (cr6.eq) goto loc_823B777C;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// blt cr6,0x823b775c
	if (cr6.lt) goto loc_823B775C;
loc_823B777C:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x823b77a4
	if (!cr6.eq) goto loc_823B77A4;
	// cmplwi cr6,r9,64
	cr6.compare<uint32_t>(ctx.r9.u32, 64, xer);
	// bge cr6,0x823b77a4
	if (!cr6.lt) goto loc_823B77A4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r8.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_823B77A4:
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bgt cr6,0x823b77b4
	if (cr6.gt) goto loc_823B77B4;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_823B77B4:
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// b 0x823b76dc
	goto loc_823B76DC;
loc_823B77BC:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x823b76dc
	if (cr6.eq) goto loc_823B76DC;
	// ble cr6,0x823b7800
	if (!cr6.gt) goto loc_823B7800;
	// lwz r11,512(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 512);
	// addi r4,r28,776
	ctx.r4.s64 = ctx.r28.s64 + 776;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82a36c80
	ctx.lr = 0x823B77D8;
	sub_82A36C80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823b7800
	if (!cr0.eq) goto loc_823B7800;
	// b 0x823b76dc
	goto loc_823B76DC;
loc_823B77E4:
	// cmpwi cr6,r31,5120
	cr6.compare<int32_t>(ctx.r31.s32, 5120, xer);
	// bgt cr6,0x823b7830
	if (cr6.gt) goto loc_823B7830;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823b6c78
	ctx.lr = 0x823B7800;
	sub_823B6C78(ctx, base);
loc_823B7800:
	// lwz r3,512(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 512);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5120
	ctx.r5.s64 = 5120;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B7824;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// bgt cr6,0x823b77e4
	if (cr6.gt) goto loc_823B77E4;
loc_823B7830:
	// bl 0x82a36c78
	ctx.lr = 0x823B7834;
	sub_82A36C78(ctx, base);
	// cmpwi cr6,r3,10054
	cr6.compare<int32_t>(ctx.r3.s32, 10054, xer);
	// bne cr6,0x823b7844
	if (!cr6.eq) goto loc_823B7844;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a38568
	ctx.lr = 0x823B7844;
	sub_82A38568(ctx, base);
loc_823B7844:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823B7848:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B7850"))) PPC_WEAK_FUNC(sub_823B7850);
PPC_FUNC_IMPL(__imp__sub_823B7850) {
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
	ctx.lr = 0x823B7858;
	__savegprlr_19(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x823B7864;
	sub_822DCA78(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// addi r23,r29,19952
	ctx.r23.s64 = ctx.r29.s64 + 19952;
	// li r19,8
	ctx.r19.s64 = 8;
	// addi r21,r11,5624
	ctx.r21.s64 = ctx.r11.s64 + 5624;
	// addi r22,r10,-1340
	ctx.r22.s64 = ctx.r10.s64 + -1340;
loc_823B7880:
	// lbz r4,0(r23)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r23.u32 + 0);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x823b7b74
	if (cr0.eq) goto loc_823B7B74;
	// addi r28,r29,2472
	ctx.r28.s64 = ctx.r29.s64 + 2472;
	// lwz r5,92(r23)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r23.u32 + 92);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823cd3a0
	ctx.lr = 0x823B789C;
	sub_823CD3A0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x823b7b74
	if (cr0.eq) goto loc_823B7B74;
	// lhz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// ble cr6,0x823b7afc
	if (!cr6.gt) goto loc_823B7AFC;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// lbz r5,0(r23)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r23.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B78CC;
	sub_823B8CA8(ctx, base);
	// lhz r11,14(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 14);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r10,12(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12, ctx.r10.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,14(r31)
	PPC_STORE_U16(ctx.r31.u32 + 14, ctx.r11.u16);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x823b7b74
	if (cr6.lt) goto loc_823B7B74;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r27,-88(r23)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r23.u32 + -88);
	// lbz r25,0(r23)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r23.u32 + 0);
	// bl 0x823b3678
	ctx.lr = 0x823B78FC;
	sub_823B3678(ctx, base);
	// lbz r11,16527(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16527);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b7b74
	if (!cr0.eq) goto loc_823B7B74;
	// lwz r11,504(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 504);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823b7b74
	if (cr6.eq) goto loc_823B7B74;
	// lwz r11,504(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823b7b74
	if (cr6.eq) goto loc_823B7B74;
	// addi r31,r29,19984
	ctx.r31.s64 = ctx.r29.s64 + 19984;
	// li r30,8
	ctx.r30.s64 = 8;
loc_823B7930:
	// lbz r11,-32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -32);
	// lbz r10,19320(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b79b8
	if (cr6.eq) goto loc_823B79B8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b79b8
	if (cr6.eq) goto loc_823B79B8;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// rlwinm r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b796c
	if (!cr6.eq) goto loc_823B796C;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b796c
	if (!cr6.eq) goto loc_823B796C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b79b8
	if (!cr6.eq) goto loc_823B79B8;
loc_823B796C:
	// lwz r3,24(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b7980
	if (cr6.eq) goto loc_823B7980;
	// ld r4,-128(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + -128);
	// bl 0x823c96b8
	ctx.lr = 0x823B7980;
	sub_823C96B8(ctx, base);
loc_823B7980:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ld r4,-128(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + -128);
	// bl 0x823b9858
	ctx.lr = 0x823B798C;
	sub_823B9858(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lbz r4,-32(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + -32);
	// bl 0x823cd1b8
	ctx.lr = 0x823B7998;
	sub_823CD1B8(ctx, base);
	// lwz r3,32644(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32644);
	// lbz r4,-32(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + -32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B79B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r31,-256
	ctx.r3.s64 = ctx.r31.s64 + -256;
	// bl 0x823c8c38
	ctx.lr = 0x823B79B8;
	sub_823C8C38(ctx, base);
loc_823B79B8:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,960
	ctx.r31.s64 = ctx.r31.s64 + 960;
	// bne 0x823b7930
	if (!cr0.eq) goto loc_823B7930;
	// addi r31,r29,27440
	ctx.r31.s64 = ctx.r29.s64 + 27440;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B79D0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,27424(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7a8c
	if (cr6.eq) goto loc_823B7A8C;
	// lwz r11,27408(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27408);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,27424(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27424);
	// lwz r10,27420(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 27420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x823b7a08
	if (cr6.eq) goto loc_823B7A08;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7a08
	if (cr6.eq) goto loc_823B7A08;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B7A08:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x823b7a2c
	if (cr6.eq) goto loc_823B7A2C;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7a2c
	if (cr6.eq) goto loc_823B7A2C;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b7a34
	if (!cr6.eq) goto loc_823B7A34;
loc_823B7A2C:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x823b7a38
	goto loc_823B7A38;
loc_823B7A34:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B7A38:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823b7a48
	if (cr6.gt) goto loc_823B7A48;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_823B7A48:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x823b7a8c
	if (!cr6.eq) goto loc_823B7A8C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x823b7a8c
	if (!cr6.eq) goto loc_823B7A8C;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r25.u32, xer);
	// bne cr6,0x823b7a8c
	if (!cr6.eq) goto loc_823B7A8C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r26,r11,r26
	ctx.r26.u64 = ctx.r11.u64 & ctx.r26.u64;
loc_823B7A8C:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7ae8
	if (cr0.eq) goto loc_823B7AE8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823B7AA4;
	sub_821BABE8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821bb0d8
	ctx.lr = 0x823B7ACC;
	sub_821BB0D8(ctx, base);
	// addi r3,r29,27408
	ctx.r3.s64 = ctx.r29.s64 + 27408;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x823b9b88
	ctx.lr = 0x823B7AD8;
	sub_823B9B88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x823B7AE8;
	sub_821BABE8(ctx, base);
loc_823B7AE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B7AF0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B7AF4;
	sub_822DCA78(ctx, base);
	// stw r3,27432(r29)
	PPC_STORE_U32(ctx.r29.u32 + 27432, ctx.r3.u32);
	// b 0x823b7b74
	goto loc_823B7B74;
loc_823B7AFC:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r28,r10,r20
	ctx.r28.s64 = ctx.r20.s64 - ctx.r10.s64;
	// bgt cr6,0x823b7b18
	if (cr6.gt) goto loc_823B7B18;
	// lwzx r30,r11,r21
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r21.u32);
	// b 0x823b7b34
	goto loc_823B7B34;
loc_823B7B18:
	// lhz r10,34(r23)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r23.u32 + 34);
	// lwzx r11,r11,r21
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r21.u32);
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// ble cr6,0x823b7b74
	if (!cr6.gt) goto loc_823B7B74;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823bbe50
	ctx.lr = 0x823B7B34;
	sub_823BBE50(ctx, base);
loc_823B7B34:
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// ble cr6,0x823b7b74
	if (!cr6.gt) goto loc_823B7B74;
	// lhz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 24);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r10,22(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 22);
	// ori r7,r11,4
	ctx.r7.u64 = ctx.r11.u64 | 4;
	// lbz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// lwz r8,4(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r4,21(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// bl 0x823b56b0
	ctx.lr = 0x823B7B64;
	sub_823B56B0(ctx, base);
	// lhz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 12);
	// stw r20,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r20.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,12(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12, ctx.r11.u16);
loc_823B7B74:
	// addic. r19,r19,-1
	xer.ca = ctx.r19.u32 > 0;
	ctx.r19.s64 = ctx.r19.s64 + -1;
	cr0.compare<int32_t>(ctx.r19.s32, 0, xer);
	// addi r23,r23,960
	ctx.r23.s64 = ctx.r23.s64 + 960;
	// bne 0x823b7880
	if (!cr0.eq) goto loc_823B7880;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B7B88"))) PPC_WEAK_FUNC(sub_823B7B88);
PPC_FUNC_IMPL(__imp__sub_823B7B88) {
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
	ctx.lr = 0x823B7B90;
	__savegprlr_18(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x823B7B9C;
	sub_822DCA78(ctx, base);
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// li r24,1
	ctx.r24.s64 = 1;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// blt cr6,0x823b81d4
	if (cr6.lt) goto loc_823B81D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b36d0
	ctx.lr = 0x823B7BB8;
	sub_823B36D0(ctx, base);
	// mulli r30,r3,500
	ctx.r30.s64 = ctx.r3.s64 * 500;
	// cmplwi cr6,r30,2000
	cr6.compare<uint32_t>(ctx.r30.u32, 2000, xer);
	// blt cr6,0x823b7bc8
	if (cr6.lt) goto loc_823B7BC8;
	// li r30,2000
	ctx.r30.s64 = 2000;
loc_823B7BC8:
	// bl 0x822dca78
	ctx.lr = 0x823B7BCC;
	sub_822DCA78(ctx, base);
	// lwz r11,18216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 18216);
	// addi r19,r31,18232
	ctx.r19.s64 = ctx.r31.s64 + 18232;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// subfc r11,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r18,r11,31
	ctx.r18.u64 = ctx.r11.u32 & 0x1;
	// bl 0x832539bc
	ctx.lr = 0x823B7BEC;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r22,0
	ctx.r22.s64 = 0;
	// addi r30,r31,19952
	ctx.r30.s64 = ctx.r31.s64 + 19952;
	// mr r25,r22
	ctx.r25.u64 = ctx.r22.u64;
	// li r21,7
	ctx.r21.s64 = 7;
	// li r20,-1
	ctx.r20.s64 = -1;
loc_823B7C00:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r28,r30,-224
	ctx.r28.s64 = ctx.r30.s64 + -224;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b7df0
	if (cr0.eq) goto loc_823B7DF0;
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b7df0
	if (cr6.eq) goto loc_823B7DF0;
	// lwz r11,108(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	// addi r26,r30,-216
	ctx.r26.s64 = ctx.r30.s64 + -216;
	// rlwinm. r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b7df0
	if (!cr0.eq) goto loc_823B7DF0;
	// clrlwi. r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7c68
	if (cr0.eq) goto loc_823B7C68;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3f40
	ctx.lr = 0x823B7C40;
	sub_823B3F40(ctx, base);
	// lbz r11,16526(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16526);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b7c68
	if (cr0.eq) goto loc_823B7C68;
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7c68
	if (cr0.eq) goto loc_823B7C68;
	// lbz r11,19320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r24,r11,r24
	ctx.r24.u64 = ctx.r11.u64 & ctx.r24.u64;
loc_823B7C68:
	// lwz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// subf r11,r11,r23
	ctx.r11.s64 = ctx.r23.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,10000
	cr6.compare<uint32_t>(ctx.r11.u32, 10000, xer);
	// ble cr6,0x823b7e2c
	if (!cr6.gt) goto loc_823B7E2C;
	// bl 0x822dca78
	ctx.lr = 0x823B7C7C;
	sub_822DCA78(ctx, base);
	// lwz r11,18224(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 18224);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmpwi cr6,r11,5000
	cr6.compare<int32_t>(ctx.r11.s32, 5000, xer);
	// bgt cr6,0x823b7e40
	if (cr6.gt) goto loc_823B7E40;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// li r28,1
	ctx.r28.s64 = 1;
	// lbz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823b7dd8
	if (cr6.eq) goto loc_823B7DD8;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823b7dd8
	if (cr6.eq) goto loc_823B7DD8;
	// addi r27,r31,27440
	ctx.r27.s64 = ctx.r31.s64 + 27440;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B7CB8;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,27424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7d70
	if (cr6.eq) goto loc_823B7D70;
	// lwz r11,27408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27408);
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// lwz r9,27424(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27424);
	// lwz r10,27420(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x823b7cf0
	if (cr6.eq) goto loc_823B7CF0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7cf0
	if (cr6.eq) goto loc_823B7CF0;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B7CF0:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x823b7d14
	if (cr6.eq) goto loc_823B7D14;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7d14
	if (cr6.eq) goto loc_823B7D14;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b7d1c
	if (!cr6.eq) goto loc_823B7D1C;
loc_823B7D14:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// b 0x823b7d20
	goto loc_823B7D20;
loc_823B7D1C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B7D20:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823b7d30
	if (cr6.gt) goto loc_823B7D30;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_823B7D30:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bne cr6,0x823b7d70
	if (!cr6.eq) goto loc_823B7D70;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// bne cr6,0x823b7d70
	if (!cr6.eq) goto loc_823B7D70;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b7d70
	if (!cr6.eq) goto loc_823B7D70;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 & ctx.r28.u64;
loc_823B7D70:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7dc8
	if (cr0.eq) goto loc_823B7DC8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x823B7D88;
	sub_821BABE8(ctx, base);
	// stw r29,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r29.u32);
	// stw r21,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r21.u32);
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// stw r22,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r22.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r22,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r22.u32);
	// addi r4,r26,220
	ctx.r4.s64 = ctx.r26.s64 + 220;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821bb0d8
	ctx.lr = 0x823B7DAC;
	sub_821BB0D8(ctx, base);
	// addi r3,r31,27408
	ctx.r3.s64 = ctx.r31.s64 + 27408;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x823b9b88
	ctx.lr = 0x823B7DB8;
	sub_823B9B88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x823B7DC8;
	sub_821BABE8(ctx, base);
loc_823B7DC8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B7DD0;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B7DD4;
	sub_822DCA78(ctx, base);
	// stw r3,27432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27432, ctx.r3.u32);
loc_823B7DD8:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// lbz r10,19476(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19476);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b7e2c
	if (!cr6.eq) goto loc_823B7E2C;
	// stb r22,19476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19476, ctx.r22.u8);
	// b 0x823b7e2c
	goto loc_823B7E2C;
loc_823B7DF0:
	// lhz r9,38(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 38);
	// lhz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 40);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// lwz r10,48(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r23,76(r30)
	PPC_STORE_U32(ctx.r30.u32 + 76, ctx.r23.u32);
	// subfic r8,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r8.s64 = 0 - ctx.r8.s64;
	// sth r22,36(r30)
	PPC_STORE_U16(ctx.r30.u32 + 36, ctx.r22.u16);
	// sth r11,40(r30)
	PPC_STORE_U16(ctx.r30.u32 + 40, ctx.r11.u16);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// sth r22,34(r30)
	PPC_STORE_U16(ctx.r30.u32 + 34, ctx.r22.u16);
	// stw r10,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r10.u32);
	// and r11,r8,r9
	ctx.r11.u64 = ctx.r8.u64 & ctx.r9.u64;
	// sth r11,38(r30)
	PPC_STORE_U16(ctx.r30.u32 + 38, ctx.r11.u16);
loc_823B7E2C:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// cmplwi cr6,r25,8
	cr6.compare<uint32_t>(ctx.r25.u32, 8, xer);
	// blt cr6,0x823b7c00
	if (cr6.lt) goto loc_823B7C00;
	// b 0x823b81bc
	goto loc_823B81BC;
loc_823B7E40:
	// lbz r11,16527(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16527);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b7fac
	if (cr0.eq) goto loc_823B7FAC;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r30,224(r28)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r28.u32 + 224);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823b7f98
	if (cr6.eq) goto loc_823B7F98;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823b7f98
	if (cr6.eq) goto loc_823B7F98;
	// addi r27,r31,27440
	ctx.r27.s64 = ctx.r31.s64 + 27440;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B7E78;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,27424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7f30
	if (cr6.eq) goto loc_823B7F30;
	// lwz r11,27408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27408);
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// lwz r9,27424(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27424);
	// lwz r10,27420(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x823b7eb0
	if (cr6.eq) goto loc_823B7EB0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7eb0
	if (cr6.eq) goto loc_823B7EB0;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B7EB0:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x823b7ed4
	if (cr6.eq) goto loc_823B7ED4;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b7ed4
	if (cr6.eq) goto loc_823B7ED4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b7edc
	if (!cr6.eq) goto loc_823B7EDC;
loc_823B7ED4:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// b 0x823b7ee0
	goto loc_823B7EE0;
loc_823B7EDC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B7EE0:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823b7ef0
	if (cr6.gt) goto loc_823B7EF0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_823B7EF0:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bne cr6,0x823b7f30
	if (!cr6.eq) goto loc_823B7F30;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// bne cr6,0x823b7f30
	if (!cr6.eq) goto loc_823B7F30;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b7f30
	if (!cr6.eq) goto loc_823B7F30;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 & ctx.r29.u64;
loc_823B7F30:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b7f88
	if (cr0.eq) goto loc_823B7F88;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823B7F48;
	sub_821BABE8(ctx, base);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// stw r22,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r22.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r22,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// addi r4,r28,228
	ctx.r4.s64 = ctx.r28.s64 + 228;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x823B7F6C;
	sub_821BB0D8(ctx, base);
	// addi r3,r31,27408
	ctx.r3.s64 = ctx.r31.s64 + 27408;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x823b9b88
	ctx.lr = 0x823B7F78;
	sub_823B9B88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823B7F88;
	sub_821BABE8(ctx, base);
loc_823B7F88:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B7F90;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B7F94;
	sub_822DCA78(ctx, base);
	// stw r3,27432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27432, ctx.r3.u32);
loc_823B7F98:
	// lbz r11,224(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 224);
	// lbz r10,19476(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19476);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b7fac
	if (!cr6.eq) goto loc_823B7FAC;
	// stb r22,19476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19476, ctx.r22.u8);
loc_823B7FAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r27,136(r28)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r28.u32 + 136);
	// lbz r26,224(r28)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r28.u32 + 224);
	// bl 0x823b3678
	ctx.lr = 0x823B7FBC;
	sub_823B3678(ctx, base);
	// lbz r11,16527(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16527);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b81bc
	if (!cr0.eq) goto loc_823B81BC;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823b81bc
	if (cr6.eq) goto loc_823B81BC;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823b81bc
	if (cr6.eq) goto loc_823B81BC;
	// addi r30,r31,19984
	ctx.r30.s64 = ctx.r31.s64 + 19984;
	// li r29,8
	ctx.r29.s64 = 8;
loc_823B7FF0:
	// lbz r11,-32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -32);
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b8078
	if (cr6.eq) goto loc_823B8078;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b8078
	if (cr6.eq) goto loc_823B8078;
	// lwz r11,76(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// rlwinm r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b802c
	if (!cr6.eq) goto loc_823B802C;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b802c
	if (!cr6.eq) goto loc_823B802C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b8078
	if (!cr6.eq) goto loc_823B8078;
loc_823B802C:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8040
	if (cr6.eq) goto loc_823B8040;
	// ld r4,-128(r30)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r30.u32 + -128);
	// bl 0x823c96b8
	ctx.lr = 0x823B8040;
	sub_823C96B8(ctx, base);
loc_823B8040:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r4,-128(r30)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r30.u32 + -128);
	// bl 0x823b9858
	ctx.lr = 0x823B804C;
	sub_823B9858(ctx, base);
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// lbz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + -32);
	// bl 0x823cd1b8
	ctx.lr = 0x823B8058;
	sub_823CD1B8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// lbz r4,-32(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + -32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B8070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r30,-256
	ctx.r3.s64 = ctx.r30.s64 + -256;
	// bl 0x823c8c38
	ctx.lr = 0x823B8078;
	sub_823C8C38(ctx, base);
loc_823B8078:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// bne 0x823b7ff0
	if (!cr0.eq) goto loc_823B7FF0;
	// addi r30,r31,27440
	ctx.r30.s64 = ctx.r31.s64 + 27440;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B8090;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,27424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b814c
	if (cr6.eq) goto loc_823B814C;
	// lwz r11,27408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27408);
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// lwz r9,27424(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27424);
	// lwz r10,27420(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 27420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x823b80c8
	if (cr6.eq) goto loc_823B80C8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b80c8
	if (cr6.eq) goto loc_823B80C8;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B80C8:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x823b80ec
	if (cr6.eq) goto loc_823B80EC;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b80ec
	if (cr6.eq) goto loc_823B80EC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b80f4
	if (!cr6.eq) goto loc_823B80F4;
loc_823B80EC:
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// b 0x823b80f8
	goto loc_823B80F8;
loc_823B80F4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B80F8:
	// lwz r11,8(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823b8108
	if (cr6.gt) goto loc_823B8108;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_823B8108:
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x823b814c
	if (!cr6.eq) goto loc_823B814C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r25.u32, xer);
	// bne cr6,0x823b814c
	if (!cr6.eq) goto loc_823B814C;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r26.u32, xer);
	// bne cr6,0x823b814c
	if (!cr6.eq) goto loc_823B814C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 & ctx.r28.u64;
loc_823B814C:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b81ac
	if (cr0.eq) goto loc_823B81AC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x823B8164;
	sub_821BABE8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r25,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r25.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// stw r26,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r26.u32);
	// addi r4,r10,-1340
	ctx.r4.s64 = ctx.r10.s64 + -1340;
	// stw r27,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r27.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821bb0d8
	ctx.lr = 0x823B8190;
	sub_821BB0D8(ctx, base);
	// addi r3,r31,27408
	ctx.r3.s64 = ctx.r31.s64 + 27408;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x823b9b88
	ctx.lr = 0x823B819C;
	sub_823B9B88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x823B81AC;
	sub_821BABE8(ctx, base);
loc_823B81AC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B81B4;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B81B8;
	sub_822DCA78(ctx, base);
	// stw r3,27432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 27432, ctx.r3.u32);
loc_823B81BC:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B81C4;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// clrlwi. r11,r18,24
	ctx.r11.u64 = ctx.r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b81d4
	if (cr0.eq) goto loc_823B81D4;
	// bl 0x822dca78
	ctx.lr = 0x823B81D0;
	sub_822DCA78(ctx, base);
	// stw r3,18216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18216, ctx.r3.u32);
loc_823B81D4:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B81DC"))) PPC_WEAK_FUNC(sub_823B81DC);
PPC_FUNC_IMPL(__imp__sub_823B81DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B81E0"))) PPC_WEAK_FUNC(sub_823B81E0);
PPC_FUNC_IMPL(__imp__sub_823B81E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823B81E8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x823B81F4;
	sub_822DCA78(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// beq cr6,0x823b8240
	if (cr6.eq) goto loc_823B8240;
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// blt cr6,0x823b8240
	if (cr6.lt) goto loc_823B8240;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// ble cr6,0x823b823c
	if (!cr6.gt) goto loc_823B823C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,32640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32640, ctx.r11.u8);
	// b 0x823b8240
	goto loc_823B8240;
loc_823B823C:
	// stb r27,32640(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32640, ctx.r27.u8);
loc_823B8240:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b7678
	ctx.lr = 0x823B8248;
	sub_823B7678(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b7850
	ctx.lr = 0x823B8250;
	sub_823B7850(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b7b88
	ctx.lr = 0x823B8258;
	sub_823B7B88(ctx, base);
	// lwz r11,504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x823b82b4
	if (cr6.eq) goto loc_823B82B4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x823b82a8
	if (cr6.eq) goto loc_823B82A8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x823b829c
	if (cr6.eq) goto loc_823B829C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x823b8290
	if (cr6.eq) goto loc_823B8290;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x823b82d4
	if (!cr6.eq) goto loc_823B82D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b9178
	ctx.lr = 0x823B828C;
	sub_823B9178(ctx, base);
	// b 0x823b82d4
	goto loc_823B82D4;
loc_823B8290:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b9090
	ctx.lr = 0x823B8298;
	sub_823B9090(ctx, base);
	// b 0x823b82d4
	goto loc_823B82D4;
loc_823B829C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8f98
	ctx.lr = 0x823B82A4;
	sub_823B8F98(ctx, base);
	// b 0x823b82d4
	goto loc_823B82D4;
loc_823B82A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ee8
	ctx.lr = 0x823B82B0;
	sub_823B8EE8(ctx, base);
	// b 0x823b82d4
	goto loc_823B82D4;
loc_823B82B4:
	// bl 0x822dca78
	ctx.lr = 0x823B82B8;
	sub_822DCA78(ctx, base);
	// lwz r11,19504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19504);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,3000
	cr6.compare<uint32_t>(ctx.r11.u32, 3000, xer);
	// ble cr6,0x823b82d4
	if (!cr6.gt) goto loc_823B82D4;
	// stw r27,18208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18208, ctx.r27.u32);
	// stw r27,19492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19492, ctx.r27.u32);
	// stw r27,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r27.u32);
loc_823B82D4:
	// lwz r11,508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 508);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x823b8300
	if (!cr6.eq) goto loc_823B8300;
	// bl 0x822dca78
	ctx.lr = 0x823B82E4;
	sub_822DCA78(ctx, base);
	// lwz r11,19504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19504);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,3000
	cr6.compare<uint32_t>(ctx.r11.u32, 3000, xer);
	// ble cr6,0x823b8300
	if (!cr6.gt) goto loc_823B8300;
	// stw r27,18208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18208, ctx.r27.u32);
	// stw r27,19492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19492, ctx.r27.u32);
	// stw r27,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r27.u32);
loc_823B8300:
	// addi r30,r31,2284
	ctx.r30.s64 = ctx.r31.s64 + 2284;
	// bl 0x822dca78
	ctx.lr = 0x823B8308;
	sub_822DCA78(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,5
	ctx.r28.s64 = 5;
loc_823B8310:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8370
	if (cr6.eq) goto loc_823B8370;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bge cr6,0x823b8370
	if (!cr6.lt) goto loc_823B8370;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// beq cr6,0x823b834c
	if (cr6.eq) goto loc_823B834C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B834C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B834C:
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8370
	if (cr6.eq) goto loc_823B8370;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B8370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B8370:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,20
	ctx.r30.s64 = ctx.r30.s64 + 20;
	// bne 0x823b8310
	if (!cr0.eq) goto loc_823B8310;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2384
	ctx.r3.s64 = ctx.r31.s64 + 2384;
	// bl 0x823bf168
	ctx.lr = 0x823B8390;
	sub_823BF168(ctx, base);
	// addi r30,r31,27500
	ctx.r30.s64 = ctx.r31.s64 + 27500;
	// li r29,4
	ctx.r29.s64 = 4;
loc_823B8398:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b83d0
	if (cr6.eq) goto loc_823B83D0;
	// lwz r11,-32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x823b83d0
	if (!cr6.eq) goto loc_823B83D0;
	// lwz r28,0(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822dca78
	ctx.lr = 0x823B83B8;
	sub_822DCA78(ctx, base);
	// subf r11,r28,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r28.s64;
	// cmplwi cr6,r11,10000
	cr6.compare<uint32_t>(ctx.r11.u32, 10000, xer);
	// ble cr6,0x823b83d0
	if (!cr6.gt) goto loc_823B83D0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// stw r11,-32(r30)
	PPC_STORE_U32(ctx.r30.u32 + -32, ctx.r11.u32);
loc_823B83D0:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x823b8398
	if (!cr0.eq) goto loc_823B8398;
	// lbz r11,19488(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19488);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b83fc
	if (cr0.eq) goto loc_823B83FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b3d88
	ctx.lr = 0x823B83F0;
	sub_823B3D88(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x823b8400
	if (!cr0.eq) goto loc_823B8400;
loc_823B83FC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_823B8400:
	// stb r11,19712(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19712, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b98f0
	ctx.lr = 0x823B840C;
	sub_823B98F0(ctx, base);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8514
	if (cr6.eq) goto loc_823B8514;
	// bl 0x823c9b40
	ctx.lr = 0x823B841C;
	sub_823C9B40(ctx, base);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lbz r11,532(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 532);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b8514
	if (cr0.eq) goto loc_823B8514;
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// li r10,18
	ctx.r10.s64 = 18;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b84f0
	if (cr0.eq) goto loc_823B84F0;
	// lbz r11,19320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b8478
	if (cr0.eq) goto loc_823B8478;
	// mulli r10,r11,960
	ctx.r10.s64 = ctx.r11.s64 * 960;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r9,18992(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18992);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x823b8478
	if (!cr6.eq) goto loc_823B8478;
	// addic. r11,r10,18768
	xer.ca = ctx.r10.u32 > 4294948527;
	ctx.r11.s64 = ctx.r10.s64 + 18768;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b8478
	if (cr0.eq) goto loc_823B8478;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// rlwinm r28,r11,2,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
loc_823B8478:
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// addi r30,r31,20060
	ctx.r30.s64 = ctx.r31.s64 + 20060;
loc_823B8480:
	// lbz r11,-108(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -108);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b84dc
	if (cr0.eq) goto loc_823B84DC;
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b84dc
	if (cr6.eq) goto loc_823B84DC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm. r10,r11,25,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x823b84dc
	if (!cr0.eq) goto loc_823B84DC;
	// rlwinm r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b84dc
	if (!cr6.eq) goto loc_823B84DC;
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b56b0
	ctx.lr = 0x823B84DC;
	sub_823B56B0(ctx, base);
loc_823B84DC:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// cmplwi cr6,r29,8
	cr6.compare<uint32_t>(ctx.r29.u32, 8, xer);
	// blt cr6,0x823b8480
	if (cr6.lt) goto loc_823B8480;
	// b 0x823b8514
	goto loc_823B8514;
loc_823B84F0:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b56b0
	ctx.lr = 0x823B8514;
	sub_823B56B0(ctx, base);
loc_823B8514:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B8520"))) PPC_WEAK_FUNC(sub_823B8520);
PPC_FUNC_IMPL(__imp__sub_823B8520) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x823B8528;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B8538;
	sub_823B4828(ctx, base);
	// lbz r11,19320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// clrlwi r27,r30,24
	ctx.r27.u64 = ctx.r30.u32 & 0xFF;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// beq cr6,0x823b863c
	if (cr6.eq) goto loc_823B863C;
	// lbz r11,16525(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16525);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x823b863c
	if (!cr0.eq) goto loc_823B863C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b863c
	if (cr6.eq) goto loc_823B863C;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8574
	if (cr6.eq) goto loc_823B8574;
	// ld r4,128(r29)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r29.u32 + 128);
	// bl 0x823c96b8
	ctx.lr = 0x823B8574;
	sub_823C96B8(ctx, base);
loc_823B8574:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r4,128(r29)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r29.u32 + 128);
	// bl 0x823b9858
	ctx.lr = 0x823B8580;
	sub_823B9858(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b9648
	ctx.lr = 0x823B8588;
	sub_823B9648(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B8594;
	sub_823B4828(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x823B85AC;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823b85cc
	if (cr6.eq) goto loc_823B85CC;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r28,136(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r29,228
	ctx.r4.s64 = ctx.r29.s64 + 228;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x823B85CC;
	sub_821BB0D8(ctx, base);
loc_823B85CC:
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B85E8;
	sub_823B8CA8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4680
	ctx.lr = 0x823B85F4;
	sub_823B4680(ctx, base);
	// li r11,15
	ctx.r11.s64 = 15;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r30,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r30.u8);
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B8624;
	sub_823B5BF0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823B8634;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823b8640
	goto loc_823B8640;
loc_823B863C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B8640:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B8648"))) PPC_WEAK_FUNC(sub_823B8648);
PPC_FUNC_IMPL(__imp__sub_823B8648) {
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
	// lbz r11,19320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b8670
	if (!cr6.eq) goto loc_823B8670;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b86d8
	goto loc_823B86D8;
loc_823B8670:
	// lwz r10,504(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 504);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bne cr6,0x823b86c0
	if (!cr6.eq) goto loc_823B86C0;
	// li r11,22
	ctx.r11.s64 = 22;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// sth r11,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r11.u16);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// bl 0x823c1a80
	ctx.lr = 0x823B8698;
	sub_823C1A80(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// sth r11,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r11.u16);
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B86BC;
	sub_823B5BF0(ctx, base);
	// b 0x823b86d4
	goto loc_823B86D4;
loc_823B86C0:
	// stb r11,19478(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19478, ctx.r11.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r10,19480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19480, ctx.r10.u32);
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
loc_823B86D4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_823B86D8:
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

__attribute__((alias("__imp__sub_823B86EC"))) PPC_WEAK_FUNC(sub_823B86EC);
PPC_FUNC_IMPL(__imp__sub_823B86EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B86F0"))) PPC_WEAK_FUNC(sub_823B86F0);
PPC_FUNC_IMPL(__imp__sub_823B86F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B86F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x823b88b0
	if (cr6.eq) goto loc_823B88B0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x823b8740
	if (cr6.eq) goto loc_823B8740;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x823b881c
	if (cr6.eq) goto loc_823B881C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x823b8744
	if (cr6.eq) goto loc_823B8744;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823b8738
	if (cr6.eq) goto loc_823B8738;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b88b4
	goto loc_823B88B4;
loc_823B8738:
	// addi r3,r31,19552
	ctx.r3.s64 = ctx.r31.s64 + 19552;
	// bl 0x82fb1628
	ctx.lr = 0x823B8740;
	sub_82FB1628(ctx, base);
loc_823B8740:
	// li r29,1
	ctx.r29.s64 = 1;
loc_823B8744:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8754
	if (cr6.eq) goto loc_823B8754;
	// bl 0x823c9258
	ctx.lr = 0x823B8754;
	sub_823C9258(ctx, base);
loc_823B8754:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r7,16
	ctx.r7.s64 = 16;
	// stb r30,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r30.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,18120
	ctx.r3.s64 = ctx.r31.s64 + 18120;
	// bl 0x82fb04f0
	ctx.lr = 0x823B8774;
	sub_82FB04F0(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B8778;
	sub_822DCA78(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r3,19504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19504, ctx.r3.u32);
	// stw r30,19500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19500, ctx.r30.u32);
	// stw r30,19492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19492, ctx.r30.u32);
	// beq 0x823b8828
	if (cr0.eq) goto loc_823B8828;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b879c
	if (cr6.eq) goto loc_823B879C;
	// bl 0x823c9258
	ctx.lr = 0x823B879C;
	sub_823C9258(ctx, base);
loc_823B879C:
	// addi r28,r31,19728
	ctx.r28.s64 = ctx.r31.s64 + 19728;
	// li r29,8
	ctx.r29.s64 = 8;
loc_823B87A4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B87AC;
	sub_823C8C38(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,960
	ctx.r28.s64 = ctx.r28.s64 + 960;
	// bne 0x823b87a4
	if (!cr0.eq) goto loc_823B87A4;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,27496
	ctx.r11.s64 = ctx.r31.s64 + 27496;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B87C4:
	// stw r30,-28(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28, ctx.r30.u32);
	// stw r30,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b87c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B87C4;
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// bl 0x823cd2c8
	ctx.lr = 0x823B87DC;
	sub_823CD2C8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B87F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,250
	ctx.r11.s64 = 250;
	// addi r10,r31,18316
	ctx.r10.s64 = ctx.r31.s64 + 18316;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B8804:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b8804
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B8804;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r30.u8);
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// b 0x823b88b0
	goto loc_823B88B0;
loc_823B881C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b88c0
	ctx.lr = 0x823B8824;
	sub_823B88C0(ctx, base);
	// b 0x823b88b0
	goto loc_823B88B0;
loc_823B8828:
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// li r9,5
	ctx.r9.s64 = 5;
	// lwz r29,2160(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2160);
	// li r28,20
	ctx.r28.s64 = 20;
	// stw r9,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r9.u32);
	// addi r3,r31,2160
	ctx.r3.s64 = ctx.r31.s64 + 2160;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// std r30,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r30.u64);
	// li r7,33
	ctx.r7.s64 = 33;
	// std r30,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r30.u64);
	// addi r6,r31,29
	ctx.r6.s64 = ctx.r31.s64 + 29;
	// std r30,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r30.u64);
	// li r5,36
	ctx.r5.s64 = 36;
	// std r30,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r30.u64);
	// stw r30,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r30.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// sth r28,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r28.u16);
	// stb r10,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r10.u8);
	// stb r30,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, ctx.r30.u8);
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B8884;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x823B8894;
	sub_82A12C20(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,36
	ctx.r6.s64 = 36;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B88B0;
	sub_823B5BF0(ctx, base);
loc_823B88B0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_823B88B4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B88BC"))) PPC_WEAK_FUNC(sub_823B88BC);
PPC_FUNC_IMPL(__imp__sub_823B88BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B88C0"))) PPC_WEAK_FUNC(sub_823B88C0);
PPC_FUNC_IMPL(__imp__sub_823B88C0) {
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
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x823b88ec
	if (cr6.eq) goto loc_823B88EC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823b896c
	goto loc_823B896C;
loc_823B88EC:
	// li r7,16
	ctx.r7.s64 = 16;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,18120
	ctx.r3.s64 = ctx.r31.s64 + 18120;
	// bl 0x82fb04f0
	ctx.lr = 0x823B8904;
	sub_82FB04F0(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// sth r11,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r11.u16);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// bl 0x823c1a80
	ctx.lr = 0x823B8920;
	sub_823C1A80(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// sth r11,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r11.u16);
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B8944;
	sub_823B5BF0(ctx, base);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8954
	if (cr6.eq) goto loc_823B8954;
	// bl 0x823c9258
	ctx.lr = 0x823B8954;
	sub_823C9258(ctx, base);
loc_823B8954:
	// stb r30,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r30.u8);
	// bl 0x822dca78
	ctx.lr = 0x823B895C;
	sub_822DCA78(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r3,19504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19504, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
loc_823B896C:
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

__attribute__((alias("__imp__sub_823B8984"))) PPC_WEAK_FUNC(sub_823B8984);
PPC_FUNC_IMPL(__imp__sub_823B8984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B8988"))) PPC_WEAK_FUNC(sub_823B8988);
PPC_FUNC_IMPL(__imp__sub_823B8988) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B8990;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823b89ac
	if (!cr6.eq) goto loc_823B89AC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823b8aa0
	goto loc_823B8AA0;
loc_823B89AC:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r30,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r30,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r30.u32);
	// beq cr6,0x823b89c8
	if (cr6.eq) goto loc_823B89C8;
	// bl 0x823c9258
	ctx.lr = 0x823B89C8;
	sub_823C9258(ctx, base);
loc_823B89C8:
	// addi r11,r31,2284
	ctx.r11.s64 = ctx.r31.s64 + 2284;
	// stb r30,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r30.u8);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_823B89D4:
	// lis r9,-32768
	ctx.r9.s64 = -2147483648;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x823b89fc
	if (cr6.eq) goto loc_823B89FC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// blt cr6,0x823b89d4
	if (cr6.lt) goto loc_823B89D4;
	// b 0x823b8a08
	goto loc_823B8A08;
loc_823B89FC:
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r30,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r30.u32);
	// stw r30,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r30.u32);
loc_823B8A08:
	// li r11,250
	ctx.r11.s64 = 250;
	// addi r10,r31,18316
	ctx.r10.s64 = ctx.r31.s64 + 18316;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B8A1C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b8a1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B8A1C;
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// bl 0x823cd2c8
	ctx.lr = 0x823B8A2C;
	sub_823CD2C8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B8A40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r28,r31,19728
	ctx.r28.s64 = ctx.r31.s64 + 19728;
	// li r29,8
	ctx.r29.s64 = 8;
loc_823B8A48:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B8A50;
	sub_823C8C38(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,960
	ctx.r28.s64 = ctx.r28.s64 + 960;
	// bne 0x823b8a48
	if (!cr0.eq) goto loc_823B8A48;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,27496
	ctx.r11.s64 = ctx.r31.s64 + 27496;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B8A68:
	// stw r30,-28(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28, ctx.r30.u32);
	// stw r30,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b8a68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B8A68;
	// stw r30,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r30.u32);
	// stw r30,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r30.u32);
	// stw r30,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r30.u32);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8a98
	if (cr6.eq) goto loc_823B8A98;
	// bl 0x821b3f18
	ctx.lr = 0x823B8A94;
	sub_821B3F18(ctx, base);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
loc_823B8A98:
	// lwz r3,512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// bl 0x823c3470
	ctx.lr = 0x823B8AA0;
	sub_823C3470(ctx, base);
loc_823B8AA0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B8AA8"))) PPC_WEAK_FUNC(sub_823B8AA8);
PPC_FUNC_IMPL(__imp__sub_823B8AA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B8AB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,18232
	ctx.r30.s64 = ctx.r3.s64 + 18232;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B8AC4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r11,r31,20120
	ctx.r11.s64 = ctx.r31.s64 + 20120;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
loc_823B8AD0:
	// lwz r7,-132(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -132);
	// li r8,6
	ctx.r8.s64 = 6;
	// lwz r5,-128(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -128);
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r4,-124(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -124);
	// addi r29,r11,-132
	ctx.r29.s64 = ctx.r11.s64 + -132;
	// lwz r3,-120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -120);
	// sth r9,-132(r11)
	PPC_STORE_U16(ctx.r11.u32 + -132, ctx.r9.u16);
	// addi r9,r11,-36
	ctx.r9.s64 = ctx.r11.s64 + -36;
	// stw r7,-116(r11)
	PPC_STORE_U32(ctx.r11.u32 + -116, ctx.r7.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stw r5,-112(r11)
	PPC_STORE_U32(ctx.r11.u32 + -112, ctx.r5.u32);
	// stw r4,-108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -108, ctx.r4.u32);
	// stw r3,-104(r11)
	PPC_STORE_U32(ctx.r11.u32 + -104, ctx.r3.u32);
	// sth r10,-130(r11)
	PPC_STORE_U16(ctx.r11.u32 + -130, ctx.r10.u16);
	// stw r10,-124(r11)
	PPC_STORE_U32(ctx.r11.u32 + -124, ctx.r10.u32);
	// sth r10,-128(r11)
	PPC_STORE_U16(ctx.r11.u32 + -128, ctx.r10.u16);
	// stw r10,-96(r11)
	PPC_STORE_U32(ctx.r11.u32 + -96, ctx.r10.u32);
loc_823B8B18:
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x823b8b18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B8B18;
	// li r7,10
	ctx.r7.s64 = 10;
	// stb r10,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r10.u8);
	// stw r10,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r10.u32);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_823B8B3C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stw r10,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// stw r10,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r10.u32);
	// stw r10,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r10.u32);
	// std r10,24(r9)
	PPC_STORE_U64(ctx.r9.u32 + 24, ctx.r10.u64);
	// std r10,32(r9)
	PPC_STORE_U64(ctx.r9.u32 + 32, ctx.r10.u64);
	// std r10,40(r9)
	PPC_STORE_U64(ctx.r9.u32 + 40, ctx.r10.u64);
	// stw r10,48(r9)
	PPC_STORE_U32(ctx.r9.u32 + 48, ctx.r10.u32);
	// stw r10,52(r9)
	PPC_STORE_U32(ctx.r9.u32 + 52, ctx.r10.u32);
	// stwu r8,56(r9)
	ea = 56 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x823b8b3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B8B3C;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// addi r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 + 960;
	// bne 0x823b8ad0
	if (!cr0.eq) goto loc_823B8AD0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B8B7C;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r7,13
	ctx.r7.s64 = 13;
	// li r6,4096
	ctx.r6.s64 = 4096;
	// li r5,200
	ctx.r5.s64 = 200;
	// addi r4,r31,18008
	ctx.r4.s64 = ctx.r31.s64 + 18008;
	// addi r3,r31,18120
	ctx.r3.s64 = ctx.r31.s64 + 18120;
	// bl 0x82fb04f0
	ctx.lr = 0x823B8B94;
	sub_82FB04F0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,19477(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19477, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B8BA4"))) PPC_WEAK_FUNC(sub_823B8BA4);
PPC_FUNC_IMPL(__imp__sub_823B8BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B8BA8"))) PPC_WEAK_FUNC(sub_823B8BA8);
PPC_FUNC_IMPL(__imp__sub_823B8BA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B8BB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r3,18232
	ctx.r29.s64 = ctx.r3.s64 + 18232;
	// stb r31,19477(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19477, ctx.r31.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B8BCC;
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r11,r30,20120
	ctx.r11.s64 = ctx.r30.s64 + 20120;
	// li r7,8
	ctx.r7.s64 = 8;
loc_823B8BD4:
	// li r10,-1
	ctx.r10.s64 = -1;
	// sth r31,-130(r11)
	PPC_STORE_U16(ctx.r11.u32 + -130, ctx.r31.u16);
	// li r8,6
	ctx.r8.s64 = 6;
	// lwz r4,-120(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -120);
	// sth r10,-132(r11)
	PPC_STORE_U16(ctx.r11.u32 + -132, ctx.r10.u16);
	// addi r10,r11,-132
	ctx.r10.s64 = ctx.r11.s64 + -132;
	// lwz r6,-132(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -132);
	// addi r10,r11,-36
	ctx.r10.s64 = ctx.r11.s64 + -36;
	// sth r31,-128(r11)
	PPC_STORE_U16(ctx.r11.u32 + -128, ctx.r31.u16);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// lwz r5,-128(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + -128);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// rotlwi r8,r31,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r31.u32, 0);
	// stw r31,-124(r11)
	PPC_STORE_U32(ctx.r11.u32 + -124, ctx.r31.u32);
	// stw r8,-108(r11)
	PPC_STORE_U32(ctx.r11.u32 + -108, ctx.r8.u32);
	// stw r5,-112(r11)
	PPC_STORE_U32(ctx.r11.u32 + -112, ctx.r5.u32);
	// stw r6,-116(r11)
	PPC_STORE_U32(ctx.r11.u32 + -116, ctx.r6.u32);
	// stw r4,-104(r11)
	PPC_STORE_U32(ctx.r11.u32 + -104, ctx.r4.u32);
	// stw r31,-96(r11)
	PPC_STORE_U32(ctx.r11.u32 + -96, ctx.r31.u32);
loc_823B8C20:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b8c20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B8C20;
	// li r8,10
	ctx.r8.s64 = 10;
	// stb r9,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r9.u8);
	// stw r31,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r31.u32);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_823B8C44:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r31,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r31.u32);
	// stw r31,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r31.u32);
	// stw r31,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r31.u32);
	// std r31,24(r10)
	PPC_STORE_U64(ctx.r10.u32 + 24, ctx.r31.u64);
	// std r31,32(r10)
	PPC_STORE_U64(ctx.r10.u32 + 32, ctx.r31.u64);
	// std r31,40(r10)
	PPC_STORE_U64(ctx.r10.u32 + 40, ctx.r31.u64);
	// stw r31,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, ctx.r31.u32);
	// stw r31,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r31.u32);
	// stwu r9,56(r10)
	ea = 56 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b8c44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B8C44;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 + 960;
	// bne 0x823b8bd4
	if (!cr0.eq) goto loc_823B8BD4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B8C84;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lis r6,0
	ctx.r6.s64 = 0;
	// li r7,13
	ctx.r7.s64 = 13;
	// ori r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 32768;
	// li r5,200
	ctx.r5.s64 = 200;
	// addi r4,r30,18008
	ctx.r4.s64 = ctx.r30.s64 + 18008;
	// addi r3,r30,18120
	ctx.r3.s64 = ctx.r30.s64 + 18120;
	// bl 0x82fb04f0
	ctx.lr = 0x823B8CA0;
	sub_82FB04F0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B8CA8"))) PPC_WEAK_FUNC(sub_823B8CA8);
PPC_FUNC_IMPL(__imp__sub_823B8CA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x823B8CB0;
	__savegprlr_23(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,16527(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16527);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b8ce4
	if (cr0.eq) goto loc_823B8CE4;
	// cmplwi cr6,r4,10
	cr6.compare<uint32_t>(ctx.r4.u32, 10, xer);
	// beq cr6,0x823b8ee0
	if (cr6.eq) goto loc_823B8EE0;
loc_823B8CE4:
	// lwz r11,504(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 504);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x823b8cfc
	if (cr6.eq) goto loc_823B8CFC;
	// lwz r11,504(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 504);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x823b8d0c
	if (!cr6.eq) goto loc_823B8D0C;
loc_823B8CFC:
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(ctx.r28.u32, 7, xer);
	// beq cr6,0x823b8ee0
	if (cr6.eq) goto loc_823B8EE0;
	// cmplwi cr6,r28,10
	cr6.compare<uint32_t>(ctx.r28.u32, 10, xer);
	// beq cr6,0x823b8ee0
	if (cr6.eq) goto loc_823B8EE0;
loc_823B8D0C:
	// cmplwi cr6,r28,10
	cr6.compare<uint32_t>(ctx.r28.u32, 10, xer);
	// bne cr6,0x823b8db0
	if (!cr6.eq) goto loc_823B8DB0;
	// addi r31,r30,19984
	ctx.r31.s64 = ctx.r30.s64 + 19984;
	// li r29,8
	ctx.r29.s64 = 8;
loc_823B8D1C:
	// lbz r11,-32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -32);
	// lbz r10,19320(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x823b8da4
	if (cr6.eq) goto loc_823B8DA4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b8da4
	if (cr6.eq) goto loc_823B8DA4;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// rlwinm r11,r11,25,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b8d58
	if (!cr6.eq) goto loc_823B8D58;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b8d58
	if (!cr6.eq) goto loc_823B8D58;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b8da4
	if (!cr6.eq) goto loc_823B8DA4;
loc_823B8D58:
	// lwz r3,24(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8d6c
	if (cr6.eq) goto loc_823B8D6C;
	// ld r4,-128(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + -128);
	// bl 0x823c96b8
	ctx.lr = 0x823B8D6C;
	sub_823C96B8(ctx, base);
loc_823B8D6C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r4,-128(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + -128);
	// bl 0x823b9858
	ctx.lr = 0x823B8D78;
	sub_823B9858(ctx, base);
	// addi r3,r30,2472
	ctx.r3.s64 = ctx.r30.s64 + 2472;
	// lbz r4,-32(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + -32);
	// bl 0x823cd1b8
	ctx.lr = 0x823B8D84;
	sub_823CD1B8(ctx, base);
	// lwz r3,32644(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32644);
	// lbz r4,-32(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + -32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B8D9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r31,-256
	ctx.r3.s64 = ctx.r31.s64 + -256;
	// bl 0x823c8c38
	ctx.lr = 0x823B8DA4;
	sub_823C8C38(ctx, base);
loc_823B8DA4:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,960
	ctx.r31.s64 = ctx.r31.s64 + 960;
	// bne 0x823b8d1c
	if (!cr0.eq) goto loc_823B8D1C;
loc_823B8DB0:
	// addi r31,r30,27440
	ctx.r31.s64 = ctx.r30.s64 + 27440;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B8DBC;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,27424(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27424);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b8e78
	if (cr6.eq) goto loc_823B8E78;
	// lwz r11,27408(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27408);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,27424(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27424);
	// lwz r10,27420(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 27420);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x823b8df4
	if (cr6.eq) goto loc_823B8DF4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b8df4
	if (cr6.eq) goto loc_823B8DF4;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_823B8DF4:
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x823b8e18
	if (cr6.eq) goto loc_823B8E18;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b8e18
	if (cr6.eq) goto loc_823B8E18;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b8e20
	if (!cr6.eq) goto loc_823B8E20;
loc_823B8E18:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x823b8e24
	goto loc_823B8E24;
loc_823B8E20:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_823B8E24:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823b8e34
	if (cr6.gt) goto loc_823B8E34;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_823B8E34:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x823b8e78
	if (!cr6.eq) goto loc_823B8E78;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r25.u32, xer);
	// bne cr6,0x823b8e78
	if (!cr6.eq) goto loc_823B8E78;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r24
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r24.u32, xer);
	// bne cr6,0x823b8e78
	if (!cr6.eq) goto loc_823B8E78;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// subf r11,r11,r27
	ctx.r11.s64 = ctx.r27.s64 - ctx.r11.s64;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r26,r11,r26
	ctx.r26.u64 = ctx.r11.u64 & ctx.r26.u64;
loc_823B8E78:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b8ed0
	if (cr0.eq) goto loc_823B8ED0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823B8E90;
	sub_821BABE8(ctx, base);
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r24,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821bb0d8
	ctx.lr = 0x823B8EB4;
	sub_821BB0D8(ctx, base);
	// addi r3,r30,27408
	ctx.r3.s64 = ctx.r30.s64 + 27408;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x823b9b88
	ctx.lr = 0x823B8EC0;
	sub_823B9B88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x823B8ED0;
	sub_821BABE8(ctx, base);
loc_823B8ED0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B8ED8;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x823B8EDC;
	sub_822DCA78(ctx, base);
	// stw r3,27432(r30)
	PPC_STORE_U32(ctx.r30.u32 + 27432, ctx.r3.u32);
loc_823B8EE0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B8EE8"))) PPC_WEAK_FUNC(sub_823B8EE8);
PPC_FUNC_IMPL(__imp__sub_823B8EE8) {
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
	// bl 0x822dca78
	ctx.lr = 0x823B8F00;
	sub_822DCA78(ctx, base);
	// lwz r10,19504(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19504);
	// lwz r11,19500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19500);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x823b8f34
	if (cr6.lt) goto loc_823B8F34;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,19492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19492, ctx.r11.u32);
	// stb r10,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r10.u8);
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r9,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r9.u32);
	// b 0x823b8f80
	goto loc_823B8F80;
loc_823B8F34:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,5668
	ctx.r9.s64 = ctx.r9.s64 + 5668;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x823b8f7c
	if (!cr6.gt) goto loc_823B8F7C;
	// li r8,255
	ctx.r8.s64 = 255;
	// lwz r4,512(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 512);
	// li r7,200
	ctx.r7.s64 = 200;
	// addi r6,r31,16528
	ctx.r6.s64 = ctx.r31.s64 + 16528;
	// addi r5,r31,19356
	ctx.r5.s64 = ctx.r31.s64 + 19356;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b6300
	ctx.lr = 0x823B8F68;
	sub_823B6300(ctx, base);
	// lwz r11,19500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19500);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,19500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19500, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823B8F78;
	sub_822DCA78(ctx, base);
	// stw r3,19504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19504, ctx.r3.u32);
loc_823B8F7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B8F80:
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

__attribute__((alias("__imp__sub_823B8F94"))) PPC_WEAK_FUNC(sub_823B8F94);
PPC_FUNC_IMPL(__imp__sub_823B8F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B8F98"))) PPC_WEAK_FUNC(sub_823B8F98);
PPC_FUNC_IMPL(__imp__sub_823B8F98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B8FA0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x823B8FAC;
	sub_822DCA78(ctx, base);
	// lwz r10,19504(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19504);
	// lwz r11,19500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19500);
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// blt cr6,0x823b9058
	if (cr6.lt) goto loc_823B9058;
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b8fd0
	if (cr6.eq) goto loc_823B8FD0;
	// bl 0x823c9258
	ctx.lr = 0x823B8FD0;
	sub_823C9258(ctx, base);
loc_823B8FD0:
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// bl 0x823cd2c8
	ctx.lr = 0x823B8FD8;
	sub_823CD2C8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B8FEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r31,19728
	ctx.r29.s64 = ctx.r31.s64 + 19728;
	// li r30,8
	ctx.r30.s64 = 8;
loc_823B8FF4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B8FFC;
	sub_823C8C38(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,960
	ctx.r29.s64 = ctx.r29.s64 + 960;
	// bne 0x823b8ff4
	if (!cr0.eq) goto loc_823B8FF4;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,27496
	ctx.r11.s64 = ctx.r31.s64 + 27496;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B9018:
	// stw r9,-28(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28, ctx.r9.u32);
	// stw r9,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r9.u32);
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b9018
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B9018;
	// li r11,250
	ctx.r11.s64 = 250;
	// addi r10,r31,18316
	ctx.r10.s64 = ctx.r31.s64 + 18316;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B9038:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b9038
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B9038;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r9,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r9.u8);
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r11,19492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19492, ctx.r11.u32);
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// b 0x823b9084
	goto loc_823B9084;
loc_823B9058:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,5624
	ctx.r9.s64 = ctx.r9.s64 + 5624;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x823b9080
	if (!cr6.gt) goto loc_823B9080;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,19500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19500, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x823B907C;
	sub_822DCA78(ctx, base);
	// stw r3,19504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19504, ctx.r3.u32);
loc_823B9080:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B9084:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B908C"))) PPC_WEAK_FUNC(sub_823B908C);
PPC_FUNC_IMPL(__imp__sub_823B908C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B9090"))) PPC_WEAK_FUNC(sub_823B9090);
PPC_FUNC_IMPL(__imp__sub_823B9090) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B9098;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,2472
	ctx.r28.s64 = ctx.r3.s64 + 2472;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r28,14024
	ctx.r30.s64 = ctx.r28.s64 + 14024;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B90B0;
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r30,2480(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2480);
	// bl 0x832539ac
	ctx.lr = 0x823B90BC;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x823b90d8
	if (!cr6.gt) goto loc_823B90D8;
	// bl 0x822dca78
	ctx.lr = 0x823B90C8;
	sub_822DCA78(ctx, base);
	// lwz r11,19504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19504);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// ble cr6,0x823b9168
	if (!cr6.gt) goto loc_823B9168;
loc_823B90D8:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b90e8
	if (cr6.eq) goto loc_823B90E8;
	// bl 0x823c9258
	ctx.lr = 0x823B90E8;
	sub_823C9258(ctx, base);
loc_823B90E8:
	// addi r29,r31,19728
	ctx.r29.s64 = ctx.r31.s64 + 19728;
	// li r30,8
	ctx.r30.s64 = 8;
loc_823B90F0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823c8c38
	ctx.lr = 0x823B90F8;
	sub_823C8C38(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,960
	ctx.r29.s64 = ctx.r29.s64 + 960;
	// bne 0x823b90f0
	if (!cr0.eq) goto loc_823B90F0;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r31,27496
	ctx.r11.s64 = ctx.r31.s64 + 27496;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B9114:
	// stw r30,-28(r11)
	PPC_STORE_U32(ctx.r11.u32 + -28, ctx.r30.u32);
	// stw r30,-12(r11)
	PPC_STORE_U32(ctx.r11.u32 + -12, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b9114
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B9114;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823cd2c8
	ctx.lr = 0x823B912C;
	sub_823CD2C8(ctx, base);
	// lwz r3,32644(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32644);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823B9140;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,250
	ctx.r11.s64 = 250;
	// addi r10,r31,18316
	ctx.r10.s64 = ctx.r31.s64 + 18316;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B9154:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b9154
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B9154;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r30.u8);
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
loc_823B9168:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B9174"))) PPC_WEAK_FUNC(sub_823B9174);
PPC_FUNC_IMPL(__imp__sub_823B9174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B9178"))) PPC_WEAK_FUNC(sub_823B9178);
PPC_FUNC_IMPL(__imp__sub_823B9178) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x823B9180;
	__savegprlr_26(ctx, base);
	// stwu r1,-1456(r1)
	ea = -1456 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,19480(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 19480);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x823b962c
	if (cr6.gt) goto loc_823B962C;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x823b9220
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_823B9220;
	// bdzf 4*cr6+eq,0x823b9238
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_823B9238;
	// bdzf 4*cr6+eq,0x823b9220
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_823B9220;
	// bdzf 4*cr6+eq,0x823b929c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_823B929C;
	// bdzf 4*cr6+eq,0x823b9220
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_823B9220;
	// bdzf 4*cr6+eq,0x823b930c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_823B930C;
	// bdzf 4*cr6+eq,0x823b9220
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_823B9220;
	// bne cr6,0x823b9380
	if (!cr6.eq) goto loc_823B9380;
	// bl 0x822dca78
	ctx.lr = 0x823B91C0;
	sub_822DCA78(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r5,r31,19584
	ctx.r5.s64 = ctx.r31.s64 + 19584;
	// stw r3,19484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19484, ctx.r3.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r5,-8
	ctx.r10.s64 = ctx.r5.s64 + -8;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B91DC:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x823b91dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B91DC;
	// ld r11,19720(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 19720);
	// lis r10,-31955
	ctx.r10.s64 = -2094202880;
	// addi r6,r31,19552
	ctx.r6.s64 = ctx.r31.s64 + 19552;
	// li r4,1
	ctx.r4.s64 = 1;
	// std r11,0(r5)
	PPC_STORE_U64(ctx.r5.u32 + 0, ctx.r11.u64);
	// std r30,19552(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19552, ctx.r30.u64);
	// std r30,19560(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19560, ctx.r30.u64);
	// std r30,19568(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19568, ctx.r30.u64);
	// stw r30,19576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19576, ctx.r30.u32);
	// lwz r3,-28732(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28732);
	// bl 0x82fb0ad8
	ctx.lr = 0x823B9210;
	sub_82FB0AD8(ctx, base);
loc_823B9210:
	// lwz r11,19480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19480);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,19480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19480, ctx.r11.u32);
	// b 0x823b962c
	goto loc_823B962C;
loc_823B9220:
	// lwz r11,19552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19552);
	// addi r3,r31,19552
	ctx.r3.s64 = ctx.r31.s64 + 19552;
	// cmplwi cr6,r11,997
	cr6.compare<uint32_t>(ctx.r11.u32, 997, xer);
	// beq cr6,0x823b962c
	if (cr6.eq) goto loc_823B962C;
	// bl 0x82a39598
	ctx.lr = 0x823B9234;
	sub_82A39598(ctx, base);
	// b 0x823b9210
	goto loc_823B9210;
loc_823B9238:
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r5,r31,19648
	ctx.r5.s64 = ctx.r31.s64 + 19648;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r5,-4
	ctx.r10.s64 = ctx.r5.s64 + -4;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B9250:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x823b9250
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B9250;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823b9270
	if (cr6.lt) goto loc_823B9270;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823B9270:
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// std r30,19552(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19552, ctx.r30.u64);
	// addi r6,r31,19552
	ctx.r6.s64 = ctx.r31.s64 + 19552;
	// std r30,19560(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19560, ctx.r30.u64);
	// li r4,1
	ctx.r4.s64 = 1;
	// std r30,19568(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19568, ctx.r30.u64);
	// stw r30,19576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19576, ctx.r30.u32);
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// bl 0x82fb0a30
	ctx.lr = 0x823B9298;
	sub_82FB0A30(ctx, base);
	// b 0x823b9210
	goto loc_823B9210;
loc_823B929C:
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r5,r31,19648
	ctx.r5.s64 = ctx.r31.s64 + 19648;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r5,-4
	ctx.r11.s64 = ctx.r5.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B92B0:
	// stw r30,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x823b92b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B92B0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r6,r31,19680
	ctx.r6.s64 = ctx.r31.s64 + 19680;
	// stw r10,19680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19680, ctx.r10.u32);
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823b92e0
	if (cr6.lt) goto loc_823B92E0;
	// li r11,4
	ctx.r11.s64 = 4;
loc_823B92E0:
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// std r30,19552(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19552, ctx.r30.u64);
	// addi r7,r31,19552
	ctx.r7.s64 = ctx.r31.s64 + 19552;
	// std r30,19560(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19560, ctx.r30.u64);
	// li r4,1
	ctx.r4.s64 = 1;
	// std r30,19568(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19568, ctx.r30.u64);
	// stw r30,19576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19576, ctx.r30.u32);
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// bl 0x82fb08d0
	ctx.lr = 0x823B9308;
	sub_82FB08D0(ctx, base);
	// b 0x823b9210
	goto loc_823B9210;
loc_823B930C:
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r6,r31,19552
	ctx.r6.s64 = ctx.r31.s64 + 19552;
	// std r30,19552(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19552, ctx.r30.u64);
	// std r30,19560(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19560, ctx.r30.u64);
	// std r30,19568(r31)
	PPC_STORE_U64(ctx.r31.u32 + 19568, ctx.r30.u64);
	// stw r30,19576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19576, ctx.r30.u32);
	// lbz r11,19478(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19478);
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b9350
	if (!cr6.eq) goto loc_823B9350;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31288);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x823b9354
	if (cr6.lt) goto loc_823B9354;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x823b9354
	goto loc_823B9354;
loc_823B9350:
	// li r11,254
	ctx.r11.s64 = 254;
loc_823B9354:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-31884(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31884);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r5,r10,168
	ctx.r5.s64 = ctx.r10.s64 + 168;
	// bne cr6,0x823b936c
	if (!cr6.eq) goto loc_823B936C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_823B936C:
	// lis r10,-31955
	ctx.r10.s64 = -2094202880;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r3,-28732(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -28732);
	// bl 0x82fb0f18
	ctx.lr = 0x823B937C;
	sub_82FB0F18(ctx, base);
	// b 0x823b9210
	goto loc_823B9210;
loc_823B9380:
	// lbz r11,19478(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19478);
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b9518
	if (!cr6.eq) goto loc_823B9518;
	// bl 0x823c8da8
	ctx.lr = 0x823B9398;
	sub_823C8DA8(ctx, base);
	// li r10,23
	ctx.r10.s64 = 23;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// sth r10,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r10.u16);
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r10,19320(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// lwz r29,-31884(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// stb r10,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, ctx.r10.u8);
	// beq cr6,0x823b93d4
	if (cr6.eq) goto loc_823B93D4;
	// addi r4,r29,168
	ctx.r4.s64 = ctx.r29.s64 + 168;
	// addi r3,r31,18120
	ctx.r3.s64 = ctx.r31.s64 + 18120;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x823B93CC;
	sub_82A12C20(ctx, base);
	// ld r11,232(r29)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r29.u32 + 232);
	// b 0x823b93d8
	goto loc_823B93D8;
loc_823B93D4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_823B93D8:
	// addi r26,r31,18120
	ctx.r26.s64 = ctx.r31.s64 + 18120;
	// std r11,18112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 18112, ctx.r11.u64);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x823B93F0;
	sub_82A12C20(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,64
	ctx.r6.s64 = 64;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,254
	ctx.r4.s64 = 254;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B940C;
	sub_823B5BF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4680
	ctx.lr = 0x823B9418;
	sub_823B4680(ctx, base);
	// lbz r11,19320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b9440
	if (cr0.eq) goto loc_823B9440;
	// mulli r10,r11,960
	ctx.r10.s64 = ctx.r11.s64 * 960;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r9,18992(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18992);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x823b9440
	if (!cr6.eq) goto loc_823B9440;
	// addi r4,r10,18768
	ctx.r4.s64 = ctx.r10.s64 + 18768;
loc_823B9440:
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x823b44f0
	ctx.lr = 0x823B9448;
	sub_823B44F0(ctx, base);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// addi r3,r31,19728
	ctx.r3.s64 = ctx.r31.s64 + 19728;
	// bl 0x823b44f0
	ctx.lr = 0x823B9454;
	sub_823B44F0(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r29,19952(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19952, ctx.r29.u8);
	// lbz r11,19320(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// mulli r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 * 960;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,18768
	ctx.r3.s64 = ctx.r11.s64 + 18768;
	// bl 0x823c8c38
	ctx.lr = 0x823B9470;
	sub_823C8C38(ctx, base);
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// lbz r4,19320(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
	// bl 0x823cd1b8
	ctx.lr = 0x823B947C;
	sub_823CD1B8(ctx, base);
	// addi r30,r31,19984
	ctx.r30.s64 = ctx.r31.s64 + 19984;
	// li r28,8
	ctx.r28.s64 = 8;
	// lbz r27,19320(r31)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19320);
loc_823B9488:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bne cr6,0x823b94dc
	if (!cr6.eq) goto loc_823B94DC;
	// stb r29,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r29.u8);
	// lis r4,505
	ctx.r4.s64 = 33095680;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,42
	ctx.r4.u64 = ctx.r4.u64 | 42;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82441388
	ctx.lr = 0x823B94AC;
	sub_82441388(ctx, base);
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_823B94B4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x823b94b4
	if (!cr6.eq) goto loc_823B94B4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r30,-28
	ctx.r3.s64 = ctx.r30.s64 + -28;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B94DC;
	sub_821BB018(ctx, base);
loc_823B94DC:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// bne 0x823b9488
	if (!cr0.eq) goto loc_823B9488;
	// stb r29,19320(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19320, ctx.r29.u8);
	// lis r6,0
	ctx.r6.s64 = 0;
	// li r7,13
	ctx.r7.s64 = 13;
	// ori r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 32768;
	// li r5,200
	ctx.r5.s64 = 200;
	// addi r4,r31,18008
	ctx.r4.s64 = ctx.r31.s64 + 18008;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82fb04f0
	ctx.lr = 0x823B9508;
	sub_82FB04F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b9648
	ctx.lr = 0x823B9510;
	sub_823B9648(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x823b9600
	goto loc_823B9600;
loc_823B9518:
	// bl 0x823c8da8
	ctx.lr = 0x823B951C;
	sub_823C8DA8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b4680
	ctx.lr = 0x823B9528;
	sub_823B4680(ctx, base);
	// lbz r11,19478(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19478);
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// mulli r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 * 960;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,18768
	ctx.r4.s64 = ctx.r11.s64 + 18768;
	// bl 0x823b44f0
	ctx.lr = 0x823B9540;
	sub_823B44F0(ctx, base);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// addi r3,r31,19728
	ctx.r3.s64 = ctx.r31.s64 + 19728;
	// bl 0x823b44f0
	ctx.lr = 0x823B954C;
	sub_823B44F0(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r29,19952(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19952, ctx.r29.u8);
	// lbz r11,19478(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19478);
	// mulli r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 * 960;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,18768
	ctx.r3.s64 = ctx.r11.s64 + 18768;
	// bl 0x823c8c38
	ctx.lr = 0x823B9568;
	sub_823C8C38(ctx, base);
	// addi r3,r31,2472
	ctx.r3.s64 = ctx.r31.s64 + 2472;
	// lbz r4,19478(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19478);
	// bl 0x823cd1b8
	ctx.lr = 0x823B9574;
	sub_823CD1B8(ctx, base);
	// addi r30,r31,19984
	ctx.r30.s64 = ctx.r31.s64 + 19984;
	// li r28,8
	ctx.r28.s64 = 8;
	// lbz r27,19478(r31)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19478);
loc_823B9580:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bne cr6,0x823b95d4
	if (!cr6.eq) goto loc_823B95D4;
	// stb r29,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r29.u8);
	// lis r4,505
	ctx.r4.s64 = 33095680;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,42
	ctx.r4.u64 = ctx.r4.u64 | 42;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82441388
	ctx.lr = 0x823B95A4;
	sub_82441388(ctx, base);
	// addi r11,r1,304
	ctx.r11.s64 = ctx.r1.s64 + 304;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_823B95AC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x823b95ac
	if (!cr6.eq) goto loc_823B95AC;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r30,-28
	ctx.r3.s64 = ctx.r30.s64 + -28;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B95D4;
	sub_821BB018(ctx, base);
loc_823B95D4:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,960
	ctx.r30.s64 = ctx.r30.s64 + 960;
	// bne 0x823b9580
	if (!cr0.eq) goto loc_823B9580;
	// lis r6,0
	ctx.r6.s64 = 0;
	// li r7,13
	ctx.r7.s64 = 13;
	// ori r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 32768;
	// li r5,200
	ctx.r5.s64 = 200;
	// addi r4,r31,18008
	ctx.r4.s64 = ctx.r31.s64 + 18008;
	// addi r3,r31,18120
	ctx.r3.s64 = ctx.r31.s64 + 18120;
	// bl 0x82fb04f0
	ctx.lr = 0x823B95FC;
	sub_82FB04F0(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
loc_823B9600:
	// stw r11,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r11.u32);
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x823c8fc8
	ctx.lr = 0x823B960C;
	sub_823C8FC8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-1340
	ctx.r7.s64 = ctx.r11.s64 + -1340;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b8ca8
	ctx.lr = 0x823B962C;
	sub_823B8CA8(ctx, base);
loc_823B962C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,1456
	ctx.r1.s64 = ctx.r1.s64 + 1456;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B9638"))) PPC_WEAK_FUNC(sub_823B9638);
PPC_FUNC_IMPL(__imp__sub_823B9638) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823B9644"))) PPC_WEAK_FUNC(sub_823B9644);
PPC_FUNC_IMPL(__imp__sub_823B9644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B9648"))) PPC_WEAK_FUNC(sub_823B9648);
PPC_FUNC_IMPL(__imp__sub_823B9648) {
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
	ctx.lr = 0x823B9650;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,19320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b9778
	if (!cr6.eq) goto loc_823B9778;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r10,960
	ctx.r11.s64 = ctx.r10.s64 * 960;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,18992(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18992);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823b9778
	if (!cr6.eq) goto loc_823B9778;
	// addic. r31,r3,19728
	xer.ca = ctx.r3.u32 > 4294947567;
	ctx.r31.s64 = ctx.r3.s64 + 19728;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x823b9778
	if (cr0.eq) goto loc_823B9778;
	// li r11,4
	ctx.r11.s64 = 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_823B968C:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r9,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 2;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r9,r11,85
	ctx.r9.s64 = ctx.r11.s64 + 85;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r10.u32);
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// bdnz 0x823b968c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B968C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r29,2
	ctx.r29.s64 = 2;
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x823b3678
	ctx.lr = 0x823B96CC;
	sub_823B3678(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x823b9778
	if (!cr6.gt) goto loc_823B9778;
loc_823B96D4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B96E0;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b975c
	if (cr0.eq) goto loc_823B975C;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r3,340
	ctx.r8.s64 = ctx.r3.s64 + 340;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_823B96FC:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b9710
	if (cr6.eq) goto loc_823B9710;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_823B9710:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x823b96fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823B96FC;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x823b9728
	if (!cr6.eq) goto loc_823B9728;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x823b9730
	goto loc_823B9730;
loc_823B9728:
	// divwu r10,r9,r11
	ctx.r10.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// twllei r11,0
loc_823B9730:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r9,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 2;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r9,r11,85
	ctx.r9.s64 = ctx.r11.s64 + 85;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r10.u32);
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
loc_823B975C:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823b3678
	ctx.lr = 0x823B9770;
	sub_823B3678(ctx, base);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r3.s32, xer);
	// blt cr6,0x823b96d4
	if (cr6.lt) goto loc_823B96D4;
loc_823B9778:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B9780"))) PPC_WEAK_FUNC(sub_823B9780);
PPC_FUNC_IMPL(__imp__sub_823B9780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B9788;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmpldi cr6,r4,0
	cr6.compare<uint64_t>(ctx.r4.u64, 0, xer);
	// beq cr6,0x823b9850
	if (cr6.eq) goto loc_823B9850;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x823b97dc
	if (cr6.eq) goto loc_823B97DC;
	// li r31,1
	ctx.r31.s64 = 1;
loc_823B97A8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b4828
	ctx.lr = 0x823B97B4;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b97c8
	if (cr0.eq) goto loc_823B97C8;
	// ld r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 128);
	// cmpld cr6,r29,r11
	cr6.compare<uint64_t>(ctx.r29.u64, ctx.r11.u64, xer);
	// beq cr6,0x823b9850
	if (cr6.eq) goto loc_823B9850;
loc_823B97C8:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// ble cr6,0x823b97a8
	if (!cr6.gt) goto loc_823B97A8;
loc_823B97DC:
	// lbz r11,27516(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 27516);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b9850
	if (cr0.eq) goto loc_823B9850;
	// addi r31,r30,18288
	ctx.r31.s64 = ctx.r30.s64 + 18288;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B97F4;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x823b9848
	if (cr6.eq) goto loc_823B9848;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31884(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x823b9848
	if (!cr6.eq) goto loc_823B9848;
	// li r11,1
	ctx.r11.s64 = 1;
	// std r29,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r29.u64);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82fb0980
	ctx.lr = 0x823B9838;
	sub_82FB0980(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b9848
	if (cr0.eq) goto loc_823B9848;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-31880(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31880, ctx.r3.u32);
loc_823B9848:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B9850;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823B9850:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B9858"))) PPC_WEAK_FUNC(sub_823B9858);
PPC_FUNC_IMPL(__imp__sub_823B9858) {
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
	// lbz r11,27516(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 27516);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b98d8
	if (cr0.eq) goto loc_823B98D8;
	// addi r31,r3,18288
	ctx.r31.s64 = ctx.r3.s64 + 18288;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539bc
	ctx.lr = 0x823B9888;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r11,-31955
	ctx.r11.s64 = -2094202880;
	// lwz r3,-28732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28732);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x823b98d0
	if (cr6.eq) goto loc_823B98D0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31884(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31884);
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x823b98d0
	if (!cr6.eq) goto loc_823B98D0;
	// std r30,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r30.u64);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82fb0ad8
	ctx.lr = 0x823B98C0;
	sub_82FB0AD8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b98d0
	if (cr0.eq) goto loc_823B98D0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,-31880(r11)
	PPC_STORE_U32(ctx.r11.u32 + -31880, ctx.r3.u32);
loc_823B98D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x832539ac
	ctx.lr = 0x823B98D8;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823B98D8:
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

__attribute__((alias("__imp__sub_823B98F0"))) PPC_WEAK_FUNC(sub_823B98F0);
PPC_FUNC_IMPL(__imp__sub_823B98F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B98F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-1632(r1)
	ea = -1632 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r10,19713(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19713);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r11,31300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31300);
	// lbz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// beq 0x823b9a70
	if (cr0.eq) goto loc_823B9A70;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b9a70
	if (!cr0.eq) goto loc_823B9A70;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x823b9938
	if (cr6.eq) goto loc_823B9938;
	// lwz r11,504(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 504);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x823b9a70
	if (!cr6.eq) goto loc_823B9A70;
loc_823B9938:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B9948;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823bed28
	ctx.lr = 0x823B9950;
	sub_823BED28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x823b9a60
	if (cr0.eq) goto loc_823B9A60;
	// lbz r11,19320(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 19320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b9a60
	if (cr0.eq) goto loc_823B9A60;
	// mulli r10,r11,960
	ctx.r10.s64 = ctx.r11.s64 * 960;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// lbz r9,18992(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18992);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x823b9a60
	if (!cr6.eq) goto loc_823B9A60;
	// addic. r30,r10,18768
	xer.ca = ctx.r10.u32 > 4294948527;
	ctx.r30.s64 = ctx.r10.s64 + 18768;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x823b9a60
	if (cr0.eq) goto loc_823B9A60;
	// lwz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	// addi r31,r30,228
	ctx.r31.s64 = ctx.r30.s64 + 228;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x823b9998
	if (cr6.lt) goto loc_823B9998;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x823b999c
	goto loc_823B999C;
loc_823B9998:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_823B999C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8235dc18
	ctx.lr = 0x823B99A4;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x823b9a60
	if (!cr0.eq) goto loc_823B9A60;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// bge cr6,0x823b9a60
	if (!cr6.lt) goto loc_823B9A60;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823b99cc
	if (!cr6.lt) goto loc_823B99CC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_823B99CC:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_823B99D0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x823b99d0
	if (!cr6.eq) goto loc_823B99D0;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x823B99F4;
	sub_821BB018(ctx, base);
	// lbz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 224);
	// li r31,1
	ctx.r31.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x823b9a08
	if (!cr6.eq) goto loc_823B9A08;
	// li r31,254
	ctx.r31.s64 = 254;
loc_823B9A08:
	// li r10,25
	ctx.r10.s64 = 25;
	// stb r11,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r11.u8);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r10,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r10.u16);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82a0fbe0
	ctx.lr = 0x823B9A24;
	sub_82A0FBE0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x823b9a38
	if (!cr6.lt) goto loc_823B9A38;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_823B9A38:
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82a12c20
	ctx.lr = 0x823B9A44;
	sub_82A12C20(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,52
	ctx.r6.s64 = 52;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823b5bf0
	ctx.lr = 0x823B9A60;
	sub_823B5BF0(ctx, base);
loc_823B9A60:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x823B9A70;
	sub_821BABE8(ctx, base);
loc_823B9A70:
	// stb r28,19713(r29)
	PPC_STORE_U8(ctx.r29.u32 + 19713, ctx.r28.u8);
	// addi r1,r1,1632
	ctx.r1.s64 = ctx.r1.s64 + 1632;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823B9A7C"))) PPC_WEAK_FUNC(sub_823B9A7C);
PPC_FUNC_IMPL(__imp__sub_823B9A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B9A80"))) PPC_WEAK_FUNC(sub_823B9A80);
PPC_FUNC_IMPL(__imp__sub_823B9A80) {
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
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bne cr6,0x823b9ad0
	if (!cr6.eq) goto loc_823B9AD0;
	// lbz r11,19320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x823b9ad0
	if (cr0.eq) goto loc_823B9AD0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x823b9ad0
	if (cr6.eq) goto loc_823B9AD0;
	// li r11,26
	ctx.r11.s64 = 26;
	// addi r5,r3,16528
	ctx.r5.s64 = ctx.r3.s64 + 16528;
	// sth r11,16528(r3)
	PPC_STORE_U16(ctx.r3.u32 + 16528, ctx.r11.u16);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x823b5bf0
	ctx.lr = 0x823B9AD0;
	sub_823B5BF0(ctx, base);
loc_823B9AD0:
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

__attribute__((alias("__imp__sub_823B9AE4"))) PPC_WEAK_FUNC(sub_823B9AE4);
PPC_FUNC_IMPL(__imp__sub_823B9AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823B9AE8"))) PPC_WEAK_FUNC(sub_823B9AE8);
PPC_FUNC_IMPL(__imp__sub_823B9AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B9AF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// addi r31,r3,2284
	ctx.r31.s64 = ctx.r3.s64 + 2284;
	// bl 0x822dca78
	ctx.lr = 0x823B9B08;
	sub_822DCA78(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_823B9B0C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// beq cr6,0x823b9b30
	if (cr6.eq) goto loc_823B9B30;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x823b9b3c
	if (cr6.eq) goto loc_823B9B3C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// blt cr6,0x823b9b0c
	if (cr6.lt) goto loc_823B9B0C;
loc_823B9B30:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B9B34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_823B9B3C:
	// add r11,r3,r29
	ctx.r11.u64 = ctx.r3.u64 + ctx.r29.u64;
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
	// b 0x823b9b34
	goto loc_823B9B34;
}

__attribute__((alias("__imp__sub_823B9B60"))) PPC_WEAK_FUNC(sub_823B9B60);
PPC_FUNC_IMPL(__imp__sub_823B9B60) {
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
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// bl 0x823b81e0
	ctx.lr = 0x823B9B74;
	sub_823B81E0(ctx, base);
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

__attribute__((alias("__imp__sub_823B9B88"))) PPC_WEAK_FUNC(sub_823B9B88);
PPC_FUNC_IMPL(__imp__sub_823B9B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x823B9B90;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823b9bb4
	if (cr6.gt) goto loc_823B9BB4;
	// bl 0x821efde0
	ctx.lr = 0x823B9BB4;
	sub_821EFDE0(ctx, base);
loc_823B9BB4:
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
	// bgt cr6,0x823b9bd0
	if (cr6.gt) goto loc_823B9BD0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_823B9BD0:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b9bfc
	if (!cr6.eq) goto loc_823B9BFC;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x823B9BEC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b9c4c
	if (cr0.eq) goto loc_823B9C4C;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
loc_823B9BFC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x823b9c38
	if (cr6.eq) goto loc_823B9C38;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r29,16
	ctx.r4.s64 = ctx.r29.s64 + 16;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// lwz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// bl 0x8221ef40
	ctx.lr = 0x823B9C38;
	sub_8221EF40(ctx, base);
loc_823B9C38:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_823B9C4C:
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
	ctx.lr = 0x823B9C68;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_823B9C68"))) PPC_WEAK_FUNC(sub_823B9C68);
PPC_FUNC_IMPL(__imp__sub_823B9C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x823B9C70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x823b9cd8
	goto loc_823B9CD8;
loc_823B9C80:
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x823b9cd8
	if (cr6.eq) goto loc_823B9CD8;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x823b9ca8
	if (cr6.gt) goto loc_823B9CA8;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_823B9CA8:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x823B9CC4;
	sub_821BABE8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bne 0x823b9cd8
	if (!cr0.eq) goto loc_823B9CD8;
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
loc_823B9CD8:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x823b9c80
	if (!cr6.eq) goto loc_823B9C80;
	// lwz r29,8(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x823b9d24
	if (cr6.eq) goto loc_823B9D24;
	// rlwinm r30,r29,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
loc_823B9CF4:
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
	// beq cr6,0x823b9d1c
	if (cr6.eq) goto loc_823B9D1C;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b9d1c
	if (cr6.eq) goto loc_823B9D1C;
	// bl 0x82a10550
	ctx.lr = 0x823B9D1C;
	sub_82A10550(ctx, base);
loc_823B9D1C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x823b9cf4
	if (!cr6.eq) goto loc_823B9CF4;
loc_823B9D24:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b9d34
	if (cr6.eq) goto loc_823B9D34;
	// bl 0x82a10550
	ctx.lr = 0x823B9D34;
	sub_82A10550(ctx, base);
loc_823B9D34:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r28,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r28.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// beq cr6,0x823b9d4c
	if (cr6.eq) goto loc_823B9D4C;
	// bl 0x82a10550
	ctx.lr = 0x823B9D4C;
	sub_82A10550(ctx, base);
loc_823B9D4C:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

