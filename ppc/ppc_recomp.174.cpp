#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82CC6190"))) PPC_WEAK_FUNC(sub_82CC6190);
PPC_FUNC_IMPL(__imp__sub_82CC6190) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cc6200
	if (cr6.lt) goto loc_82CC6200;
	// beq cr6,0x82cc61d4
	if (cr6.eq) goto loc_82CC61D4;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// beq cr6,0x82cc61cc
	if (cr6.eq) goto loc_82CC61CC;
	// cmplwi cr6,r11,102
	cr6.compare<uint32_t>(ctx.r11.u32, 102, xer);
	// bne cr6,0x82cc6220
	if (!cr6.eq) goto loc_82CC6220;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82cc6224
	goto loc_82CC6224;
loc_82CC61CC:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82cc6224
	goto loc_82CC6224;
loc_82CC61D4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca93d8
	ctx.lr = 0x82CC61E4;
	sub_82CA93D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc6220
	if (cr0.eq) goto loc_82CC6220;
	// li r11,101
	ctx.r11.s64 = 101;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
	// b 0x82cc6220
	goto loc_82CC6220;
loc_82CC6200:
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,102
	ctx.r6.s64 = 102;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,392
	ctx.r4.s64 = ctx.r31.s64 + 392;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cab220
	ctx.lr = 0x82CC6220;
	sub_82CAB220(ctx, base);
loc_82CC6220:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC6224:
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

__attribute__((alias("__imp__sub_82CC6238"))) PPC_WEAK_FUNC(sub_82CC6238);
PPC_FUNC_IMPL(__imp__sub_82CC6238) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,812
	ctx.r3.s64 = 812;
	// bl 0x821b0058
	ctx.lr = 0x82CC6258;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82cc6280
	if (cr0.eq) goto loc_82CC6280;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc5ea0
	ctx.lr = 0x82CC626C;
	sub_82CC5EA0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,32560
	ctx.r11.s64 = ctx.r11.s64 + 32560;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82cc6284
	goto loc_82CC6284;
loc_82CC6280:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC6284:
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

__attribute__((alias("__imp__sub_82CC629C"))) PPC_WEAK_FUNC(sub_82CC629C);
PPC_FUNC_IMPL(__imp__sub_82CC629C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC62A0"))) PPC_WEAK_FUNC(sub_82CC62A0);
PPC_FUNC_IMPL(__imp__sub_82CC62A0) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,32560
	ctx.r11.s64 = ctx.r11.s64 + 32560;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82cc5f00
	ctx.lr = 0x82CC62CC;
	sub_82CC5F00(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc62dc
	if (cr0.eq) goto loc_82CC62DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC62DC;
	sub_821B0060(ctx, base);
loc_82CC62DC:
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

__attribute__((alias("__imp__sub_82CC62F8"))) PPC_WEAK_FUNC(sub_82CC62F8);
PPC_FUNC_IMPL(__imp__sub_82CC62F8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1232
	ctx.r3.s64 = 1232;
	// bl 0x821b0058
	ctx.lr = 0x82CC6318;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82cc6348
	if (cr0.eq) goto loc_82CC6348;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc5ea0
	ctx.lr = 0x82CC632C;
	sub_82CC5EA0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,812
	ctx.r3.s64 = ctx.r31.s64 + 812;
	// addi r11,r11,-32768
	ctx.r11.s64 = ctx.r11.s64 + -32768;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82ce1488
	ctx.lr = 0x82CC6340;
	sub_82CE1488(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cc634c
	goto loc_82CC634C;
loc_82CC6348:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC634C:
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

__attribute__((alias("__imp__sub_82CC6364"))) PPC_WEAK_FUNC(sub_82CC6364);
PPC_FUNC_IMPL(__imp__sub_82CC6364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6368"))) PPC_WEAK_FUNC(sub_82CC6368);
PPC_FUNC_IMPL(__imp__sub_82CC6368) {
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
	// bl 0x82cc5f48
	ctx.lr = 0x82CC6388;
	sub_82CC5F48(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc6398
	if (cr0.eq) goto loc_82CC6398;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC6398;
	sub_821B0060(ctx, base);
loc_82CC6398:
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

__attribute__((alias("__imp__sub_82CC63B4"))) PPC_WEAK_FUNC(sub_82CC63B4);
PPC_FUNC_IMPL(__imp__sub_82CC63B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC63B8"))) PPC_WEAK_FUNC(sub_82CC63B8);
PPC_FUNC_IMPL(__imp__sub_82CC63B8) {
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
	ctx.lr = 0x82CC63DC;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,812
	ctx.r3.s64 = ctx.r31.s64 + 812;
	// bl 0x82ce15a0
	ctx.lr = 0x82CC63E8;
	sub_82CE15A0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x82cc63fc
	if (!cr6.lt) goto loc_82CC63FC;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
loc_82CC63FC:
	// li r3,336
	ctx.r3.s64 = 336;
	// bl 0x821b0058
	ctx.lr = 0x82CC6404;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc6424
	if (cr0.eq) goto loc_82CC6424;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82dbd7c8
	ctx.lr = 0x82CC641C;
	sub_82DBD7C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cc6428
	goto loc_82CC6428;
loc_82CC6424:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CC6428:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cc643c
	if (cr6.eq) goto loc_82CC643C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82dbdab8
	ctx.lr = 0x82CC643C;
	sub_82DBDAB8(ctx, base);
loc_82CC643C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CC644C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82CC6464"))) PPC_WEAK_FUNC(sub_82CC6464);
PPC_FUNC_IMPL(__imp__sub_82CC6464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6468"))) PPC_WEAK_FUNC(sub_82CC6468);
PPC_FUNC_IMPL(__imp__sub_82CC6468) {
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
	ctx.lr = 0x82CC648C;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,392
	ctx.r3.s64 = ctx.r31.s64 + 392;
	// bl 0x82ce15a0
	ctx.lr = 0x82CC6498;
	sub_82CE15A0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bge cr6,0x82cc64ac
	if (!cr6.lt) goto loc_82CC64AC;
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
loc_82CC64AC:
	// li r3,336
	ctx.r3.s64 = 336;
	// bl 0x821b0058
	ctx.lr = 0x82CC64B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc64d4
	if (cr0.eq) goto loc_82CC64D4;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82dbd7c8
	ctx.lr = 0x82CC64CC;
	sub_82DBD7C8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cc64d8
	goto loc_82CC64D8;
loc_82CC64D4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CC64D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cc64ec
	if (cr6.eq) goto loc_82CC64EC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82dbdab8
	ctx.lr = 0x82CC64EC;
	sub_82DBDAB8(ctx, base);
loc_82CC64EC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CC64FC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82CC6514"))) PPC_WEAK_FUNC(sub_82CC6514);
PPC_FUNC_IMPL(__imp__sub_82CC6514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6518"))) PPC_WEAK_FUNC(sub_82CC6518);
PPC_FUNC_IMPL(__imp__sub_82CC6518) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CC6520;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// addi r28,r3,88
	ctx.r28.s64 = ctx.r3.s64 + 88;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CC6540;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// addi r29,r29,5148
	ctx.r29.s64 = ctx.r29.s64 + 5148;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cc6560
	if (cr6.eq) goto loc_82CC6560;
	// bl 0x821b0060
	ctx.lr = 0x82CC6558;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_82CC6560:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,5136
	ctx.r11.u64 = ctx.r11.u64 | 5136;
	// lwzx r30,r31,r11
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0058
	ctx.lr = 0x82CC6574;
	sub_821B0058(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc65fc
	if (cr0.eq) goto loc_82CC65FC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CC658C;
	sub_82A0FBE0(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,5120
	ctx.r11.s64 = ctx.r11.s64 + 5120;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82cc65a4
	if (cr6.lt) goto loc_82CC65A4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CC65A4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82CC65B4;
	sub_82A12C20(ctx, base);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,5664
	ctx.r11.s64 = ctx.r11.s64 + 5664;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82cc65cc
	if (cr6.lt) goto loc_82CC65CC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82CC65CC:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// addis r5,r31,1
	ctx.r5.s64 = ctx.r31.s64 + 65536;
	// lwz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r6,512
	ctx.r6.s64 = 512;
	// addi r5,r5,5152
	ctx.r5.s64 = ctx.r5.s64 + 5152;
	// lwz r11,16(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CC65F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CC65FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC6604"))) PPC_WEAK_FUNC(sub_82CC6604);
PPC_FUNC_IMPL(__imp__sub_82CC6604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6608"))) PPC_WEAK_FUNC(sub_82CC6608);
PPC_FUNC_IMPL(__imp__sub_82CC6608) {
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
	// addis r30,r3,1
	ctx.r30.s64 = ctx.r3.s64 + 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r30,5148
	ctx.r30.s64 = ctx.r30.s64 + 5148;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r11,r11,-32560
	ctx.r11.s64 = ctx.r11.s64 + -32560;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cc664c
	if (cr6.eq) goto loc_82CC664C;
	// bl 0x821b0060
	ctx.lr = 0x82CC6644;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82CC664C:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r30,r31,88
	ctx.r30.s64 = ctx.r31.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CC6664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x823f99a8
	ctx.lr = 0x82CC6668;
	sub_823F99A8(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,5664
	ctx.r3.s64 = ctx.r3.s64 + 5664;
	// bl 0x821babe8
	ctx.lr = 0x82CC667C;
	sub_821BABE8(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,5120
	ctx.r3.s64 = ctx.r3.s64 + 5120;
	// bl 0x821babe8
	ctx.lr = 0x82CC6690;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823931e8
	ctx.lr = 0x82CC6698;
	sub_823931E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82CC66A0;
	sub_821B1D18(ctx, base);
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

__attribute__((alias("__imp__sub_82CC66B8"))) PPC_WEAK_FUNC(sub_82CC66B8);
PPC_FUNC_IMPL(__imp__sub_82CC66B8) {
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
	// bl 0x82cc6608
	ctx.lr = 0x82CC66D8;
	sub_82CC6608(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc66e8
	if (cr0.eq) goto loc_82CC66E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC66E8;
	sub_821B0060(ctx, base);
loc_82CC66E8:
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

__attribute__((alias("__imp__sub_82CC6704"))) PPC_WEAK_FUNC(sub_82CC6704);
PPC_FUNC_IMPL(__imp__sub_82CC6704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6708"))) PPC_WEAK_FUNC(sub_82CC6708);
PPC_FUNC_IMPL(__imp__sub_82CC6708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CC6710;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82CC672C;
	sub_821B1C50(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// addi r11,r11,-32560
	ctx.r11.s64 = ctx.r11.s64 + -32560;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82393150
	ctx.lr = 0x82CC6740;
	sub_82393150(ctx, base);
	// addis r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 65536;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r30,r30,5120
	ctx.r30.s64 = ctx.r30.s64 + 5120;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CC6758;
	sub_821BABE8(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r11,r11,5148
	ctx.r11.u64 = ctx.r11.u64 | 5148;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r3,5664
	ctx.r3.s64 = ctx.r3.s64 + 5664;
	// stwx r28,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r28.u32);
	// bl 0x821ba028
	ctx.lr = 0x82CC6778;
	sub_821BA028(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,5692
	ctx.r11.u64 = ctx.r11.u64 | 5692;
	// ori r10,r10,5696
	ctx.r10.u64 = ctx.r10.u64 | 5696;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r9,r9,-32536
	ctx.r9.s64 = ctx.r9.s64 + -32536;
	// stbx r28,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r28.u8);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stwx r28,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r28.u32);
	// bl 0x823f99a8
	ctx.lr = 0x82CC67A0;
	sub_823F99A8(ctx, base);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,5152
	ctx.r3.s64 = ctx.r3.s64 + 5152;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CC67B4;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-19160
	ctx.r4.s64 = ctx.r11.s64 + -19160;
	// li r5,4
	ctx.r5.s64 = 4;
	// bl 0x821bb018
	ctx.lr = 0x82CC67C8;
	sub_821BB018(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-19984
	ctx.r4.s64 = ctx.r11.s64 + -19984;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d1210
	ctx.lr = 0x82CC67DC;
	sub_821D1210(ctx, base);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82CC67E0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cc67e0
	if (!cr6.eq) goto loc_82CC67E0;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x82CC6808;
	sub_821D1210(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC6814"))) PPC_WEAK_FUNC(sub_82CC6814);
PPC_FUNC_IMPL(__imp__sub_82CC6814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6818"))) PPC_WEAK_FUNC(sub_82CC6818);
PPC_FUNC_IMPL(__imp__sub_82CC6818) {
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
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,5692
	ctx.r11.u64 = ctx.r11.u64 | 5692;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc684c
	if (cr0.eq) goto loc_82CC684C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cc6874
	goto loc_82CC6874;
loc_82CC684C:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CC6860;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82cc6870
	if (cr0.eq) goto loc_82CC6870;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9f2d8
	ctx.lr = 0x82CC6870;
	sub_82C9F2D8(ctx, base);
loc_82CC6870:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82CC6874:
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

__attribute__((alias("__imp__sub_82CC688C"))) PPC_WEAK_FUNC(sub_82CC688C);
PPC_FUNC_IMPL(__imp__sub_82CC688C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6890"))) PPC_WEAK_FUNC(sub_82CC6890);
PPC_FUNC_IMPL(__imp__sub_82CC6890) {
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
	// addis r31,r3,1
	ctx.r31.s64 = ctx.r3.s64 + 65536;
	// addi r31,r31,5696
	ctx.r31.s64 = ctx.r31.s64 + 5696;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cc68fc
	if (cr6.lt) goto loc_82CC68FC;
	// beq cr6,0x82cc68d4
	if (cr6.eq) goto loc_82CC68D4;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bne cr6,0x82cc68e8
	if (!cr6.eq) goto loc_82CC68E8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CC68D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82cc68e8
	goto loc_82CC68E8;
loc_82CC68D4:
	// bl 0x82cc6818
	ctx.lr = 0x82CC68D8;
	sub_82CC6818(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82cc68e8
	if (cr0.eq) goto loc_82CC68E8;
loc_82CC68E0:
	// li r11,100
	ctx.r11.s64 = 100;
loc_82CC68E4:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82CC68E8:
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
loc_82CC68FC:
	// bl 0x82cc6518
	ctx.lr = 0x82CC6900;
	sub_82CC6518(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc68e0
	if (!cr6.eq) goto loc_82CC68E0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x82cc68e4
	goto loc_82CC68E4;
}

__attribute__((alias("__imp__sub_82CC6918"))) PPC_WEAK_FUNC(sub_82CC6918);
PPC_FUNC_IMPL(__imp__sub_82CC6918) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CC6938;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82CC6950"))) PPC_WEAK_FUNC(sub_82CC6950);
PPC_FUNC_IMPL(__imp__sub_82CC6950) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r3,384
	ctx.r3.s64 = ctx.r3.s64 + 384;
	// addi r11,r11,-32424
	ctx.r11.s64 = ctx.r11.s64 + -32424;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CC6980;
	sub_821BABE8(ctx, base);
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82c9bd88
	ctx.lr = 0x82CC6988;
	sub_82C9BD88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6b00
	ctx.lr = 0x82CC6990;
	sub_82CB6B00(ctx, base);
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

__attribute__((alias("__imp__sub_82CC69A4"))) PPC_WEAK_FUNC(sub_82CC69A4);
PPC_FUNC_IMPL(__imp__sub_82CC69A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC69A8"))) PPC_WEAK_FUNC(sub_82CC69A8);
PPC_FUNC_IMPL(__imp__sub_82CC69A8) {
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
	// bl 0x82cc6950
	ctx.lr = 0x82CC69C8;
	sub_82CC6950(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc69d8
	if (cr0.eq) goto loc_82CC69D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC69D8;
	sub_821B0060(ctx, base);
loc_82CC69D8:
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

__attribute__((alias("__imp__sub_82CC69F4"))) PPC_WEAK_FUNC(sub_82CC69F4);
PPC_FUNC_IMPL(__imp__sub_82CC69F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC69F8"))) PPC_WEAK_FUNC(sub_82CC69F8);
PPC_FUNC_IMPL(__imp__sub_82CC69F8) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82CC6A14;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// addi r11,r11,-32424
	ctx.r11.s64 = ctx.r11.s64 + -32424;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c9d660
	ctx.lr = 0x82CC6A28;
	sub_82C9D660(ctx, base);
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CC6A3C;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-23480
	ctx.r4.s64 = ctx.r11.s64 + -23480;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CC6A50;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CC6A5C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82CC6A7C"))) PPC_WEAK_FUNC(sub_82CC6A7C);
PPC_FUNC_IMPL(__imp__sub_82CC6A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6A80"))) PPC_WEAK_FUNC(sub_82CC6A80);
PPC_FUNC_IMPL(__imp__sub_82CC6A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC6A88;
	__savegprlr_29(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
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
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CC6AA4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ca2e00
	ctx.lr = 0x82CC6AAC;
	sub_82CA2E00(ctx, base);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc6bcc
	if (cr0.eq) goto loc_82CC6BCC;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82cc6adc
	if (cr6.eq) goto loc_82CC6ADC;
	// addis r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -131072;
	// addic. r11,r11,31074
	xer.ca = ctx.r11.u32 > 4294936221;
	ctx.r11.s64 = ctx.r11.s64 + 31074;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc6ad4
	if (cr0.eq) goto loc_82CC6AD4;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc6c40
	if (!cr6.eq) goto loc_82CC6C40;
loc_82CC6AD4:
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82cc6c40
	goto loc_82CC6C40;
loc_82CC6ADC:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// addi r30,r31,384
	ctx.r30.s64 = ctx.r31.s64 + 384;
	// lwz r7,400(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc6af8
	if (cr6.lt) goto loc_82CC6AF8;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82cc6afc
	goto loc_82CC6AFC;
loc_82CC6AF8:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_82CC6AFC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8222d100
	ctx.lr = 0x82CC6B0C;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82cc6b4c
	if (cr0.eq) goto loc_82CC6B4C;
	// addi r3,r31,248
	ctx.r3.s64 = ctx.r31.s64 + 248;
	// bl 0x82cc1d70
	ctx.lr = 0x82CC6B1C;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82CC6B30;
	sub_821BB018(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-23480
	ctx.r4.s64 = ctx.r11.s64 + -23480;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CC6B44;
	sub_821BB018(ctx, base);
	// stw r29,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r29.u32);
	// b 0x82cc6c38
	goto loc_82CC6C38;
loc_82CC6B4C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CC6B5C;
	sub_821BABE8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6c68
	ctx.lr = 0x82CC6B74;
	sub_82CB6C68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc6bb8
	if (!cr6.eq) goto loc_82CC6BB8;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,7440(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7440);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc6bb8
	if (cr0.eq) goto loc_82CC6BB8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f4f1b0
	ctx.lr = 0x82CC6B98;
	sub_82F4F1B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8221ef40
	ctx.lr = 0x82CC6BA8;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82cb51c8
	ctx.lr = 0x82CC6BB8;
	sub_82CB51C8(ctx, base);
loc_82CC6BB8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CC6BC8;
	sub_821BABE8(ctx, base);
	// b 0x82cc6c40
	goto loc_82CC6C40;
loc_82CC6BCC:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,32684
	ctx.r4.s64 = ctx.r11.s64 + 32684;
	// bl 0x8235dc18
	ctx.lr = 0x82CC6BDC;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc6c40
	if (cr0.eq) goto loc_82CC6C40;
	// addi r3,r31,384
	ctx.r3.s64 = ctx.r31.s64 + 384;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb0d8
	ctx.lr = 0x82CC6BF8;
	sub_821BB0D8(ctx, base);
	// addi r30,r31,248
	ctx.r30.s64 = ctx.r31.s64 + 248;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cc1d70
	ctx.lr = 0x82CC6C04;
	sub_82CC1D70(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// bl 0x821bb018
	ctx.lr = 0x82CC6C18;
	sub_821BB018(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb8ae0
	ctx.lr = 0x82CC6C20;
	sub_82CB8AE0(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,-32400
	ctx.r4.s64 = ctx.r11.s64 + -32400;
	// bl 0x82cb8aa8
	ctx.lr = 0x82CC6C30;
	sub_82CB8AA8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
loc_82CC6C38:
	// bl 0x822dca78
	ctx.lr = 0x82CC6C3C;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82CC6C40:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CC6C50;
	sub_821BABE8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC6C5C"))) PPC_WEAK_FUNC(sub_82CC6C5C);
PPC_FUNC_IMPL(__imp__sub_82CC6C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6C60"))) PPC_WEAK_FUNC(sub_82CC6C60);
PPC_FUNC_IMPL(__imp__sub_82CC6C60) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc6ca4
	if (cr6.eq) goto loc_82CC6CA4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cc6ca4
	if (cr6.eq) goto loc_82CC6CA4;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r11,98
	ctx.r3.s64 = ctx.r11.s64 + 98;
	// bl 0x82a11f80
	ctx.lr = 0x82CC6C98;
	sub_82A11F80(ctx, base);
	// lwz r11,7524(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7524);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,163(r11)
	PPC_STORE_U8(ctx.r11.u32 + 163, ctx.r10.u8);
loc_82CC6CA4:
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

__attribute__((alias("__imp__sub_82CC6CB8"))) PPC_WEAK_FUNC(sub_82CC6CB8);
PPC_FUNC_IMPL(__imp__sub_82CC6CB8) {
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
	// lbz r10,97(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82cc6cfc
	if (cr6.eq) goto loc_82CC6CFC;
	// bl 0x8238e9a0
	ctx.lr = 0x82CC6CE8;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc6cf8
	if (cr0.eq) goto loc_82CC6CF8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8238ea98
	ctx.lr = 0x82CC6CF8;
	sub_8238EA98(ctx, base);
loc_82CC6CF8:
	// stb r31,97(r30)
	PPC_STORE_U8(ctx.r30.u32 + 97, ctx.r31.u8);
loc_82CC6CFC:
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

__attribute__((alias("__imp__sub_82CC6D14"))) PPC_WEAK_FUNC(sub_82CC6D14);
PPC_FUNC_IMPL(__imp__sub_82CC6D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6D18"))) PPC_WEAK_FUNC(sub_82CC6D18);
PPC_FUNC_IMPL(__imp__sub_82CC6D18) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82cc6cb8
	ctx.lr = 0x82CC6D34;
	sub_82CC6CB8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82CC6D58"))) PPC_WEAK_FUNC(sub_82CC6D58);
PPC_FUNC_IMPL(__imp__sub_82CC6D58) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82CC6D78;
	sub_821B1C50(ctx, base);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-32380
	ctx.r10.s64 = ctx.r10.s64 + -32380;
	// addi r3,r31,98
	ctx.r3.s64 = ctx.r31.s64 + 98;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// li r5,65
	ctx.r5.s64 = 65;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stb r11,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r11.u8);
	// stb r11,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r11.u8);
	// stb r11,163(r31)
	PPC_STORE_U8(ctx.r31.u32 + 163, ctx.r11.u8);
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CC6DB4;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82CC6DCC"))) PPC_WEAK_FUNC(sub_82CC6DCC);
PPC_FUNC_IMPL(__imp__sub_82CC6DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6DD0"))) PPC_WEAK_FUNC(sub_82CC6DD0);
PPC_FUNC_IMPL(__imp__sub_82CC6DD0) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,-32380
	ctx.r9.s64 = ctx.r11.s64 + -32380;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,7524(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7524, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82CC6E08;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc6e18
	if (cr0.eq) goto loc_82CC6E18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC6E18;
	sub_821B0060(ctx, base);
loc_82CC6E18:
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

__attribute__((alias("__imp__sub_82CC6E34"))) PPC_WEAK_FUNC(sub_82CC6E34);
PPC_FUNC_IMPL(__imp__sub_82CC6E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC6E38"))) PPC_WEAK_FUNC(sub_82CC6E38);
PPC_FUNC_IMPL(__imp__sub_82CC6E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC6E40;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,-31904(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// lwz r29,7440(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7440);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne 0x82cc6e6c
	if (!cr0.eq) goto loc_82CC6E6C;
	// stw r30,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r30.u32);
	// stw r30,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r30.u32);
	// b 0x82cc6f10
	goto loc_82CC6F10;
loc_82CC6E6C:
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82cc6f08
	if (cr6.lt) goto loc_82CC6F08;
	// beq cr6,0x82cc6fcc
	if (cr6.eq) goto loc_82CC6FCC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82cc6f18
	if (cr6.lt) goto loc_82CC6F18;
	// bne cr6,0x82cc6f10
	if (!cr6.eq) goto loc_82CC6F10;
	// bl 0x823bc380
	ctx.lr = 0x82CC6E8C;
	sub_823BC380(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82cc6ebc
	if (!cr0.gt) goto loc_82CC6EBC;
	// bl 0x822dca78
	ctx.lr = 0x82CC6E98;
	sub_822DCA78(ctx, base);
	// addi r11,r3,10000
	ctx.r11.s64 = ctx.r3.s64 + 10000;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r10,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r10.u8);
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// b 0x82cc6f10
	goto loc_82CC6F10;
loc_82CC6EBC:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82cc6f10
	if (!cr6.lt) goto loc_82CC6F10;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823b8ba8
	ctx.lr = 0x82CC6ECC;
	sub_823B8BA8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// ori r10,r10,67
	ctx.r10.u64 = ctx.r10.u64 | 67;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82cc6f04
	if (cr6.eq) goto loc_82CC6F04;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82CC6F04;
	sub_821B14C8(ctx, base);
loc_82CC6F04:
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
loc_82CC6F08:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82CC6F0C:
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82CC6F10:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CC6F18:
	// bl 0x823b3418
	ctx.lr = 0x82CC6F1C;
	sub_823B3418(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc6f3c
	if (!cr0.eq) goto loc_82CC6F3C;
loc_82CC6F24:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cc6cb8
	ctx.lr = 0x82CC6F30;
	sub_82CC6CB8(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// b 0x82cc6f08
	goto loc_82CC6F08;
loc_82CC6F3C:
	// lbz r11,19477(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 19477);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cc6f5c
	if (!cr0.eq) goto loc_82CC6F5C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cc6f5c
	if (cr6.eq) goto loc_82CC6F5C;
	// lwz r11,508(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 508);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82cc6f24
	if (!cr6.eq) goto loc_82CC6F24;
loc_82CC6F5C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31909(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31909);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc6f24
	if (cr0.eq) goto loc_82CC6F24;
	// bl 0x822dca78
	ctx.lr = 0x82CC6F70;
	sub_822DCA78(ctx, base);
	// lwz r11,18224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 18224);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,1000
	cr6.compare<int32_t>(ctx.r11.s32, 1000, xer);
	// ble cr6,0x82cc6fc0
	if (!cr6.gt) goto loc_82CC6FC0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82cc6cb8
	ctx.lr = 0x82CC6F8C;
	sub_82CC6CB8(ctx, base);
	// lbz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc6fb8
	if (cr0.eq) goto loc_82CC6FB8;
	// bl 0x822dca78
	ctx.lr = 0x82CC6F9C;
	sub_822DCA78(ctx, base);
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82cc6f10
	if (!cr6.gt) goto loc_82CC6F10;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stb r30,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r30.u8);
	// b 0x82cc6f10
	goto loc_82CC6F10;
loc_82CC6FB8:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82cc6f0c
	goto loc_82CC6F0C;
loc_82CC6FC0:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cc6cb8
	ctx.lr = 0x82CC6FC8;
	sub_82CC6CB8(ctx, base);
	// b 0x82cc6f10
	goto loc_82CC6F10;
loc_82CC6FCC:
	// bl 0x823b3418
	ctx.lr = 0x82CC6FD0;
	sub_823B3418(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc6f10
	if (cr0.eq) goto loc_82CC6F10;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31909(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31909);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc6f10
	if (cr0.eq) goto loc_82CC6F10;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// b 0x82cc6f0c
	goto loc_82CC6F0C;
}

__attribute__((alias("__imp__sub_82CC6FF8"))) PPC_WEAK_FUNC(sub_82CC6FF8);
PPC_FUNC_IMPL(__imp__sub_82CC6FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,7528(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7528);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// b 0x82a11f80
	sub_82A11F80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC7020"))) PPC_WEAK_FUNC(sub_82CC7020);
PPC_FUNC_IMPL(__imp__sub_82CC7020) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC7024"))) PPC_WEAK_FUNC(sub_82CC7024);
PPC_FUNC_IMPL(__imp__sub_82CC7024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC7028"))) PPC_WEAK_FUNC(sub_82CC7028);
PPC_FUNC_IMPL(__imp__sub_82CC7028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7528(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7528);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc7040
	if (cr6.eq) goto loc_82CC7040;
	// lbz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// blr 
	return;
loc_82CC7040:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC7048"))) PPC_WEAK_FUNC(sub_82CC7048);
PPC_FUNC_IMPL(__imp__sub_82CC7048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,7528(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7528);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc7060
	if (cr6.eq) goto loc_82CC7060;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blr 
	return;
loc_82CC7060:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC7068"))) PPC_WEAK_FUNC(sub_82CC7068);
PPC_FUNC_IMPL(__imp__sub_82CC7068) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc70a0
	if (cr6.eq) goto loc_82CC70A0;
	// bl 0x822dca78
	ctx.lr = 0x82CC708C;
	sub_822DCA78(ctx, base);
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
loc_82CC70A0:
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

__attribute__((alias("__imp__sub_82CC70B4"))) PPC_WEAK_FUNC(sub_82CC70B4);
PPC_FUNC_IMPL(__imp__sub_82CC70B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC70B8"))) PPC_WEAK_FUNC(sub_82CC70B8);
PPC_FUNC_IMPL(__imp__sub_82CC70B8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r3,7528(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7528);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82cc7118
	if (!cr6.eq) goto loc_82CC7118;
	// li r3,76
	ctx.r3.s64 = 76;
	// bl 0x821b0058
	ctx.lr = 0x82CC70E4;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82cc7110
	if (cr0.eq) goto loc_82CC7110;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,65
	ctx.r5.s64 = 65;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CC7108;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cc7114
	goto loc_82CC7114;
loc_82CC7110:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC7114:
	// stw r3,7528(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7528, ctx.r3.u32);
loc_82CC7118:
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

__attribute__((alias("__imp__sub_82CC7130"))) PPC_WEAK_FUNC(sub_82CC7130);
PPC_FUNC_IMPL(__imp__sub_82CC7130) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7528(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cc7164
	if (cr6.eq) goto loc_82CC7164;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7528, ctx.r11.u32);
	// bl 0x821b0060
	ctx.lr = 0x82CC715C;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7528, ctx.r11.u32);
loc_82CC7164:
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

__attribute__((alias("__imp__sub_82CC7178"))) PPC_WEAK_FUNC(sub_82CC7178);
PPC_FUNC_IMPL(__imp__sub_82CC7178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC7180;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc7238
	if (cr6.eq) goto loc_82CC7238;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r29,6096(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82cc7238
	if (cr0.eq) goto loc_82CC7238;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c900a8
	ctx.lr = 0x82CC71AC;
	sub_82C900A8(ctx, base);
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82cc71c4
	if (!cr6.eq) goto loc_82CC71C4;
loc_82CC71B8:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// b 0x82cc7238
	goto loc_82CC7238;
loc_82CC71C4:
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x823965c0
	ctx.lr = 0x82CC71CC;
	sub_823965C0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82cc7238
	if (cr0.eq) goto loc_82CC7238;
	// addi r4,r29,15044
	ctx.r4.s64 = ctx.r29.s64 + 15044;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CC71E0;
	sub_8221EF40(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cc71f4
	if (!cr6.lt) goto loc_82CC71F4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_82CC71F4:
	// bl 0x8238ca00
	ctx.lr = 0x82CC71F8;
	sub_8238CA00(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CC720C;
	sub_821BABE8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8238bff0
	ctx.lr = 0x82CC7218;
	sub_8238BFF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// bne 0x82cc71b8
	if (!cr0.eq) goto loc_82CC71B8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// bl 0x822dca78
	ctx.lr = 0x82CC7230;
	sub_822DCA78(ctx, base);
	// lwz r11,7528(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7528);
	// stw r3,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
loc_82CC7238:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC7240"))) PPC_WEAK_FUNC(sub_82CC7240);
PPC_FUNC_IMPL(__imp__sub_82CC7240) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7532(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7532);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC724C"))) PPC_WEAK_FUNC(sub_82CC724C);
PPC_FUNC_IMPL(__imp__sub_82CC724C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC7250"))) PPC_WEAK_FUNC(sub_82CC7250);
PPC_FUNC_IMPL(__imp__sub_82CC7250) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cc7280
	if (cr6.lt) goto loc_82CC7280;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bge cr6,0x82cc7280
	if (!cr6.lt) goto loc_82CC7280;
	// mulli r10,r4,36
	ctx.r10.s64 = ctx.r4.s64 * 36;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// b 0x82cc7284
	goto loc_82CC7284;
loc_82CC7280:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82CC7284:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cc72bc
	if (cr6.eq) goto loc_82CC72BC;
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// addi r3,r10,16
	ctx.r3.s64 = ctx.r10.s64 + 16;
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// stw r11,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r11.u32);
	// stb r11,32(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32, ctx.r11.u8);
	// beq cr6,0x82cc72bc
	if (cr6.eq) goto loc_82CC72BC;
	// li r4,17
	ctx.r4.s64 = 17;
	// bl 0x82a12160
	ctx.lr = 0x82CC72B4;
	sub_82A12160(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cc72c0
	goto loc_82CC72C0;
loc_82CC72BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC72C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC72D0"))) PPC_WEAK_FUNC(sub_82CC72D0);
PPC_FUNC_IMPL(__imp__sub_82CC72D0) {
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
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
	// bne cr6,0x82cc730c
	if (!cr6.eq) goto loc_82CC730C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cc7318
	goto loc_82CC7318;
loc_82CC730C:
	// li r4,17
	ctx.r4.s64 = 17;
	// bl 0x82a12160
	ctx.lr = 0x82CC7314;
	sub_82A12160(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CC7318:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC7328"))) PPC_WEAK_FUNC(sub_82CC7328);
PPC_FUNC_IMPL(__imp__sub_82CC7328) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7532(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7532);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cc7354
	if (cr6.eq) goto loc_82CC7354;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7532, ctx.r11.u32);
	// bl 0x821b0060
	ctx.lr = 0x82CC7354;
	sub_821B0060(ctx, base);
loc_82CC7354:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7532, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82CC7370"))) PPC_WEAK_FUNC(sub_82CC7370);
PPC_FUNC_IMPL(__imp__sub_82CC7370) {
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
	// addic. r31,r3,28
	xer.ca = ctx.r3.u32 > 4294967267;
	ctx.r31.s64 = ctx.r3.s64 + 28;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x82cc7394
	if (cr0.eq) goto loc_82CC7394;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_82CC7394:
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc73a4
	if (cr0.eq) goto loc_82CC73A4;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_82CC73A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82cc7250
	ctx.lr = 0x82CC73B0;
	sub_82CC7250(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc73cc
	if (cr0.eq) goto loc_82CC73CC;
	// sth r30,12(r31)
	PPC_STORE_U16(ctx.r31.u32 + 12, ctx.r30.u16);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r30.u8);
	// sth r30,14(r31)
	PPC_STORE_U16(ctx.r31.u32 + 14, ctx.r30.u16);
	// stb r11,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r11.u8);
loc_82CC73CC:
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

__attribute__((alias("__imp__sub_82CC73E4"))) PPC_WEAK_FUNC(sub_82CC73E4);
PPC_FUNC_IMPL(__imp__sub_82CC73E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC73E8"))) PPC_WEAK_FUNC(sub_82CC73E8);
PPC_FUNC_IMPL(__imp__sub_82CC73E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cc7408
	if (cr6.lt) goto loc_82CC7408;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bge cr6,0x82cc7408
	if (!cr6.lt) goto loc_82CC7408;
	// mulli r11,r4,36
	ctx.r11.s64 = ctx.r4.s64 * 36;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// b 0x82cc740c
	goto loc_82CC740C;
loc_82CC7408:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CC740C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc7424
	if (cr6.eq) goto loc_82CC7424;
	// lbz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_82CC7424:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC742C"))) PPC_WEAK_FUNC(sub_82CC742C);
PPC_FUNC_IMPL(__imp__sub_82CC742C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC7430"))) PPC_WEAK_FUNC(sub_82CC7430);
PPC_FUNC_IMPL(__imp__sub_82CC7430) {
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
	// bl 0x82cc7370
	ctx.lr = 0x82CC7448;
	sub_82CC7370(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stb r11,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r11.u8);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CC747C;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82CC7494"))) PPC_WEAK_FUNC(sub_82CC7494);
PPC_FUNC_IMPL(__imp__sub_82CC7494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC7498"))) PPC_WEAK_FUNC(sub_82CC7498);
PPC_FUNC_IMPL(__imp__sub_82CC7498) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7532(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7532);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82cc74d8
	if (!cr6.eq) goto loc_82CC74D8;
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x821b0058
	ctx.lr = 0x82CC74C0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc74d0
	if (cr0.eq) goto loc_82CC74D0;
	// bl 0x82cc7430
	ctx.lr = 0x82CC74CC;
	sub_82CC7430(ctx, base);
	// b 0x82cc74d4
	goto loc_82CC74D4;
loc_82CC74D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC74D4:
	// stw r3,7532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7532, ctx.r3.u32);
loc_82CC74D8:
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

__attribute__((alias("__imp__sub_82CC74EC"))) PPC_WEAK_FUNC(sub_82CC74EC);
PPC_FUNC_IMPL(__imp__sub_82CC74EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC74F0"))) PPC_WEAK_FUNC(sub_82CC74F0);
PPC_FUNC_IMPL(__imp__sub_82CC74F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cc7510
	if (cr6.lt) goto loc_82CC7510;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bge cr6,0x82cc7510
	if (!cr6.lt) goto loc_82CC7510;
	// mulli r11,r4,36
	ctx.r11.s64 = ctx.r4.s64 * 36;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// b 0x82cc7514
	goto loc_82CC7514;
loc_82CC7510:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CC7514:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc7524
	if (cr6.eq) goto loc_82CC7524;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82cc7528
	goto loc_82CC7528;
loc_82CC7524:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82CC7528:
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

__attribute__((alias("__imp__sub_82CC7534"))) PPC_WEAK_FUNC(sub_82CC7534);
PPC_FUNC_IMPL(__imp__sub_82CC7534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC7538"))) PPC_WEAK_FUNC(sub_82CC7538);
PPC_FUNC_IMPL(__imp__sub_82CC7538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r10,r4,2
	ctx.r10.s64 = ctx.r4.s64 + 2;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC7564"))) PPC_WEAK_FUNC(sub_82CC7564);
PPC_FUNC_IMPL(__imp__sub_82CC7564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC7568"))) PPC_WEAK_FUNC(sub_82CC7568);
PPC_FUNC_IMPL(__imp__sub_82CC7568) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7536);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82cc75c4
	if (!cr6.eq) goto loc_82CC75C4;
	// li r3,204
	ctx.r3.s64 = 204;
	// bl 0x821b0058
	ctx.lr = 0x82CC7590;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc75bc
	if (cr0.eq) goto loc_82CC75BC;
	// li r11,100
	ctx.r11.s64 = 100;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CC75B0:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82cc75b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CC75B0;
	// b 0x82cc75c0
	goto loc_82CC75C0;
loc_82CC75BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC75C0:
	// stw r3,7536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7536, ctx.r3.u32);
loc_82CC75C4:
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

__attribute__((alias("__imp__sub_82CC75D8"))) PPC_WEAK_FUNC(sub_82CC75D8);
PPC_FUNC_IMPL(__imp__sub_82CC75D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82CC75E0;
	__savegprlr_23(ctx, base);
	// stwu r1,-1456(r1)
	ea = -1456 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,100
	ctx.r11.s64 = 100;
	// li r23,0
	ctx.r23.s64 = 0;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// stw r23,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r23.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
loc_82CC7608:
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82cc7608
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CC7608;
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CC761C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc7648
	if (cr0.eq) goto loc_82CC7648;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7638
	if (cr6.lt) goto loc_82CC7638;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82cc763c
	goto loc_82CC763C;
loc_82CC7638:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82CC763C:
	// bl 0x82922260
	ctx.lr = 0x82CC7640;
	sub_82922260(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82cc764c
	goto loc_82CC764C;
loc_82CC7648:
	// mr r26,r23
	ctx.r26.u64 = ctx.r23.u64;
loc_82CC764C:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x82cc7814
	if (cr6.eq) goto loc_82CC7814;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r5,r11,-17372
	ctx.r5.s64 = ctx.r11.s64 + -17372;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC7668;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc7804
	if (!cr6.eq) goto loc_82CC7804;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r24,r23
	ctx.r24.u64 = ctx.r23.u64;
	// sth r23,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r23.u16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cc7804
	if (!cr6.gt) goto loc_82CC7804;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r31,r8,-30308
	ctx.r31.s64 = ctx.r8.s64 + -30308;
	// addi r30,r7,-17340
	ctx.r30.s64 = ctx.r7.s64 + -17340;
	// addi r29,r9,-19840
	ctx.r29.s64 = ctx.r9.s64 + -19840;
	// addi r28,r10,31900
	ctx.r28.s64 = ctx.r10.s64 + 31900;
	// addi r27,r11,13296
	ctx.r27.s64 = ctx.r11.s64 + 13296;
loc_82CC76B0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x823602a8
	ctx.lr = 0x82CC76C0;
	sub_823602A8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x823628a0
	ctx.lr = 0x82CC76CC;
	sub_823628A0(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// bl 0x8239b920
	ctx.lr = 0x82CC76D4;
	sub_8239B920(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CC76DC;
	sub_823628A0(ctx, base);
	// addi r4,r1,196
	ctx.r4.s64 = ctx.r1.s64 + 196;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82360e18
	ctx.lr = 0x82CC76E8;
	sub_82360E18(ctx, base);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CC76F8;
	sub_82A0FBE0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8233af10
	ctx.lr = 0x82CC7708;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc771c
	if (cr6.lt) goto loc_82CC771C;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc7720
	goto loc_82CC7720;
loc_82CC771C:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC7720:
	// li r6,1024
	ctx.r6.s64 = 1024;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922720
	ctx.lr = 0x82CC7730;
	sub_82922720(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CC7740;
	sub_821BABE8(ctx, base);
	// sth r23,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r23.u16);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8233af10
	ctx.lr = 0x82CC7754;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7768
	if (cr6.lt) goto loc_82CC7768;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc776c
	goto loc_82CC776C;
loc_82CC7768:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC776C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922a00
	ctx.lr = 0x82CC7778;
	sub_82922A00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CC7788;
	sub_821BABE8(ctx, base);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r11,r1,352
	ctx.r11.s64 = ctx.r1.s64 + 352;
loc_82CC7790:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cc77b4
	if (cr0.eq) goto loc_82CC77B4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cc7790
	if (cr6.eq) goto loc_82CC7790;
loc_82CC77B4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82cc77dc
	if (!cr0.eq) goto loc_82CC77DC;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r10,r11,r25
	PPC_STORE_U16(ctx.r11.u32 + ctx.r25.u32, ctx.r10.u16);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
loc_82CC77DC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CC77EC;
	sub_821BABE8(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8235fda0
	ctx.lr = 0x82CC77F4;
	sub_8235FDA0(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cc76b0
	if (cr6.lt) goto loc_82CC76B0;
loc_82CC7804:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82922350
	ctx.lr = 0x82CC780C;
	sub_82922350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC7814;
	sub_821B0060(ctx, base);
loc_82CC7814:
	// addi r1,r1,1456
	ctx.r1.s64 = ctx.r1.s64 + 1456;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC781C"))) PPC_WEAK_FUNC(sub_82CC781C);
PPC_FUNC_IMPL(__imp__sub_82CC781C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC7820"))) PPC_WEAK_FUNC(sub_82CC7820);
PPC_FUNC_IMPL(__imp__sub_82CC7820) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r6,8
	ctx.r6.s64 = 8;
	// lwz r9,6148(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82cc7898
	if (cr0.eq) goto loc_82CC7898;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r8,0
	ctx.r8.s64 = 0;
	// ori r10,r11,35324
	ctx.r10.u64 = ctx.r11.u64 | 35324;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwzx r7,r9,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
loc_82CC7848:
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// bge cr6,0x82cc7868
	if (!cr6.lt) goto loc_82CC7868;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cc7868
	if (cr6.lt) goto loc_82CC7868;
	// addi r10,r11,25207
	ctx.r10.s64 = ctx.r11.s64 + 25207;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x82cc786c
	goto loc_82CC786C;
loc_82CC7868:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CC786C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cc7884
	if (cr6.eq) goto loc_82CC7884;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bne cr6,0x82cc7884
	if (!cr6.eq) goto loc_82CC7884;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
loc_82CC7884:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// blt cr6,0x82cc7848
	if (cr6.lt) goto loc_82CC7848;
loc_82CC7898:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC78A0"))) PPC_WEAK_FUNC(sub_82CC78A0);
PPC_FUNC_IMPL(__imp__sub_82CC78A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CC78A8;
	__savegprlr_14(ctx, base);
	// stwu r1,-1552(r1)
	ea = -1552 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r19,0
	ctx.r19.s64 = 0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r19,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r19.u32);
	// addi r30,r11,-2320
	ctx.r30.s64 = ctx.r11.s64 + -2320;
	// stw r19,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r19.u32);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// stw r19,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r19.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r19,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r19.u32);
	// stw r19,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r19.u32);
	// stw r19,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r19.u32);
	// stw r19,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r19.u32);
	// bl 0x821ba028
	ctx.lr = 0x82CC78E8;
	sub_821BA028(ctx, base);
	// addi r11,r1,420
	ctx.r11.s64 = ctx.r1.s64 + 420;
	// addi r10,r1,452
	ctx.r10.s64 = ctx.r1.s64 + 452;
	// stw r19,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r19.u32);
	// stw r19,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r19.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stw r19,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r19.u32);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// stw r19,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r19.u32);
	// stw r19,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r19.u32);
	// stw r19,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r19.u32);
	// stw r19,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r19.u32);
	// stw r19,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r19.u32);
	// stw r19,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r19.u32);
	// stw r19,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r19.u32);
	// stw r19,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r19.u32);
	// bl 0x821ba028
	ctx.lr = 0x82CC7928;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821ba028
	ctx.lr = 0x82CC7934;
	sub_821BA028(ctx, base);
	// stw r19,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r19.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821ba028
	ctx.lr = 0x82CC7944;
	sub_821BA028(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82c9f768
	ctx.lr = 0x82CC794C;
	sub_82C9F768(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r30,6096(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// lwz r11,-31904(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31904);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stw r11,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r11.u32);
	// bne 0x82cc79b8
	if (!cr0.eq) goto loc_82CC79B8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CC797C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CC798C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CC799C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CC79AC;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC79B0:
	// addi r1,r1,1552
	ctx.r1.s64 = ctx.r1.s64 + 1552;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CC79B8:
	// bl 0x82278508
	ctx.lr = 0x82CC79BC;
	sub_82278508(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82cc7a10
	if (!cr0.eq) goto loc_82CC7A10;
	// mr r31,r19
	ctx.r31.u64 = ctx.r19.u64;
loc_82CC79C8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CC79D8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CC79E8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CC79F8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CC7A08;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cc79b0
	goto loc_82CC79B0;
loc_82CC7A10:
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CC7A18;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc7a44
	if (cr0.eq) goto loc_82CC7A44;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7a34
	if (cr6.lt) goto loc_82CC7A34;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82cc7a38
	goto loc_82CC7A38;
loc_82CC7A34:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82CC7A38:
	// bl 0x82922260
	ctx.lr = 0x82CC7A3C;
	sub_82922260(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// b 0x82cc7a48
	goto loc_82CC7A48;
loc_82CC7A44:
	// mr r21,r19
	ctx.r21.u64 = ctx.r19.u64;
loc_82CC7A48:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(ctx.r21.u32, 0, xer);
	// beq cr6,0x82cc8640
	if (cr6.eq) goto loc_82CC8640;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r5,r11,-32136
	ctx.r5.s64 = ctx.r11.s64 + -32136;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829227d8
	ctx.lr = 0x82CC7A64;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc7a90
	if (!cr6.eq) goto loc_82CC7A90;
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cc7a84
	if (!cr6.lt) goto loc_82CC7A84;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82CC7A84:
	// li r3,98
	ctx.r3.s64 = 98;
	// bl 0x82391160
	ctx.lr = 0x82CC7A8C;
	sub_82391160(ctx, base);
	// stw r3,1364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1364, ctx.r3.u32);
loc_82CC7A90:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r5,r11,-32152
	ctx.r5.s64 = ctx.r11.s64 + -32152;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829227d8
	ctx.lr = 0x82CC7AA4;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc7ad0
	if (!cr6.eq) goto loc_82CC7AD0;
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r4,320(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cc7ac4
	if (!cr6.lt) goto loc_82CC7AC4;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
loc_82CC7AC4:
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82391160
	ctx.lr = 0x82CC7ACC;
	sub_82391160(ctx, base);
	// stw r3,1368(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1368, ctx.r3.u32);
loc_82CC7AD0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// addi r5,r11,11816
	ctx.r5.s64 = ctx.r11.s64 + 11816;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC7AE4;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc8630
	if (!cr6.eq) goto loc_82CC8630;
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// stw r19,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r19.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cc8630
	if (!cr6.gt) goto loc_82CC8630;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// addi r6,r6,-32180
	ctx.r6.s64 = ctx.r6.s64 + -32180;
	// addi r5,r5,-32200
	ctx.r5.s64 = ctx.r5.s64 + -32200;
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// stw r6,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r6.u32);
	// lis r26,-32249
	ctx.r26.s64 = -2113470464;
	// stw r5,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r5.u32);
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// addi r10,r31,-32212
	ctx.r10.s64 = ctx.r31.s64 + -32212;
	// addi r9,r26,13448
	ctx.r9.s64 = ctx.r26.s64 + 13448;
	// addi r4,r4,-32232
	ctx.r4.s64 = ctx.r4.s64 + -32232;
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// addi r6,r3,-32244
	ctx.r6.s64 = ctx.r3.s64 + -32244;
	// stw r9,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r9.u32);
	// addi r5,r30,-17848
	ctx.r5.s64 = ctx.r30.s64 + -17848;
	// stw r4,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r4.u32);
	// lis r29,-32238
	ctx.r29.s64 = -2112749568;
	// stw r6,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r6.u32);
	// lis r28,-32248
	ctx.r28.s64 = -2113404928;
	// stw r5,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r5.u32);
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r25,-32248
	ctx.r25.s64 = -2113404928;
	// lis r23,-32248
	ctx.r23.s64 = -2113404928;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r22,-32249
	ctx.r22.s64 = -2113470464;
	// addi r4,r29,26116
	ctx.r4.s64 = ctx.r29.s64 + 26116;
	// addi r6,r28,-32256
	ctx.r6.s64 = ctx.r28.s64 + -32256;
	// addi r5,r27,-17940
	ctx.r5.s64 = ctx.r27.s64 + -17940;
	// stw r4,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r4.u32);
	// addi r16,r25,-32264
	ctx.r16.s64 = ctx.r25.s64 + -32264;
	// stw r6,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r6.u32);
	// addi r26,r23,-32280
	ctx.r26.s64 = ctx.r23.s64 + -32280;
	// lwz r23,116(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// rotlwi r31,r19,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r19.u32, 0);
	// stw r5,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r5.u32);
	// addi r18,r11,-32296
	ctx.r18.s64 = ctx.r11.s64 + -32296;
	// addi r17,r10,-32312
	ctx.r17.s64 = ctx.r10.s64 + -32312;
	// addi r20,r9,11924
	ctx.r20.s64 = ctx.r9.s64 + 11924;
	// addi r15,r8,-32328
	ctx.r15.s64 = ctx.r8.s64 + -32328;
	// addi r14,r7,-32356
	ctx.r14.s64 = ctx.r7.s64 + -32356;
	// addi r24,r24,-19992
	ctx.r24.s64 = ctx.r24.s64 + -19992;
	// addi r25,r22,13296
	ctx.r25.s64 = ctx.r22.s64 + 13296;
loc_82CC7BC8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x823602a8
	ctx.lr = 0x82CC7BD8;
	sub_823602A8(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x823628a0
	ctx.lr = 0x82CC7BE4;
	sub_823628A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8239b920
	ctx.lr = 0x82CC7BEC;
	sub_8239B920(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CC7BF4;
	sub_823628A0(ctx, base);
	// addi r4,r1,932
	ctx.r4.s64 = ctx.r1.s64 + 932;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82360e18
	ctx.lr = 0x82CC7C00;
	sub_82360E18(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bge cr6,0x82cc7c1c
	if (!cr6.lt) goto loc_82CC7C1C;
	// mulli r11,r11,84
	ctx.r11.s64 = ctx.r11.s64 * 84;
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
	// addi r27,r11,408
	ctx.r27.s64 = ctx.r11.s64 + 408;
	// b 0x82cc7c20
	goto loc_82CC7C20;
loc_82CC7C1C:
	// mr r27,r19
	ctx.r27.u64 = ctx.r19.u64;
loc_82CC7C20:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x8233af10
	ctx.lr = 0x82CC7C30;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7c44
	if (cr6.lt) goto loc_82CC7C44;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc7c48
	goto loc_82CC7C48;
loc_82CC7C44:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC7C48:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922910
	ctx.lr = 0x82CC7C54;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC7C70;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82cc8614
	if (!cr0.eq) goto loc_82CC8614;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc7c88
	if (cr6.eq) goto loc_82CC7C88;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r11.u32);
loc_82CC7C88:
	// lwz r29,188(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82cc7cf8
	if (cr6.eq) goto loc_82CC7CF8;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
loc_82CC7C9C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823b4828
	ctx.lr = 0x82CC7CB0;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc7cec
	if (cr0.eq) goto loc_82CC7CEC;
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc7cec
	if (!cr6.eq) goto loc_82CC7CEC;
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm. r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82cc7cec
	if (cr0.eq) goto loc_82CC7CEC;
	// rlwinm. r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r30,r23,1164
	ctx.r30.s64 = ctx.r23.s64 + 1164;
	// bne 0x82cc7ce4
	if (!cr0.eq) goto loc_82CC7CE4;
	// addi r30,r23,1080
	ctx.r30.s64 = ctx.r23.s64 + 1080;
loc_82CC7CE4:
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// stb r31,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r31.u8);
loc_82CC7CEC:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82cc7c9c
	if (cr6.lt) goto loc_82CC7C9C;
loc_82CC7CF8:
	// stw r19,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r19.u32);
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x8233af10
	ctx.lr = 0x82CC7D0C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7d20
	if (cr6.lt) goto loc_82CC7D20;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc7d24
	goto loc_82CC7D24;
loc_82CC7D20:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC7D24:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922910
	ctx.lr = 0x82CC7D30;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC7D50;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc7d8c
	if (cr0.eq) goto loc_82CC7D8C;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc7d68
	if (cr6.eq) goto loc_82CC7D68;
	// stw r11,80(r27)
	PPC_STORE_U32(ctx.r27.u32 + 80, ctx.r11.u32);
loc_82CC7D68:
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cc7d80
	if (!cr6.eq) goto loc_82CC7D80;
	// addi r10,r23,1248
	ctx.r10.s64 = ctx.r23.s64 + 1248;
	// stw r11,1328(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1328, ctx.r11.u32);
loc_82CC7D80:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cc7d8c
	if (cr6.eq) goto loc_82CC7D8C;
	// stw r11,80(r30)
	PPC_STORE_U32(ctx.r30.u32 + 80, ctx.r11.u32);
loc_82CC7D8C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,196(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x8233af10
	ctx.lr = 0x82CC7D9C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7db0
	if (cr6.lt) goto loc_82CC7DB0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc7db4
	goto loc_82CC7DB4;
loc_82CC7DB0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC7DB4:
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829227d8
	ctx.lr = 0x82CC7DC0;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC7DE0;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc7e6c
	if (cr0.eq) goto loc_82CC7E6C;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc7e10
	if (cr6.eq) goto loc_82CC7E10;
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cc7e04
	if (!cr6.lt) goto loc_82CC7E04;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CC7E04:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82391160
	ctx.lr = 0x82CC7E0C;
	sub_82391160(ctx, base);
	// stw r3,72(r27)
	PPC_STORE_U32(ctx.r27.u32 + 72, ctx.r3.u32);
loc_82CC7E10:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc7e44
	if (!cr6.eq) goto loc_82CC7E44;
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cc7e34
	if (!cr6.lt) goto loc_82CC7E34;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CC7E34:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82391160
	ctx.lr = 0x82CC7E3C;
	sub_82391160(ctx, base);
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// stw r3,1320(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1320, ctx.r3.u32);
loc_82CC7E44:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cc7e6c
	if (cr6.eq) goto loc_82CC7E6C;
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cc7e60
	if (!cr6.lt) goto loc_82CC7E60;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CC7E60:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x82391160
	ctx.lr = 0x82CC7E68;
	sub_82391160(ctx, base);
	// stw r3,72(r30)
	PPC_STORE_U32(ctx.r30.u32 + 72, ctx.r3.u32);
loc_82CC7E6C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,172(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x8233af10
	ctx.lr = 0x82CC7E7C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7e90
	if (cr6.lt) goto loc_82CC7E90;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc7e94
	goto loc_82CC7E94;
loc_82CC7E90:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC7E94:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922910
	ctx.lr = 0x82CC7EA0;
	sub_82922910(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC7EC0;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc7f04
	if (cr0.eq) goto loc_82CC7F04;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc7ed8
	if (cr6.eq) goto loc_82CC7ED8;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r11,76(r27)
	PPC_STORE_U32(ctx.r27.u32 + 76, ctx.r11.u32);
loc_82CC7ED8:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc7ef4
	if (!cr6.eq) goto loc_82CC7EF4;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// stw r10,1324(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1324, ctx.r10.u32);
loc_82CC7EF4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cc7f04
	if (cr6.eq) goto loc_82CC7F04;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r11,76(r30)
	PPC_STORE_U32(ctx.r30.u32 + 76, ctx.r11.u32);
loc_82CC7F04:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,184(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x8233af10
	ctx.lr = 0x82CC7F14;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7f28
	if (cr6.lt) goto loc_82CC7F28;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc7f2c
	goto loc_82CC7F2C;
loc_82CC7F28:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC7F2C:
	// addi r4,r1,108
	ctx.r4.s64 = ctx.r1.s64 + 108;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC7F38;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC7F58;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc7f9c
	if (cr0.eq) goto loc_82CC7F9C;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc7f70
	if (cr6.eq) goto loc_82CC7F70;
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// stw r11,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
loc_82CC7F70:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc7f8c
	if (!cr6.eq) goto loc_82CC7F8C;
	// lwz r10,108(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// stw r10,1256(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1256, ctx.r10.u32);
loc_82CC7F8C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cc7f9c
	if (cr6.eq) goto loc_82CC7F9C;
	// lwz r11,108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_82CC7F9C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,204(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x8233af10
	ctx.lr = 0x82CC7FAC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc7fc0
	if (cr6.lt) goto loc_82CC7FC0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc7fc4
	goto loc_82CC7FC4;
loc_82CC7FC0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC7FC4:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC7FD0;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC7FF0;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc8034
	if (cr0.eq) goto loc_82CC8034;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc8008
	if (cr6.eq) goto loc_82CC8008;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// stw r11,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r11.u32);
loc_82CC8008:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc8024
	if (!cr6.eq) goto loc_82CC8024;
	// lwz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// stw r10,1260(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1260, ctx.r10.u32);
loc_82CC8024:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cc8034
	if (cr6.eq) goto loc_82CC8034;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
loc_82CC8034:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,192(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x8233af10
	ctx.lr = 0x82CC8044;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc8058
	if (cr6.lt) goto loc_82CC8058;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc805c
	goto loc_82CC805C;
loc_82CC8058:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC805C:
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC8068;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC8088;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc80cc
	if (cr0.eq) goto loc_82CC80CC;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc80a0
	if (cr6.eq) goto loc_82CC80A0;
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,20(r27)
	PPC_STORE_U32(ctx.r27.u32 + 20, ctx.r11.u32);
loc_82CC80A0:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc80bc
	if (!cr6.eq) goto loc_82CC80BC;
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// stw r10,1268(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1268, ctx.r10.u32);
loc_82CC80BC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cc80cc
	if (cr6.eq) goto loc_82CC80CC;
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r11.u32);
loc_82CC80CC:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,212(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x8233af10
	ctx.lr = 0x82CC80DC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc80f0
	if (cr6.lt) goto loc_82CC80F0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc80f4
	goto loc_82CC80F4;
loc_82CC80F0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC80F4:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC8100;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC8120;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc8164
	if (cr0.eq) goto loc_82CC8164;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc8138
	if (cr6.eq) goto loc_82CC8138;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,16(r27)
	PPC_STORE_U32(ctx.r27.u32 + 16, ctx.r11.u32);
loc_82CC8138:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc8154
	if (!cr6.eq) goto loc_82CC8154;
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// stw r10,1264(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1264, ctx.r10.u32);
loc_82CC8154:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cc8164
	if (cr6.eq) goto loc_82CC8164;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
loc_82CC8164:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,200(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x8233af10
	ctx.lr = 0x82CC8174;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc8188
	if (cr6.lt) goto loc_82CC8188;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc818c
	goto loc_82CC818C;
loc_82CC8188:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC818C:
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC8198;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC81B8;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc81fc
	if (cr0.eq) goto loc_82CC81FC;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc81d0
	if (cr6.eq) goto loc_82CC81D0;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r11,24(r27)
	PPC_STORE_U32(ctx.r27.u32 + 24, ctx.r11.u32);
loc_82CC81D0:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc81ec
	if (!cr6.eq) goto loc_82CC81EC;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// stw r10,1272(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1272, ctx.r10.u32);
loc_82CC81EC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cc81fc
	if (cr6.eq) goto loc_82CC81FC;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
loc_82CC81FC:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,208(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x8233af10
	ctx.lr = 0x82CC820C;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc8220
	if (cr6.lt) goto loc_82CC8220;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc8224
	goto loc_82CC8224;
loc_82CC8220:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC8224:
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829227d8
	ctx.lr = 0x82CC8230;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC8250;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc8264
	if (cr0.eq) goto loc_82CC8264;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82CC8264;
	sub_82391228(ctx, base);
loc_82CC8264:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x8233af10
	ctx.lr = 0x82CC8274;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc8288
	if (cr6.lt) goto loc_82CC8288;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc828c
	goto loc_82CC828C;
loc_82CC8288:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC828C:
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829227d8
	ctx.lr = 0x82CC8298;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC82B8;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc82cc
	if (cr0.eq) goto loc_82CC82CC;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82CC82CC;
	sub_82391228(ctx, base);
loc_82CC82CC:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r5,180(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x8233af10
	ctx.lr = 0x82CC82DC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc82f0
	if (cr6.lt) goto loc_82CC82F0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc82f4
	goto loc_82CC82F4;
loc_82CC82F0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC82F4:
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829227d8
	ctx.lr = 0x82CC8300;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC8320;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc8334
	if (cr0.eq) goto loc_82CC8334;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82CC8334;
	sub_82391228(ctx, base);
loc_82CC8334:
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x8233af10
	ctx.lr = 0x82CC8344;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc8358
	if (cr6.lt) goto loc_82CC8358;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc835c
	goto loc_82CC835C;
loc_82CC8358:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC835C:
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x829227d8
	ctx.lr = 0x82CC8368;
	sub_829227D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC8388;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc839c
	if (cr0.eq) goto loc_82CC839C;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391228
	ctx.lr = 0x82CC839C;
	sub_82391228(ctx, base);
loc_82CC839C:
	// mr r5,r15
	ctx.r5.u64 = ctx.r15.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x8233af10
	ctx.lr = 0x82CC83AC;
	sub_8233AF10(ctx, base);
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc83c0
	if (cr6.lt) goto loc_82CC83C0;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82cc83c4
	goto loc_82CC83C4;
loc_82CC83C0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
loc_82CC83C4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC83D0;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC83F0;
	sub_821BABE8(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc8424
	if (cr0.eq) goto loc_82CC8424;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc8408
	if (cr6.eq) goto loc_82CC8408;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// stw r11,28(r27)
	PPC_STORE_U32(ctx.r27.u32 + 28, ctx.r11.u32);
loc_82CC8408:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc8424
	if (!cr6.eq) goto loc_82CC8424;
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// stw r10,1276(r23)
	PPC_STORE_U32(ctx.r23.u32 + 1276, ctx.r10.u32);
loc_82CC8424:
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
	// addi r31,r1,416
	ctx.r31.s64 = ctx.r1.s64 + 416;
	// addi r30,r11,32
	ctx.r30.s64 = ctx.r11.s64 + 32;
	// subf r28,r11,r27
	ctx.r28.s64 = ctx.r27.s64 - ctx.r11.s64;
loc_82CC8438:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x823602a8
	ctx.lr = 0x82CC8448;
	sub_823602A8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x8239d920
	ctx.lr = 0x82CC8454;
	sub_8239D920(ctx, base);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CC845C;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8239b920
	ctx.lr = 0x82CC8464;
	sub_8239B920(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CC846C;
	sub_823628A0(ctx, base);
	// addi r4,r1,1092
	ctx.r4.s64 = ctx.r1.s64 + 1092;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82360e18
	ctx.lr = 0x82CC8478;
	sub_82360E18(ctx, base);
	// lwz r11,404(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	// lwz r5,384(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cc848c
	if (!cr6.lt) goto loc_82CC848C;
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
loc_82CC848C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC8498;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// rlwinm r22,r11,27,31,31
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC84B8;
	sub_821BABE8(ctx, base);
	// cmplwi r22,0
	cr0.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq 0x82cc84e8
	if (cr0.eq) goto loc_82CC84E8;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc84d0
	if (cr6.eq) goto loc_82CC84D0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stwx r11,r28,r30
	PPC_STORE_U32(ctx.r28.u32 + ctx.r30.u32, ctx.r11.u32);
loc_82CC84D0:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc84e8
	if (!cr6.eq) goto loc_82CC84E8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82CC84E8:
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x8235fda0
	ctx.lr = 0x82CC84F0;
	sub_8235FDA0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// blt cr6,0x82cc8438
	if (cr6.lt) goto loc_82CC8438;
	// addi r11,r23,1248
	ctx.r11.s64 = ctx.r23.s64 + 1248;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
	// addi r31,r1,448
	ctx.r31.s64 = ctx.r1.s64 + 448;
	// addi r30,r11,52
	ctx.r30.s64 = ctx.r11.s64 + 52;
loc_82CC8514:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x823602a8
	ctx.lr = 0x82CC8524;
	sub_823602A8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x8239d920
	ctx.lr = 0x82CC8530;
	sub_8239D920(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CC8538;
	sub_823628A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8239b920
	ctx.lr = 0x82CC8540;
	sub_8239B920(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CC8548;
	sub_823628A0(ctx, base);
	// addi r4,r1,1252
	ctx.r4.s64 = ctx.r1.s64 + 1252;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82360e18
	ctx.lr = 0x82CC8554;
	sub_82360E18(ctx, base);
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r5,352(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cc8568
	if (!cr6.lt) goto loc_82CC8568;
	// addi r5,r1,352
	ctx.r5.s64 = ctx.r1.s64 + 352;
loc_82CC8568:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922880
	ctx.lr = 0x82CC8574;
	sub_82922880(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// rlwinm r22,r11,27,31,31
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821babe8
	ctx.lr = 0x82CC8594;
	sub_821BABE8(ctx, base);
	// cmplwi r22,0
	cr0.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq 0x82cc85c4
	if (cr0.eq) goto loc_82CC85C4;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82cc85ac
	if (cr6.eq) goto loc_82CC85AC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stwx r11,r30,r28
	PPC_STORE_U32(ctx.r30.u32 + ctx.r28.u32, ctx.r11.u32);
loc_82CC85AC:
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82cc85c4
	if (!cr6.eq) goto loc_82CC85C4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_82CC85C4:
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x8235fda0
	ctx.lr = 0x82CC85CC;
	sub_8235FDA0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// blt cr6,0x82cc8514
	if (cr6.lt) goto loc_82CC8514;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CC85F0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x8235fda0
	ctx.lr = 0x82CC85F8;
	sub_8235FDA0(ctx, base);
	// lwz r11,120(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cc7bc8
	if (cr6.lt) goto loc_82CC7BC8;
	// b 0x82cc862c
	goto loc_82CC862C;
loc_82CC8614:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CC8624;
	sub_821BABE8(ctx, base);
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x8235fda0
	ctx.lr = 0x82CC862C;
	sub_8235FDA0(ctx, base);
loc_82CC862C:
	// lwz r30,116(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
loc_82CC8630:
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82922350
	ctx.lr = 0x82CC8638;
	sub_82922350(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC8640;
	sub_821B0060(ctx, base);
loc_82CC8640:
	// lwz r11,1100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1100);
	// li r31,1
	ctx.r31.s64 = 1;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82cc79c8
	if (cr6.eq) goto loc_82CC79C8;
	// lwz r11,1096(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1096);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82cc79c8
	if (cr6.eq) goto loc_82CC79C8;
	// lwz r11,1184(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1184);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82cc79c8
	if (cr6.eq) goto loc_82CC79C8;
	// lwz r11,1180(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1180);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82cc79c8
	if (cr6.eq) goto loc_82CC79C8;
	// stw r31,1340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1340, ctx.r31.u32);
	// b 0x82cc79c8
	goto loc_82CC79C8;
}

__attribute__((alias("__imp__sub_82CC867C"))) PPC_WEAK_FUNC(sub_82CC867C);
PPC_FUNC_IMPL(__imp__sub_82CC867C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC8680"))) PPC_WEAK_FUNC(sub_82CC8680);
PPC_FUNC_IMPL(__imp__sub_82CC8680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x82CC8688;
	__savegprlr_16(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x823936d8
	ctx.lr = 0x82CC86A0;
	sub_823936D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CC86B0;
	sub_821BABE8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r10,13200
	ctx.r4.s64 = ctx.r10.s64 + 13200;
	// li r19,0
	ctx.r19.s64 = 0;
	// lwz r17,-31904(r11)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// bl 0x823628a0
	ctx.lr = 0x82CC86CC;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17056
	ctx.r4.s64 = ctx.r11.s64 + -17056;
	// bl 0x823628a0
	ctx.lr = 0x82CC86D8;
	sub_823628A0(ctx, base);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r23,r30,-27280
	ctx.r23.s64 = ctx.r30.s64 + -27280;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r18,1
	ctx.r18.s64 = 1;
	// addi r28,r7,-17752
	ctx.r28.s64 = ctx.r7.s64 + -17752;
	// addi r27,r6,-18844
	ctx.r27.s64 = ctx.r6.s64 + -18844;
	// addi r26,r5,-19992
	ctx.r26.s64 = ctx.r5.s64 + -19992;
	// addi r24,r3,-27272
	ctx.r24.s64 = ctx.r3.s64 + -27272;
	// addi r31,r31,-17908
	ctx.r31.s64 = ctx.r31.s64 + -17908;
	// addi r22,r29,-29128
	ctx.r22.s64 = ctx.r29.s64 + -29128;
	// addi r30,r8,13188
	ctx.r30.s64 = ctx.r8.s64 + 13188;
	// addi r21,r9,-31436
	ctx.r21.s64 = ctx.r9.s64 + -31436;
	// addi r20,r10,-2320
	ctx.r20.s64 = ctx.r10.s64 + -2320;
	// addi r25,r11,-19980
	ctx.r25.s64 = ctx.r11.s64 + -19980;
loc_82CC8738:
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x823b4828
	ctx.lr = 0x82CC8740;
	sub_823B4828(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82cc87f4
	if (cr0.eq) goto loc_82CC87F4;
	// lbz r11,256(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 256);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cc87f4
	if (!cr0.eq) goto loc_82CC87F4;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc876c
	if (cr6.eq) goto loc_82CC876C;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CC876C;
	sub_823628A0(ctx, base);
loc_82CC876C:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821bb018
	ctx.lr = 0x82CC877C;
	sub_821BB018(ctx, base);
	// lwz r11,332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// rlwinm. r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// bne 0x82cc879c
	if (!cr0.eq) goto loc_82CC879C;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
loc_82CC879C:
	// bl 0x82cb2090
	ctx.lr = 0x82CC87A0;
	sub_82CB2090(ctx, base);
	// lwz r11,332(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rlwinm. r11,r11,2,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// bne 0x82cc87c0
	if (!cr0.eq) goto loc_82CC87C0;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
loc_82CC87C0:
	// bl 0x82cb2090
	ctx.lr = 0x82CC87C4;
	sub_82CB2090(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,136(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	// bl 0x82cb1ca8
	ctx.lr = 0x82CC87D4;
	sub_82CB1CA8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CC87E0;
	sub_823628A0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8239d920
	ctx.lr = 0x82CC87E8;
	sub_8239D920(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x823628a0
	ctx.lr = 0x82CC87F0;
	sub_823628A0(ctx, base);
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
loc_82CC87F4:
	// addi r11,r18,1
	ctx.r11.s64 = ctx.r18.s64 + 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// ble cr6,0x82cc8738
	if (!cr6.gt) goto loc_82CC8738;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,11924
	ctx.r4.s64 = ctx.r11.s64 + 11924;
	// bl 0x823628a0
	ctx.lr = 0x82CC8818;
	sub_823628A0(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x823628a0
	ctx.lr = 0x82CC8824;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,15388
	ctx.r4.s64 = ctx.r11.s64 + 15388;
	// bl 0x823628a0
	ctx.lr = 0x82CC8830;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-19984
	ctx.r4.s64 = ctx.r11.s64 + -19984;
	// bl 0x823628a0
	ctx.lr = 0x82CC883C;
	sub_823628A0(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// bl 0x8239b920
	ctx.lr = 0x82CC8844;
	sub_8239B920(ctx, base);
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82360e18
	ctx.lr = 0x82CC8850;
	sub_82360E18(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x821ff4e8
	ctx.lr = 0x82CC885C;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CC886C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CC887C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82392700
	ctx.lr = 0x82CC8884;
	sub_82392700(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC8890"))) PPC_WEAK_FUNC(sub_82CC8890);
PPC_FUNC_IMPL(__imp__sub_82CC8890) {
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
	// bl 0x82cb6b78
	ctx.lr = 0x82CC88A8;
	sub_82CB6B78(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-32124
	ctx.r11.s64 = ctx.r11.s64 + -32124;
	// stw r10,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82CC88D4"))) PPC_WEAK_FUNC(sub_82CC88D4);
PPC_FUNC_IMPL(__imp__sub_82CC88D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC88D8"))) PPC_WEAK_FUNC(sub_82CC88D8);
PPC_FUNC_IMPL(__imp__sub_82CC88D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r11,r11,-32124
	ctx.r11.s64 = ctx.r11.s64 + -32124;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82cb6b00
	sub_82CB6B00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC88E8"))) PPC_WEAK_FUNC(sub_82CC88E8);
PPC_FUNC_IMPL(__imp__sub_82CC88E8) {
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
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-32124
	ctx.r11.s64 = ctx.r11.s64 + -32124;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82cb6b00
	ctx.lr = 0x82CC8914;
	sub_82CB6B00(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc8924
	if (cr0.eq) goto loc_82CC8924;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CC8924;
	sub_821B0060(ctx, base);
loc_82CC8924:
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

__attribute__((alias("__imp__sub_82CC8940"))) PPC_WEAK_FUNC(sub_82CC8940);
PPC_FUNC_IMPL(__imp__sub_82CC8940) {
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
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cc89b0
	if (cr0.eq) goto loc_82CC89B0;
	// addis r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -131072;
	// addic. r11,r11,31074
	xer.ca = ctx.r11.u32 > 4294936221;
	ctx.r11.s64 = ctx.r11.s64 + 31074;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc8980
	if (cr0.eq) goto loc_82CC8980;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cc89d0
	if (!cr6.eq) goto loc_82CC89D0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82cc89d4
	goto loc_82CC89D4;
loc_82CC8980:
	// bl 0x821b5a88
	ctx.lr = 0x82CC8984;
	sub_821B5A88(ctx, base);
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x82cc89d0
	if (cr6.eq) goto loc_82CC89D0;
	// bl 0x82c9e558
	ctx.lr = 0x82CC8998;
	sub_82C9E558(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1a98
	ctx.lr = 0x82CC89A0;
	sub_82CC1A98(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82cc1ab8
	ctx.lr = 0x82CC89A8;
	sub_82CC1AB8(ctx, base);
	// stw r30,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r30.u32);
	// b 0x82cc89d0
	goto loc_82CC89D0;
loc_82CC89B0:
	// bl 0x82c9e558
	ctx.lr = 0x82CC89B4;
	sub_82C9E558(ctx, base);
	// bl 0x821b5a88
	ctx.lr = 0x82CC89B8;
	sub_821B5A88(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// stw r3,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r3.u32);
	// ori r11,r11,34462
	ctx.r11.u64 = ctx.r11.u64 | 34462;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82CC89CC;
	sub_822DCA78(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
loc_82CC89D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC89D4:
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

__attribute__((alias("__imp__sub_82CC89EC"))) PPC_WEAK_FUNC(sub_82CC89EC);
PPC_FUNC_IMPL(__imp__sub_82CC89EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC89F0"))) PPC_WEAK_FUNC(sub_82CC89F0);
PPC_FUNC_IMPL(__imp__sub_82CC89F0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r4,33154
	cr6.compare<uint32_t>(ctx.r4.u32, 33154, xer);
	// bgt cr6,0x82cc9000
	if (cr6.gt) goto loc_82CC9000;
	// beq cr6,0x82cc973c
	if (cr6.eq) goto loc_82CC973C;
	// cmplwi cr6,r4,2083
	cr6.compare<uint32_t>(ctx.r4.u32, 2083, xer);
	// bgt cr6,0x82cc8d78
	if (cr6.gt) goto loc_82CC8D78;
	// beq cr6,0x82cc8d64
	if (cr6.eq) goto loc_82CC8D64;
	// cmplwi cr6,r4,274
	cr6.compare<uint32_t>(ctx.r4.u32, 274, xer);
	// bgt cr6,0x82cc8bc0
	if (cr6.gt) goto loc_82CC8BC0;
	// beq cr6,0x82cc8bb4
	if (cr6.eq) goto loc_82CC8BB4;
	// cmplwi cr6,r4,137
	cr6.compare<uint32_t>(ctx.r4.u32, 137, xer);
	// bgt cr6,0x82cc8afc
	if (cr6.gt) goto loc_82CC8AFC;
	// beq cr6,0x82cc8af0
	if (cr6.eq) goto loc_82CC8AF0;
	// cmplwi cr6,r4,131
	cr6.compare<uint32_t>(ctx.r4.u32, 131, xer);
	// bgt cr6,0x82cc8aa0
	if (cr6.gt) goto loc_82CC8AA0;
	// beq cr6,0x82cc8a94
	if (cr6.eq) goto loc_82CC8A94;
	// cmplwi cr6,r4,17
	cr6.compare<uint32_t>(ctx.r4.u32, 17, xer);
	// beq cr6,0x82cc8a88
	if (cr6.eq) goto loc_82CC8A88;
	// ble cr6,0x82cc9710
	if (!cr6.gt) goto loc_82CC9710;
	// cmplwi cr6,r4,24
	cr6.compare<uint32_t>(ctx.r4.u32, 24, xer);
	// ble cr6,0x82cc8a7c
	if (!cr6.gt) goto loc_82CC8A7C;
	// cmplwi cr6,r4,129
	cr6.compare<uint32_t>(ctx.r4.u32, 129, xer);
	// beq cr6,0x82cc8a70
	if (cr6.eq) goto loc_82CC8A70;
	// cmplwi cr6,r4,130
	cr6.compare<uint32_t>(ctx.r4.u32, 130, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r3,130
	ctx.r3.s64 = 130;
	// bl 0x82d17f18
	ctx.lr = 0x82CC8A6C;
	sub_82D17F18(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8A70:
	// li r3,129
	ctx.r3.s64 = 129;
	// bl 0x82d17ce0
	ctx.lr = 0x82CC8A78;
	sub_82D17CE0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8A7C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d17970
	ctx.lr = 0x82CC8A84;
	sub_82D17970(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8A88:
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82d17470
	ctx.lr = 0x82CC8A90;
	sub_82D17470(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8A94:
	// li r3,131
	ctx.r3.s64 = 131;
	// bl 0x82d16898
	ctx.lr = 0x82CC8A9C;
	sub_82D16898(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8AA0:
	// cmplwi cr6,r11,132
	cr6.compare<uint32_t>(ctx.r11.u32, 132, xer);
	// beq cr6,0x82cc8ae4
	if (cr6.eq) goto loc_82CC8AE4;
	// cmplwi cr6,r11,134
	cr6.compare<uint32_t>(ctx.r11.u32, 134, xer);
	// beq cr6,0x82cc8ad8
	if (cr6.eq) goto loc_82CC8AD8;
	// cmplwi cr6,r11,135
	cr6.compare<uint32_t>(ctx.r11.u32, 135, xer);
	// beq cr6,0x82cc8acc
	if (cr6.eq) goto loc_82CC8ACC;
	// cmplwi cr6,r11,136
	cr6.compare<uint32_t>(ctx.r11.u32, 136, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r3,136
	ctx.r3.s64 = 136;
	// bl 0x82cacb18
	ctx.lr = 0x82CC8AC8;
	sub_82CACB18(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8ACC:
	// li r3,135
	ctx.r3.s64 = 135;
	// bl 0x82d165f0
	ctx.lr = 0x82CC8AD4;
	sub_82D165F0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8AD8:
	// li r3,134
	ctx.r3.s64 = 134;
	// bl 0x82d16250
	ctx.lr = 0x82CC8AE0;
	sub_82D16250(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8AE4:
	// li r3,132
	ctx.r3.s64 = 132;
	// bl 0x82d082a0
	ctx.lr = 0x82CC8AEC;
	sub_82D082A0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8AF0:
	// li r3,137
	ctx.r3.s64 = 137;
	// bl 0x82d15f60
	ctx.lr = 0x82CC8AF8;
	sub_82D15F60(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8AFC:
	// cmplwi cr6,r11,145
	cr6.compare<uint32_t>(ctx.r11.u32, 145, xer);
	// bgt cr6,0x82cc8b64
	if (cr6.gt) goto loc_82CC8B64;
	// beq cr6,0x82cc8b58
	if (cr6.eq) goto loc_82CC8B58;
	// cmplwi cr6,r11,138
	cr6.compare<uint32_t>(ctx.r11.u32, 138, xer);
	// beq cr6,0x82cc8b4c
	if (cr6.eq) goto loc_82CC8B4C;
	// cmplwi cr6,r11,139
	cr6.compare<uint32_t>(ctx.r11.u32, 139, xer);
	// beq cr6,0x82cc8b40
	if (cr6.eq) goto loc_82CC8B40;
	// cmplwi cr6,r11,140
	cr6.compare<uint32_t>(ctx.r11.u32, 140, xer);
	// beq cr6,0x82cc8b34
	if (cr6.eq) goto loc_82CC8B34;
	// cmplwi cr6,r11,141
	cr6.compare<uint32_t>(ctx.r11.u32, 141, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r3,141
	ctx.r3.s64 = 141;
	// bl 0x82d15738
	ctx.lr = 0x82CC8B30;
	sub_82D15738(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8B34:
	// li r3,140
	ctx.r3.s64 = 140;
	// bl 0x82d151b8
	ctx.lr = 0x82CC8B3C;
	sub_82D151B8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8B40:
	// li r3,139
	ctx.r3.s64 = 139;
	// bl 0x82d148e8
	ctx.lr = 0x82CC8B48;
	sub_82D148E8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8B4C:
	// li r3,138
	ctx.r3.s64 = 138;
	// bl 0x82d141b8
	ctx.lr = 0x82CC8B54;
	sub_82D141B8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8B58:
	// li r3,145
	ctx.r3.s64 = 145;
	// bl 0x82d13b88
	ctx.lr = 0x82CC8B60;
	sub_82D13B88(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8B64:
	// cmplwi cr6,r11,146
	cr6.compare<uint32_t>(ctx.r11.u32, 146, xer);
	// beq cr6,0x82cc8ba8
	if (cr6.eq) goto loc_82CC8BA8;
	// cmplwi cr6,r11,147
	cr6.compare<uint32_t>(ctx.r11.u32, 147, xer);
	// beq cr6,0x82cc8b9c
	if (cr6.eq) goto loc_82CC8B9C;
	// cmplwi cr6,r11,148
	cr6.compare<uint32_t>(ctx.r11.u32, 148, xer);
	// beq cr6,0x82cc8b90
	if (cr6.eq) goto loc_82CC8B90;
	// cmplwi cr6,r11,273
	cr6.compare<uint32_t>(ctx.r11.u32, 273, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r3,273
	ctx.r3.s64 = 273;
	// bl 0x82d137d0
	ctx.lr = 0x82CC8B8C;
	sub_82D137D0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8B90:
	// li r3,148
	ctx.r3.s64 = 148;
	// bl 0x82d132c0
	ctx.lr = 0x82CC8B98;
	sub_82D132C0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8B9C:
	// li r3,147
	ctx.r3.s64 = 147;
	// bl 0x82d12de8
	ctx.lr = 0x82CC8BA4;
	sub_82D12DE8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8BA8:
	// li r3,146
	ctx.r3.s64 = 146;
	// bl 0x82d12d78
	ctx.lr = 0x82CC8BB0;
	sub_82D12D78(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8BB4:
	// li r3,274
	ctx.r3.s64 = 274;
	// bl 0x82d12ab8
	ctx.lr = 0x82CC8BBC;
	sub_82D12AB8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8BC0:
	// cmplwi cr6,r11,2069
	cr6.compare<uint32_t>(ctx.r11.u32, 2069, xer);
	// bgt cr6,0x82cc8cc0
	if (cr6.gt) goto loc_82CC8CC0;
	// beq cr6,0x82cc8cb4
	if (cr6.eq) goto loc_82CC8CB4;
	// cmplwi cr6,r11,279
	cr6.compare<uint32_t>(ctx.r11.u32, 279, xer);
	// bgt cr6,0x82cc8c64
	if (cr6.gt) goto loc_82CC8C64;
	// beq cr6,0x82cc8c4c
	if (cr6.eq) goto loc_82CC8C4C;
	// cmplwi cr6,r11,275
	cr6.compare<uint32_t>(ctx.r11.u32, 275, xer);
	// beq cr6,0x82cc8c40
	if (cr6.eq) goto loc_82CC8C40;
	// cmplwi cr6,r11,276
	cr6.compare<uint32_t>(ctx.r11.u32, 276, xer);
	// beq cr6,0x82cc8c1c
	if (cr6.eq) goto loc_82CC8C1C;
	// cmplwi cr6,r11,277
	cr6.compare<uint32_t>(ctx.r11.u32, 277, xer);
	// beq cr6,0x82cc8c00
	if (cr6.eq) goto loc_82CC8C00;
	// cmplwi cr6,r11,278
	cr6.compare<uint32_t>(ctx.r11.u32, 278, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// bl 0x82d115e0
	ctx.lr = 0x82CC8BFC;
	sub_82D115E0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8C00:
	// li r3,1512
	ctx.r3.s64 = 1512;
	// bl 0x821b0058
	ctx.lr = 0x82CC8C08;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc8c38
	if (cr0.eq) goto loc_82CC8C38;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ce6608
	ctx.lr = 0x82CC8C18;
	sub_82CE6608(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8C1C:
	// li r3,532
	ctx.r3.s64 = 532;
	// bl 0x821b0058
	ctx.lr = 0x82CC8C24;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc8c38
	if (cr0.eq) goto loc_82CC8C38;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82ce1a50
	ctx.lr = 0x82CC8C34;
	sub_82CE1A50(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8C38:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8C40:
	// li r3,275
	ctx.r3.s64 = 275;
	// bl 0x82d110a8
	ctx.lr = 0x82CC8C48;
	sub_82D110A8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8C4C:
	// li r3,632
	ctx.r3.s64 = 632;
	// bl 0x821b0058
	ctx.lr = 0x82CC8C54;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc8c38
	if (cr0.eq) goto loc_82CC8C38;
	// bl 0x82ce9ad8
	ctx.lr = 0x82CC8C60;
	sub_82CE9AD8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8C64:
	// cmplwi cr6,r11,281
	cr6.compare<uint32_t>(ctx.r11.u32, 281, xer);
	// beq cr6,0x82cc8ca8
	if (cr6.eq) goto loc_82CC8CA8;
	// cmplwi cr6,r11,2065
	cr6.compare<uint32_t>(ctx.r11.u32, 2065, xer);
	// beq cr6,0x82cc8c9c
	if (cr6.eq) goto loc_82CC8C9C;
	// cmplwi cr6,r11,2066
	cr6.compare<uint32_t>(ctx.r11.u32, 2066, xer);
	// beq cr6,0x82cc8c90
	if (cr6.eq) goto loc_82CC8C90;
	// cmplwi cr6,r11,2068
	cr6.compare<uint32_t>(ctx.r11.u32, 2068, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r3,2068
	ctx.r3.s64 = 2068;
	// bl 0x82d108e8
	ctx.lr = 0x82CC8C8C;
	sub_82D108E8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8C90:
	// li r3,2066
	ctx.r3.s64 = 2066;
	// bl 0x82d106f8
	ctx.lr = 0x82CC8C98;
	sub_82D106F8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8C9C:
	// li r3,2065
	ctx.r3.s64 = 2065;
	// bl 0x82d104e0
	ctx.lr = 0x82CC8CA4;
	sub_82D104E0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8CA8:
	// li r3,281
	ctx.r3.s64 = 281;
	// bl 0x82d101a8
	ctx.lr = 0x82CC8CB0;
	sub_82D101A8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8CB4:
	// li r3,2069
	ctx.r3.s64 = 2069;
	// bl 0x82d100b0
	ctx.lr = 0x82CC8CBC;
	sub_82D100B0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8CC0:
	// cmplwi cr6,r11,2074
	cr6.compare<uint32_t>(ctx.r11.u32, 2074, xer);
	// bgt cr6,0x82cc8d1c
	if (cr6.gt) goto loc_82CC8D1C;
	// beq cr6,0x82cc8d10
	if (cr6.eq) goto loc_82CC8D10;
	// cmplwi cr6,r11,2070
	cr6.compare<uint32_t>(ctx.r11.u32, 2070, xer);
	// beq cr6,0x82cc8d04
	if (cr6.eq) goto loc_82CC8D04;
	// cmplwi cr6,r11,2071
	cr6.compare<uint32_t>(ctx.r11.u32, 2071, xer);
	// beq cr6,0x82cc8cf8
	if (cr6.eq) goto loc_82CC8CF8;
	// cmplwi cr6,r11,2072
	cr6.compare<uint32_t>(ctx.r11.u32, 2072, xer);
	// beq cr6,0x82cc973c
	if (cr6.eq) goto loc_82CC973C;
	// cmplwi cr6,r11,2073
	cr6.compare<uint32_t>(ctx.r11.u32, 2073, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r3,2073
	ctx.r3.s64 = 2073;
	// bl 0x82c91578
	ctx.lr = 0x82CC8CF4;
	sub_82C91578(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8CF8:
	// li r3,2071
	ctx.r3.s64 = 2071;
	// bl 0x82d0fea0
	ctx.lr = 0x82CC8D00;
	sub_82D0FEA0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8D04:
	// li r3,2070
	ctx.r3.s64 = 2070;
	// bl 0x82d0fd08
	ctx.lr = 0x82CC8D0C;
	sub_82D0FD08(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8D10:
	// li r3,2074
	ctx.r3.s64 = 2074;
	// bl 0x82d0fab8
	ctx.lr = 0x82CC8D18;
	sub_82D0FAB8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8D1C:
	// cmplwi cr6,r11,2075
	cr6.compare<uint32_t>(ctx.r11.u32, 2075, xer);
	// beq cr6,0x82cc8d58
	if (cr6.eq) goto loc_82CC8D58;
	// cmplwi cr6,r11,2081
	cr6.compare<uint32_t>(ctx.r11.u32, 2081, xer);
	// beq cr6,0x82cc8d4c
	if (cr6.eq) goto loc_82CC8D4C;
	// cmplwi cr6,r11,2082
	cr6.compare<uint32_t>(ctx.r11.u32, 2082, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r3,2082
	ctx.r3.s64 = 2082;
loc_82CC8D44:
	// bl 0x82d0f7a0
	ctx.lr = 0x82CC8D48;
	sub_82D0F7A0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8D4C:
	// li r3,2081
	ctx.r3.s64 = 2081;
	// bl 0x82d0f570
	ctx.lr = 0x82CC8D54;
	sub_82D0F570(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8D58:
	// li r3,2075
	ctx.r3.s64 = 2075;
	// bl 0x82d0f278
	ctx.lr = 0x82CC8D60;
	sub_82D0F278(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8D64:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r3,2083
	ctx.r3.s64 = 2083;
	// b 0x82cc8d44
	goto loc_82CC8D44;
loc_82CC8D78:
	// cmplwi cr6,r11,2161
	cr6.compare<uint32_t>(ctx.r11.u32, 2161, xer);
	// bgt cr6,0x82cc8eb0
	if (cr6.gt) goto loc_82CC8EB0;
	// beq cr6,0x82cc8ea4
	if (cr6.eq) goto loc_82CC8EA4;
	// addi r10,r11,-2084
	ctx.r10.s64 = ctx.r11.s64 + -2084;
	// cmplwi cr6,r10,48
	cr6.compare<uint32_t>(ctx.r10.u32, 48, xer);
	// bgt cr6,0x82cc9710
	if (cr6.gt) goto loc_82CC9710;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// rlwinm r0,r10,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-32096
	ctx.r12.s64 = ctx.r12.s64 + -32096;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32051
	ctx.r12.s64 = -2100494336;
	// addi r12,r12,-29256
	ctx.r12.s64 = ctx.r12.s64 + -29256;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82CC8DDC;
	case 1:
		goto loc_82CC8DF0;
	case 2:
		goto loc_82CC8DFC;
	case 3:
		goto loc_82CC8E20;
	case 4:
		goto loc_82CC8E08;
	case 5:
		goto loc_82CC9710;
	case 6:
		goto loc_82CC9710;
	case 7:
		goto loc_82CC8E2C;
	case 8:
		goto loc_82CC973C;
	case 9:
		goto loc_82CC8DF0;
	case 10:
		goto loc_82CC8E14;
	case 11:
		goto loc_82CC9710;
	case 12:
		goto loc_82CC9710;
	case 13:
		goto loc_82CC8E38;
	case 14:
		goto loc_82CC8E44;
	case 15:
		goto loc_82CC8E60;
	case 16:
		goto loc_82CC9710;
	case 17:
		goto loc_82CC8E54;
	case 18:
		goto loc_82CC8E6C;
	case 19:
		goto loc_82CC9710;
	case 20:
		goto loc_82CC9710;
	case 21:
		goto loc_82CC9710;
	case 22:
		goto loc_82CC9710;
	case 23:
		goto loc_82CC9710;
	case 24:
		goto loc_82CC9710;
	case 25:
		goto loc_82CC9710;
	case 26:
		goto loc_82CC9710;
	case 27:
		goto loc_82CC9710;
	case 28:
		goto loc_82CC9710;
	case 29:
		goto loc_82CC8DB8;
	case 30:
		goto loc_82CC8DC4;
	case 31:
		goto loc_82CC8DD0;
	case 32:
		goto loc_82CC9710;
	case 33:
		goto loc_82CC9710;
	case 34:
		goto loc_82CC9710;
	case 35:
		goto loc_82CC9710;
	case 36:
		goto loc_82CC9710;
	case 37:
		goto loc_82CC9710;
	case 38:
		goto loc_82CC9710;
	case 39:
		goto loc_82CC9710;
	case 40:
		goto loc_82CC9710;
	case 41:
		goto loc_82CC9710;
	case 42:
		goto loc_82CC9710;
	case 43:
		goto loc_82CC9710;
	case 44:
		goto loc_82CC9710;
	case 45:
		goto loc_82CC8E74;
	case 46:
		goto loc_82CC8E80;
	case 47:
		goto loc_82CC8E8C;
	case 48:
		goto loc_82CC8E98;
	default:
		return;
	}
loc_82CC8DB8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0e618
	ctx.lr = 0x82CC8DC0;
	sub_82D0E618(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8DC4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0ced8
	ctx.lr = 0x82CC8DCC;
	sub_82D0CED8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8DD0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82c92630
	ctx.lr = 0x82CC8DD8;
	sub_82C92630(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8DDC:
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82cc8d44
	goto loc_82CC8D44;
loc_82CC8DF0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0bcd0
	ctx.lr = 0x82CC8DF8;
	sub_82D0BCD0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8DFC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0ba28
	ctx.lr = 0x82CC8E04;
	sub_82D0BA28(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E08:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0b280
	ctx.lr = 0x82CC8E10;
	sub_82D0B280(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E14:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0afe0
	ctx.lr = 0x82CC8E1C;
	sub_82D0AFE0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E20:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0ae28
	ctx.lr = 0x82CC8E28;
	sub_82D0AE28(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E2C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0ad10
	ctx.lr = 0x82CC8E34;
	sub_82D0AD10(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E38:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0aa70
	ctx.lr = 0x82CC8E40;
	sub_82D0AA70(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E44:
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0a878
	ctx.lr = 0x82CC8E50;
	sub_82D0A878(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E54:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d0a1a8
	ctx.lr = 0x82CC8E5C;
	sub_82D0A1A8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E60:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d09f50
	ctx.lr = 0x82CC8E68;
	sub_82D09F50(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E6C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82cc912c
	goto loc_82CC912C;
loc_82CC8E74:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82cf7a40
	ctx.lr = 0x82CC8E7C;
	sub_82CF7A40(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E80:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d093a0
	ctx.lr = 0x82CC8E88;
	sub_82D093A0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E8C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82d082e8
	ctx.lr = 0x82CC8E94;
	sub_82D082E8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8E98:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_82CC8E9C:
	// bl 0x82d06f80
	ctx.lr = 0x82CC8EA0;
	sub_82D06F80(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8EA4:
	// li r3,2161
	ctx.r3.s64 = 2161;
	// bl 0x82d06c78
	ctx.lr = 0x82CC8EAC;
	sub_82D06C78(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8EB0:
	// cmplwi cr6,r11,4402
	cr6.compare<uint32_t>(ctx.r11.u32, 4402, xer);
	// bgt cr6,0x82cc8f6c
	if (cr6.gt) goto loc_82CC8F6C;
	// beq cr6,0x82cc8f60
	if (cr6.eq) goto loc_82CC8F60;
	// cmplwi cr6,r11,2387
	cr6.compare<uint32_t>(ctx.r11.u32, 2387, xer);
	// bgt cr6,0x82cc8f24
	if (cr6.gt) goto loc_82CC8F24;
	// beq cr6,0x82cc8f18
	if (cr6.eq) goto loc_82CC8F18;
	// cmplwi cr6,r11,2162
	cr6.compare<uint32_t>(ctx.r11.u32, 2162, xer);
	// beq cr6,0x82cc8f0c
	if (cr6.eq) goto loc_82CC8F0C;
	// cmplwi cr6,r11,2163
	cr6.compare<uint32_t>(ctx.r11.u32, 2163, xer);
	// beq cr6,0x82cc8f00
	if (cr6.eq) goto loc_82CC8F00;
	// cmplwi cr6,r11,2177
	cr6.compare<uint32_t>(ctx.r11.u32, 2177, xer);
	// beq cr6,0x82cc8ef4
	if (cr6.eq) goto loc_82CC8EF4;
	// cmplwi cr6,r11,2178
	cr6.compare<uint32_t>(ctx.r11.u32, 2178, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r3,2178
	ctx.r3.s64 = 2178;
	// bl 0x82d06840
	ctx.lr = 0x82CC8EF0;
	sub_82D06840(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8EF4:
	// li r3,2177
	ctx.r3.s64 = 2177;
	// bl 0x82cc6238
	ctx.lr = 0x82CC8EFC;
	sub_82CC6238(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8F00:
	// li r3,2163
	ctx.r3.s64 = 2163;
	// bl 0x82d06018
	ctx.lr = 0x82CC8F08;
	sub_82D06018(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8F0C:
	// li r3,2162
	ctx.r3.s64 = 2162;
	// bl 0x82d05d48
	ctx.lr = 0x82CC8F14;
	sub_82D05D48(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8F18:
	// li r3,2387
	ctx.r3.s64 = 2387;
	// bl 0x82d059d8
	ctx.lr = 0x82CC8F20;
	sub_82D059D8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8F24:
	// cmplwi cr6,r11,4369
	cr6.compare<uint32_t>(ctx.r11.u32, 4369, xer);
	// beq cr6,0x82cc8f54
	if (cr6.eq) goto loc_82CC8F54;
	// cmplwi cr6,r11,4385
	cr6.compare<uint32_t>(ctx.r11.u32, 4385, xer);
	// beq cr6,0x82cc8f48
	if (cr6.eq) goto loc_82CC8F48;
	// cmplwi cr6,r11,4386
	cr6.compare<uint32_t>(ctx.r11.u32, 4386, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// li r3,4386
	ctx.r3.s64 = 4386;
	// bl 0x82d05668
	ctx.lr = 0x82CC8F44;
	sub_82D05668(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8F48:
	// li r3,4385
	ctx.r3.s64 = 4385;
	// bl 0x82d05320
	ctx.lr = 0x82CC8F50;
	sub_82D05320(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8F54:
	// li r3,4369
	ctx.r3.s64 = 4369;
	// bl 0x82d045e8
	ctx.lr = 0x82CC8F5C;
	sub_82D045E8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8F60:
	// li r3,4402
	ctx.r3.s64 = 4402;
	// bl 0x82d04308
	ctx.lr = 0x82CC8F68;
	sub_82D04308(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8F6C:
	// cmplwi cr6,r11,4403
	cr6.compare<uint32_t>(ctx.r11.u32, 4403, xer);
	// beq cr6,0x82cc8ff4
	if (cr6.eq) goto loc_82CC8FF4;
	// cmplwi cr6,r11,4497
	cr6.compare<uint32_t>(ctx.r11.u32, 4497, xer);
	// beq cr6,0x82cc8fe8
	if (cr6.eq) goto loc_82CC8FE8;
	// cmplwi cr6,r11,33121
	cr6.compare<uint32_t>(ctx.r11.u32, 33121, xer);
	// beq cr6,0x82cc8fd8
	if (cr6.eq) goto loc_82CC8FD8;
	// cmplwi cr6,r11,33122
	cr6.compare<uint32_t>(ctx.r11.u32, 33122, xer);
	// beq cr6,0x82cc8fc8
	if (cr6.eq) goto loc_82CC8FC8;
	// cmplwi cr6,r11,33123
	cr6.compare<uint32_t>(ctx.r11.u32, 33123, xer);
	// beq cr6,0x82cc8fb8
	if (cr6.eq) goto loc_82CC8FB8;
	// cmplwi cr6,r11,33124
	cr6.compare<uint32_t>(ctx.r11.u32, 33124, xer);
	// beq cr6,0x82cc8fa8
	if (cr6.eq) goto loc_82CC8FA8;
	// cmplwi cr6,r11,33153
	cr6.compare<uint32_t>(ctx.r11.u32, 33153, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8FA8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33124
	ctx.r3.u64 = ctx.r3.u64 | 33124;
	// bl 0x82d03ca0
	ctx.lr = 0x82CC8FB4;
	sub_82D03CA0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8FB8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33123
	ctx.r3.u64 = ctx.r3.u64 | 33123;
	// bl 0x82d03ae8
	ctx.lr = 0x82CC8FC4;
	sub_82D03AE8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8FC8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33122
	ctx.r3.u64 = ctx.r3.u64 | 33122;
	// bl 0x82d03928
	ctx.lr = 0x82CC8FD4;
	sub_82D03928(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8FD8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33121
	ctx.r3.u64 = ctx.r3.u64 | 33121;
	// bl 0x82d036c8
	ctx.lr = 0x82CC8FE4;
	sub_82D036C8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8FE8:
	// li r3,4497
	ctx.r3.s64 = 4497;
	// bl 0x82d03478
	ctx.lr = 0x82CC8FF0;
	sub_82D03478(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC8FF4:
	// li r3,4403
	ctx.r3.s64 = 4403;
	// bl 0x82d02b48
	ctx.lr = 0x82CC8FFC;
	sub_82D02B48(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9000:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r10,r10,4900
	ctx.r10.u64 = ctx.r10.u64 | 4900;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82cc938c
	if (cr6.gt) goto loc_82CC938C;
	// beq cr6,0x82cc9380
	if (cr6.eq) goto loc_82CC9380;
	// cmplwi cr6,r11,34610
	cr6.compare<uint32_t>(ctx.r11.u32, 34610, xer);
	// bgt cr6,0x82cc91c0
	if (cr6.gt) goto loc_82CC91C0;
	// beq cr6,0x82cc91b0
	if (cr6.eq) goto loc_82CC91B0;
	// cmplwi cr6,r11,33473
	cr6.compare<uint32_t>(ctx.r11.u32, 33473, xer);
	// bgt cr6,0x82cc90e8
	if (cr6.gt) goto loc_82CC90E8;
	// beq cr6,0x82cc973c
	if (cr6.eq) goto loc_82CC973C;
	// cmplwi cr6,r11,33395
	cr6.compare<uint32_t>(ctx.r11.u32, 33395, xer);
	// bgt cr6,0x82cc9088
	if (cr6.gt) goto loc_82CC9088;
	// beq cr6,0x82cc9078
	if (cr6.eq) goto loc_82CC9078;
	// cmplwi cr6,r11,33155
	cr6.compare<uint32_t>(ctx.r11.u32, 33155, xer);
	// beq cr6,0x82cc973c
	if (cr6.eq) goto loc_82CC973C;
	// cmplwi cr6,r11,33156
	cr6.compare<uint32_t>(ctx.r11.u32, 33156, xer);
	// beq cr6,0x82cc973c
	if (cr6.eq) goto loc_82CC973C;
	// cmplwi cr6,r11,33393
	cr6.compare<uint32_t>(ctx.r11.u32, 33393, xer);
	// beq cr6,0x82cc9068
	if (cr6.eq) goto loc_82CC9068;
	// cmplwi cr6,r11,33394
	cr6.compare<uint32_t>(ctx.r11.u32, 33394, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33394
	ctx.r3.u64 = ctx.r3.u64 | 33394;
	// bl 0x82d02070
	ctx.lr = 0x82CC9064;
	sub_82D02070(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9068:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33393
	ctx.r3.u64 = ctx.r3.u64 | 33393;
	// bl 0x82d01e20
	ctx.lr = 0x82CC9074;
	sub_82D01E20(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9078:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33395
	ctx.r3.u64 = ctx.r3.u64 | 33395;
	// bl 0x82d01940
	ctx.lr = 0x82CC9084;
	sub_82D01940(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9088:
	// cmplwi cr6,r11,33457
	cr6.compare<uint32_t>(ctx.r11.u32, 33457, xer);
	// beq cr6,0x82cc90d8
	if (cr6.eq) goto loc_82CC90D8;
	// cmplwi cr6,r11,33458
	cr6.compare<uint32_t>(ctx.r11.u32, 33458, xer);
	// beq cr6,0x82cc90c8
	if (cr6.eq) goto loc_82CC90C8;
	// cmplwi cr6,r11,33459
	cr6.compare<uint32_t>(ctx.r11.u32, 33459, xer);
	// beq cr6,0x82cc90b8
	if (cr6.eq) goto loc_82CC90B8;
	// cmplwi cr6,r11,33460
	cr6.compare<uint32_t>(ctx.r11.u32, 33460, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33460
	ctx.r3.u64 = ctx.r3.u64 | 33460;
	// bl 0x82d01440
	ctx.lr = 0x82CC90B4;
	sub_82D01440(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC90B8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33459
	ctx.r3.u64 = ctx.r3.u64 | 33459;
	// bl 0x82d00d98
	ctx.lr = 0x82CC90C4;
	sub_82D00D98(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC90C8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33458
	ctx.r3.u64 = ctx.r3.u64 | 33458;
	// bl 0x82d00398
	ctx.lr = 0x82CC90D4;
	sub_82D00398(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC90D8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33457
	ctx.r3.u64 = ctx.r3.u64 | 33457;
	// bl 0x82d00148
	ctx.lr = 0x82CC90E4;
	sub_82D00148(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC90E8:
	// cmplwi cr6,r11,34065
	cr6.compare<uint32_t>(ctx.r11.u32, 34065, xer);
	// bgt cr6,0x82cc9150
	if (cr6.gt) goto loc_82CC9150;
	// beq cr6,0x82cc9144
	if (cr6.eq) goto loc_82CC9144;
	// cmplwi cr6,r11,33474
	cr6.compare<uint32_t>(ctx.r11.u32, 33474, xer);
	// beq cr6,0x82cc973c
	if (cr6.eq) goto loc_82CC973C;
	// cmplwi cr6,r11,33825
	cr6.compare<uint32_t>(ctx.r11.u32, 33825, xer);
	// beq cr6,0x82cc9134
	if (cr6.eq) goto loc_82CC9134;
	// cmplwi cr6,r11,33826
	cr6.compare<uint32_t>(ctx.r11.u32, 33826, xer);
	// beq cr6,0x82cc9124
	if (cr6.eq) goto loc_82CC9124;
	// cmplwi cr6,r11,33827
	cr6.compare<uint32_t>(ctx.r11.u32, 33827, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33827
	ctx.r3.u64 = ctx.r3.u64 | 33827;
	// bl 0x82cf3538
	ctx.lr = 0x82CC9120;
	sub_82CF3538(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9124:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33826
	ctx.r3.u64 = ctx.r3.u64 | 33826;
loc_82CC912C:
	// bl 0x82cffce0
	ctx.lr = 0x82CC9130;
	sub_82CFFCE0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9134:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33825
	ctx.r3.u64 = ctx.r3.u64 | 33825;
	// bl 0x82cff2a8
	ctx.lr = 0x82CC9140;
	sub_82CFF2A8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9144:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,34065
	ctx.r3.u64 = ctx.r3.u64 | 34065;
	// b 0x82cc94e4
	goto loc_82CC94E4;
loc_82CC9150:
	// cmplwi cr6,r11,34593
	cr6.compare<uint32_t>(ctx.r11.u32, 34593, xer);
	// beq cr6,0x82cc91a0
	if (cr6.eq) goto loc_82CC91A0;
	// cmplwi cr6,r11,34594
	cr6.compare<uint32_t>(ctx.r11.u32, 34594, xer);
	// beq cr6,0x82cc9190
	if (cr6.eq) goto loc_82CC9190;
	// cmplwi cr6,r11,34595
	cr6.compare<uint32_t>(ctx.r11.u32, 34595, xer);
	// beq cr6,0x82cc9180
	if (cr6.eq) goto loc_82CC9180;
	// cmplwi cr6,r11,34609
	cr6.compare<uint32_t>(ctx.r11.u32, 34609, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,34609
	ctx.r3.u64 = ctx.r3.u64 | 34609;
	// bl 0x82cfee38
	ctx.lr = 0x82CC917C;
	sub_82CFEE38(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9180:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,34595
	ctx.r3.u64 = ctx.r3.u64 | 34595;
	// bl 0x82cfea78
	ctx.lr = 0x82CC918C;
	sub_82CFEA78(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9190:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,34594
	ctx.r3.u64 = ctx.r3.u64 | 34594;
	// bl 0x82cfe9b8
	ctx.lr = 0x82CC919C;
	sub_82CFE9B8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC91A0:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,34593
	ctx.r3.u64 = ctx.r3.u64 | 34593;
	// bl 0x82cfe8f8
	ctx.lr = 0x82CC91AC;
	sub_82CFE8F8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC91B0:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,34610
	ctx.r3.u64 = ctx.r3.u64 | 34610;
	// bl 0x82cfddb8
	ctx.lr = 0x82CC91BC;
	sub_82CFDDB8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC91C0:
	// cmplwi cr6,r11,38196
	cr6.compare<uint32_t>(ctx.r11.u32, 38196, xer);
	// bgt cr6,0x82cc92bc
	if (cr6.gt) goto loc_82CC92BC;
	// beq cr6,0x82cc92ac
	if (cr6.eq) goto loc_82CC92AC;
	// cmplwi cr6,r11,38164
	cr6.compare<uint32_t>(ctx.r11.u32, 38164, xer);
	// bgt cr6,0x82cc9248
	if (cr6.gt) goto loc_82CC9248;
	// beq cr6,0x82cc9238
	if (cr6.eq) goto loc_82CC9238;
	// cmplwi cr6,r11,34611
	cr6.compare<uint32_t>(ctx.r11.u32, 34611, xer);
	// beq cr6,0x82cc9228
	if (cr6.eq) goto loc_82CC9228;
	// cmplwi cr6,r11,38161
	cr6.compare<uint32_t>(ctx.r11.u32, 38161, xer);
	// beq cr6,0x82cc9218
	if (cr6.eq) goto loc_82CC9218;
	// cmplwi cr6,r11,38162
	cr6.compare<uint32_t>(ctx.r11.u32, 38162, xer);
	// beq cr6,0x82cc9208
	if (cr6.eq) goto loc_82CC9208;
	// cmplwi cr6,r11,38163
	cr6.compare<uint32_t>(ctx.r11.u32, 38163, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38163
	ctx.r3.u64 = ctx.r3.u64 | 38163;
	// bl 0x82cfd7c8
	ctx.lr = 0x82CC9204;
	sub_82CFD7C8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9208:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38162
	ctx.r3.u64 = ctx.r3.u64 | 38162;
	// bl 0x82cfd708
	ctx.lr = 0x82CC9214;
	sub_82CFD708(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9218:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38161
	ctx.r3.u64 = ctx.r3.u64 | 38161;
	// bl 0x82cfd6a0
	ctx.lr = 0x82CC9224;
	sub_82CFD6A0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9228:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,34611
	ctx.r3.u64 = ctx.r3.u64 | 34611;
	// bl 0x82cfda88
	ctx.lr = 0x82CC9234;
	sub_82CFDA88(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9238:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38164
	ctx.r3.u64 = ctx.r3.u64 | 38164;
	// bl 0x82cfd630
	ctx.lr = 0x82CC9244;
	sub_82CFD630(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9248:
	// cmplwi cr6,r11,38177
	cr6.compare<uint32_t>(ctx.r11.u32, 38177, xer);
	// blt cr6,0x82cc9710
	if (cr6.lt) goto loc_82CC9710;
	// cmplwi cr6,r11,38178
	cr6.compare<uint32_t>(ctx.r11.u32, 38178, xer);
	// ble cr6,0x82cc92a0
	if (!cr6.gt) goto loc_82CC92A0;
	// cmplwi cr6,r11,38193
	cr6.compare<uint32_t>(ctx.r11.u32, 38193, xer);
	// beq cr6,0x82cc9290
	if (cr6.eq) goto loc_82CC9290;
	// cmplwi cr6,r11,38194
	cr6.compare<uint32_t>(ctx.r11.u32, 38194, xer);
	// beq cr6,0x82cc9280
	if (cr6.eq) goto loc_82CC9280;
	// cmplwi cr6,r11,38195
	cr6.compare<uint32_t>(ctx.r11.u32, 38195, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38195
	ctx.r3.u64 = ctx.r3.u64 | 38195;
	// bl 0x82cfd250
	ctx.lr = 0x82CC927C;
	sub_82CFD250(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9280:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38194
	ctx.r3.u64 = ctx.r3.u64 | 38194;
	// bl 0x82cfd058
	ctx.lr = 0x82CC928C;
	sub_82CFD058(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9290:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38193
	ctx.r3.u64 = ctx.r3.u64 | 38193;
	// bl 0x82cfc648
	ctx.lr = 0x82CC929C;
	sub_82CFC648(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC92A0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82cfbba0
	ctx.lr = 0x82CC92A8;
	sub_82CFBBA0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC92AC:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38196
	ctx.r3.u64 = ctx.r3.u64 | 38196;
	// bl 0x82cfa580
	ctx.lr = 0x82CC92B8;
	sub_82CFA580(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC92BC:
	// cmplwi cr6,r11,38201
	cr6.compare<uint32_t>(ctx.r11.u32, 38201, xer);
	// bgt cr6,0x82cc9338
	if (cr6.gt) goto loc_82CC9338;
	// beq cr6,0x82cc9328
	if (cr6.eq) goto loc_82CC9328;
	// cmplwi cr6,r11,38197
	cr6.compare<uint32_t>(ctx.r11.u32, 38197, xer);
	// beq cr6,0x82cc9318
	if (cr6.eq) goto loc_82CC9318;
	// cmplwi cr6,r11,38198
	cr6.compare<uint32_t>(ctx.r11.u32, 38198, xer);
	// beq cr6,0x82cc9308
	if (cr6.eq) goto loc_82CC9308;
	// cmplwi cr6,r11,38199
	cr6.compare<uint32_t>(ctx.r11.u32, 38199, xer);
	// beq cr6,0x82cc92f8
	if (cr6.eq) goto loc_82CC92F8;
	// cmplwi cr6,r11,38200
	cr6.compare<uint32_t>(ctx.r11.u32, 38200, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38200
	ctx.r3.u64 = ctx.r3.u64 | 38200;
	// bl 0x82cf9bb0
	ctx.lr = 0x82CC92F4;
	sub_82CF9BB0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC92F8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38199
	ctx.r3.u64 = ctx.r3.u64 | 38199;
	// bl 0x82cf9738
	ctx.lr = 0x82CC9304;
	sub_82CF9738(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9308:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38198
	ctx.r3.u64 = ctx.r3.u64 | 38198;
	// bl 0x82cf93f0
	ctx.lr = 0x82CC9314;
	sub_82CF93F0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9318:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38197
	ctx.r3.u64 = ctx.r3.u64 | 38197;
	// bl 0x82cf9148
	ctx.lr = 0x82CC9324;
	sub_82CF9148(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9328:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38201
	ctx.r3.u64 = ctx.r3.u64 | 38201;
	// bl 0x82cf8b08
	ctx.lr = 0x82CC9334;
	sub_82CF8B08(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9338:
	// cmplwi cr6,r11,38202
	cr6.compare<uint32_t>(ctx.r11.u32, 38202, xer);
	// beq cr6,0x82cc9370
	if (cr6.eq) goto loc_82CC9370;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r3,r10,4898
	ctx.r3.u64 = ctx.r10.u64 | 4898;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc9368
	if (cr0.eq) goto loc_82CC9368;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,4899
	ctx.r3.u64 = ctx.r3.u64 | 4899;
	// bl 0x82cf79a0
	ctx.lr = 0x82CC9364;
	sub_82CF79A0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9368:
	// bl 0x82cf8f48
	ctx.lr = 0x82CC936C;
	sub_82CF8F48(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9370:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,38202
	ctx.r3.u64 = ctx.r3.u64 | 38202;
	// bl 0x82cf8b70
	ctx.lr = 0x82CC937C;
	sub_82CF8B70(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9380:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x82cf7ae0
	ctx.lr = 0x82CC9388;
	sub_82CF7AE0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC938C:
	// lis r10,17
	ctx.r10.s64 = 1114112;
	// ori r3,r10,13124
	ctx.r3.u64 = ctx.r10.u64 | 13124;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82cc9574
	if (cr6.gt) goto loc_82CC9574;
	// beq cr6,0x82cc956c
	if (cr6.eq) goto loc_82CC956C;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// ori r3,r10,21265
	ctx.r3.u64 = ctx.r10.u64 | 21265;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82cc9498
	if (cr6.gt) goto loc_82CC9498;
	// beq cr6,0x82cc9490
	if (cr6.eq) goto loc_82CC9490;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r3,r10,4917
	ctx.r3.u64 = ctx.r10.u64 | 4917;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82cc9430
	if (cr6.gt) goto loc_82CC9430;
	// beq cr6,0x82cc9428
	if (cr6.eq) goto loc_82CC9428;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r3,r10,4901
	ctx.r3.u64 = ctx.r10.u64 | 4901;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc9420
	if (cr0.eq) goto loc_82CC9420;
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// beq cr6,0x82cc9410
	if (cr6.eq) goto loc_82CC9410;
	// cmplwi cr6,r10,13
	cr6.compare<uint32_t>(ctx.r10.u32, 13, xer);
	// beq cr6,0x82cc9400
	if (cr6.eq) goto loc_82CC9400;
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,4916
	ctx.r3.u64 = ctx.r3.u64 | 4916;
	// bl 0x82cf6d40
	ctx.lr = 0x82CC93FC;
	sub_82CF6D40(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9400:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,4914
	ctx.r3.u64 = ctx.r3.u64 | 4914;
	// bl 0x82cf6770
	ctx.lr = 0x82CC940C;
	sub_82CF6770(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9410:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,4913
	ctx.r3.u64 = ctx.r3.u64 | 4913;
	// bl 0x82cf5fc8
	ctx.lr = 0x82CC941C;
	sub_82CF5FC8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9420:
	// bl 0x82cf58e8
	ctx.lr = 0x82CC9424;
	sub_82CF58E8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9428:
	// bl 0x82cf5280
	ctx.lr = 0x82CC942C;
	sub_82CF5280(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9430:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r3,r10,4918
	ctx.r3.u64 = ctx.r10.u64 | 4918;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x82cc9488
	if (cr6.eq) goto loc_82CC9488;
	// lis r10,8
	ctx.r10.s64 = 524288;
	// ori r3,r10,11041
	ctx.r3.u64 = ctx.r10.u64 | 11041;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc9480
	if (cr0.eq) goto loc_82CC9480;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// beq cr6,0x82cc9470
	if (cr6.eq) goto loc_82CC9470;
	// cmplwi cr6,r10,18432
	cr6.compare<uint32_t>(ctx.r10.u32, 18432, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,8
	ctx.r3.s64 = 524288;
	// ori r3,r3,29473
	ctx.r3.u64 = ctx.r3.u64 | 29473;
	// bl 0x82cf4db0
	ctx.lr = 0x82CC946C;
	sub_82CF4DB0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9470:
	// lis r3,8
	ctx.r3.s64 = 524288;
	// ori r3,r3,11057
	ctx.r3.u64 = ctx.r3.u64 | 11057;
	// bl 0x82cf4ad0
	ctx.lr = 0x82CC947C;
	sub_82CF4AD0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9480:
	// bl 0x82cf4330
	ctx.lr = 0x82CC9484;
	sub_82CF4330(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9488:
	// bl 0x82cf4138
	ctx.lr = 0x82CC948C;
	sub_82CF4138(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9490:
	// bl 0x82cf3b50
	ctx.lr = 0x82CC9494;
	sub_82CF3B50(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9498:
	// lis r10,17
	ctx.r10.s64 = 1114112;
	// ori r3,r10,12865
	ctx.r3.u64 = ctx.r10.u64 | 12865;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82cc9514
	if (cr6.gt) goto loc_82CC9514;
	// beq cr6,0x82cc94e4
	if (cr6.eq) goto loc_82CC94E4;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// ori r3,r10,21313
	ctx.r3.u64 = ctx.r10.u64 | 21313;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc950c
	if (cr0.eq) goto loc_82CC950C;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82cc94fc
	if (cr6.eq) goto loc_82CC94FC;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82cc94ec
	if (cr6.eq) goto loc_82CC94EC;
	// lis r9,7
	ctx.r9.s64 = 458752;
	// ori r9,r9,57072
	ctx.r9.u64 = ctx.r9.u64 | 57072;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,17
	ctx.r3.s64 = 1114112;
	// ori r3,r3,12849
	ctx.r3.u64 = ctx.r3.u64 | 12849;
loc_82CC94E4:
	// bl 0x82cf35f8
	ctx.lr = 0x82CC94E8;
	sub_82CF35F8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC94EC:
	// lis r3,9
	ctx.r3.s64 = 589824;
	// ori r3,r3,21315
	ctx.r3.u64 = ctx.r3.u64 | 21315;
	// bl 0x82cf3228
	ctx.lr = 0x82CC94F8;
	sub_82CF3228(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC94FC:
	// lis r3,9
	ctx.r3.s64 = 589824;
	// ori r3,r3,21314
	ctx.r3.u64 = ctx.r3.u64 | 21314;
	// bl 0x82cf2ed0
	ctx.lr = 0x82CC9508;
	sub_82CF2ED0(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC950C:
	// bl 0x82cf2ac8
	ctx.lr = 0x82CC9510;
	sub_82CF2AC8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9514:
	// lis r10,17
	ctx.r10.s64 = 1114112;
	// ori r3,r10,12881
	ctx.r3.u64 = ctx.r10.u64 | 12881;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc8e9c
	if (cr0.eq) goto loc_82CC8E9C;
	// cmplwi cr6,r10,240
	cr6.compare<uint32_t>(ctx.r10.u32, 240, xer);
	// beq cr6,0x82cc955c
	if (cr6.eq) goto loc_82CC955C;
	// cmplwi cr6,r10,241
	cr6.compare<uint32_t>(ctx.r10.u32, 241, xer);
	// beq cr6,0x82cc954c
	if (cr6.eq) goto loc_82CC954C;
	// cmplwi cr6,r10,242
	cr6.compare<uint32_t>(ctx.r10.u32, 242, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,17
	ctx.r3.s64 = 1114112;
	// ori r3,r3,13123
	ctx.r3.u64 = ctx.r3.u64 | 13123;
	// bl 0x82cf2360
	ctx.lr = 0x82CC9548;
	sub_82CF2360(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC954C:
	// lis r3,17
	ctx.r3.s64 = 1114112;
	// ori r3,r3,13122
	ctx.r3.u64 = ctx.r3.u64 | 13122;
	// bl 0x82cf1590
	ctx.lr = 0x82CC9558;
	sub_82CF1590(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC955C:
	// lis r3,17
	ctx.r3.s64 = 1114112;
	// ori r3,r3,13121
	ctx.r3.u64 = ctx.r3.u64 | 13121;
	// bl 0x82cf0978
	ctx.lr = 0x82CC9568;
	sub_82CF0978(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC956C:
	// bl 0x82cefbd8
	ctx.lr = 0x82CC9570;
	sub_82CEFBD8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9574:
	// lis r10,275
	ctx.r10.s64 = 18022400;
	// ori r3,r10,13383
	ctx.r3.u64 = ctx.r10.u64 | 13383;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82cc966c
	if (cr6.gt) goto loc_82CC966C;
	// beq cr6,0x82cc9664
	if (cr6.eq) goto loc_82CC9664;
	// lis r10,275
	ctx.r10.s64 = 18022400;
	// ori r3,r10,13378
	ctx.r3.u64 = ctx.r10.u64 | 13378;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82cc9604
	if (cr6.gt) goto loc_82CC9604;
	// beq cr6,0x82cc95fc
	if (cr6.eq) goto loc_82CC95FC;
	// lis r10,130
	ctx.r10.s64 = 8519680;
	// ori r3,r10,45585
	ctx.r3.u64 = ctx.r10.u64 | 45585;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x82cc95f4
	if (cr6.eq) goto loc_82CC95F4;
	// lis r10,275
	ctx.r10.s64 = 18022400;
	// ori r3,r10,13345
	ctx.r3.u64 = ctx.r10.u64 | 13345;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc95ec
	if (cr0.eq) goto loc_82CC95EC;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82cc95dc
	if (cr6.eq) goto loc_82CC95DC;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13377
	ctx.r3.u64 = ctx.r3.u64 | 13377;
	// bl 0x82cef228
	ctx.lr = 0x82CC95D8;
	sub_82CEF228(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC95DC:
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13346
	ctx.r3.u64 = ctx.r3.u64 | 13346;
	// bl 0x82cee560
	ctx.lr = 0x82CC95E8;
	sub_82CEE560(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC95EC:
	// bl 0x82cee108
	ctx.lr = 0x82CC95F0;
	sub_82CEE108(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC95F4:
	// bl 0x82cedd68
	ctx.lr = 0x82CC95F8;
	sub_82CEDD68(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC95FC:
	// bl 0x82cedab8
	ctx.lr = 0x82CC9600;
	sub_82CEDAB8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9604:
	// lis r10,275
	ctx.r10.s64 = 18022400;
	// ori r3,r10,13379
	ctx.r3.u64 = ctx.r10.u64 | 13379;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc965c
	if (cr0.eq) goto loc_82CC965C;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82cc964c
	if (cr6.eq) goto loc_82CC964C;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82cc963c
	if (cr6.eq) goto loc_82CC963C;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13382
	ctx.r3.u64 = ctx.r3.u64 | 13382;
	// bl 0x82ced490
	ctx.lr = 0x82CC9638;
	sub_82CED490(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC963C:
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13381
	ctx.r3.u64 = ctx.r3.u64 | 13381;
loc_82CC9644:
	// bl 0x82cecb38
	ctx.lr = 0x82CC9648;
	sub_82CECB38(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC964C:
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13380
	ctx.r3.u64 = ctx.r3.u64 | 13380;
	// bl 0x82ceca40
	ctx.lr = 0x82CC9658;
	sub_82CECA40(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC965C:
	// bl 0x82cec590
	ctx.lr = 0x82CC9660;
	sub_82CEC590(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9664:
	// bl 0x82ceb580
	ctx.lr = 0x82CC9668;
	sub_82CEB580(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC966C:
	// lis r10,275
	ctx.r10.s64 = 18022400;
	// ori r3,r10,13388
	ctx.r3.u64 = ctx.r10.u64 | 13388;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82cc96e8
	if (cr6.gt) goto loc_82CC96E8;
	// beq cr6,0x82cc96e0
	if (cr6.eq) goto loc_82CC96E0;
	// lis r10,275
	ctx.r10.s64 = 18022400;
	// ori r3,r10,13384
	ctx.r3.u64 = ctx.r10.u64 | 13384;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc96d8
	if (cr0.eq) goto loc_82CC96D8;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82cc96c8
	if (cr6.eq) goto loc_82CC96C8;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82cc96b8
	if (cr6.eq) goto loc_82CC96B8;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82cc9710
	if (!cr6.eq) goto loc_82CC9710;
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13387
	ctx.r3.u64 = ctx.r3.u64 | 13387;
	// bl 0x82cebec8
	ctx.lr = 0x82CC96B4;
	sub_82CEBEC8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC96B8:
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13386
	ctx.r3.u64 = ctx.r3.u64 | 13386;
	// bl 0x82cebc18
	ctx.lr = 0x82CC96C4;
	sub_82CEBC18(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC96C8:
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13385
	ctx.r3.u64 = ctx.r3.u64 | 13385;
	// bl 0x82ceb938
	ctx.lr = 0x82CC96D4;
	sub_82CEB938(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC96D8:
	// bl 0x82ceb5c8
	ctx.lr = 0x82CC96DC;
	sub_82CEB5C8(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC96E0:
	// bl 0x82ceb248
	ctx.lr = 0x82CC96E4;
	sub_82CEB248(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC96E8:
	// lis r10,275
	ctx.r10.s64 = 18022400;
	// ori r3,r10,13389
	ctx.r3.u64 = ctx.r10.u64 | 13389;
	// subf. r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82cc9738
	if (cr0.eq) goto loc_82CC9738;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82cc9728
	if (cr6.eq) goto loc_82CC9728;
	// lis r9,4128
	ctx.r9.s64 = 270532608;
	// ori r9,r9,4244
	ctx.r9.u64 = ctx.r9.u64 | 4244;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82cc971c
	if (cr6.eq) goto loc_82CC971C;
loc_82CC9710:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82cead20
	ctx.lr = 0x82CC9718;
	sub_82CEAD20(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC971C:
	// lis r3,4403
	ctx.r3.s64 = 288555008;
	// ori r3,r3,17633
	ctx.r3.u64 = ctx.r3.u64 | 17633;
	// b 0x82cc9644
	goto loc_82CC9644;
loc_82CC9728:
	// lis r3,275
	ctx.r3.s64 = 18022400;
	// ori r3,r3,13390
	ctx.r3.u64 = ctx.r3.u64 | 13390;
	// bl 0x82ceab20
	ctx.lr = 0x82CC9734;
	sub_82CEAB20(ctx, base);
	// b 0x82cc973c
	goto loc_82CC973C;
loc_82CC9738:
	// bl 0x82cea558
	ctx.lr = 0x82CC973C;
	sub_82CEA558(ctx, base);
loc_82CC973C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC974C"))) PPC_WEAK_FUNC(sub_82CC974C);
PPC_FUNC_IMPL(__imp__sub_82CC974C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC9750"))) PPC_WEAK_FUNC(sub_82CC9750);
PPC_FUNC_IMPL(__imp__sub_82CC9750) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82cc9778
	if (!cr6.eq) goto loc_82CC9778;
loc_82CC9764:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82CC9774;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82cc97ac
	goto loc_82CC97AC;
loc_82CC9778:
	// cmplwi cr6,r4,2098
	cr6.compare<uint32_t>(ctx.r4.u32, 2098, xer);
	// bne cr6,0x82cc9764
	if (!cr6.eq) goto loc_82CC9764;
	// cmplwi cr6,r5,2083
	cr6.compare<uint32_t>(ctx.r5.u32, 2083, xer);
	// li r3,2098
	ctx.r3.s64 = 2098;
	// beq cr6,0x82cc97a4
	if (cr6.eq) goto loc_82CC97A4;
	// cmplwi cr6,r5,2084
	cr6.compare<uint32_t>(ctx.r5.u32, 2084, xer);
	// beq cr6,0x82cc979c
	if (cr6.eq) goto loc_82CC979C;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82cc97a8
	goto loc_82CC97A8;
loc_82CC979C:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82cc97a8
	goto loc_82CC97A8;
loc_82CC97A4:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82CC97A8:
	// bl 0x82d0a878
	ctx.lr = 0x82CC97AC;
	sub_82D0A878(ctx, base);
loc_82CC97AC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CC97BC"))) PPC_WEAK_FUNC(sub_82CC97BC);
PPC_FUNC_IMPL(__imp__sub_82CC97BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CC97C0"))) PPC_WEAK_FUNC(sub_82CC97C0);
PPC_FUNC_IMPL(__imp__sub_82CC97C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82CC97D0"))) PPC_WEAK_FUNC(sub_82CC97D0);
PPC_FUNC_IMPL(__imp__sub_82CC97D0) {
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
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc97f8
	if (cr6.lt) goto loc_82CC97F8;
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82CC97F8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922260
	ctx.lr = 0x82CC9800;
	sub_82922260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CC9810;
	sub_821BABE8(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-31988
	ctx.r5.s64 = ctx.r11.s64 + -31988;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829227d8
	ctx.lr = 0x82CC9824;
	sub_829227D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9860
	if (!cr0.eq) goto loc_82CC9860;
loc_82CC982C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CC983C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922350
	ctx.lr = 0x82CC9844;
	sub_82922350(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CC9848:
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
loc_82CC9860:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6080(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6080);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82cc982c
	if (cr0.eq) goto loc_82CC982C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,97
	ctx.r3.s64 = 97;
	// bl 0x82391228
	ctx.lr = 0x82CC987C;
	sub_82391228(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8a888
	ctx.lr = 0x82CC9888;
	sub_82C8A888(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82cc98b4
	if (!cr0.eq) goto loc_82CC98B4;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82CC9894:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CC98A4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82922350
	ctx.lr = 0x82CC98AC;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cc9848
	goto loc_82CC9848;
loc_82CC98B4:
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r11,-31996
	ctx.r4.s64 = ctx.r11.s64 + -31996;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82CC98C8;
	sub_821BB018(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82CC98CC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cc98cc
	if (!cr6.eq) goto loc_82CC98CC;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x82CC98F4;
	sub_821D1210(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-22512
	ctx.r4.s64 = ctx.r11.s64 + -22512;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821d1210
	ctx.lr = 0x82CC9908;
	sub_821D1210(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cc9894
	goto loc_82CC9894;
}

__attribute__((alias("__imp__sub_82CC9910"))) PPC_WEAK_FUNC(sub_82CC9910);
PPC_FUNC_IMPL(__imp__sub_82CC9910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82CC9918;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CC992C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cc992c
	if (!cr6.eq) goto loc_82CC992C;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r25,32
	ctx.r3.s64 = ctx.r25.s64 + 32;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CC9954;
	sub_821BB018(ctx, base);
	// bl 0x83002b70
	ctx.lr = 0x82CC9958;
	sub_83002B70(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cc99e4
	if (cr0.eq) goto loc_82CC99E4;
	// lis r11,-31959
	ctx.r11.s64 = -2094465024;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r26,r11,-30952
	ctx.r26.s64 = ctx.r11.s64 + -30952;
loc_82CC9970:
	// addi r11,r26,8
	ctx.r11.s64 = ctx.r26.s64 + 8;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwzx r7,r29,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x82cc99d4
	if (!cr6.gt) goto loc_82CC99D4;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82CC9988:
	// addi r30,r26,4
	ctx.r30.s64 = ctx.r26.s64 + 4;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// lwzx r10,r29,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
loc_82CC9998:
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r8,r5,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r5.s64;
	// beq 0x82cc99bc
	if (cr0.eq) goto loc_82CC99BC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82cc9998
	if (cr6.eq) goto loc_82CC9998;
loc_82CC99BC:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82cc9a18
	if (cr0.eq) goto loc_82CC9A18;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmpw cr6,r31,r7
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r7.s32, xer);
	// blt cr6,0x82cc9988
	if (cr6.lt) goto loc_82CC9988;
loc_82CC99D4:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// cmplw cr6,r6,r3
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r3.u32, xer);
	// blt cr6,0x82cc9970
	if (cr6.lt) goto loc_82CC9970;
loc_82CC99E4:
	// lwz r10,16(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// cmplwi cr6,r10,1024
	cr6.compare<uint32_t>(ctx.r10.u32, 1024, xer);
	// blt cr6,0x82cc9a04
	if (cr6.lt) goto loc_82CC9A04;
	// li r11,1024
	ctx.r11.s64 = 1024;
	// ble cr6,0x82cc9a04
	if (!cr6.gt) goto loc_82CC9A04;
loc_82CC99F8:
	// addi r11,r11,1024
	ctx.r11.s64 = ctx.r11.s64 + 1024;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82cc99f8
	if (cr6.lt) goto loc_82CC99F8;
loc_82CC9A04:
	// lwz r11,20(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc9b28
	if (cr6.lt) goto loc_82CC9B28;
	// lwz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x82cc9b2c
	goto loc_82CC9B2C;
loc_82CC9A18:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,32580
	ctx.r4.s64 = ctx.r11.s64 + 32580;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82cb2090
	ctx.lr = 0x82CC9A30;
	sub_82CB2090(ctx, base);
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// rlwinm r31,r31,3,0,28
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cc9b08
	if (cr6.eq) goto loc_82CC9B08;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CC9A58;
	sub_821BABE8(ctx, base);
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821ba028
	ctx.lr = 0x82CC9A6C;
	sub_821BA028(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cc97d0
	ctx.lr = 0x82CC9A78;
	sub_82CC97D0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CC9A8C;
	sub_821BABE8(ctx, base);
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r4,r11,-19980
	ctx.r4.s64 = ctx.r11.s64 + -19980;
	// beq 0x82cc9ac0
	if (cr0.eq) goto loc_82CC9AC0;
	// bl 0x821d1210
	ctx.lr = 0x82CC9AA8;
	sub_821D1210(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821d1300
	ctx.lr = 0x82CC9ABC;
	sub_821D1300(ctx, base);
	// b 0x82cc9af8
	goto loc_82CC9AF8;
loc_82CC9AC0:
	// bl 0x821d1210
	ctx.lr = 0x82CC9AC4;
	sub_821D1210(ctx, base);
	// lwzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r30.u32);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82CC9AD4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cc9ad4
	if (!cr6.eq) goto loc_82CC9AD4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821d1210
	ctx.lr = 0x82CC9AF8;
	sub_821D1210(ctx, base);
loc_82CC9AF8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CC9B08;
	sub_821BABE8(ctx, base);
loc_82CC9B08:
	// lwz r11,20(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82cc9b1c
	if (cr6.lt) goto loc_82CC9B1C;
	// lwz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// b 0x82cc9b20
	goto loc_82CC9B20;
loc_82CC9B1C:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
loc_82CC9B20:
	// lwzx r4,r29,r26
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r26.u32);
	// b 0x82cc9b30
	goto loc_82CC9B30;
loc_82CC9B28:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
loc_82CC9B2C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82CC9B30:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82cc1fb0
	ctx.lr = 0x82CC9B38;
	sub_82CC1FB0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC9B40"))) PPC_WEAK_FUNC(sub_82CC9B40);
PPC_FUNC_IMPL(__imp__sub_82CC9B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC9B48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9B68;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc9b78
	if (cr0.eq) goto loc_82CC9B78;
loc_82CC9B70:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cc9c70
	goto loc_82CC9C70;
loc_82CC9B78:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9B88;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9b70
	if (!cr0.eq) goto loc_82CC9B70;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9BA0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9c6c
	if (!cr0.eq) goto loc_82CC9C6C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9BB8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9b70
	if (!cr0.eq) goto loc_82CC9B70;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9BD0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9c6c
	if (!cr0.eq) goto loc_82CC9C6C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9BE8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9c6c
	if (!cr0.eq) goto loc_82CC9C6C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9C00;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9c6c
	if (!cr0.eq) goto loc_82CC9C6C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9C18;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9b70
	if (!cr0.eq) goto loc_82CC9B70;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9C30;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9b70
	if (!cr0.eq) goto loc_82CC9B70;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9C48;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9c6c
	if (!cr0.eq) goto loc_82CC9C6C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31980
	ctx.r4.s64 = ctx.r11.s64 + -31980;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9C60;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// bne 0x82cc9c70
	if (!cr0.eq) goto loc_82CC9C70;
loc_82CC9C6C:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CC9C70:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CC9C80;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC9C88"))) PPC_WEAK_FUNC(sub_82CC9C88);
PPC_FUNC_IMPL(__imp__sub_82CC9C88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC9C90;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9CB0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc9cc0
	if (cr0.eq) goto loc_82CC9CC0;
loc_82CC9CB8:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cc9de8
	goto loc_82CC9DE8;
loc_82CC9CC0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9CD0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9cb8
	if (!cr0.eq) goto loc_82CC9CB8;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9CE8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9de4
	if (!cr0.eq) goto loc_82CC9DE4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9D00;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9cb8
	if (!cr0.eq) goto loc_82CC9CB8;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9D18;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9de4
	if (!cr0.eq) goto loc_82CC9DE4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9D30;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9de4
	if (!cr0.eq) goto loc_82CC9DE4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9D48;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9de4
	if (!cr0.eq) goto loc_82CC9DE4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9D60;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9cb8
	if (!cr0.eq) goto loc_82CC9CB8;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9D78;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9cb8
	if (!cr0.eq) goto loc_82CC9CB8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9D90;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9cb8
	if (!cr0.eq) goto loc_82CC9CB8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9DA8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9de4
	if (!cr0.eq) goto loc_82CC9DE4;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9DC0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9de4
	if (!cr0.eq) goto loc_82CC9DE4;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20376
	ctx.r4.s64 = ctx.r11.s64 + 20376;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9DD8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82cc9de8
	if (!cr0.eq) goto loc_82CC9DE8;
loc_82CC9DE4:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CC9DE8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CC9DF8;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC9E00"))) PPC_WEAK_FUNC(sub_82CC9E00);
PPC_FUNC_IMPL(__imp__sub_82CC9E00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC9E08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9E28;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc9e38
	if (cr0.eq) goto loc_82CC9E38;
loc_82CC9E30:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cc9f60
	goto loc_82CC9F60;
loc_82CC9E38:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9E48;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9e30
	if (!cr0.eq) goto loc_82CC9E30;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9E60;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9f5c
	if (!cr0.eq) goto loc_82CC9F5C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9E78;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9e30
	if (!cr0.eq) goto loc_82CC9E30;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9E90;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9f5c
	if (!cr0.eq) goto loc_82CC9F5C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9EA8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9f5c
	if (!cr0.eq) goto loc_82CC9F5C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9EC0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9f5c
	if (!cr0.eq) goto loc_82CC9F5C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9ED8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9e30
	if (!cr0.eq) goto loc_82CC9E30;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9EF0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9e30
	if (!cr0.eq) goto loc_82CC9E30;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9F08;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9e30
	if (!cr0.eq) goto loc_82CC9E30;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9F20;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9f5c
	if (!cr0.eq) goto loc_82CC9F5C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9F38;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9e30
	if (!cr0.eq) goto loc_82CC9E30;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20600
	ctx.r4.s64 = ctx.r11.s64 + 20600;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9F50;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82cc9f60
	if (!cr0.eq) goto loc_82CC9F60;
loc_82CC9F5C:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CC9F60:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CC9F70;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CC9F78"))) PPC_WEAK_FUNC(sub_82CC9F78);
PPC_FUNC_IMPL(__imp__sub_82CC9F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CC9F80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9FA0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cc9fb0
	if (cr0.eq) goto loc_82CC9FB0;
loc_82CC9FA8:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cca0c0
	goto loc_82CCA0C0;
loc_82CC9FB0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9FC0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9fa8
	if (!cr0.eq) goto loc_82CC9FA8;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9FD8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca0bc
	if (!cr0.eq) goto loc_82CCA0BC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CC9FF0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9fa8
	if (!cr0.eq) goto loc_82CC9FA8;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA008;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca0bc
	if (!cr0.eq) goto loc_82CCA0BC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA020;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca0bc
	if (!cr0.eq) goto loc_82CCA0BC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA038;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca0bc
	if (!cr0.eq) goto loc_82CCA0BC;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA050;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9fa8
	if (!cr0.eq) goto loc_82CC9FA8;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA068;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9fa8
	if (!cr0.eq) goto loc_82CC9FA8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20640
	ctx.r4.s64 = ctx.r11.s64 + 20640;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA080;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9fa8
	if (!cr0.eq) goto loc_82CC9FA8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20620
	ctx.r4.s64 = ctx.r11.s64 + 20620;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA098;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cc9fa8
	if (!cr0.eq) goto loc_82CC9FA8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA0B0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82cca0c0
	if (!cr0.eq) goto loc_82CCA0C0;
loc_82CCA0BC:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCA0C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCA0D0;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCA0D8"))) PPC_WEAK_FUNC(sub_82CCA0D8);
PPC_FUNC_IMPL(__imp__sub_82CCA0D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCA0E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA100;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cca110
	if (cr0.eq) goto loc_82CCA110;
loc_82CCA108:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cca220
	goto loc_82CCA220;
loc_82CCA110:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA120;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca108
	if (!cr0.eq) goto loc_82CCA108;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA138;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca21c
	if (!cr0.eq) goto loc_82CCA21C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA150;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca108
	if (!cr0.eq) goto loc_82CCA108;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA168;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca21c
	if (!cr0.eq) goto loc_82CCA21C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA180;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca21c
	if (!cr0.eq) goto loc_82CCA21C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA198;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca21c
	if (!cr0.eq) goto loc_82CCA21C;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA1B0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca108
	if (!cr0.eq) goto loc_82CCA108;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA1C8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca108
	if (!cr0.eq) goto loc_82CCA108;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA1E0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca108
	if (!cr0.eq) goto loc_82CCA108;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA1F8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca21c
	if (!cr0.eq) goto loc_82CCA21C;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20600
	ctx.r4.s64 = ctx.r11.s64 + 20600;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA210;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82cca220
	if (!cr0.eq) goto loc_82CCA220;
loc_82CCA21C:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCA220:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCA230;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCA238"))) PPC_WEAK_FUNC(sub_82CCA238);
PPC_FUNC_IMPL(__imp__sub_82CCA238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCA240;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA260;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cca270
	if (cr0.eq) goto loc_82CCA270;
loc_82CCA268:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cca398
	goto loc_82CCA398;
loc_82CCA270:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA280;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca268
	if (!cr0.eq) goto loc_82CCA268;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA298;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca394
	if (!cr0.eq) goto loc_82CCA394;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA2B0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca268
	if (!cr0.eq) goto loc_82CCA268;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA2C8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca394
	if (!cr0.eq) goto loc_82CCA394;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA2E0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca394
	if (!cr0.eq) goto loc_82CCA394;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA2F8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca394
	if (!cr0.eq) goto loc_82CCA394;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA310;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca268
	if (!cr0.eq) goto loc_82CCA268;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA328;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca268
	if (!cr0.eq) goto loc_82CCA268;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA340;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca268
	if (!cr0.eq) goto loc_82CCA268;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,22376
	ctx.r4.s64 = ctx.r11.s64 + 22376;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA358;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca268
	if (!cr0.eq) goto loc_82CCA268;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,25076
	ctx.r4.s64 = ctx.r11.s64 + 25076;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA370;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca268
	if (!cr0.eq) goto loc_82CCA268;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,24456
	ctx.r4.s64 = ctx.r11.s64 + 24456;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA388;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82cca398
	if (!cr0.eq) goto loc_82CCA398;
loc_82CCA394:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCA398:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCA3A8;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCA3B0"))) PPC_WEAK_FUNC(sub_82CCA3B0);
PPC_FUNC_IMPL(__imp__sub_82CCA3B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCA3B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA3D8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cca3e8
	if (cr0.eq) goto loc_82CCA3E8;
loc_82CCA3E0:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cca4f8
	goto loc_82CCA4F8;
loc_82CCA3E8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA3F8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca3e0
	if (!cr0.eq) goto loc_82CCA3E0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA410;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca4f4
	if (!cr0.eq) goto loc_82CCA4F4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA428;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca3e0
	if (!cr0.eq) goto loc_82CCA3E0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA440;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca4f4
	if (!cr0.eq) goto loc_82CCA4F4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA458;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca4f4
	if (!cr0.eq) goto loc_82CCA4F4;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA470;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca4f4
	if (!cr0.eq) goto loc_82CCA4F4;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA488;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca3e0
	if (!cr0.eq) goto loc_82CCA3E0;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA4A0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca3e0
	if (!cr0.eq) goto loc_82CCA3E0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA4B8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca3e0
	if (!cr0.eq) goto loc_82CCA3E0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA4D0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca4f4
	if (!cr0.eq) goto loc_82CCA4F4;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20500
	ctx.r4.s64 = ctx.r11.s64 + 20500;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA4E8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82cca4f8
	if (!cr0.eq) goto loc_82CCA4F8;
loc_82CCA4F4:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCA4F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCA508;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCA510"))) PPC_WEAK_FUNC(sub_82CCA510);
PPC_FUNC_IMPL(__imp__sub_82CCA510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCA518;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA538;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cca548
	if (cr0.eq) goto loc_82CCA548;
loc_82CCA540:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cca668
	goto loc_82CCA668;
loc_82CCA548:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA558;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca540
	if (!cr0.eq) goto loc_82CCA540;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA570;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca664
	if (!cr0.eq) goto loc_82CCA664;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA588;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca540
	if (!cr0.eq) goto loc_82CCA540;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA5A0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca664
	if (!cr0.eq) goto loc_82CCA664;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA5B8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca664
	if (!cr0.eq) goto loc_82CCA664;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA5D0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca664
	if (!cr0.eq) goto loc_82CCA664;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA5E8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca540
	if (!cr0.eq) goto loc_82CCA540;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA600;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca540
	if (!cr0.eq) goto loc_82CCA540;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA618;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca540
	if (!cr0.eq) goto loc_82CCA540;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA630;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca664
	if (!cr0.eq) goto loc_82CCA664;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA648;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca664
	if (!cr0.eq) goto loc_82CCA664;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20500
	ctx.r4.s64 = ctx.r11.s64 + 20500;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA660;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82CCA664:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCA668:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCA678;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCA680"))) PPC_WEAK_FUNC(sub_82CCA680);
PPC_FUNC_IMPL(__imp__sub_82CCA680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCA688;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA6A8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cca6b8
	if (cr0.eq) goto loc_82CCA6B8;
loc_82CCA6B0:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cca828
	goto loc_82CCA828;
loc_82CCA6B8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA6C8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA6E0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca824
	if (!cr0.eq) goto loc_82CCA824;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA6F8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA710;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca824
	if (!cr0.eq) goto loc_82CCA824;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA728;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca824
	if (!cr0.eq) goto loc_82CCA824;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA740;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca824
	if (!cr0.eq) goto loc_82CCA824;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA758;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA770;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA788;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca824
	if (!cr0.eq) goto loc_82CCA824;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,23644
	ctx.r4.s64 = ctx.r11.s64 + 23644;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA7A0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA7B8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20420
	ctx.r4.s64 = ctx.r11.s64 + 20420;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA7D0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20400
	ctx.r4.s64 = ctx.r11.s64 + 20400;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA7E8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20620
	ctx.r4.s64 = ctx.r11.s64 + 20620;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA800;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca6b0
	if (!cr0.eq) goto loc_82CCA6B0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20376
	ctx.r4.s64 = ctx.r11.s64 + 20376;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA818;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82cca828
	if (!cr0.eq) goto loc_82CCA828;
loc_82CCA824:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCA828:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCA838;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCA840"))) PPC_WEAK_FUNC(sub_82CCA840);
PPC_FUNC_IMPL(__imp__sub_82CCA840) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCA848;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA868;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cca878
	if (cr0.eq) goto loc_82CCA878;
loc_82CCA870:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82cca988
	goto loc_82CCA988;
loc_82CCA878:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA888;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca870
	if (!cr0.eq) goto loc_82CCA870;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA8A0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca984
	if (!cr0.eq) goto loc_82CCA984;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA8B8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca870
	if (!cr0.eq) goto loc_82CCA870;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA8D0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca984
	if (!cr0.eq) goto loc_82CCA984;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA8E8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca984
	if (!cr0.eq) goto loc_82CCA984;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA900;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca984
	if (!cr0.eq) goto loc_82CCA984;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA918;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca870
	if (!cr0.eq) goto loc_82CCA870;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA930;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca870
	if (!cr0.eq) goto loc_82CCA870;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA948;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca984
	if (!cr0.eq) goto loc_82CCA984;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20600
	ctx.r4.s64 = ctx.r11.s64 + 20600;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA960;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca870
	if (!cr0.eq) goto loc_82CCA870;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20640
	ctx.r4.s64 = ctx.r11.s64 + 20640;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA978;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82cca988
	if (!cr0.eq) goto loc_82CCA988;
loc_82CCA984:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCA988:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCA998;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCA9A0"))) PPC_WEAK_FUNC(sub_82CCA9A0);
PPC_FUNC_IMPL(__imp__sub_82CCA9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCA9A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA9C8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cca9d8
	if (cr0.eq) goto loc_82CCA9D8;
loc_82CCA9D0:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82ccab00
	goto loc_82CCAB00;
loc_82CCA9D8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCA9E8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca9d0
	if (!cr0.eq) goto loc_82CCA9D0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAA00;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaafc
	if (!cr0.eq) goto loc_82CCAAFC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAA18;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca9d0
	if (!cr0.eq) goto loc_82CCA9D0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAA30;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaafc
	if (!cr0.eq) goto loc_82CCAAFC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAA48;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaafc
	if (!cr0.eq) goto loc_82CCAAFC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAA60;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaafc
	if (!cr0.eq) goto loc_82CCAAFC;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAA78;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca9d0
	if (!cr0.eq) goto loc_82CCA9D0;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAA90;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca9d0
	if (!cr0.eq) goto loc_82CCA9D0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAAA8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaafc
	if (!cr0.eq) goto loc_82CCAAFC;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20500
	ctx.r4.s64 = ctx.r11.s64 + 20500;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAAC0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca9d0
	if (!cr0.eq) goto loc_82CCA9D0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAAD8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82cca9d0
	if (!cr0.eq) goto loc_82CCA9D0;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAAF0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82ccab00
	if (!cr0.eq) goto loc_82CCAB00;
loc_82CCAAFC:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCAB00:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCAB10;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCAB18"))) PPC_WEAK_FUNC(sub_82CCAB18);
PPC_FUNC_IMPL(__imp__sub_82CCAB18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCAB20;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAB40;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccab50
	if (cr0.eq) goto loc_82CCAB50;
loc_82CCAB48:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82ccac38
	goto loc_82CCAC38;
loc_82CCAB50:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAB60;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccab48
	if (!cr0.eq) goto loc_82CCAB48;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAB78;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac34
	if (!cr0.eq) goto loc_82CCAC34;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAB90;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccab48
	if (!cr0.eq) goto loc_82CCAB48;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCABA8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac34
	if (!cr0.eq) goto loc_82CCAC34;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCABC0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac34
	if (!cr0.eq) goto loc_82CCAC34;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCABD8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac34
	if (!cr0.eq) goto loc_82CCAC34;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCABF0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac34
	if (!cr0.eq) goto loc_82CCAC34;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20500
	ctx.r4.s64 = ctx.r11.s64 + 20500;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAC08;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccac18
	if (cr0.eq) goto loc_82CCAC18;
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x82ccac38
	goto loc_82CCAC38;
loc_82CCAC18:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20576
	ctx.r4.s64 = ctx.r11.s64 + 20576;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAC28;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82ccac38
	if (!cr0.eq) goto loc_82CCAC38;
loc_82CCAC34:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCAC38:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCAC48;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCAC50"))) PPC_WEAK_FUNC(sub_82CCAC50);
PPC_FUNC_IMPL(__imp__sub_82CCAC50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCAC58;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAC78;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccac88
	if (cr0.eq) goto loc_82CCAC88;
loc_82CCAC80:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82ccad98
	goto loc_82CCAD98;
loc_82CCAC88:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAC98;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac80
	if (!cr0.eq) goto loc_82CCAC80;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCACB0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccad94
	if (!cr0.eq) goto loc_82CCAD94;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCACC8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac80
	if (!cr0.eq) goto loc_82CCAC80;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCACE0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccad94
	if (!cr0.eq) goto loc_82CCAD94;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCACF8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccad94
	if (!cr0.eq) goto loc_82CCAD94;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAD10;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccad94
	if (!cr0.eq) goto loc_82CCAD94;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31932
	ctx.r4.s64 = ctx.r11.s64 + -31932;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAD28;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac80
	if (!cr0.eq) goto loc_82CCAC80;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-31956
	ctx.r4.s64 = ctx.r11.s64 + -31956;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAD40;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccac80
	if (!cr0.eq) goto loc_82CCAC80;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAD58;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccad94
	if (!cr0.eq) goto loc_82CCAD94;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,20500
	ctx.r4.s64 = ctx.r11.s64 + 20500;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAD70;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccad94
	if (!cr0.eq) goto loc_82CCAD94;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAD88;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82ccad98
	if (!cr0.eq) goto loc_82CCAD98;
loc_82CCAD94:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82CCAD98:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCADA8;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCADB0"))) PPC_WEAK_FUNC(sub_82CCADB0);
PPC_FUNC_IMPL(__imp__sub_82CCADB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCADB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCADD8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccade8
	if (cr0.eq) goto loc_82CCADE8;
loc_82CCADE0:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82ccaea0
	goto loc_82CCAEA0;
loc_82CCADE8:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCADF8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccade0
	if (!cr0.eq) goto loc_82CCADE0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAE10;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccae20
	if (cr0.eq) goto loc_82CCAE20;
loc_82CCAE18:
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x82ccaea0
	goto loc_82CCAEA0;
loc_82CCAE20:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAE30;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccade0
	if (!cr0.eq) goto loc_82CCADE0;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAE48;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccae18
	if (!cr0.eq) goto loc_82CCAE18;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAE60;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccae18
	if (!cr0.eq) goto loc_82CCAE18;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAE78;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccae18
	if (!cr0.eq) goto loc_82CCAE18;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAE90;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82ccaea0
	if (!cr0.eq) goto loc_82CCAEA0;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82CCAEA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCAEB0;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCAEB8"))) PPC_WEAK_FUNC(sub_82CCAEB8);
PPC_FUNC_IMPL(__imp__sub_82CCAEB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCAEC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAEE0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccaef0
	if (cr0.eq) goto loc_82CCAEF0;
loc_82CCAEE8:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82ccafc0
	goto loc_82CCAFC0;
loc_82CCAEF0:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAF00;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaee8
	if (!cr0.eq) goto loc_82CCAEE8;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAF18;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccaf28
	if (cr0.eq) goto loc_82CCAF28;
loc_82CCAF20:
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x82ccafc0
	goto loc_82CCAFC0;
loc_82CCAF28:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAF38;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaee8
	if (!cr0.eq) goto loc_82CCAEE8;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAF50;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaf20
	if (!cr0.eq) goto loc_82CCAF20;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAF68;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaf20
	if (!cr0.eq) goto loc_82CCAF20;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAF80;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaf20
	if (!cr0.eq) goto loc_82CCAF20;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAF98;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccaee8
	if (!cr0.eq) goto loc_82CCAEE8;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,14016
	ctx.r4.s64 = ctx.r11.s64 + 14016;
	// bl 0x8235dc18
	ctx.lr = 0x82CCAFB0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82ccafc0
	if (!cr0.eq) goto loc_82CCAFC0;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82CCAFC0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCAFD0;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCAFD8"))) PPC_WEAK_FUNC(sub_82CCAFD8);
PPC_FUNC_IMPL(__imp__sub_82CCAFD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCAFE0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,-19756
	ctx.r4.s64 = ctx.r11.s64 + -19756;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB000;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccb010
	if (cr0.eq) goto loc_82CCB010;
loc_82CCB008:
	// li r6,3
	ctx.r6.s64 = 3;
	// b 0x82ccb0c8
	goto loc_82CCB0C8;
loc_82CCB010:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19448
	ctx.r4.s64 = ctx.r11.s64 + -19448;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB020;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccb008
	if (!cr0.eq) goto loc_82CCB008;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19784
	ctx.r4.s64 = ctx.r11.s64 + -19784;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB038;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccb048
	if (cr0.eq) goto loc_82CCB048;
loc_82CCB040:
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x82ccb0c8
	goto loc_82CCB0C8;
loc_82CCB048:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19660
	ctx.r4.s64 = ctx.r11.s64 + -19660;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB058;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccb008
	if (!cr0.eq) goto loc_82CCB008;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19716
	ctx.r4.s64 = ctx.r11.s64 + -19716;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB070;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccb040
	if (!cr0.eq) goto loc_82CCB040;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19832
	ctx.r4.s64 = ctx.r11.s64 + -19832;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB088;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccb040
	if (!cr0.eq) goto loc_82CCB040;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,-19412
	ctx.r4.s64 = ctx.r11.s64 + -19412;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB0A0;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ccb040
	if (!cr0.eq) goto loc_82CCB040;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r11,11344
	ctx.r4.s64 = ctx.r11.s64 + 11344;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB0B8;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82ccb0c8
	if (!cr0.eq) goto loc_82CCB0C8;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82CCB0C8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb91e0
	ctx.lr = 0x82CCB0D8;
	sub_82CB91E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCB0E0"))) PPC_WEAK_FUNC(sub_82CCB0E0);
PPC_FUNC_IMPL(__imp__sub_82CCB0E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r5,30
	cr6.compare<uint32_t>(ctx.r5.u32, 30, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32248
	ctx.r12.s64 = -2113404928;
	// addi r12,r12,-31904
	ctx.r12.s64 = ctx.r12.s64 + -31904;
	// lbzx r0,r12,r5
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r5.u32);
	// lis r12,-32051
	ctx.r12.s64 = -2100494336;
	// nop 
	// addi r12,r12,-20208
	ctx.r12.s64 = ctx.r12.s64 + -20208;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r5.u32) {
	case 0:
		goto loc_82CCB110;
	case 1:
		goto loc_82CCB1E8;
	case 2:
		goto loc_82CCB1E8;
	case 3:
		goto loc_82CCB118;
	case 4:
		goto loc_82CCB120;
	case 5:
		goto loc_82CCB128;
	case 6:
		goto loc_82CCB130;
	case 7:
		goto loc_82CCB138;
	case 8:
		goto loc_82CCB140;
	case 9:
		goto loc_82CCB148;
	case 10:
		goto loc_82CCB150;
	case 11:
		goto loc_82CCB1E8;
	case 12:
		goto loc_82CCB158;
	case 13:
		goto loc_82CCB160;
	case 14:
		goto loc_82CCB168;
	case 15:
		goto loc_82CCB170;
	case 16:
		goto loc_82CCB178;
	case 17:
		goto loc_82CCB180;
	case 18:
		goto loc_82CCB1E8;
	case 19:
		goto loc_82CCB188;
	case 20:
		goto loc_82CCB190;
	case 21:
		goto loc_82CCB198;
	case 22:
		goto loc_82CCB1A0;
	case 23:
		goto loc_82CCB1A8;
	case 24:
		goto loc_82CCB1B0;
	case 25:
		goto loc_82CCB1B8;
	case 26:
		goto loc_82CCB1C0;
	case 27:
		goto loc_82CCB1C8;
	case 28:
		goto loc_82CCB1D0;
	case 29:
		goto loc_82CCB1D8;
	case 30:
		goto loc_82CCB1E0;
	default:
		return;
	}
loc_82CCB110:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82cc9b40
	sub_82CC9B40(ctx, base);
	return;
loc_82CCB118:
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x82cc9c88
	sub_82CC9C88(ctx, base);
	return;
loc_82CCB120:
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x82cc9e00
	sub_82CC9E00(ctx, base);
	return;
loc_82CCB128:
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82cc9f78
	sub_82CC9F78(ctx, base);
	return;
loc_82CCB130:
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x82cca0d8
	sub_82CCA0D8(ctx, base);
	return;
loc_82CCB138:
	// li r5,7
	ctx.r5.s64 = 7;
	// b 0x82cca238
	sub_82CCA238(ctx, base);
	return;
loc_82CCB140:
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x82cca3b0
	sub_82CCA3B0(ctx, base);
	return;
loc_82CCB148:
	// li r5,9
	ctx.r5.s64 = 9;
	// b 0x82cca510
	sub_82CCA510(ctx, base);
	return;
loc_82CCB150:
	// li r5,10
	ctx.r5.s64 = 10;
	// b 0x82cca680
	sub_82CCA680(ctx, base);
	return;
loc_82CCB158:
	// li r5,12
	ctx.r5.s64 = 12;
	// b 0x82cca840
	sub_82CCA840(ctx, base);
	return;
loc_82CCB160:
	// li r5,13
	ctx.r5.s64 = 13;
	// b 0x82cca9a0
	sub_82CCA9A0(ctx, base);
	return;
loc_82CCB168:
	// li r5,14
	ctx.r5.s64 = 14;
	// b 0x82ccab18
	sub_82CCAB18(ctx, base);
	return;
loc_82CCB170:
	// li r5,15
	ctx.r5.s64 = 15;
	// b 0x82ccac50
	sub_82CCAC50(ctx, base);
	return;
loc_82CCB178:
	// li r5,16
	ctx.r5.s64 = 16;
	// b 0x82ccadb0
	sub_82CCADB0(ctx, base);
	return;
loc_82CCB180:
	// li r5,17
	ctx.r5.s64 = 17;
	// b 0x82ccaeb8
	sub_82CCAEB8(ctx, base);
	return;
loc_82CCB188:
	// li r5,19
	ctx.r5.s64 = 19;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB190:
	// li r5,20
	ctx.r5.s64 = 20;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB198:
	// li r5,21
	ctx.r5.s64 = 21;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1A0:
	// li r5,22
	ctx.r5.s64 = 22;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1A8:
	// li r5,23
	ctx.r5.s64 = 23;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1B0:
	// li r5,24
	ctx.r5.s64 = 24;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1B8:
	// li r5,25
	ctx.r5.s64 = 25;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1C0:
	// li r5,26
	ctx.r5.s64 = 26;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1C8:
	// li r5,27
	ctx.r5.s64 = 27;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1D0:
	// li r5,28
	ctx.r5.s64 = 28;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1D8:
	// li r5,29
	ctx.r5.s64 = 29;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1E0:
	// li r5,30
	ctx.r5.s64 = 30;
	// b 0x82ccafd8
	sub_82CCAFD8(ctx, base);
	return;
loc_82CCB1E8:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CCB1EC"))) PPC_WEAK_FUNC(sub_82CCB1EC);
PPC_FUNC_IMPL(__imp__sub_82CCB1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCB1F0"))) PPC_WEAK_FUNC(sub_82CCB1F0);
PPC_FUNC_IMPL(__imp__sub_82CCB1F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CCB1F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x82cb9208
	ctx.lr = 0x82CCB210;
	sub_82CB9208(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CCB220;
	sub_821BA028(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r11,32624
	ctx.r5.s64 = ctx.r11.s64 + 32624;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCB234;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ccb25c
	if (cr6.eq) goto loc_82CCB25C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCB250;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CCB254:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82CCB25C:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ccb284
	if (!cr6.eq) goto loc_82CCB284;
loc_82CCB268:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82CCB26C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCB27C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccb254
	goto loc_82CCB254;
loc_82CCB284:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,32632
	ctx.r4.s64 = ctx.r11.s64 + 32632;
	// bl 0x8235dc18
	ctx.lr = 0x82CCB294;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccb2a4
	if (cr0.eq) goto loc_82CCB2A4;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ccb26c
	goto loc_82CCB26C;
loc_82CCB2A4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ccb0e0
	ctx.lr = 0x82CCB2B4;
	sub_82CCB0E0(ctx, base);
	// b 0x82ccb268
	goto loc_82CCB268;
}

__attribute__((alias("__imp__sub_82CCB2B8"))) PPC_WEAK_FUNC(sub_82CCB2B8);
PPC_FUNC_IMPL(__imp__sub_82CCB2B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CCB2C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82ccb2e4
	if (!cr6.eq) goto loc_82CCB2E4;
loc_82CCB2DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ccb348
	goto loc_82CCB348;
loc_82CCB2E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6208
	ctx.lr = 0x82CCB2EC;
	sub_82CB6208(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccb2dc
	if (cr0.eq) goto loc_82CCB2DC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x82CCB304;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb6870
	ctx.lr = 0x82CCB310;
	sub_82CB6870(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ccb1f0
	ctx.lr = 0x82CCB320;
	sub_82CCB1F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r11.u8);
	// bl 0x821babe8
	ctx.lr = 0x82CCB344;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CCB348:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CCB350"))) PPC_WEAK_FUNC(sub_82CCB350);
PPC_FUNC_IMPL(__imp__sub_82CCB350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CCB358;
	__savegprlr_14(ctx, base);
	// stwu r1,-784(r1)
	ea = -784 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r14,r4
	ctx.r14.u64 = ctx.r4.u64;
	// stw r5,820(r1)
	PPC_STORE_U32(ctx.r1.u32 + 820, ctx.r5.u32);
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// stw r6,828(r1)
	PPC_STORE_U32(ctx.r1.u32 + 828, ctx.r6.u32);
	// stw r7,836(r1)
	PPC_STORE_U32(ctx.r1.u32 + 836, ctx.r7.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r8,844(r1)
	PPC_STORE_U32(ctx.r1.u32 + 844, ctx.r8.u32);
	// bge cr6,0x82ccb398
	if (!cr6.lt) goto loc_82CCB398;
loc_82CCB37C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82CCB380:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CCB38C;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCB390:
	// addi r1,r1,784
	ctx.r1.s64 = ctx.r1.s64 + 784;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CCB398:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(ctx.r14.s32, 0, xer);
	// stb r11,0(r7)
	PPC_STORE_U8(ctx.r7.u32 + 0, ctx.r11.u8);
	// ble cr6,0x82ccb7a4
	if (!cr6.gt) goto loc_82CCB7A4;
	// lis r31,-32249
	ctx.r31.s64 = -2113470464;
	// addi r27,r3,120
	ctx.r27.s64 = ctx.r3.s64 + 120;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// lis r5,-32249
	ctx.r5.s64 = -2113470464;
	// lis r4,-32249
	ctx.r4.s64 = -2113470464;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r20,r31,13468
	ctx.r20.s64 = ctx.r31.s64 + 13468;
	// li r25,4
	ctx.r25.s64 = 4;
	// li r18,5
	ctx.r18.s64 = 5;
	// li r26,9
	ctx.r26.s64 = 9;
	// addi r17,r7,-15888
	ctx.r17.s64 = ctx.r7.s64 + -15888;
	// addi r24,r6,14224
	ctx.r24.s64 = ctx.r6.s64 + 14224;
	// addi r23,r5,14204
	ctx.r23.s64 = ctx.r5.s64 + 14204;
	// addi r22,r4,14184
	ctx.r22.s64 = ctx.r4.s64 + 14184;
	// addi r21,r3,-19580
	ctx.r21.s64 = ctx.r3.s64 + -19580;
	// addi r19,r8,-19992
	ctx.r19.s64 = ctx.r8.s64 + -19992;
	// addi r31,r9,-2320
	ctx.r31.s64 = ctx.r9.s64 + -2320;
	// addi r16,r10,11924
	ctx.r16.s64 = ctx.r10.s64 + 11924;
	// addi r15,r11,11920
	ctx.r15.s64 = ctx.r11.s64 + 11920;
loc_82CCB410:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x823936d8
	ctx.lr = 0x82CCB420;
	sub_823936D8(ctx, base);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8239b920
	ctx.lr = 0x82CCB42C;
	sub_8239B920(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8221ef40
	ctx.lr = 0x82CCB438;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(ctx.r14.s32, 0, xer);
	// ble cr6,0x82ccb490
	if (!cr6.gt) goto loc_82CCB490;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82CCB450;
	sub_821D1210(ctx, base);
	// addi r4,r1,488
	ctx.r4.s64 = ctx.r1.s64 + 488;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82360e18
	ctx.lr = 0x82CCB45C;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1300
	ctx.lr = 0x82CCB470;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x821babe8
	ctx.lr = 0x82CCB480;
	sub_821BABE8(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82CCB490;
	sub_821D1210(ctx, base);
loc_82CCB490:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821ba028
	ctx.lr = 0x82CCB49C;
	sub_821BA028(ctx, base);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// addi r3,r1,488
	ctx.r3.s64 = ctx.r1.s64 + 488;
	// bl 0x82c945b0
	ctx.lr = 0x82CCB4A8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82CCB4B8;
	sub_821BABE8(ctx, base);
	// lwz r11,464(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 464);
	// addi r10,r1,464
	ctx.r10.s64 = ctx.r1.s64 + 464;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r25
	ctx.r4.u64 = ctx.r11.u64 & ctx.r25.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCB4E0;
	sub_8235F458(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CCB4EC;
	sub_821BA028(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccb500
	if (!cr6.lt) goto loc_82CCB500;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82CCB500:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,828(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 828);
	// bl 0x82cb6238
	ctx.lr = 0x82CCB50C;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccb7ac
	if (!cr6.eq) goto loc_82CCB7AC;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccb7ac
	if (cr6.eq) goto loc_82CCB7AC;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCB52C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccb554
	if (cr0.eq) goto loc_82CCB554;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccb548
	if (!cr6.lt) goto loc_82CCB548;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CCB548:
	// bl 0x82922260
	ctx.lr = 0x82CCB54C;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82ccb558
	goto loc_82CCB558;
loc_82CCB554:
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82CCB558:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82ccb7ac
	if (cr6.eq) goto loc_82CCB7AC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CCB56C;
	sub_821BA028(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CCB578;
	sub_821BA028(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821ba028
	ctx.lr = 0x82CCB584;
	sub_821BA028(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x82CCB590;
	sub_821BA028(ctx, base);
	// addi r11,r1,316
	ctx.r11.s64 = ctx.r1.s64 + 316;
	// addi r10,r1,256
	ctx.r10.s64 = ctx.r1.s64 + 256;
	// stw r19,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r19.u32);
	// addi r29,r27,-120
	ctx.r29.s64 = ctx.r27.s64 + -120;
	// stw r20,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r20.u32);
	// addi r9,r1,348
	ctx.r9.s64 = ctx.r1.s64 + 348;
	// stw r10,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r10.u32);
	// stw r29,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r29.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r18,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r18.u32);
	// li r7,8
	ctx.r7.s64 = 8;
	// stw r25,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r25.u32);
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// stw r26,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r26.u32);
	// addi r10,r1,380
	ctx.r10.s64 = ctx.r1.s64 + 380;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// stw r8,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r8.u32);
	// addi r11,r27,-8
	ctx.r11.s64 = ctx.r27.s64 + -8;
	// stw r21,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r21.u32);
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// stw r27,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r27.u32);
	// addi r8,r1,388
	ctx.r8.s64 = ctx.r1.s64 + 388;
	// stw r7,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r7.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stw r22,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r22.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r26,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r26.u32);
	// stw r6,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r6.u32);
	// stw r30,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r30.u32);
	// stw r23,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r23.u32);
	// stw r18,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r18.u32);
	// stw r11,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r11.u32);
	// stw r25,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r25.u32);
	// stw r24,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r24.u32);
	// stw r26,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r26.u32);
	// stw r5,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r5.u32);
	// stw r30,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r30.u32);
	// stw r30,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r30.u32);
	// stw r30,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r30.u32);
	// stw r30,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r30.u32);
	// stw r30,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r30.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCB638;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccb7d8
	if (cr0.eq) goto loc_82CCB7D8;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// ld r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// bl 0x82391368
	ctx.lr = 0x82CCB64C;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ccb670
	if (!cr0.eq) goto loc_82CCB670;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821bb018
	ctx.lr = 0x82CCB664;
	sub_821BB018(ctx, base);
	// lwz r11,836(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 836);
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// b 0x82ccb678
	goto loc_82CCB678;
loc_82CCB670:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccb7d8
	if (cr6.eq) goto loc_82CCB7D8;
loc_82CCB678:
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82c9f768
	ctx.lr = 0x82CCB684;
	sub_82C9F768(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ccb6a0
	if (!cr6.eq) goto loc_82CCB6A0;
	// lwz r11,844(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 844);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
loc_82CCB6A0:
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccb6b4
	if (!cr6.lt) goto loc_82CCB6B4;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CCB6B4:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r27,-116
	ctx.r3.s64 = ctx.r27.s64 + -116;
	// bl 0x82a11f80
	ctx.lr = 0x82CCB6C0;
	sub_82A11F80(ctx, base);
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r4,224(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccb6d4
	if (!cr6.lt) goto loc_82CCB6D4;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
loc_82CCB6D4:
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82391160
	ctx.lr = 0x82CCB6DC;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccb7d8
	if (cr6.eq) goto loc_82CCB7D8;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// stw r3,-12(r27)
	PPC_STORE_U32(ctx.r27.u32 + -12, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccb6fc
	if (!cr6.lt) goto loc_82CCB6FC;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CCB6FC:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CCB704;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccb858
	if (cr6.eq) goto loc_82CCB858;
	// stw r3,-4(r27)
	PPC_STORE_U32(ctx.r27.u32 + -4, ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCB718;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCB720;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCB730;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CCB740;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCB750;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCB760;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCB770;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCB780;
	sub_821BABE8(ctx, base);
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82392700
	ctx.lr = 0x82CCB788;
	sub_82392700(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r29,820(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 820);
	// addi r27,r27,128
	ctx.r27.s64 = ctx.r27.s64 + 128;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmpw cr6,r11,r14
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r14.s32, xer);
	// blt cr6,0x82ccb410
	if (cr6.lt) goto loc_82CCB410;
loc_82CCB7A4:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82ccb8d4
	goto loc_82CCB8D4;
loc_82CCB7AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCB7BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCB7CC;
	sub_821BABE8(ctx, base);
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82392700
	ctx.lr = 0x82CCB7D4;
	sub_82392700(ctx, base);
	// b 0x82ccb37c
	goto loc_82CCB37C;
loc_82CCB7D8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCB7E0;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCB7E8;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCB7F8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CCB808;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCB818;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCB828;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCB838;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCB848;
	sub_821BABE8(ctx, base);
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82392700
	ctx.lr = 0x82CCB850;
	sub_82392700(ctx, base);
	// lwz r3,820(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 820);
	// b 0x82ccb380
	goto loc_82CCB380;
loc_82CCB858:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCB860;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCB868;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCB878;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CCB888;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCB898;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCB8A8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCB8B8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCB8C8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82392700
	ctx.lr = 0x82CCB8D0;
	sub_82392700(ctx, base);
	// lwz r29,820(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 820);
loc_82CCB8D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCB8E4;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82ccb390
	goto loc_82CCB390;
}

__attribute__((alias("__imp__sub_82CCB8EC"))) PPC_WEAK_FUNC(sub_82CCB8EC);
PPC_FUNC_IMPL(__imp__sub_82CCB8EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCB8F0"))) PPC_WEAK_FUNC(sub_82CCB8F0);
PPC_FUNC_IMPL(__imp__sub_82CCB8F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x82CCB8F8;
	__savegprlr_16(ctx, base);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// mr r17,r5
	ctx.r17.u64 = ctx.r5.u64;
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccb92c
	if (!cr6.lt) goto loc_82CCB92C;
loc_82CCB910:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCB920;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCB924:
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
loc_82CCB92C:
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// mr r19,r26
	ctx.r19.u64 = ctx.r26.u64;
	// ble cr6,0x82ccbf4c
	if (!cr6.gt) goto loc_82CCBF4C;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r27,r3,333
	ctx.r27.s64 = ctx.r3.s64 + 333;
	// li r21,-1
	ctx.r21.s64 = -1;
	// li r22,4
	ctx.r22.s64 = 4;
	// addi r25,r11,-28360
	ctx.r25.s64 = ctx.r11.s64 + -28360;
	// addi r20,r10,-10908
	ctx.r20.s64 = ctx.r10.s64 + -10908;
	// addi r29,r9,-2320
	ctx.r29.s64 = ctx.r9.s64 + -2320;
	// addi r24,r8,11924
	ctx.r24.s64 = ctx.r8.s64 + 11924;
	// addi r23,r7,11920
	ctx.r23.s64 = ctx.r7.s64 + 11920;
loc_82CCB970:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x823936d8
	ctx.lr = 0x82CCB980;
	sub_823936D8(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x8239b920
	ctx.lr = 0x82CCB98C;
	sub_8239B920(ctx, base);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8221ef40
	ctx.lr = 0x82CCB998;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// ble cr6,0x82ccb9f0
	if (!cr6.gt) goto loc_82CCB9F0;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82CCB9B0;
	sub_821D1210(ctx, base);
	// addi r4,r1,648
	ctx.r4.s64 = ctx.r1.s64 + 648;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82360e18
	ctx.lr = 0x82CCB9BC;
	sub_82360E18(ctx, base);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1300
	ctx.lr = 0x82CCB9D0;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821babe8
	ctx.lr = 0x82CCB9E0;
	sub_821BABE8(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82CCB9F0;
	sub_821D1210(ctx, base);
loc_82CCB9F0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821ba028
	ctx.lr = 0x82CCB9FC;
	sub_821BA028(ctx, base);
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// addi r3,r1,648
	ctx.r3.s64 = ctx.r1.s64 + 648;
	// bl 0x82c945b0
	ctx.lr = 0x82CCBA08;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821babe8
	ctx.lr = 0x82CCBA18;
	sub_821BABE8(ctx, base);
	// lwz r10,624(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 624);
	// addi r11,r1,624
	ctx.r11.s64 = ctx.r1.s64 + 624;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r22
	ctx.r4.u64 = ctx.r11.u64 & ctx.r22.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCBA40;
	sub_8235F458(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CCBA4C;
	sub_821BA028(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccba60
	if (!cr6.lt) goto loc_82CCBA60;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82CCBA60:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCBA6C;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccbfb4
	if (!cr6.eq) goto loc_82CCBFB4;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccbfb4
	if (cr6.eq) goto loc_82CCBFB4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCBA8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccbab4
	if (cr0.eq) goto loc_82CCBAB4;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbaa8
	if (!cr6.lt) goto loc_82CCBAA8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CCBAA8:
	// bl 0x82922260
	ctx.lr = 0x82CCBAAC;
	sub_82922260(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82ccbab8
	goto loc_82CCBAB8;
loc_82CCBAB4:
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
loc_82CCBAB8:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82ccbfb4
	if (cr6.eq) goto loc_82CCBFB4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CCBACC;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CCBAD8;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821ba028
	ctx.lr = 0x82CCBAE4;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CCBAF0;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821ba028
	ctx.lr = 0x82CCBAFC;
	sub_821BA028(ctx, base);
	// addi r11,r1,452
	ctx.r11.s64 = ctx.r1.s64 + 452;
	// stw r26,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r26.u32);
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// stw r26,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r26.u32);
	// stw r26,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r26.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCBB1C;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccbf54
	if (cr0.eq) goto loc_82CCBF54;
	// lwz r11,276(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lwz r4,256(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbb38
	if (!cr6.lt) goto loc_82CCBB38;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
loc_82CCBB38:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82cb1910
	ctx.lr = 0x82CCBB40;
	sub_82CB1910(ctx, base);
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r4,320(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbb54
	if (!cr6.lt) goto loc_82CCBB54;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
loc_82CCBB54:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82cb1910
	ctx.lr = 0x82CCBB5C;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCBB60;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccbbe8
	if (cr0.eq) goto loc_82CCBBE8;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// stw r26,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r26.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// bge cr6,0x82ccbb80
	if (!cr6.lt) goto loc_82CCBB80;
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
loc_82CCBB80:
	// stb r26,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r26.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCBB90;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCBB98:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ccbb98
	if (!cr6.eq) goto loc_82CCBB98;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCBBBC;
	sub_821BB018(ctx, base);
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// stw r26,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r26.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// bge cr6,0x82ccbbd4
	if (!cr6.lt) goto loc_82CCBBD4;
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_82CCBBD4:
	// stb r26,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r26.u8);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821bb018
	ctx.lr = 0x82CCBBE8;
	sub_821BB018(ctx, base);
loc_82CCBBE8:
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbbfc
	if (!cr6.lt) goto loc_82CCBBFC;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CCBBFC:
	// addi r31,r27,-247
	ctx.r31.s64 = ctx.r27.s64 + -247;
	// li r5,77
	ctx.r5.s64 = 77;
	// addi r3,r31,-78
	ctx.r3.s64 = ctx.r31.s64 + -78;
	// bl 0x82a11f80
	ctx.lr = 0x82CCBC0C;
	sub_82A11F80(ctx, base);
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbc20
	if (!cr6.lt) goto loc_82CCBC20;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CCBC20:
	// li r5,245
	ctx.r5.s64 = 245;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CCBC2C;
	sub_82A11F80(ctx, base);
	// lwz r11,308(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r4,288(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbc40
	if (!cr6.lt) goto loc_82CCBC40;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
loc_82CCBC40:
	// li r5,29
	ctx.r5.s64 = 29;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CCBC4C;
	sub_82A11F80(ctx, base);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82CCBC50:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ccbc50
	if (!cr6.eq) goto loc_82CCBC50;
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccbc7c
	if (cr0.eq) goto loc_82CCBC7C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-1(r27)
	PPC_STORE_U8(ctx.r27.u32 + -1, ctx.r11.u8);
	// b 0x82ccbc80
	goto loc_82CCBC80;
loc_82CCBC7C:
	// stb r26,-1(r27)
	PPC_STORE_U8(ctx.r27.u32 + -1, ctx.r26.u8);
loc_82CCBC80:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// addi r30,r27,-333
	ctx.r30.s64 = ctx.r27.s64 + -333;
loc_82CCBC88:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x823936d8
	ctx.lr = 0x82CCBC98;
	sub_823936D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x8239b920
	ctx.lr = 0x82CCBCA4;
	sub_8239B920(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8221ef40
	ctx.lr = 0x82CCBCB0;
	sub_8221EF40(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821d1210
	ctx.lr = 0x82CCBCC0;
	sub_821D1210(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821d1210
	ctx.lr = 0x82CCBCD0;
	sub_821D1210(ctx, base);
	// addi r4,r1,824
	ctx.r4.s64 = ctx.r1.s64 + 824;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82360e18
	ctx.lr = 0x82CCBCDC;
	sub_82360E18(ctx, base);
	// mr r6,r21
	ctx.r6.u64 = ctx.r21.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821d1300
	ctx.lr = 0x82CCBCF0;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x821babe8
	ctx.lr = 0x82CCBD00;
	sub_821BABE8(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821d1210
	ctx.lr = 0x82CCBD10;
	sub_821D1210(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821ba028
	ctx.lr = 0x82CCBD1C;
	sub_821BA028(ctx, base);
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,824
	ctx.r3.s64 = ctx.r1.s64 + 824;
	// bl 0x82c945b0
	ctx.lr = 0x82CCBD28;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x82CCBD38;
	sub_821BABE8(ctx, base);
	// lwz r11,800(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	// addi r10,r1,800
	ctx.r10.s64 = ctx.r1.s64 + 800;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r22
	ctx.r4.u64 = ctx.r11.u64 & ctx.r22.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCBD60;
	sub_8235F458(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821ba028
	ctx.lr = 0x82CCBD6C;
	sub_821BA028(ctx, base);
	// lwz r11,244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r5,224(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbd80
	if (!cr6.lt) goto loc_82CCBD80;
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
loc_82CCBD80:
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCBD8C;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccbfe0
	if (!cr6.eq) goto loc_82CCBFE0;
	// lwz r11,400(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccbfe0
	if (cr6.eq) goto loc_82CCBFE0;
	// lwz r11,404(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	// lwz r4,384(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbdb8
	if (!cr6.lt) goto loc_82CCBDB8;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
loc_82CCBDB8:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CCBDC0;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccbfe0
	if (cr6.eq) goto loc_82CCBFE0;
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// add r10,r30,r31
	ctx.r10.u64 = ctx.r30.u64 + ctx.r31.u64;
	// subfe r11,r11,r3
	temp.u8 = (~ctx.r11.u32 + ctx.r3.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// stb r11,496(r10)
	PPC_STORE_U8(ctx.r10.u32 + 496, ctx.r11.u8);
	// bl 0x821babe8
	ctx.lr = 0x82CCBDE8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CCBDF8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82392700
	ctx.lr = 0x82CCBE00;
	sub_82392700(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(ctx.r31.s32, 7, xer);
	// blt cr6,0x82ccbc88
	if (cr6.lt) goto loc_82CCBC88;
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r4,352(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccbe20
	if (!cr6.lt) goto loc_82CCBE20;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
loc_82CCBE20:
	// li r3,99
	ctx.r3.s64 = 99;
	// bl 0x82391160
	ctx.lr = 0x82CCBE28;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccc03c
	if (cr6.eq) goto loc_82CCC03C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x8221ef40
	ctx.lr = 0x82CCBE3C;
	sub_8221EF40(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821d1210
	ctx.lr = 0x82CCBE4C;
	sub_821D1210(ctx, base);
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// stb r26,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r26.u8);
	// stb r26,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r26.u8);
	// bl 0x8221ef40
	ctx.lr = 0x82CCBE60;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r27,35
	ctx.r3.s64 = ctx.r27.s64 + 35;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// addi r7,r1,81
	ctx.r7.s64 = ctx.r1.s64 + 81;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// bl 0x82ccb350
	ctx.lr = 0x82CCBE7C;
	sub_82CCB350(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccc050
	if (cr0.eq) goto loc_82CCC050;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821babe8
	ctx.lr = 0x82CCBE94;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCBE9C;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCBEA4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCBEB4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCBEC4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82CCBED4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCBEE4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCBEF4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCBF04;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCBF14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCBF24;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCBF34;
	sub_821BABE8(ctx, base);
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82392700
	ctx.lr = 0x82CCBF3C;
	sub_82392700(ctx, base);
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// addi r27,r27,560
	ctx.r27.s64 = ctx.r27.s64 + 560;
	// cmpw cr6,r19,r18
	cr6.compare<int32_t>(ctx.r19.s32, ctx.r18.s32, xer);
	// blt cr6,0x82ccb970
	if (cr6.lt) goto loc_82CCB970;
loc_82CCBF4C:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ccc10c
	goto loc_82CCC10C;
loc_82CCBF54:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCBF5C;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCBF64;
	sub_821B0060(ctx, base);
loc_82CCBF64:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82CCBF74;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCBF84;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCBF94;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCBFA4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCBFB4;
	sub_821BABE8(ctx, base);
loc_82CCBFB4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCBFC4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCBFD4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82392700
	ctx.lr = 0x82CCBFDC;
	sub_82392700(ctx, base);
	// b 0x82ccb910
	goto loc_82CCB910;
loc_82CCBFE0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCBFE8;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCBFF0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CCC000;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CCC010;
	sub_821BABE8(ctx, base);
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82392700
	ctx.lr = 0x82CCC018;
	sub_82392700(ctx, base);
loc_82CCC018:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCC028;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCC038;
	sub_821BABE8(ctx, base);
	// b 0x82ccbf64
	goto loc_82CCBF64;
loc_82CCC03C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCC044;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCC04C;
	sub_821B0060(ctx, base);
	// b 0x82ccc018
	goto loc_82CCC018;
loc_82CCC050:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCC058;
	sub_82922350(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCC060;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821babe8
	ctx.lr = 0x82CCC070;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCC080;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCC090;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82CCC0A0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCC0B0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCC0C0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCC0D0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCC0E0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCC0F0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCC100;
	sub_821BABE8(ctx, base);
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82392700
	ctx.lr = 0x82CCC108;
	sub_82392700(ctx, base);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CCC10C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCC11C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccb924
	goto loc_82CCB924;
}

__attribute__((alias("__imp__sub_82CCC124"))) PPC_WEAK_FUNC(sub_82CCC124);
PPC_FUNC_IMPL(__imp__sub_82CCC124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCC128"))) PPC_WEAK_FUNC(sub_82CCC128);
PPC_FUNC_IMPL(__imp__sub_82CCC128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CCC130;
	__savegprlr_14(ctx, base);
	// stwu r1,-1312(r1)
	ea = -1312 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,1340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1340, ctx.r4.u32);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// stw r5,1348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1348, ctx.r5.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r6,1356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1356, ctx.r6.u32);
	// bge cr6,0x82ccc168
	if (!cr6.lt) goto loc_82CCC168;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
loc_82CCC150:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CCC15C;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCC160:
	// addi r1,r1,1312
	ctx.r1.s64 = ctx.r1.s64 + 1312;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CCC168:
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// ble cr6,0x82ccc9fc
	if (!cr6.gt) goto loc_82CCC9FC;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r23,-32246
	ctx.r23.s64 = -2113273856;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lis r22,-32248
	ctx.r22.s64 = -2113404928;
	// lis r21,-32248
	ctx.r21.s64 = -2113404928;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r10,r23,-10908
	ctx.r10.s64 = ctx.r23.s64 + -10908;
	// lis r20,-32248
	ctx.r20.s64 = -2113404928;
	// lis r19,-32248
	ctx.r19.s64 = -2113404928;
	// stw r10,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r10.u32);
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r23,r22,-31616
	ctx.r23.s64 = ctx.r22.s64 + -31616;
	// lis r29,-32248
	ctx.r29.s64 = -2113404928;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lis r18,-32248
	ctx.r18.s64 = -2113404928;
	// addi r22,r21,-31788
	ctx.r22.s64 = ctx.r21.s64 + -31788;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r17,-32248
	ctx.r17.s64 = -2113404928;
	// addi r21,r20,-31636
	ctx.r21.s64 = ctx.r20.s64 + -31636;
	// addi r31,r24,-15888
	ctx.r31.s64 = ctx.r24.s64 + -15888;
	// addi r29,r29,-31668
	ctx.r29.s64 = ctx.r29.s64 + -31668;
	// lis r16,-32248
	ctx.r16.s64 = -2113404928;
	// stw r31,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r31.u32);
	// addi r20,r19,-31656
	ctx.r20.s64 = ctx.r19.s64 + -31656;
	// stw r29,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r29.u32);
	// addi r11,r11,11920
	ctx.r11.s64 = ctx.r11.s64 + 11920;
	// addi r30,r3,240
	ctx.r30.s64 = ctx.r3.s64 + 240;
	// lis r15,-32249
	ctx.r15.s64 = -2113470464;
	// stw r11,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r11.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lis r25,-32249
	ctx.r25.s64 = -2113470464;
	// lis r26,-32248
	ctx.r26.s64 = -2113404928;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r19,r18,-31688
	ctx.r19.s64 = ctx.r18.s64 + -31688;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r14,-32248
	ctx.r14.s64 = -2113404928;
	// lis r3,-32249
	ctx.r3.s64 = -2113470464;
	// lis r4,-32249
	ctx.r4.s64 = -2113470464;
	// lis r5,-32249
	ctx.r5.s64 = -2113470464;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r18,r17,-31704
	ctx.r18.s64 = ctx.r17.s64 + -31704;
	// addi r17,r16,-31724
	ctx.r17.s64 = ctx.r16.s64 + -31724;
	// addi r31,r25,17180
	ctx.r31.s64 = ctx.r25.s64 + 17180;
	// addi r29,r26,-31736
	ctx.r29.s64 = ctx.r26.s64 + -31736;
	// addi r16,r15,17248
	ctx.r16.s64 = ctx.r15.s64 + 17248;
	// stw r31,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r31.u32);
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// stw r29,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r29.u32);
	// addi r3,r3,14036
	ctx.r3.s64 = ctx.r3.s64 + 14036;
	// addi r4,r4,11380
	ctx.r4.s64 = ctx.r4.s64 + 11380;
	// addi r5,r5,8980
	ctx.r5.s64 = ctx.r5.s64 + 8980;
	// stw r3,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r3.u32);
	// addi r6,r6,14112
	ctx.r6.s64 = ctx.r6.s64 + 14112;
	// stw r4,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r4.u32);
	// addi r7,r7,14124
	ctx.r7.s64 = ctx.r7.s64 + 14124;
	// stw r5,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r5.u32);
	// addi r8,r8,14088
	ctx.r8.s64 = ctx.r8.s64 + 14088;
	// stw r6,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r6.u32);
	// addi r10,r10,11924
	ctx.r10.s64 = ctx.r10.s64 + 11924;
	// stw r7,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r7.u32);
	// addi r15,r14,-31756
	ctx.r15.s64 = ctx.r14.s64 + -31756;
	// stw r8,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r8.u32);
	// addi r14,r11,-17600
	ctx.r14.s64 = ctx.r11.s64 + -17600;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r10,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r10.u32);
	// li r31,4
	ctx.r31.s64 = 4;
	// li r27,9
	ctx.r27.s64 = 9;
	// addi r24,r11,17156
	ctx.r24.s64 = ctx.r11.s64 + 17156;
	// addi r29,r9,-2320
	ctx.r29.s64 = ctx.r9.s64 + -2320;
loc_82CCC2A0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x823936d8
	ctx.lr = 0x82CCC2B0;
	sub_823936D8(ctx, base);
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x8239b920
	ctx.lr = 0x82CCC2BC;
	sub_8239B920(ctx, base);
	// lwz r26,1348(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1348);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82CCC2CC;
	sub_8221EF40(ctx, base);
	// lwz r11,1340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1340);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82ccc328
	if (!cr6.gt) goto loc_82CCC328;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,304(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82CCC2E8;
	sub_821D1210(ctx, base);
	// addi r4,r1,1016
	ctx.r4.s64 = ctx.r1.s64 + 1016;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82360e18
	ctx.lr = 0x82CCC2F4;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,960
	ctx.r4.s64 = ctx.r1.s64 + 960;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1300
	ctx.lr = 0x82CCC308;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x821babe8
	ctx.lr = 0x82CCC318;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,292(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// bl 0x821d1210
	ctx.lr = 0x82CCC328;
	sub_821D1210(ctx, base);
loc_82CCC328:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x821ba028
	ctx.lr = 0x82CCC334;
	sub_821BA028(ctx, base);
	// addi r4,r1,928
	ctx.r4.s64 = ctx.r1.s64 + 928;
	// addi r3,r1,1016
	ctx.r3.s64 = ctx.r1.s64 + 1016;
	// bl 0x82c945b0
	ctx.lr = 0x82CCC340;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x821babe8
	ctx.lr = 0x82CCC350;
	sub_821BABE8(ctx, base);
	// lwz r11,992(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 992);
	// addi r10,r1,992
	ctx.r10.s64 = ctx.r1.s64 + 992;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 & ctx.r31.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCC378;
	sub_8235F458(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CCC384;
	sub_821BA028(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc398
	if (!cr6.lt) goto loc_82CCC398;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82CCC398:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,1356(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1356);
	// bl 0x82cb6238
	ctx.lr = 0x82CCC3A4;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccca04
	if (!cr6.eq) goto loc_82CCCA04;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccca04
	if (cr6.eq) goto loc_82CCCA04;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCC3C4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccc3ec
	if (cr0.eq) goto loc_82CCC3EC;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc3e0
	if (!cr6.lt) goto loc_82CCC3E0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CCC3E0:
	// bl 0x82922260
	ctx.lr = 0x82CCC3E4;
	sub_82922260(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// b 0x82ccc3f0
	goto loc_82CCC3F0;
loc_82CCC3EC:
	// mr r25,r28
	ctx.r25.u64 = ctx.r28.u64;
loc_82CCC3F0:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x82ccca04
	if (cr6.eq) goto loc_82CCCA04;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x82CCC404;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821ba028
	ctx.lr = 0x82CCC410;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821ba028
	ctx.lr = 0x82CCC41C;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821ba028
	ctx.lr = 0x82CCC428;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CCC434;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821ba028
	ctx.lr = 0x82CCC440;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821ba028
	ctx.lr = 0x82CCC44C;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821ba028
	ctx.lr = 0x82CCC458;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821ba028
	ctx.lr = 0x82CCC464;
	sub_821BA028(ctx, base);
	// lwz r10,300(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	// lwz r9,224(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	// addi r8,r1,620
	ctx.r8.s64 = ctx.r1.s64 + 620;
	// lwz r7,232(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r6,r30,-240
	ctx.r6.s64 = ctx.r30.s64 + -240;
	// stw r31,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r31.u32);
	// addi r5,r1,416
	ctx.r5.s64 = ctx.r1.s64 + 416;
	// stw r11,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r11.u32);
	// addi r4,r1,636
	ctx.r4.s64 = ctx.r1.s64 + 636;
	// stw r10,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r10.u32);
	// stw r6,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r6.u32);
	// addi r10,r1,512
	ctx.r10.s64 = ctx.r1.s64 + 512;
	// stw r9,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r9.u32);
	// addi r9,r1,652
	ctx.r9.s64 = ctx.r1.s64 + 652;
	// stw r5,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r5.u32);
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// stw r27,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r27.u32);
	// addi r5,r1,668
	ctx.r5.s64 = ctx.r1.s64 + 668;
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r28.u32);
	// lwz r3,240(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// addi r26,r1,384
	ctx.r26.s64 = ctx.r1.s64 + 384;
	// stw r7,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r7.u32);
	// addi r7,r30,-116
	ctx.r7.s64 = ctx.r30.s64 + -116;
	// stw r10,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r10.u32);
	// addi r8,r1,700
	ctx.r8.s64 = ctx.r1.s64 + 700;
	// stw r27,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r27.u32);
	// addi r10,r1,732
	ctx.r10.s64 = ctx.r1.s64 + 732;
	// std r23,576(r1)
	PPC_STORE_U64(ctx.r1.u32 + 576, ctx.r23.u64);
	// stw r28,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r28.u32);
	// lwz r23,228(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// stw r6,648(r1)
	PPC_STORE_U32(ctx.r1.u32 + 648, ctx.r6.u32);
	// lwz r6,288(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 288);
	// lwz r4,236(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// stw r3,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r3.u32);
	// stw r27,644(r1)
	PPC_STORE_U32(ctx.r1.u32 + 644, ctx.r27.u32);
	// stw r28,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r28.u32);
	// std r29,584(r1)
	PPC_STORE_U64(ctx.r1.u32 + 584, ctx.r29.u64);
	// addi r29,r1,256
	ctx.r29.s64 = ctx.r1.s64 + 256;
	// stw r23,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r23.u32);
	// stw r27,660(r1)
	PPC_STORE_U32(ctx.r1.u32 + 660, ctx.r27.u32);
	// stw r26,664(r1)
	PPC_STORE_U32(ctx.r1.u32 + 664, ctx.r26.u32);
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r28.u32);
	// stw r6,672(r1)
	PPC_STORE_U32(ctx.r1.u32 + 672, ctx.r6.u32);
	// stw r11,676(r1)
	PPC_STORE_U32(ctx.r1.u32 + 676, ctx.r11.u32);
	// stw r7,680(r1)
	PPC_STORE_U32(ctx.r1.u32 + 680, ctx.r7.u32);
	// stw r31,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, ctx.r31.u32);
	// stw r4,688(r1)
	PPC_STORE_U32(ctx.r1.u32 + 688, ctx.r4.u32);
	// stw r27,692(r1)
	PPC_STORE_U32(ctx.r1.u32 + 692, ctx.r27.u32);
	// stw r29,696(r1)
	PPC_STORE_U32(ctx.r1.u32 + 696, ctx.r29.u32);
	// addi r26,r30,280
	ctx.r26.s64 = ctx.r30.s64 + 280;
	// lwz r9,296(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	// lwz r7,244(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// addi r6,r1,748
	ctx.r6.s64 = ctx.r1.s64 + 748;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// addi r5,r1,796
	ctx.r5.s64 = ctx.r1.s64 + 796;
	// stw r28,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r28.u32);
	// addi r8,r1,448
	ctx.r8.s64 = ctx.r1.s64 + 448;
	// stw r11,708(r1)
	PPC_STORE_U32(ctx.r1.u32 + 708, ctx.r11.u32);
	// stw r9,704(r1)
	PPC_STORE_U32(ctx.r1.u32 + 704, ctx.r9.u32);
	// addi r11,r1,320
	ctx.r11.s64 = ctx.r1.s64 + 320;
	// stw r7,720(r1)
	PPC_STORE_U32(ctx.r1.u32 + 720, ctx.r7.u32);
	// addi r4,r30,256
	ctx.r4.s64 = ctx.r30.s64 + 256;
	// stw r8,728(r1)
	PPC_STORE_U32(ctx.r1.u32 + 728, ctx.r8.u32);
	// addi r9,r30,260
	ctx.r9.s64 = ctx.r30.s64 + 260;
	// stw r30,712(r1)
	PPC_STORE_U32(ctx.r1.u32 + 712, ctx.r30.u32);
	// addi r7,r1,480
	ctx.r7.s64 = ctx.r1.s64 + 480;
	// stw r31,716(r1)
	PPC_STORE_U32(ctx.r1.u32 + 716, ctx.r31.u32);
	// li r23,6
	ctx.r23.s64 = 6;
	// stw r27,724(r1)
	PPC_STORE_U32(ctx.r1.u32 + 724, ctx.r27.u32);
	// addi r3,r1,916
	ctx.r3.s64 = ctx.r1.s64 + 916;
	// stw r28,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r28.u32);
	// stw r11,744(r1)
	PPC_STORE_U32(ctx.r1.u32 + 744, ctx.r11.u32);
	// addi r10,r30,272
	ctx.r10.s64 = ctx.r30.s64 + 272;
	// stw r24,736(r1)
	PPC_STORE_U32(ctx.r1.u32 + 736, ctx.r24.u32);
	// addi r8,r30,268
	ctx.r8.s64 = ctx.r30.s64 + 268;
	// stw r27,740(r1)
	PPC_STORE_U32(ctx.r1.u32 + 740, ctx.r27.u32);
	// addi r29,r30,276
	ctx.r29.s64 = ctx.r30.s64 + 276;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// stw r4,760(r1)
	PPC_STORE_U32(ctx.r1.u32 + 760, ctx.r4.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// stw r14,752(r1)
	PPC_STORE_U32(ctx.r1.u32 + 752, ctx.r14.u32);
	// addi r11,r30,284
	ctx.r11.s64 = ctx.r30.s64 + 284;
	// stw r31,756(r1)
	PPC_STORE_U32(ctx.r1.u32 + 756, ctx.r31.u32);
	// addi r6,r30,288
	ctx.r6.s64 = ctx.r30.s64 + 288;
	// stw r31,764(r1)
	PPC_STORE_U32(ctx.r1.u32 + 764, ctx.r31.u32);
	// addi r26,r30,-112
	ctx.r26.s64 = ctx.r30.s64 + -112;
	// stw r15,768(r1)
	PPC_STORE_U32(ctx.r1.u32 + 768, ctx.r15.u32);
	// stw r31,772(r1)
	PPC_STORE_U32(ctx.r1.u32 + 772, ctx.r31.u32);
	// stw r9,776(r1)
	PPC_STORE_U32(ctx.r1.u32 + 776, ctx.r9.u32);
	// stw r31,780(r1)
	PPC_STORE_U32(ctx.r1.u32 + 780, ctx.r31.u32);
	// stw r16,784(r1)
	PPC_STORE_U32(ctx.r1.u32 + 784, ctx.r16.u32);
	// stw r27,788(r1)
	PPC_STORE_U32(ctx.r1.u32 + 788, ctx.r27.u32);
	// stw r7,792(r1)
	PPC_STORE_U32(ctx.r1.u32 + 792, ctx.r7.u32);
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r28.u32);
	// stw r10,824(r1)
	PPC_STORE_U32(ctx.r1.u32 + 824, ctx.r10.u32);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// ld r23,576(r1)
	ctx.r23.u64 = PPC_LOAD_U64(ctx.r1.u32 + 576);
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r17,800(r1)
	PPC_STORE_U32(ctx.r1.u32 + 800, ctx.r17.u32);
	// stw r31,804(r1)
	PPC_STORE_U32(ctx.r1.u32 + 804, ctx.r31.u32);
	// stw r8,808(r1)
	PPC_STORE_U32(ctx.r1.u32 + 808, ctx.r8.u32);
	// stw r31,812(r1)
	PPC_STORE_U32(ctx.r1.u32 + 812, ctx.r31.u32);
	// stw r18,816(r1)
	PPC_STORE_U32(ctx.r1.u32 + 816, ctx.r18.u32);
	// stw r31,820(r1)
	PPC_STORE_U32(ctx.r1.u32 + 820, ctx.r31.u32);
	// stw r31,828(r1)
	PPC_STORE_U32(ctx.r1.u32 + 828, ctx.r31.u32);
	// stw r19,832(r1)
	PPC_STORE_U32(ctx.r1.u32 + 832, ctx.r19.u32);
	// stw r31,836(r1)
	PPC_STORE_U32(ctx.r1.u32 + 836, ctx.r31.u32);
	// stw r29,840(r1)
	PPC_STORE_U32(ctx.r1.u32 + 840, ctx.r29.u32);
	// stw r31,844(r1)
	PPC_STORE_U32(ctx.r1.u32 + 844, ctx.r31.u32);
	// stw r20,848(r1)
	PPC_STORE_U32(ctx.r1.u32 + 848, ctx.r20.u32);
	// stw r31,852(r1)
	PPC_STORE_U32(ctx.r1.u32 + 852, ctx.r31.u32);
	// stw r10,856(r1)
	PPC_STORE_U32(ctx.r1.u32 + 856, ctx.r10.u32);
	// stw r31,860(r1)
	PPC_STORE_U32(ctx.r1.u32 + 860, ctx.r31.u32);
	// stw r21,864(r1)
	PPC_STORE_U32(ctx.r1.u32 + 864, ctx.r21.u32);
	// stw r22,880(r1)
	PPC_STORE_U32(ctx.r1.u32 + 880, ctx.r22.u32);
	// stw r31,868(r1)
	PPC_STORE_U32(ctx.r1.u32 + 868, ctx.r31.u32);
	// stw r11,872(r1)
	PPC_STORE_U32(ctx.r1.u32 + 872, ctx.r11.u32);
	// stw r31,876(r1)
	PPC_STORE_U32(ctx.r1.u32 + 876, ctx.r31.u32);
	// stw r31,884(r1)
	PPC_STORE_U32(ctx.r1.u32 + 884, ctx.r31.u32);
	// stw r6,888(r1)
	PPC_STORE_U32(ctx.r1.u32 + 888, ctx.r6.u32);
	// stw r31,892(r1)
	PPC_STORE_U32(ctx.r1.u32 + 892, ctx.r31.u32);
	// stw r23,896(r1)
	PPC_STORE_U32(ctx.r1.u32 + 896, ctx.r23.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r26,904(r1)
	PPC_STORE_U32(ctx.r1.u32 + 904, ctx.r26.u32);
	// stw r28,912(r1)
	PPC_STORE_U32(ctx.r1.u32 + 912, ctx.r28.u32);
	// stw r11,900(r1)
	PPC_STORE_U32(ctx.r1.u32 + 900, ctx.r11.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,908(r1)
	PPC_STORE_U32(ctx.r1.u32 + 908, ctx.r11.u32);
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCC68C;
	sub_82922EA8(ctx, base);
	// ld r29,584(r1)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccca34
	if (cr0.eq) goto loc_82CCCA34;
	// lwz r11,436(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 436);
	// lwz r4,416(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc6ac
	if (!cr6.lt) goto loc_82CCC6AC;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
loc_82CCC6AC:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82cb1910
	ctx.lr = 0x82CCC6B4;
	sub_82CB1910(ctx, base);
	// lwz r11,468(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	// lwz r4,448(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 448);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc6c8
	if (!cr6.lt) goto loc_82CCC6C8;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
loc_82CCC6C8:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82cb1910
	ctx.lr = 0x82CCC6D0;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCC6D4;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccc75c
	if (cr0.eq) goto loc_82CCC75C;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// stw r28,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r28.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// bge cr6,0x82ccc6f4
	if (!cr6.lt) goto loc_82CCC6F4;
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
loc_82CCC6F4:
	// stb r28,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r28.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCC704;
	sub_82441378(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCC708:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ccc708
	if (!cr6.eq) goto loc_82CCC708;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCC730;
	sub_821BB018(ctx, base);
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// stw r28,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r28.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// bge cr6,0x82ccc748
	if (!cr6.lt) goto loc_82CCC748;
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_82CCC748:
	// stb r28,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r28.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r4,284(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 284);
	// bl 0x821bb018
	ctx.lr = 0x82CCC75C;
	sub_821BB018(ctx, base);
loc_82CCC75C:
	// addi r10,r30,-151
	ctx.r10.s64 = ctx.r30.s64 + -151;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82CCC768:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82ccc768
	if (!cr6.eq) goto loc_82CCC768;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccc794
	if (cr0.eq) goto loc_82CCC794;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-152(r30)
	PPC_STORE_U8(ctx.r30.u32 + -152, ctx.r11.u8);
	// b 0x82ccc798
	goto loc_82CCC798;
loc_82CCC794:
	// stb r28,-152(r30)
	PPC_STORE_U8(ctx.r30.u32 + -152, ctx.r28.u8);
loc_82CCC798:
	// lwz r11,532(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 532);
	// lwz r4,512(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc7ac
	if (!cr6.lt) goto loc_82CCC7AC;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
loc_82CCC7AC:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391160
	ctx.lr = 0x82CCC7B4;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cccb04
	if (cr6.eq) goto loc_82CCCB04;
	// lwz r11,500(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 500);
	// lwz r4,480(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 480);
	// stw r3,-156(r30)
	PPC_STORE_U32(ctx.r30.u32 + -156, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc7d4
	if (!cr6.lt) goto loc_82CCC7D4;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
loc_82CCC7D4:
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391160
	ctx.lr = 0x82CCC7DC;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cccb04
	if (cr6.eq) goto loc_82CCCB04;
	// lwz r11,404(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 404);
	// lwz r4,384(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// stw r3,264(r30)
	PPC_STORE_U32(ctx.r30.u32 + 264, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc7fc
	if (!cr6.lt) goto loc_82CCC7FC;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
loc_82CCC7FC:
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82391160
	ctx.lr = 0x82CCC804;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cccb04
	if (cr6.eq) goto loc_82CCCB04;
	// bl 0x82ca8910
	ctx.lr = 0x82CCC810;
	sub_82CA8910(ctx, base);
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r4,320(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// stw r3,-120(r30)
	PPC_STORE_U32(ctx.r30.u32 + -120, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc828
	if (!cr6.lt) goto loc_82CCC828;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
loc_82CCC828:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82391160
	ctx.lr = 0x82CCC830;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cccb04
	if (cr6.eq) goto loc_82CCCB04;
	// lwz r11,-156(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -156);
	// stw r3,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r3.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccc878
	if (!cr6.eq) goto loc_82CCC878;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// ld r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r26.u32 + 0);
	// bl 0x82391368
	ctx.lr = 0x82CCC854;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ccc870
	if (!cr0.eq) goto loc_82CCC870;
	// li r5,15
	ctx.r5.s64 = 15;
	// lwz r4,220(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821bb018
	ctx.lr = 0x82CCC86C;
	sub_821BB018(ctx, base);
	// b 0x82ccc878
	goto loc_82CCC878;
loc_82CCC870:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cccb38
	if (cr6.eq) goto loc_82CCCB38;
loc_82CCC878:
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc88c
	if (!cr6.lt) goto loc_82CCC88C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CCC88C:
	// li r5,77
	ctx.r5.s64 = 77;
	// addi r3,r30,-236
	ctx.r3.s64 = ctx.r30.s64 + -236;
	// bl 0x82a11f80
	ctx.lr = 0x82CCC898;
	sub_82A11F80(ctx, base);
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc8ac
	if (!cr6.lt) goto loc_82CCC8AC;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CCC8AC:
	// li r5,245
	ctx.r5.s64 = 245;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x82a11f80
	ctx.lr = 0x82CCC8B8;
	sub_82A11F80(ctx, base);
	// lwz r11,372(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// lwz r4,352(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc8cc
	if (!cr6.lt) goto loc_82CCC8CC;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
loc_82CCC8CC:
	// li r5,29
	ctx.r5.s64 = 29;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82a11f80
	ctx.lr = 0x82CCC8D8;
	sub_82A11F80(ctx, base);
	// lwz r11,276(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lwz r4,256(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccc8ec
	if (!cr6.lt) goto loc_82CCC8EC;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
loc_82CCC8EC:
	// li r5,101
	ctx.r5.s64 = 101;
	// addi r3,r30,-104
	ctx.r3.s64 = ctx.r30.s64 + -104;
	// bl 0x82a11f80
	ctx.lr = 0x82CCC8F8;
	sub_82A11F80(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCC900;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCC908;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCC918;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCC928;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821babe8
	ctx.lr = 0x82CCC938;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCC948;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CCC958;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821babe8
	ctx.lr = 0x82CCC968;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCC978;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x82CCC988;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82CCC998;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82CCC9A8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCC9B8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCC9C8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCC9D8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82392700
	ctx.lr = 0x82CCC9E0;
	sub_82392700(ctx, base);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r10,1340(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1340);
	// addi r30,r30,536
	ctx.r30.s64 = ctx.r30.s64 + 536;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ccc2a0
	if (cr6.lt) goto loc_82CCC2A0;
loc_82CCC9FC:
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x82cccc20
	goto loc_82CCCC20;
loc_82CCCA04:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCCA14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCCA24;
	sub_821BABE8(ctx, base);
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82392700
	ctx.lr = 0x82CCCA2C;
	sub_82392700(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// b 0x82ccc150
	goto loc_82CCC150;
loc_82CCCA34:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCCA3C;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCCA44;
	sub_821B0060(ctx, base);
loc_82CCCA44:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821babe8
	ctx.lr = 0x82CCCA54;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCCA64;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CCCA74;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821babe8
	ctx.lr = 0x82CCCA84;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCCA94;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x82CCCAA4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82CCCAB4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82CCCAC4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCCAD4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCCAE4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCCAF4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82392700
	ctx.lr = 0x82CCCAFC;
	sub_82392700(ctx, base);
	// lwz r3,1348(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1348);
	// b 0x82ccc150
	goto loc_82CCC150;
loc_82CCCB04:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCCB0C;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCCB14;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCCB24;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCCB34;
	sub_821BABE8(ctx, base);
	// b 0x82ccca44
	goto loc_82CCCA44;
loc_82CCCB38:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCCB40;
	sub_82922350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCCB48;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCCB58;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCCB68;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821babe8
	ctx.lr = 0x82CCCB78;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCCB88;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CCCB98;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821babe8
	ctx.lr = 0x82CCCBA8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCCBB8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x821babe8
	ctx.lr = 0x82CCCBC8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82CCCBD8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x821babe8
	ctx.lr = 0x82CCCBE8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCCBF8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCCC08;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCCC18;
	sub_821BABE8(ctx, base);
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82392700
	ctx.lr = 0x82CCCC20;
	sub_82392700(ctx, base);
loc_82CCCC20:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,1348(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1348);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CCCC30;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82ccc160
	goto loc_82CCC160;
}

__attribute__((alias("__imp__sub_82CCCC38"))) PPC_WEAK_FUNC(sub_82CCCC38);
PPC_FUNC_IMPL(__imp__sub_82CCCC38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82CCCC40;
	__savegprlr_15(ctx, base);
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// mr r16,r5
	ctx.r16.u64 = ctx.r5.u64;
	// mr r15,r6
	ctx.r15.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82cccc74
	if (!cr6.lt) goto loc_82CCCC74;
loc_82CCCC58:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCCC68;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCCC6C:
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
loc_82CCCC74:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// mr r18,r29
	ctx.r18.u64 = ctx.r29.u64;
	// ble cr6,0x82ccd000
	if (!cr6.gt) goto loc_82CCD000;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r28,r3,112
	ctx.r28.s64 = ctx.r3.s64 + 112;
	// li r27,4
	ctx.r27.s64 = 4;
	// li r22,5
	ctx.r22.s64 = 5;
	// addi r19,r8,-15888
	ctx.r19.s64 = ctx.r8.s64 + -15888;
	// addi r26,r7,-32264
	ctx.r26.s64 = ctx.r7.s64 + -32264;
	// addi r25,r6,-17948
	ctx.r25.s64 = ctx.r6.s64 + -17948;
	// addi r24,r5,-19580
	ctx.r24.s64 = ctx.r5.s64 + -19580;
	// addi r23,r4,-19992
	ctx.r23.s64 = ctx.r4.s64 + -19992;
	// addi r30,r9,-2320
	ctx.r30.s64 = ctx.r9.s64 + -2320;
	// addi r21,r10,11924
	ctx.r21.s64 = ctx.r10.s64 + 11924;
	// addi r20,r11,11920
	ctx.r20.s64 = ctx.r11.s64 + 11920;
loc_82CCCCD0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x823936d8
	ctx.lr = 0x82CCCCE0;
	sub_823936D8(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8239b920
	ctx.lr = 0x82CCCCEC;
	sub_8239B920(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCCCF8;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// ble cr6,0x82cccd50
	if (!cr6.gt) goto loc_82CCCD50;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCCD10;
	sub_821D1210(ctx, base);
	// addi r4,r1,408
	ctx.r4.s64 = ctx.r1.s64 + 408;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82360e18
	ctx.lr = 0x82CCCD1C;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCCD30;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCCD40;
	sub_821BABE8(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCCD50;
	sub_821D1210(ctx, base);
loc_82CCCD50:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CCCD5C;
	sub_821BA028(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,408
	ctx.r3.s64 = ctx.r1.s64 + 408;
	// bl 0x82c945b0
	ctx.lr = 0x82CCCD68;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCCD78;
	sub_821BABE8(ctx, base);
	// lwz r11,384(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// addi r10,r1,384
	ctx.r10.s64 = ctx.r1.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 & ctx.r27.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCCDA0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCCDAC;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cccdc0
	if (!cr6.lt) goto loc_82CCCDC0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCCDC0:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCCDCC;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccd038
	if (!cr6.eq) goto loc_82CCD038;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccd038
	if (cr6.eq) goto loc_82CCD038;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCCDEC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccce14
	if (cr0.eq) goto loc_82CCCE14;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccce08
	if (!cr6.lt) goto loc_82CCCE08;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCCE08:
	// bl 0x82922260
	ctx.lr = 0x82CCCE0C;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ccce18
	goto loc_82CCCE18;
loc_82CCCE14:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CCCE18:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ccd038
	if (cr6.eq) goto loc_82CCD038;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CCCE2C;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CCCE38;
	sub_821BA028(ctx, base);
	// addi r10,r28,-108
	ctx.r10.s64 = ctx.r28.s64 + -108;
	// addi r11,r1,252
	ctx.r11.s64 = ctx.r1.s64 + 252;
	// stw r23,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r23.u32);
	// stw r10,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r10.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// li r8,8
	ctx.r8.s64 = 8;
	// stw r24,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r24.u32);
	// li r7,9
	ctx.r7.s64 = 9;
	// stw r9,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r9.u32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// stw r22,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r22.u32);
	// addi r6,r1,276
	ctx.r6.s64 = ctx.r1.s64 + 276;
	// stw r27,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r27.u32);
	// stw r28,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r28.u32);
	// addi r9,r28,-112
	ctx.r9.s64 = ctx.r28.s64 + -112;
	// stw r8,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r8.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stw r25,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r25.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r7,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r7.u32);
	// stw r10,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r10.u32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r26,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r26.u32);
	// stw r22,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r22.u32);
	// stw r9,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r9.u32);
	// stw r27,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r27.u32);
	// stw r29,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r29.u32);
	// stw r29,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r29.u32);
	// stw r29,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r29.u32);
	// stw r29,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r29.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCCEB4;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccd008
	if (cr0.eq) goto loc_82CCD008;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// ld r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// bl 0x82391368
	ctx.lr = 0x82CCCEC8;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cccee4
	if (!cr0.eq) goto loc_82CCCEE4;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821bb018
	ctx.lr = 0x82CCCEE0;
	sub_821BB018(ctx, base);
	// b 0x82ccceec
	goto loc_82CCCEEC;
loc_82CCCEE4:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccd064
	if (cr6.eq) goto loc_82CCD064;
loc_82CCCEEC:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cccf00
	if (!cr6.lt) goto loc_82CCCF00;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CCCF00:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82cb1910
	ctx.lr = 0x82CCCF08;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCCF0C;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cccf68
	if (cr0.eq) goto loc_82CCCF68;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// stw r29,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// bge cr6,0x82cccf2c
	if (!cr6.lt) goto loc_82CCCF2C;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
loc_82CCCF2C:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCCF3C;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCCF44:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cccf44
	if (!cr6.eq) goto loc_82CCCF44;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCCF68;
	sub_821BB018(ctx, base);
loc_82CCCF68:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cccf7c
	if (!cr6.lt) goto loc_82CCCF7C;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CCCF7C:
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r3,r28,-104
	ctx.r3.s64 = ctx.r28.s64 + -104;
	// bl 0x82a11f80
	ctx.lr = 0x82CCCF88;
	sub_82A11F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCCF90;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCCF98;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CCCFA8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCCFB8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCCFC8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCCFD8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCCFE8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCCFF0;
	sub_82392700(ctx, base);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// addi r28,r28,120
	ctx.r28.s64 = ctx.r28.s64 + 120;
	// cmpw cr6,r18,r17
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r17.s32, xer);
	// blt cr6,0x82ccccd0
	if (cr6.lt) goto loc_82CCCCD0;
loc_82CCD000:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ccd0c0
	goto loc_82CCD0C0;
loc_82CCD008:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCD010;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCD018;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCD028;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCD038;
	sub_821BABE8(ctx, base);
loc_82CCD038:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCD048;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCD058;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCD060;
	sub_82392700(ctx, base);
	// b 0x82cccc58
	goto loc_82CCCC58;
loc_82CCD064:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCD06C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCD074;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCD084;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCD094;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCD0A4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCD0B4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCD0BC;
	sub_82392700(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CCD0C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCD0D0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cccc6c
	goto loc_82CCCC6C;
}

__attribute__((alias("__imp__sub_82CCD0D8"))) PPC_WEAK_FUNC(sub_82CCD0D8);
PPC_FUNC_IMPL(__imp__sub_82CCD0D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x82CCD0E0;
	__savegprlr_16(ctx, base);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// mr r17,r5
	ctx.r17.u64 = ctx.r5.u64;
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccd114
	if (!cr6.lt) goto loc_82CCD114;
loc_82CCD0F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCD108;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCD10C:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
loc_82CCD114:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// mr r19,r29
	ctx.r19.u64 = ctx.r29.u64;
	// ble cr6,0x82ccd460
	if (!cr6.gt) goto loc_82CCD460;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// lis r5,-32241
	ctx.r5.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r27,r3,88
	ctx.r27.s64 = ctx.r3.s64 + 88;
	// li r28,4
	ctx.r28.s64 = 4;
	// li r26,5
	ctx.r26.s64 = 5;
	// addi r25,r9,-31592
	ctx.r25.s64 = ctx.r9.s64 + -31592;
	// addi r24,r8,-31604
	ctx.r24.s64 = ctx.r8.s64 + -31604;
	// addi r23,r7,14124
	ctx.r23.s64 = ctx.r7.s64 + 14124;
	// addi r22,r6,14088
	ctx.r22.s64 = ctx.r6.s64 + 14088;
	// addi r30,r5,-2320
	ctx.r30.s64 = ctx.r5.s64 + -2320;
	// addi r21,r10,11924
	ctx.r21.s64 = ctx.r10.s64 + 11924;
	// addi r20,r11,11920
	ctx.r20.s64 = ctx.r11.s64 + 11920;
loc_82CCD168:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x823936d8
	ctx.lr = 0x82CCD178;
	sub_823936D8(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8239b920
	ctx.lr = 0x82CCD184;
	sub_8239B920(ctx, base);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCD190;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(ctx.r18.s32, 0, xer);
	// ble cr6,0x82ccd1e8
	if (!cr6.gt) goto loc_82CCD1E8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCD1A8;
	sub_821D1210(ctx, base);
	// addi r4,r1,408
	ctx.r4.s64 = ctx.r1.s64 + 408;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82360e18
	ctx.lr = 0x82CCD1B4;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCD1C8;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCD1D8;
	sub_821BABE8(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCD1E8;
	sub_821D1210(ctx, base);
loc_82CCD1E8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821ba028
	ctx.lr = 0x82CCD1F4;
	sub_821BA028(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,408
	ctx.r3.s64 = ctx.r1.s64 + 408;
	// bl 0x82c945b0
	ctx.lr = 0x82CCD200;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCD210;
	sub_821BABE8(ctx, base);
	// lwz r11,384(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// addi r10,r1,384
	ctx.r10.s64 = ctx.r1.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCD238;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCD244;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccd258
	if (!cr6.lt) goto loc_82CCD258;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCD258:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCD264;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccd468
	if (!cr6.eq) goto loc_82CCD468;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccd468
	if (cr6.eq) goto loc_82CCD468;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCD284;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccd2ac
	if (cr0.eq) goto loc_82CCD2AC;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccd2a0
	if (!cr6.lt) goto loc_82CCD2A0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCD2A0:
	// bl 0x82922260
	ctx.lr = 0x82CCD2A4;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ccd2b0
	goto loc_82CCD2B0;
loc_82CCD2AC:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CCD2B0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ccd468
	if (cr6.eq) goto loc_82CCD468;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CCD2C4;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CCD2D0;
	sub_821BA028(ctx, base);
	// addi r11,r1,236
	ctx.r11.s64 = ctx.r1.s64 + 236;
	// addi r10,r27,-84
	ctx.r10.s64 = ctx.r27.s64 + -84;
	// stw r22,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r22.u32);
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r23,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r23.u32);
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
	// stw r10,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r10.u32);
	// addi r7,r1,276
	ctx.r7.s64 = ctx.r1.s64 + 276;
	// stw r26,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r26.u32);
	// stw r28,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r28.u32);
	// addi r10,r27,-88
	ctx.r10.s64 = ctx.r27.s64 + -88;
	// stw r9,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r9.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stw r8,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r24,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r24.u32);
	// stw r26,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r26.u32);
	// stw r27,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r27.u32);
	// stw r28,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r28.u32);
	// stw r25,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r25.u32);
	// stw r26,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r26.u32);
	// stw r10,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r10.u32);
	// stw r28,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r28.u32);
	// stw r29,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r29.u32);
	// stw r29,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r29.u32);
	// stw r29,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r29.u32);
	// stw r29,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r29.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCD344;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccd494
	if (cr0.eq) goto loc_82CCD494;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccd360
	if (!cr6.lt) goto loc_82CCD360;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CCD360:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82cb1910
	ctx.lr = 0x82CCD368;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCD36C;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccd3c8
	if (cr0.eq) goto loc_82CCD3C8;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// stw r29,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// bge cr6,0x82ccd38c
	if (!cr6.lt) goto loc_82CCD38C;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
loc_82CCD38C:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCD39C;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCD3A4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ccd3a4
	if (!cr6.eq) goto loc_82CCD3A4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCD3C8;
	sub_821BB018(ctx, base);
loc_82CCD3C8:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccd3dc
	if (!cr6.lt) goto loc_82CCD3DC;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CCD3DC:
	// li r5,73
	ctx.r5.s64 = 73;
	// addi r3,r27,-80
	ctx.r3.s64 = ctx.r27.s64 + -80;
	// bl 0x82a11f80
	ctx.lr = 0x82CCD3E8;
	sub_82A11F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCD3F0;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCD3F8;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CCD408;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCD418;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCD428;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCD438;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCD448;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCD450;
	sub_82392700(ctx, base);
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// addi r27,r27,92
	ctx.r27.s64 = ctx.r27.s64 + 92;
	// cmpw cr6,r19,r18
	cr6.compare<int32_t>(ctx.r19.s32, ctx.r18.s32, xer);
	// blt cr6,0x82ccd168
	if (cr6.lt) goto loc_82CCD168;
loc_82CCD460:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ccd4f0
	goto loc_82CCD4F0;
loc_82CCD468:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCD478;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCD488;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCD490;
	sub_82392700(ctx, base);
	// b 0x82ccd0f8
	goto loc_82CCD0F8;
loc_82CCD494:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCD49C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCD4A4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCD4B4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCD4C4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCD4D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCD4E4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCD4EC;
	sub_82392700(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CCD4F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCD500;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccd10c
	goto loc_82CCD10C;
}

__attribute__((alias("__imp__sub_82CCD508"))) PPC_WEAK_FUNC(sub_82CCD508);
PPC_FUNC_IMPL(__imp__sub_82CCD508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82CCD510;
	__savegprlr_17(ctx, base);
	// stwu r1,-672(r1)
	ea = -672 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r17,r6
	ctx.r17.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccd544
	if (!cr6.lt) goto loc_82CCD544;
loc_82CCD528:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCD538;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCD53C:
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
loc_82CCD544:
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// ble cr6,0x82ccd878
	if (!cr6.gt) goto loc_82CCD878;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32241
	ctx.r7.s64 = -2112946176;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r27,r3,88
	ctx.r27.s64 = ctx.r3.s64 + 88;
	// li r26,4
	ctx.r26.s64 = 4;
	// li r22,5
	ctx.r22.s64 = 5;
	// addi r25,r10,-31788
	ctx.r25.s64 = ctx.r10.s64 + -31788;
	// addi r24,r9,14124
	ctx.r24.s64 = ctx.r9.s64 + 14124;
	// addi r23,r8,14088
	ctx.r23.s64 = ctx.r8.s64 + 14088;
	// addi r29,r7,-2320
	ctx.r29.s64 = ctx.r7.s64 + -2320;
	// addi r21,r6,11924
	ctx.r21.s64 = ctx.r6.s64 + 11924;
	// addi r20,r11,11920
	ctx.r20.s64 = ctx.r11.s64 + 11920;
loc_82CCD590:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x823936d8
	ctx.lr = 0x82CCD5A0;
	sub_823936D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8239b920
	ctx.lr = 0x82CCD5AC;
	sub_8239B920(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCD5B8;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x82ccd610
	if (!cr6.gt) goto loc_82CCD610;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCD5D0;
	sub_821D1210(ctx, base);
	// addi r4,r1,392
	ctx.r4.s64 = ctx.r1.s64 + 392;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82360e18
	ctx.lr = 0x82CCD5DC;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCD5F0;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CCD600;
	sub_821BABE8(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCD610;
	sub_821D1210(ctx, base);
loc_82CCD610:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CCD61C;
	sub_821BA028(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// bl 0x82c945b0
	ctx.lr = 0x82CCD628;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CCD638;
	sub_821BABE8(ctx, base);
	// lwz r11,368(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	// addi r10,r1,368
	ctx.r10.s64 = ctx.r1.s64 + 368;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 & ctx.r26.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCD660;
	sub_8235F458(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCD66C;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccd680
	if (!cr6.lt) goto loc_82CCD680;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCD680:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCD68C;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccd880
	if (!cr6.eq) goto loc_82CCD880;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccd880
	if (cr6.eq) goto loc_82CCD880;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCD6AC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccd6d4
	if (cr0.eq) goto loc_82CCD6D4;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccd6c8
	if (!cr6.lt) goto loc_82CCD6C8;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCD6C8:
	// bl 0x82922260
	ctx.lr = 0x82CCD6CC;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82ccd6d8
	goto loc_82CCD6D8;
loc_82CCD6D4:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82CCD6D8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ccd880
	if (cr6.eq) goto loc_82CCD880;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CCD6EC;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821ba028
	ctx.lr = 0x82CCD6F8;
	sub_821BA028(ctx, base);
	// addi r11,r1,236
	ctx.r11.s64 = ctx.r1.s64 + 236;
	// addi r10,r27,-84
	ctx.r10.s64 = ctx.r27.s64 + -84;
	// stw r23,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r23.u32);
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r24,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r24.u32);
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
	// stw r22,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r22.u32);
	// addi r7,r1,260
	ctx.r7.s64 = ctx.r1.s64 + 260;
	// stw r10,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r10.u32);
	// stw r26,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r26.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stw r9,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r9.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r8,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r8.u32);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// stw r25,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r25.u32);
	// stw r22,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r22.u32);
	// stw r27,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r27.u32);
	// stw r26,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r26.u32);
	// stw r28,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r28.u32);
	// stw r28,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r28.u32);
	// stw r28,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r28.u32);
	// stw r28,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r28.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCD758;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccd8ac
	if (cr0.eq) goto loc_82CCD8AC;
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccd774
	if (!cr6.lt) goto loc_82CCD774;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CCD774:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82cb1910
	ctx.lr = 0x82CCD77C;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCD780;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccd7dc
	if (cr0.eq) goto loc_82CCD7DC;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// stw r28,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r28.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// bge cr6,0x82ccd7a0
	if (!cr6.lt) goto loc_82CCD7A0;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
loc_82CCD7A0:
	// stb r28,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r28.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCD7B0;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCD7B8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ccd7b8
	if (!cr6.eq) goto loc_82CCD7B8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCD7DC;
	sub_821BB018(ctx, base);
loc_82CCD7DC:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccd7f0
	if (!cr6.lt) goto loc_82CCD7F0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CCD7F0:
	// li r5,73
	ctx.r5.s64 = 73;
	// addi r3,r27,-80
	ctx.r3.s64 = ctx.r27.s64 + -80;
	// bl 0x82a11f80
	ctx.lr = 0x82CCD7FC;
	sub_82A11F80(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,-88(r27)
	PPC_STORE_U32(ctx.r27.u32 + -88, ctx.r31.u32);
	// bl 0x82922350
	ctx.lr = 0x82CCD80C;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCD814;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CCD824;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CCD834;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCD844;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCD854;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCD864;
	sub_821BABE8(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82392700
	ctx.lr = 0x82CCD86C;
	sub_82392700(ctx, base);
	// addi r27,r27,92
	ctx.r27.s64 = ctx.r27.s64 + 92;
	// cmpw cr6,r31,r19
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r19.s32, xer);
	// blt cr6,0x82ccd590
	if (cr6.lt) goto loc_82CCD590;
loc_82CCD878:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ccd908
	goto loc_82CCD908;
loc_82CCD880:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCD890;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCD8A0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82392700
	ctx.lr = 0x82CCD8A8;
	sub_82392700(ctx, base);
	// b 0x82ccd528
	goto loc_82CCD528;
loc_82CCD8AC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCD8B4;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCD8BC;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CCD8CC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCD8DC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCD8EC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCD8FC;
	sub_821BABE8(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82392700
	ctx.lr = 0x82CCD904;
	sub_82392700(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CCD908:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCD918;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccd53c
	goto loc_82CCD53C;
}

__attribute__((alias("__imp__sub_82CCD920"))) PPC_WEAK_FUNC(sub_82CCD920);
PPC_FUNC_IMPL(__imp__sub_82CCD920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82CCD928;
	__savegprlr_15(ctx, base);
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// mr r16,r5
	ctx.r16.u64 = ctx.r5.u64;
	// mr r15,r6
	ctx.r15.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccd95c
	if (!cr6.lt) goto loc_82CCD95C;
loc_82CCD940:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCD950;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCD954:
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
loc_82CCD95C:
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// ble cr6,0x82ccdcec
	if (!cr6.gt) goto loc_82CCDCEC;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r27,r3,112
	ctx.r27.s64 = ctx.r3.s64 + 112;
	// li r26,4
	ctx.r26.s64 = 4;
	// li r21,5
	ctx.r21.s64 = 5;
	// addi r18,r8,-15888
	ctx.r18.s64 = ctx.r8.s64 + -15888;
	// addi r25,r7,-31584
	ctx.r25.s64 = ctx.r7.s64 + -31584;
	// addi r24,r6,-17948
	ctx.r24.s64 = ctx.r6.s64 + -17948;
	// addi r23,r5,-19580
	ctx.r23.s64 = ctx.r5.s64 + -19580;
	// addi r22,r4,-19992
	ctx.r22.s64 = ctx.r4.s64 + -19992;
	// addi r29,r9,-2320
	ctx.r29.s64 = ctx.r9.s64 + -2320;
	// addi r20,r10,11924
	ctx.r20.s64 = ctx.r10.s64 + 11924;
	// addi r19,r11,11920
	ctx.r19.s64 = ctx.r11.s64 + 11920;
loc_82CCD9B8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x823936d8
	ctx.lr = 0x82CCD9C8;
	sub_823936D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8239b920
	ctx.lr = 0x82CCD9D4;
	sub_8239B920(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCD9E0;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// ble cr6,0x82ccda38
	if (!cr6.gt) goto loc_82CCDA38;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCD9F8;
	sub_821D1210(ctx, base);
	// addi r4,r1,408
	ctx.r4.s64 = ctx.r1.s64 + 408;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82360e18
	ctx.lr = 0x82CCDA04;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCDA18;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCDA28;
	sub_821BABE8(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCDA38;
	sub_821D1210(ctx, base);
loc_82CCDA38:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CCDA44;
	sub_821BA028(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,408
	ctx.r3.s64 = ctx.r1.s64 + 408;
	// bl 0x82c945b0
	ctx.lr = 0x82CCDA50;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCDA60;
	sub_821BABE8(ctx, base);
	// lwz r11,384(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// addi r10,r1,384
	ctx.r10.s64 = ctx.r1.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 & ctx.r26.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCDA88;
	sub_8235F458(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCDA94;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccdaa8
	if (!cr6.lt) goto loc_82CCDAA8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCDAA8:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCDAB4;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccdd24
	if (!cr6.eq) goto loc_82CCDD24;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccdd24
	if (cr6.eq) goto loc_82CCDD24;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCDAD4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccdafc
	if (cr0.eq) goto loc_82CCDAFC;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccdaf0
	if (!cr6.lt) goto loc_82CCDAF0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCDAF0:
	// bl 0x82922260
	ctx.lr = 0x82CCDAF4;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82ccdb00
	goto loc_82CCDB00;
loc_82CCDAFC:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82CCDB00:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ccdd24
	if (cr6.eq) goto loc_82CCDD24;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CCDB14;
	sub_821BA028(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CCDB20;
	sub_821BA028(ctx, base);
	// addi r11,r27,8
	ctx.r11.s64 = ctx.r27.s64 + 8;
	// addi r10,r1,252
	ctx.r10.s64 = ctx.r1.s64 + 252;
	// stw r22,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r22.u32);
	// addi r9,r11,-116
	ctx.r9.s64 = ctx.r11.s64 + -116;
	// stw r23,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r23.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r27,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r27.u32);
	// stw r9,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r9.u32);
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,9
	ctx.r6.s64 = 9;
	// stw r21,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r21.u32);
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// stw r26,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r26.u32);
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
	// stw r8,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r8.u32);
	// stw r7,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r7.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stw r24,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r24.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r6,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r6.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// stw r28,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r28.u32);
	// stw r25,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r25.u32);
	// stw r21,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r21.u32);
	// stw r11,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r11.u32);
	// stw r26,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r26.u32);
	// stw r28,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r28.u32);
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r28.u32);
	// stw r28,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r28.u32);
	// stw r28,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r28.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCDB9C;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccdcf4
	if (cr0.eq) goto loc_82CCDCF4;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// ld r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// bl 0x82391368
	ctx.lr = 0x82CCDBB0;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ccdbcc
	if (!cr0.eq) goto loc_82CCDBCC;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821bb018
	ctx.lr = 0x82CCDBC8;
	sub_821BB018(ctx, base);
	// b 0x82ccdbd4
	goto loc_82CCDBD4;
loc_82CCDBCC:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccdd50
	if (cr6.eq) goto loc_82CCDD50;
loc_82CCDBD4:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccdbe8
	if (!cr6.lt) goto loc_82CCDBE8;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CCDBE8:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82cb1910
	ctx.lr = 0x82CCDBF0;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCDBF4;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccdc50
	if (cr0.eq) goto loc_82CCDC50;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// stw r28,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r28.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// bge cr6,0x82ccdc14
	if (!cr6.lt) goto loc_82CCDC14;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
loc_82CCDC14:
	// stb r28,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r28.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCDC24;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCDC2C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ccdc2c
	if (!cr6.eq) goto loc_82CCDC2C;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCDC50;
	sub_821BB018(ctx, base);
loc_82CCDC50:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccdc64
	if (!cr6.lt) goto loc_82CCDC64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CCDC64:
	// li r5,73
	ctx.r5.s64 = 73;
	// addi r3,r27,-104
	ctx.r3.s64 = ctx.r27.s64 + -104;
	// bl 0x82a11f80
	ctx.lr = 0x82CCDC70;
	sub_82A11F80(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r31,-112(r27)
	PPC_STORE_U32(ctx.r27.u32 + -112, ctx.r31.u32);
	// bl 0x82922350
	ctx.lr = 0x82CCDC80;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCDC88;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CCDC98;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCDCA8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCDCB8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCDCC8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCDCD8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCDCE0;
	sub_82392700(ctx, base);
	// addi r27,r27,128
	ctx.r27.s64 = ctx.r27.s64 + 128;
	// cmpw cr6,r31,r17
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r17.s32, xer);
	// blt cr6,0x82ccd9b8
	if (cr6.lt) goto loc_82CCD9B8;
loc_82CCDCEC:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ccddac
	goto loc_82CCDDAC;
loc_82CCDCF4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCDCFC;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCDD04;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCDD14;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCDD24;
	sub_821BABE8(ctx, base);
loc_82CCDD24:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCDD34;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCDD44;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCDD4C;
	sub_82392700(ctx, base);
	// b 0x82ccd940
	goto loc_82CCD940;
loc_82CCDD50:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCDD58;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCDD60;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCDD70;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCDD80;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCDD90;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCDDA0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCDDA8;
	sub_82392700(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CCDDAC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCDDBC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccd954
	goto loc_82CCD954;
}

__attribute__((alias("__imp__sub_82CCDDC4"))) PPC_WEAK_FUNC(sub_82CCDDC4);
PPC_FUNC_IMPL(__imp__sub_82CCDDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCDDC8"))) PPC_WEAK_FUNC(sub_82CCDDC8);
PPC_FUNC_IMPL(__imp__sub_82CCDDC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82CCDDD0;
	__savegprlr_17(ctx, base);
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r17,r6
	ctx.r17.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccde04
	if (!cr6.lt) goto loc_82CCDE04;
loc_82CCDDE8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCDDF8;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCDDFC:
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
loc_82CCDE04:
	// li r23,0
	ctx.r23.s64 = 0;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// mr r20,r23
	ctx.r20.u64 = ctx.r23.u64;
	// ble cr6,0x82cce048
	if (!cr6.gt) goto loc_82CCE048;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r29,r3,8
	ctx.r29.s64 = ctx.r3.s64 + 8;
	// li r30,4
	ctx.r30.s64 = 4;
	// li r28,5
	ctx.r28.s64 = 5;
	// addi r27,r8,-31552
	ctx.r27.s64 = ctx.r8.s64 + -31552;
	// addi r26,r7,-31564
	ctx.r26.s64 = ctx.r7.s64 + -31564;
	// addi r25,r6,17752
	ctx.r25.s64 = ctx.r6.s64 + 17752;
	// addi r24,r9,-2320
	ctx.r24.s64 = ctx.r9.s64 + -2320;
	// addi r22,r10,11924
	ctx.r22.s64 = ctx.r10.s64 + 11924;
	// addi r21,r11,11920
	ctx.r21.s64 = ctx.r11.s64 + 11920;
loc_82CCDE50:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823936d8
	ctx.lr = 0x82CCDE60;
	sub_823936D8(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8239b920
	ctx.lr = 0x82CCDE6C;
	sub_8239B920(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCDE78;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x82ccded0
	if (!cr6.gt) goto loc_82CCDED0;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCDE90;
	sub_821D1210(ctx, base);
	// addi r4,r1,296
	ctx.r4.s64 = ctx.r1.s64 + 296;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82360e18
	ctx.lr = 0x82CCDE9C;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCDEB0;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CCDEC0;
	sub_821BABE8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCDED0;
	sub_821D1210(ctx, base);
loc_82CCDED0:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CCDEDC;
	sub_821BA028(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,296
	ctx.r3.s64 = ctx.r1.s64 + 296;
	// bl 0x82c945b0
	ctx.lr = 0x82CCDEE8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CCDEF8;
	sub_821BABE8(ctx, base);
	// lwz r11,272(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r30
	ctx.r4.u64 = ctx.r11.u64 & ctx.r30.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCDF20;
	sub_8235F458(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCDF2C;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccdf40
	if (!cr6.lt) goto loc_82CCDF40;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCDF40:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCDF4C;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cce050
	if (!cr6.eq) goto loc_82CCE050;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cce050
	if (cr6.eq) goto loc_82CCE050;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCDF6C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccdf94
	if (cr0.eq) goto loc_82CCDF94;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccdf88
	if (!cr6.lt) goto loc_82CCDF88;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCDF88:
	// bl 0x82922260
	ctx.lr = 0x82CCDF8C;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ccdf98
	goto loc_82CCDF98;
loc_82CCDF94:
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_82CCDF98:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cce050
	if (cr6.eq) goto loc_82CCE050;
	// addi r11,r1,196
	ctx.r11.s64 = ctx.r1.s64 + 196;
	// stw r25,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r25.u32);
	// addi r10,r29,-8
	ctx.r10.s64 = ctx.r29.s64 + -8;
	// stw r26,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r26.u32);
	// addi r9,r29,-4
	ctx.r9.s64 = ctx.r29.s64 + -4;
	// stw r27,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r27.u32);
	// stw r28,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r28.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r10,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r30.u32);
	// stw r28,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r28.u32);
	// stw r9,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
	// stw r30,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r30.u32);
	// stw r28,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r28.u32);
	// stw r29,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r29.u32);
	// stw r30,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r30.u32);
	// stw r23,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r23.u32);
	// stw r23,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r23.u32);
	// stw r23,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r23.u32);
	// stw r23,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r23.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCDFF8;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82cce07c
	if (cr0.eq) goto loc_82CCE07C;
	// bl 0x82922350
	ctx.lr = 0x82CCE008;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCE010;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCE020;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCE030;
	sub_821BABE8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82392700
	ctx.lr = 0x82CCE038;
	sub_82392700(ctx, base);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// cmpw cr6,r20,r19
	cr6.compare<int32_t>(ctx.r20.s32, ctx.r19.s32, xer);
	// blt cr6,0x82ccde50
	if (cr6.lt) goto loc_82CCDE50;
loc_82CCE048:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cce0b4
	goto loc_82CCE0B4;
loc_82CCE050:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCE060;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCE070;
	sub_821BABE8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82392700
	ctx.lr = 0x82CCE078;
	sub_82392700(ctx, base);
	// b 0x82ccdde8
	goto loc_82CCDDE8;
loc_82CCE07C:
	// bl 0x82922350
	ctx.lr = 0x82CCE080;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCE088;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCE098;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCE0A8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82392700
	ctx.lr = 0x82CCE0B0;
	sub_82392700(ctx, base);
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_82CCE0B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCE0C4;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccddfc
	goto loc_82CCDDFC;
}

__attribute__((alias("__imp__sub_82CCE0CC"))) PPC_WEAK_FUNC(sub_82CCE0CC);
PPC_FUNC_IMPL(__imp__sub_82CCE0CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCE0D0"))) PPC_WEAK_FUNC(sub_82CCE0D0);
PPC_FUNC_IMPL(__imp__sub_82CCE0D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82CCE0D8;
	__savegprlr_15(ctx, base);
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// mr r16,r5
	ctx.r16.u64 = ctx.r5.u64;
	// mr r15,r6
	ctx.r15.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82cce10c
	if (!cr6.lt) goto loc_82CCE10C;
loc_82CCE0F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCE100;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCE104:
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
loc_82CCE10C:
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// ble cr6,0x82cce49c
	if (!cr6.gt) goto loc_82CCE49C;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r27,r3,112
	ctx.r27.s64 = ctx.r3.s64 + 112;
	// li r26,4
	ctx.r26.s64 = 4;
	// li r21,5
	ctx.r21.s64 = 5;
	// addi r18,r8,-15888
	ctx.r18.s64 = ctx.r8.s64 + -15888;
	// addi r25,r7,-31788
	ctx.r25.s64 = ctx.r7.s64 + -31788;
	// addi r24,r6,-17948
	ctx.r24.s64 = ctx.r6.s64 + -17948;
	// addi r23,r5,-19580
	ctx.r23.s64 = ctx.r5.s64 + -19580;
	// addi r22,r4,-19992
	ctx.r22.s64 = ctx.r4.s64 + -19992;
	// addi r30,r9,-2320
	ctx.r30.s64 = ctx.r9.s64 + -2320;
	// addi r20,r10,11924
	ctx.r20.s64 = ctx.r10.s64 + 11924;
	// addi r19,r11,11920
	ctx.r19.s64 = ctx.r11.s64 + 11920;
loc_82CCE168:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x823936d8
	ctx.lr = 0x82CCE178;
	sub_823936D8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8239b920
	ctx.lr = 0x82CCE184;
	sub_8239B920(ctx, base);
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCE190;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// ble cr6,0x82cce1e8
	if (!cr6.gt) goto loc_82CCE1E8;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCE1A8;
	sub_821D1210(ctx, base);
	// addi r4,r1,408
	ctx.r4.s64 = ctx.r1.s64 + 408;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82360e18
	ctx.lr = 0x82CCE1B4;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCE1C8;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCE1D8;
	sub_821BABE8(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCE1E8;
	sub_821D1210(ctx, base);
loc_82CCE1E8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821ba028
	ctx.lr = 0x82CCE1F4;
	sub_821BA028(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,408
	ctx.r3.s64 = ctx.r1.s64 + 408;
	// bl 0x82c945b0
	ctx.lr = 0x82CCE200;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCE210;
	sub_821BABE8(ctx, base);
	// lwz r11,384(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 384);
	// addi r10,r1,384
	ctx.r10.s64 = ctx.r1.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 & ctx.r26.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCE238;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCE244;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cce258
	if (!cr6.lt) goto loc_82CCE258;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCE258:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCE264;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cce4d4
	if (!cr6.eq) goto loc_82CCE4D4;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cce4d4
	if (cr6.eq) goto loc_82CCE4D4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCE284;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cce2ac
	if (cr0.eq) goto loc_82CCE2AC;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cce2a0
	if (!cr6.lt) goto loc_82CCE2A0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCE2A0:
	// bl 0x82922260
	ctx.lr = 0x82CCE2A4;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cce2b0
	goto loc_82CCE2B0;
loc_82CCE2AC:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CCE2B0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cce4d4
	if (cr6.eq) goto loc_82CCE4D4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CCE2C4;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CCE2D0;
	sub_821BA028(ctx, base);
	// addi r11,r27,8
	ctx.r11.s64 = ctx.r27.s64 + 8;
	// addi r10,r1,252
	ctx.r10.s64 = ctx.r1.s64 + 252;
	// stw r22,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r22.u32);
	// addi r9,r11,-116
	ctx.r9.s64 = ctx.r11.s64 + -116;
	// stw r23,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r23.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r27,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r27.u32);
	// stw r9,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r9.u32);
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,9
	ctx.r6.s64 = 9;
	// stw r21,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r21.u32);
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// stw r26,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r26.u32);
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
	// stw r8,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r8.u32);
	// stw r7,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r7.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stw r24,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r24.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r6,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r6.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// stw r28,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r28.u32);
	// stw r25,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r25.u32);
	// stw r21,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r21.u32);
	// stw r11,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r11.u32);
	// stw r26,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r26.u32);
	// stw r28,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r28.u32);
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r28.u32);
	// stw r28,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r28.u32);
	// stw r28,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r28.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCE34C;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cce4a4
	if (cr0.eq) goto loc_82CCE4A4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// ld r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r29,-112(r27)
	PPC_STORE_U32(ctx.r27.u32 + -112, ctx.r29.u32);
	// bl 0x82391368
	ctx.lr = 0x82CCE368;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cce384
	if (!cr0.eq) goto loc_82CCE384;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821bb018
	ctx.lr = 0x82CCE380;
	sub_821BB018(ctx, base);
	// b 0x82cce38c
	goto loc_82CCE38C;
loc_82CCE384:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cce500
	if (cr6.eq) goto loc_82CCE500;
loc_82CCE38C:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cce3a0
	if (!cr6.lt) goto loc_82CCE3A0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CCE3A0:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82cb1910
	ctx.lr = 0x82CCE3A8;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCE3AC;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cce408
	if (cr0.eq) goto loc_82CCE408;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// stw r28,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r28.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// bge cr6,0x82cce3cc
	if (!cr6.lt) goto loc_82CCE3CC;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
loc_82CCE3CC:
	// stb r28,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r28.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCE3DC;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCE3E4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cce3e4
	if (!cr6.eq) goto loc_82CCE3E4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCE408;
	sub_821BB018(ctx, base);
loc_82CCE408:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cce41c
	if (!cr6.lt) goto loc_82CCE41C;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CCE41C:
	// li r5,73
	ctx.r5.s64 = 73;
	// addi r3,r27,-104
	ctx.r3.s64 = ctx.r27.s64 + -104;
	// bl 0x82a11f80
	ctx.lr = 0x82CCE428;
	sub_82A11F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCE430;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCE438;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CCE448;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCE458;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCE468;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCE478;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCE488;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCE490;
	sub_82392700(ctx, base);
	// addi r27,r27,128
	ctx.r27.s64 = ctx.r27.s64 + 128;
	// cmpw cr6,r29,r17
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r17.s32, xer);
	// blt cr6,0x82cce168
	if (cr6.lt) goto loc_82CCE168;
loc_82CCE49C:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cce55c
	goto loc_82CCE55C;
loc_82CCE4A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCE4AC;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCE4B4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCE4C4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCE4D4;
	sub_821BABE8(ctx, base);
loc_82CCE4D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCE4E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCE4F4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCE4FC;
	sub_82392700(ctx, base);
	// b 0x82cce0f0
	goto loc_82CCE0F0;
loc_82CCE500:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCE508;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCE510;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCE520;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CCE530;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCE540;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCE550;
	sub_821BABE8(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82392700
	ctx.lr = 0x82CCE558;
	sub_82392700(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82CCE55C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCE56C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cce104
	goto loc_82CCE104;
}

__attribute__((alias("__imp__sub_82CCE574"))) PPC_WEAK_FUNC(sub_82CCE574);
PPC_FUNC_IMPL(__imp__sub_82CCE574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCE578"))) PPC_WEAK_FUNC(sub_82CCE578);
PPC_FUNC_IMPL(__imp__sub_82CCE578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CCE580;
	__savegprlr_14(ctx, base);
	// stwu r1,-736(r1)
	ea = -736 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r16,r4
	ctx.r16.u64 = ctx.r4.u64;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// mr r14,r6
	ctx.r14.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82cce5b4
	if (!cr6.lt) goto loc_82CCE5B4;
loc_82CCE598:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCE5A8;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCE5AC:
	// addi r1,r1,736
	ctx.r1.s64 = ctx.r1.s64 + 736;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CCE5B4:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(ctx.r16.s32, 0, xer);
	// mr r17,r29
	ctx.r17.u64 = ctx.r29.u64;
	// ble cr6,0x82cce964
	if (!cr6.gt) goto loc_82CCE964;
	// addi r27,r3,112
	ctx.r27.s64 = ctx.r3.s64 + 112;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r28,4
	ctx.r28.s64 = 4;
	// li r26,5
	ctx.r26.s64 = 5;
	// addi r18,r7,-15888
	ctx.r18.s64 = ctx.r7.s64 + -15888;
	// addi r25,r6,-31540
	ctx.r25.s64 = ctx.r6.s64 + -31540;
	// addi r24,r5,-17948
	ctx.r24.s64 = ctx.r5.s64 + -17948;
	// addi r23,r4,-19580
	ctx.r23.s64 = ctx.r4.s64 + -19580;
	// addi r22,r3,-19992
	ctx.r22.s64 = ctx.r3.s64 + -19992;
	// addi r21,r8,-31592
	ctx.r21.s64 = ctx.r8.s64 + -31592;
	// addi r30,r9,-2320
	ctx.r30.s64 = ctx.r9.s64 + -2320;
	// addi r20,r10,11924
	ctx.r20.s64 = ctx.r10.s64 + 11924;
	// addi r19,r11,11920
	ctx.r19.s64 = ctx.r11.s64 + 11920;
loc_82CCE618:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x823936d8
	ctx.lr = 0x82CCE628;
	sub_823936D8(ctx, base);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8239b920
	ctx.lr = 0x82CCE634;
	sub_8239B920(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8221ef40
	ctx.lr = 0x82CCE640;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(ctx.r16.s32, 0, xer);
	// ble cr6,0x82cce698
	if (!cr6.gt) goto loc_82CCE698;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82CCE658;
	sub_821D1210(ctx, base);
	// addi r4,r1,440
	ctx.r4.s64 = ctx.r1.s64 + 440;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82360e18
	ctx.lr = 0x82CCE664;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1300
	ctx.lr = 0x82CCE678;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x821babe8
	ctx.lr = 0x82CCE688;
	sub_821BABE8(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82CCE698;
	sub_821D1210(ctx, base);
loc_82CCE698:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821ba028
	ctx.lr = 0x82CCE6A4;
	sub_821BA028(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,440
	ctx.r3.s64 = ctx.r1.s64 + 440;
	// bl 0x82c945b0
	ctx.lr = 0x82CCE6B0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x821babe8
	ctx.lr = 0x82CCE6C0;
	sub_821BABE8(ctx, base);
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// addi r10,r1,416
	ctx.r10.s64 = ctx.r1.s64 + 416;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCE6E8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CCE6F4;
	sub_821BA028(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cce708
	if (!cr6.lt) goto loc_82CCE708;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82CCE708:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCE714;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cce99c
	if (!cr6.eq) goto loc_82CCE99C;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cce99c
	if (cr6.eq) goto loc_82CCE99C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCE734;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cce75c
	if (cr0.eq) goto loc_82CCE75C;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cce750
	if (!cr6.lt) goto loc_82CCE750;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CCE750:
	// bl 0x82922260
	ctx.lr = 0x82CCE754;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cce760
	goto loc_82CCE760;
loc_82CCE75C:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CCE760:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cce99c
	if (cr6.eq) goto loc_82CCE99C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x82CCE774;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821ba028
	ctx.lr = 0x82CCE780;
	sub_821BA028(ctx, base);
	// addi r4,r1,308
	ctx.r4.s64 = ctx.r1.s64 + 308;
	// addi r8,r27,-112
	ctx.r8.s64 = ctx.r27.s64 + -112;
	// stw r21,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r21.u32);
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// addi r11,r27,8
	ctx.r11.s64 = ctx.r27.s64 + 8;
	// addi r10,r1,284
	ctx.r10.s64 = ctx.r1.s64 + 284;
	// stw r8,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r8.u32);
	// addi r9,r11,-116
	ctx.r9.s64 = ctx.r11.s64 + -116;
	// stw r22,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r22.u32);
	// li r7,6
	ctx.r7.s64 = 6;
	// stw r23,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r23.u32);
	// li r6,8
	ctx.r6.s64 = 8;
	// stw r26,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r26.u32);
	// li r8,9
	ctx.r8.s64 = 9;
	// stw r28,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r28.u32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// stw r26,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r26.u32);
	// stw r9,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r9.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stw r28,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r7,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r7.u32);
	// stw r27,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r27.u32);
	// stw r6,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r6.u32);
	// stw r24,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r24.u32);
	// stw r8,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r8.u32);
	// stw r5,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r5.u32);
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// stw r25,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r25.u32);
	// stw r26,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r26.u32);
	// stw r11,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r11.u32);
	// stw r28,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r28.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r29,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r29.u32);
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// stw r29,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r29.u32);
	// stw r29,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r29.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCE818;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cce96c
	if (cr0.eq) goto loc_82CCE96C;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// ld r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// bl 0x82391368
	ctx.lr = 0x82CCE82C;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cce848
	if (!cr0.eq) goto loc_82CCE848;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821bb018
	ctx.lr = 0x82CCE844;
	sub_821BB018(ctx, base);
	// b 0x82cce850
	goto loc_82CCE850;
loc_82CCE848:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cce9c8
	if (cr6.eq) goto loc_82CCE9C8;
loc_82CCE850:
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cce864
	if (!cr6.lt) goto loc_82CCE864;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CCE864:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82cb1910
	ctx.lr = 0x82CCE86C;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCE870;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cce8cc
	if (cr0.eq) goto loc_82CCE8CC;
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// stw r29,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,192(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// bge cr6,0x82cce890
	if (!cr6.lt) goto loc_82CCE890;
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
loc_82CCE890:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCE8A0;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCE8A8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cce8a8
	if (!cr6.eq) goto loc_82CCE8A8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCE8CC;
	sub_821BB018(ctx, base);
loc_82CCE8CC:
	// lwz r11,212(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cce8e0
	if (!cr6.lt) goto loc_82CCE8E0;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
loc_82CCE8E0:
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r3,r27,-104
	ctx.r3.s64 = ctx.r27.s64 + -104;
	// bl 0x82a11f80
	ctx.lr = 0x82CCE8EC;
	sub_82A11F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCE8F4;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCE8FC;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82CCE90C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCE91C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCE92C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCE93C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCE94C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82392700
	ctx.lr = 0x82CCE954;
	sub_82392700(ctx, base);
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r27,r27,128
	ctx.r27.s64 = ctx.r27.s64 + 128;
	// cmpw cr6,r17,r16
	cr6.compare<int32_t>(ctx.r17.s32, ctx.r16.s32, xer);
	// blt cr6,0x82cce618
	if (cr6.lt) goto loc_82CCE618;
loc_82CCE964:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ccea24
	goto loc_82CCEA24;
loc_82CCE96C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCE974;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCE97C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCE98C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCE99C;
	sub_821BABE8(ctx, base);
loc_82CCE99C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCE9AC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCE9BC;
	sub_821BABE8(ctx, base);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82392700
	ctx.lr = 0x82CCE9C4;
	sub_82392700(ctx, base);
	// b 0x82cce598
	goto loc_82CCE598;
loc_82CCE9C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCE9D0;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCE9D8;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x821babe8
	ctx.lr = 0x82CCE9E8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCE9F8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCEA08;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCEA18;
	sub_821BABE8(ctx, base);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82392700
	ctx.lr = 0x82CCEA20;
	sub_82392700(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CCEA24:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCEA34;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cce5ac
	goto loc_82CCE5AC;
}

__attribute__((alias("__imp__sub_82CCEA3C"))) PPC_WEAK_FUNC(sub_82CCEA3C);
PPC_FUNC_IMPL(__imp__sub_82CCEA3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCEA40"))) PPC_WEAK_FUNC(sub_82CCEA40);
PPC_FUNC_IMPL(__imp__sub_82CCEA40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82CCEA48;
	__savegprlr_17(ctx, base);
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r17,r6
	ctx.r17.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccea7c
	if (!cr6.lt) goto loc_82CCEA7C;
loc_82CCEA60:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCEA70;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCEA74:
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
loc_82CCEA7C:
	// li r23,0
	ctx.r23.s64 = 0;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// mr r20,r23
	ctx.r20.u64 = ctx.r23.u64;
	// ble cr6,0x82ccecc0
	if (!cr6.gt) goto loc_82CCECC0;
	// lis r8,-32248
	ctx.r8.s64 = -2113404928;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r6,-32248
	ctx.r6.s64 = -2113404928;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r29,r3,8
	ctx.r29.s64 = ctx.r3.s64 + 8;
	// li r30,4
	ctx.r30.s64 = 4;
	// li r28,5
	ctx.r28.s64 = 5;
	// addi r27,r8,-31812
	ctx.r27.s64 = ctx.r8.s64 + -31812;
	// addi r26,r7,-31800
	ctx.r26.s64 = ctx.r7.s64 + -31800;
	// addi r25,r6,-31824
	ctx.r25.s64 = ctx.r6.s64 + -31824;
	// addi r24,r9,-2320
	ctx.r24.s64 = ctx.r9.s64 + -2320;
	// addi r22,r10,11924
	ctx.r22.s64 = ctx.r10.s64 + 11924;
	// addi r21,r11,11920
	ctx.r21.s64 = ctx.r11.s64 + 11920;
loc_82CCEAC8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823936d8
	ctx.lr = 0x82CCEAD8;
	sub_823936D8(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8239b920
	ctx.lr = 0x82CCEAE4;
	sub_8239B920(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCEAF0;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x82cceb48
	if (!cr6.gt) goto loc_82CCEB48;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCEB08;
	sub_821D1210(ctx, base);
	// addi r4,r1,296
	ctx.r4.s64 = ctx.r1.s64 + 296;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82360e18
	ctx.lr = 0x82CCEB14;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCEB28;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CCEB38;
	sub_821BABE8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCEB48;
	sub_821D1210(ctx, base);
loc_82CCEB48:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CCEB54;
	sub_821BA028(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,296
	ctx.r3.s64 = ctx.r1.s64 + 296;
	// bl 0x82c945b0
	ctx.lr = 0x82CCEB60;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CCEB70;
	sub_821BABE8(ctx, base);
	// lwz r11,272(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r30
	ctx.r4.u64 = ctx.r11.u64 & ctx.r30.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCEB98;
	sub_8235F458(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCEBA4;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccebb8
	if (!cr6.lt) goto loc_82CCEBB8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCEBB8:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCEBC4;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccecc8
	if (!cr6.eq) goto loc_82CCECC8;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccecc8
	if (cr6.eq) goto loc_82CCECC8;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCEBE4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccec0c
	if (cr0.eq) goto loc_82CCEC0C;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccec00
	if (!cr6.lt) goto loc_82CCEC00;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCEC00:
	// bl 0x82922260
	ctx.lr = 0x82CCEC04;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ccec10
	goto loc_82CCEC10;
loc_82CCEC0C:
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_82CCEC10:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ccecc8
	if (cr6.eq) goto loc_82CCECC8;
	// addi r11,r1,196
	ctx.r11.s64 = ctx.r1.s64 + 196;
	// stw r25,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r25.u32);
	// addi r10,r29,-8
	ctx.r10.s64 = ctx.r29.s64 + -8;
	// stw r26,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r26.u32);
	// addi r9,r29,-4
	ctx.r9.s64 = ctx.r29.s64 + -4;
	// stw r27,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r27.u32);
	// stw r28,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r28.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r10,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r30.u32);
	// stw r28,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r28.u32);
	// stw r9,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
	// stw r30,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r30.u32);
	// stw r28,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r28.u32);
	// stw r29,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r29.u32);
	// stw r30,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r30.u32);
	// stw r23,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r23.u32);
	// stw r23,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r23.u32);
	// stw r23,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r23.u32);
	// stw r23,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r23.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCEC70;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ccecf4
	if (cr0.eq) goto loc_82CCECF4;
	// bl 0x82922350
	ctx.lr = 0x82CCEC80;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCEC88;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCEC98;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCECA8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82392700
	ctx.lr = 0x82CCECB0;
	sub_82392700(ctx, base);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// addi r29,r29,12
	ctx.r29.s64 = ctx.r29.s64 + 12;
	// cmpw cr6,r20,r19
	cr6.compare<int32_t>(ctx.r20.s32, ctx.r19.s32, xer);
	// blt cr6,0x82cceac8
	if (cr6.lt) goto loc_82CCEAC8;
loc_82CCECC0:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cced2c
	goto loc_82CCED2C;
loc_82CCECC8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCECD8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCECE8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82392700
	ctx.lr = 0x82CCECF0;
	sub_82392700(ctx, base);
	// b 0x82ccea60
	goto loc_82CCEA60;
loc_82CCECF4:
	// bl 0x82922350
	ctx.lr = 0x82CCECF8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCED00;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCED10;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCED20;
	sub_821BABE8(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82392700
	ctx.lr = 0x82CCED28;
	sub_82392700(ctx, base);
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
loc_82CCED2C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCED3C;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccea74
	goto loc_82CCEA74;
}

__attribute__((alias("__imp__sub_82CCED44"))) PPC_WEAK_FUNC(sub_82CCED44);
PPC_FUNC_IMPL(__imp__sub_82CCED44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCED48"))) PPC_WEAK_FUNC(sub_82CCED48);
PPC_FUNC_IMPL(__imp__sub_82CCED48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CCED50;
	__savegprlr_14(ctx, base);
	// stwu r1,-976(r1)
	ea = -976 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,1004(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1004, ctx.r4.u32);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// stw r5,1012(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1012, ctx.r5.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r6,1020(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1020, ctx.r6.u32);
	// bge cr6,0x82cced88
	if (!cr6.lt) goto loc_82CCED88;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
loc_82CCED70:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CCED7C;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCED80:
	// addi r1,r1,976
	ctx.r1.s64 = ctx.r1.s64 + 976;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CCED88:
	// li r21,0
	ctx.r21.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r21,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r21.u32);
	// ble cr6,0x82ccf34c
	if (!cr6.gt) goto loc_82CCF34C;
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// lis r30,-32248
	ctx.r30.s64 = -2113404928;
	// addi r9,r31,-31432
	ctx.r9.s64 = ctx.r31.s64 + -31432;
	// lis r29,-32248
	ctx.r29.s64 = -2113404928;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r9,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r9.u32);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r28,-32237
	ctx.r28.s64 = -2112684032;
	// lis r27,-32248
	ctx.r27.s64 = -2113404928;
	// lis r26,-32248
	ctx.r26.s64 = -2113404928;
	// lis r25,-32248
	ctx.r25.s64 = -2113404928;
	// addi r31,r30,-31448
	ctx.r31.s64 = ctx.r30.s64 + -31448;
	// addi r24,r3,96
	ctx.r24.s64 = ctx.r3.s64 + 96;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// stw r31,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r31.u32);
	// lis r4,-32249
	ctx.r4.s64 = -2113470464;
	// lis r5,-32249
	ctx.r5.s64 = -2113470464;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// addi r14,r29,-31464
	ctx.r14.s64 = ctx.r29.s64 + -31464;
	// addi r10,r10,11924
	ctx.r10.s64 = ctx.r10.s64 + 11924;
	// addi r11,r11,11920
	ctx.r11.s64 = ctx.r11.s64 + 11920;
	// addi r15,r28,-28360
	ctx.r15.s64 = ctx.r28.s64 + -28360;
	// stw r10,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r10.u32);
	// addi r29,r27,-31484
	ctx.r29.s64 = ctx.r27.s64 + -31484;
	// stw r11,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r11.u32);
	// addi r28,r26,-31604
	ctx.r28.s64 = ctx.r26.s64 + -31604;
	// addi r27,r25,-31500
	ctx.r27.s64 = ctx.r25.s64 + -31500;
	// li r23,4
	ctx.r23.s64 = 4;
	// li r22,5
	ctx.r22.s64 = 5;
	// li r16,9
	ctx.r16.s64 = 9;
	// addi r26,r3,-31512
	ctx.r26.s64 = ctx.r3.s64 + -31512;
	// addi r25,r4,17752
	ctx.r25.s64 = ctx.r4.s64 + 17752;
	// addi r20,r5,17248
	ctx.r20.s64 = ctx.r5.s64 + 17248;
	// addi r19,r6,14112
	ctx.r19.s64 = ctx.r6.s64 + 14112;
	// addi r18,r7,14124
	ctx.r18.s64 = ctx.r7.s64 + 14124;
	// addi r17,r8,14088
	ctx.r17.s64 = ctx.r8.s64 + 14088;
	// addi r31,r9,-2320
	ctx.r31.s64 = ctx.r9.s64 + -2320;
loc_82CCEE38:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x823936d8
	ctx.lr = 0x82CCEE48;
	sub_823936D8(ctx, base);
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8239b920
	ctx.lr = 0x82CCEE54;
	sub_8239B920(ctx, base);
	// lwz r30,1012(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1012);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82CCEE64;
	sub_8221EF40(ctx, base);
	// lwz r11,1004(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1004);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cceec0
	if (!cr6.gt) goto loc_82CCEEC0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,204(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1210
	ctx.lr = 0x82CCEE80;
	sub_821D1210(ctx, base);
	// addi r4,r1,680
	ctx.r4.s64 = ctx.r1.s64 + 680;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82360e18
	ctx.lr = 0x82CCEE8C;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821d1300
	ctx.lr = 0x82CCEEA0;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x821babe8
	ctx.lr = 0x82CCEEB0;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,192(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	// bl 0x821d1210
	ctx.lr = 0x82CCEEC0;
	sub_821D1210(ctx, base);
loc_82CCEEC0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821ba028
	ctx.lr = 0x82CCEECC;
	sub_821BA028(ctx, base);
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// addi r3,r1,680
	ctx.r3.s64 = ctx.r1.s64 + 680;
	// bl 0x82c945b0
	ctx.lr = 0x82CCEED8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x821babe8
	ctx.lr = 0x82CCEEE8;
	sub_821BABE8(ctx, base);
	// lwz r11,656(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 656);
	// addi r10,r1,656
	ctx.r10.s64 = ctx.r1.s64 + 656;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r23
	ctx.r4.u64 = ctx.r11.u64 & ctx.r23.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCEF10;
	sub_8235F458(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x82CCEF1C;
	sub_821BA028(ctx, base);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,96(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccef30
	if (!cr6.lt) goto loc_82CCEF30;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82CCEF30:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,1020(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1020);
	// bl 0x82cb6238
	ctx.lr = 0x82CCEF3C;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccf354
	if (!cr6.eq) goto loc_82CCF354;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccf354
	if (cr6.eq) goto loc_82CCF354;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCEF5C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccef84
	if (cr0.eq) goto loc_82CCEF84;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccef78
	if (!cr6.lt) goto loc_82CCEF78;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
loc_82CCEF78:
	// bl 0x82922260
	ctx.lr = 0x82CCEF7C;
	sub_82922260(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82ccef88
	goto loc_82CCEF88;
loc_82CCEF84:
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
loc_82CCEF88:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ccf3c4
	if (cr6.eq) goto loc_82CCF3C4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821ba028
	ctx.lr = 0x82CCEF9C;
	sub_821BA028(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CCEFA8;
	sub_821BA028(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821ba028
	ctx.lr = 0x82CCEFB4;
	sub_821BA028(ctx, base);
	// addi r4,r24,8
	ctx.r4.s64 = ctx.r24.s64 + 8;
	// addi r11,r1,332
	ctx.r11.s64 = ctx.r1.s64 + 332;
	// stw r17,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r17.u32);
	// stw r4,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r4.u32);
	// addi r10,r24,-96
	ctx.r10.s64 = ctx.r24.s64 + -96;
	// addi r9,r1,240
	ctx.r9.s64 = ctx.r1.s64 + 240;
	// stw r18,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r18.u32);
	// addi r8,r1,348
	ctx.r8.s64 = ctx.r1.s64 + 348;
	// stw r10,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r10.u32);
	// stw r9,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r9.u32);
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// stw r22,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r22.u32);
	// addi r7,r1,364
	ctx.r7.s64 = ctx.r1.s64 + 364;
	// stw r23,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r23.u32);
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
	// stw r16,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r16.u32);
	// addi r9,r1,452
	ctx.r9.s64 = ctx.r1.s64 + 452;
	// stw r21,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r21.u32);
	// stw r10,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r10.u32);
	// addi r11,r24,-4
	ctx.r11.s64 = ctx.r24.s64 + -4;
	// stw r19,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r19.u32);
	// addi r5,r24,4
	ctx.r5.s64 = ctx.r24.s64 + 4;
	// stw r16,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r16.u32);
	// addi r10,r24,12
	ctx.r10.s64 = ctx.r24.s64 + 12;
	// stw r21,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r21.u32);
	// stw r20,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r20.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stw r16,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r16.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r6,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r6.u32);
	// stw r21,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r21.u32);
	// stw r11,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r11.u32);
	// stw r25,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r25.u32);
	// stw r22,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r22.u32);
	// stw r23,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r23.u32);
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// stw r26,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r26.u32);
	// stw r22,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r22.u32);
	// stw r24,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r24.u32);
	// stw r23,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r23.u32);
	// stw r27,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r27.u32);
	// stw r22,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r22.u32);
	// stw r5,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r5.u32);
	// stw r23,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r23.u32);
	// stw r28,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r28.u32);
	// stw r22,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r22.u32);
	// stw r11,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r11.u32);
	// stw r23,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r23.u32);
	// stw r29,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r29.u32);
	// stw r22,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r22.u32);
	// stw r10,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r10.u32);
	// stw r23,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r23.u32);
	// stw r21,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r21.u32);
	// stw r21,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r21.u32);
	// stw r21,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r21.u32);
	// stw r21,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r21.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCF098;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf384
	if (cr0.eq) goto loc_82CCF384;
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r4,240(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccf0b4
	if (!cr6.lt) goto loc_82CCF0B4;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
loc_82CCF0B4:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82cb1910
	ctx.lr = 0x82CCF0BC;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CCF0C0;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf11c
	if (cr0.eq) goto loc_82CCF11C;
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// stw r21,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r21.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,160(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// bge cr6,0x82ccf0e0
	if (!cr6.lt) goto loc_82CCF0E0;
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
loc_82CCF0E0:
	// stb r21,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r21.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CCF0F0;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CCF0F8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ccf0f8
	if (!cr6.eq) goto loc_82CCF0F8;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CCF11C;
	sub_821BB018(ctx, base);
loc_82CCF11C:
	// lwz r11,180(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r4,160(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccf130
	if (!cr6.lt) goto loc_82CCF130;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82CCF130:
	// li r5,73
	ctx.r5.s64 = 73;
	// addi r3,r24,-92
	ctx.r3.s64 = ctx.r24.s64 + -92;
	// bl 0x82a11f80
	ctx.lr = 0x82CCF13C;
	sub_82A11F80(ctx, base);
	// lwz r11,228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// lwz r4,208(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccf150
	if (!cr6.lt) goto loc_82CCF150;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
loc_82CCF150:
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391160
	ctx.lr = 0x82CCF158;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccf3f4
	if (cr6.eq) goto loc_82CCF3F4;
	// lwz r11,292(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// lwz r4,272(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// stw r3,-8(r24)
	PPC_STORE_U32(ctx.r24.u32 + -8, ctx.r3.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccf178
	if (!cr6.lt) goto loc_82CCF178;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
loc_82CCF178:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82391160
	ctx.lr = 0x82CCF180;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccf3f4
	if (cr6.eq) goto loc_82CCF3F4;
	// stw r3,-12(r24)
	PPC_STORE_U32(ctx.r24.u32 + -12, ctx.r3.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF198;
	sub_8221EF40(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821d1210
	ctx.lr = 0x82CCF1A8;
	sub_821D1210(ctx, base);
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821d1210
	ctx.lr = 0x82CCF1B8;
	sub_821D1210(ctx, base);
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF1C4;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r6,1020(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1020);
	// addi r3,r24,16
	ctx.r3.s64 = ctx.r24.s64 + 16;
	// bl 0x82ccea40
	ctx.lr = 0x82CCF1D8;
	sub_82CCEA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf418
	if (cr0.eq) goto loc_82CCF418;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x821babe8
	ctx.lr = 0x82CCF1F0;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF1FC;
	sub_8221EF40(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821d1210
	ctx.lr = 0x82CCF20C;
	sub_821D1210(ctx, base);
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// lwz r4,188(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// bl 0x821d1210
	ctx.lr = 0x82CCF21C;
	sub_821D1210(ctx, base);
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF228;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r6,1020(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1020);
	// addi r3,r24,28
	ctx.r3.s64 = ctx.r24.s64 + 28;
	// bl 0x82ccea40
	ctx.lr = 0x82CCF23C;
	sub_82CCEA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf43c
	if (cr0.eq) goto loc_82CCF43C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x821babe8
	ctx.lr = 0x82CCF254;
	sub_821BABE8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF260;
	sub_8221EF40(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821d1210
	ctx.lr = 0x82CCF270;
	sub_821D1210(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// lwz r4,200(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	// bl 0x821d1210
	ctx.lr = 0x82CCF280;
	sub_821D1210(ctx, base);
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF28C;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r6,1020(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1020);
	// addi r3,r24,40
	ctx.r3.s64 = ctx.r24.s64 + 40;
	// bl 0x82ccea40
	ctx.lr = 0x82CCF2A0;
	sub_82CCEA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf454
	if (cr0.eq) goto loc_82CCF454;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821babe8
	ctx.lr = 0x82CCF2B8;
	sub_821BABE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF2C0;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF2C8;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCF2D8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CCF2E8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CCF2F8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CCF308;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCF318;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCF328;
	sub_821BABE8(ctx, base);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82392700
	ctx.lr = 0x82CCF330;
	sub_82392700(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,1004(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1004);
	// addi r24,r24,148
	ctx.r24.s64 = ctx.r24.s64 + 148;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ccee38
	if (cr6.lt) goto loc_82CCEE38;
loc_82CCF34C:
	// li r21,1
	ctx.r21.s64 = 1;
	// b 0x82ccf4dc
	goto loc_82CCF4DC;
loc_82CCF354:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCF364;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCF374;
	sub_821BABE8(ctx, base);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82392700
	ctx.lr = 0x82CCF37C;
	sub_82392700(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82cced70
	goto loc_82CCED70;
loc_82CCF384:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF38C;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF394;
	sub_821B0060(ctx, base);
loc_82CCF394:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CCF3A4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CCF3B4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CCF3C4;
	sub_821BABE8(ctx, base);
loc_82CCF3C4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCF3D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCF3E4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82392700
	ctx.lr = 0x82CCF3EC;
	sub_82392700(ctx, base);
	// lwz r3,1012(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1012);
	// b 0x82cced70
	goto loc_82CCED70;
loc_82CCF3F4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF3FC;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF404;
	sub_821B0060(ctx, base);
loc_82CCF404:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCF414;
	sub_821BABE8(ctx, base);
	// b 0x82ccf394
	goto loc_82CCF394;
loc_82CCF418:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF420;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF428;
	sub_821B0060(ctx, base);
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
loc_82CCF42C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CCF438;
	sub_821BABE8(ctx, base);
	// b 0x82ccf404
	goto loc_82CCF404;
loc_82CCF43C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF444;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF44C;
	sub_821B0060(ctx, base);
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// b 0x82ccf42c
	goto loc_82CCF42C;
loc_82CCF454:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF45C;
	sub_82922350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF464;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x821babe8
	ctx.lr = 0x82CCF474;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x82CCF484;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CCF494;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CCF4A4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CCF4B4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82CCF4C4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82CCF4D4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82392700
	ctx.lr = 0x82CCF4DC;
	sub_82392700(ctx, base);
loc_82CCF4DC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,1012(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1012);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CCF4EC;
	sub_821BABE8(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// b 0x82cced80
	goto loc_82CCED80;
}

__attribute__((alias("__imp__sub_82CCF4F4"))) PPC_WEAK_FUNC(sub_82CCF4F4);
PPC_FUNC_IMPL(__imp__sub_82CCF4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCF4F8"))) PPC_WEAK_FUNC(sub_82CCF4F8);
PPC_FUNC_IMPL(__imp__sub_82CCF4F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82CCF500;
	__savegprlr_14(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r14,r4
	ctx.r14.u64 = ctx.r4.u64;
	// stw r5,756(r1)
	PPC_STORE_U32(ctx.r1.u32 + 756, ctx.r5.u32);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccf538
	if (!cr6.lt) goto loc_82CCF538;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
loc_82CCF520:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CCF52C;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCF530:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
loc_82CCF538:
	// li r17,0
	ctx.r17.s64 = 0;
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(ctx.r14.s32, 0, xer);
	// mr r15,r17
	ctx.r15.u64 = ctx.r17.u64;
	// ble cr6,0x82ccf8cc
	if (!cr6.gt) goto loc_82CCF8CC;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// lis r4,-32248
	ctx.r4.s64 = -2113404928;
	// lis r3,-32248
	ctx.r3.s64 = -2113404928;
	// lis r31,-32248
	ctx.r31.s64 = -2113404928;
	// lis r5,-32237
	ctx.r5.s64 = -2112684032;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// lis r7,-32248
	ctx.r7.s64 = -2113404928;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r28,4
	ctx.r28.s64 = 4;
	// li r23,5
	ctx.r23.s64 = 5;
	// addi r22,r4,-31432
	ctx.r22.s64 = ctx.r4.s64 + -31432;
	// addi r21,r3,-31448
	ctx.r21.s64 = ctx.r3.s64 + -31448;
	// addi r20,r31,-31464
	ctx.r20.s64 = ctx.r31.s64 + -31464;
	// addi r29,r5,-28360
	ctx.r29.s64 = ctx.r5.s64 + -28360;
	// addi r27,r6,14264
	ctx.r27.s64 = ctx.r6.s64 + 14264;
	// addi r26,r7,-31704
	ctx.r26.s64 = ctx.r7.s64 + -31704;
	// addi r25,r8,17752
	ctx.r25.s64 = ctx.r8.s64 + 17752;
	// addi r24,r9,-2320
	ctx.r24.s64 = ctx.r9.s64 + -2320;
	// addi r19,r10,11924
	ctx.r19.s64 = ctx.r10.s64 + 11924;
	// addi r18,r11,11920
	ctx.r18.s64 = ctx.r11.s64 + 11920;
loc_82CCF5A4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x823936d8
	ctx.lr = 0x82CCF5B4;
	sub_823936D8(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x8239b920
	ctx.lr = 0x82CCF5C0;
	sub_8239B920(ctx, base);
	// lwz r31,756(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 756);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF5D0;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(ctx.r14.s32, 0, xer);
	// ble cr6,0x82ccf628
	if (!cr6.gt) goto loc_82CCF628;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCF5E8;
	sub_821D1210(ctx, base);
	// addi r4,r1,424
	ctx.r4.s64 = ctx.r1.s64 + 424;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82360e18
	ctx.lr = 0x82CCF5F4;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCF608;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CCF618;
	sub_821BABE8(ctx, base);
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCF628;
	sub_821D1210(ctx, base);
loc_82CCF628:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CCF634;
	sub_821BA028(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,424
	ctx.r3.s64 = ctx.r1.s64 + 424;
	// bl 0x82c945b0
	ctx.lr = 0x82CCF640;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CCF650;
	sub_821BABE8(ctx, base);
	// lwz r11,400(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	// addi r10,r1,400
	ctx.r10.s64 = ctx.r1.s64 + 400;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCF678;
	sub_8235F458(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCF684;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccf698
	if (!cr6.lt) goto loc_82CCF698;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCF698:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCF6A4;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccf8d4
	if (!cr6.eq) goto loc_82CCF8D4;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccf8d4
	if (cr6.eq) goto loc_82CCF8D4;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCF6C4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccf6ec
	if (cr0.eq) goto loc_82CCF6EC;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccf6e0
	if (!cr6.lt) goto loc_82CCF6E0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCF6E0:
	// bl 0x82922260
	ctx.lr = 0x82CCF6E4;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ccf6f0
	goto loc_82CCF6F0;
loc_82CCF6EC:
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
loc_82CCF6F0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ccf914
	if (cr6.eq) goto loc_82CCF914;
	// addi r11,r1,196
	ctx.r11.s64 = ctx.r1.s64 + 196;
	// stw r25,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r25.u32);
	// addi r10,r30,-8
	ctx.r10.s64 = ctx.r30.s64 + -8;
	// stw r26,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r26.u32);
	// addi r9,r30,-4
	ctx.r9.s64 = ctx.r30.s64 + -4;
	// stw r27,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r27.u32);
	// stw r23,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r23.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r10,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r28.u32);
	// stw r23,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r23.u32);
	// stw r9,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
	// stw r28,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r28.u32);
	// stw r23,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r23.u32);
	// stw r30,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r30.u32);
	// stw r28,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r28.u32);
	// stw r17,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r17.u32);
	// stw r17,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r17.u32);
	// stw r17,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r17.u32);
	// stw r17,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r17.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCF750;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf904
	if (cr0.eq) goto loc_82CCF904;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF764;
	sub_8221EF40(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821d1210
	ctx.lr = 0x82CCF774;
	sub_821D1210(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821d1210
	ctx.lr = 0x82CCF784;
	sub_821D1210(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF790;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// bl 0x82ccea40
	ctx.lr = 0x82CCF7A4;
	sub_82CCEA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf944
	if (cr0.eq) goto loc_82CCF944;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CCF7BC;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF7C8;
	sub_8221EF40(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821d1210
	ctx.lr = 0x82CCF7D8;
	sub_821D1210(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821d1210
	ctx.lr = 0x82CCF7E8;
	sub_821D1210(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF7F4;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// bl 0x82ccea40
	ctx.lr = 0x82CCF808;
	sub_82CCEA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf968
	if (cr0.eq) goto loc_82CCF968;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CCF820;
	sub_821BABE8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF82C;
	sub_8221EF40(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821d1210
	ctx.lr = 0x82CCF83C;
	sub_821D1210(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821d1210
	ctx.lr = 0x82CCF84C;
	sub_821D1210(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x8221ef40
	ctx.lr = 0x82CCF858;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,28
	ctx.r3.s64 = ctx.r30.s64 + 28;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// bl 0x82ccea40
	ctx.lr = 0x82CCF86C;
	sub_82CCEA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccf980
	if (cr0.eq) goto loc_82CCF980;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CCF884;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF88C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF894;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCF8A4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCF8B4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82392700
	ctx.lr = 0x82CCF8BC;
	sub_82392700(ctx, base);
	// addi r15,r15,1
	ctx.r15.s64 = ctx.r15.s64 + 1;
	// addi r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 + 48;
	// cmpw cr6,r15,r14
	cr6.compare<int32_t>(ctx.r15.s32, ctx.r14.s32, xer);
	// blt cr6,0x82ccf5a4
	if (cr6.lt) goto loc_82CCF5A4;
loc_82CCF8CC:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ccf9cc
	goto loc_82CCF9CC;
loc_82CCF8D4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCF8E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCF8F4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82392700
	ctx.lr = 0x82CCF8FC;
	sub_82392700(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccf520
	goto loc_82CCF520;
loc_82CCF904:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF90C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF914;
	sub_821B0060(ctx, base);
loc_82CCF914:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCF924;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCF934;
	sub_821BABE8(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82392700
	ctx.lr = 0x82CCF93C;
	sub_82392700(ctx, base);
	// lwz r3,756(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 756);
	// b 0x82ccf520
	goto loc_82CCF520;
loc_82CCF944:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF94C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF954;
	sub_821B0060(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
loc_82CCF958:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82CCF964;
	sub_821BABE8(ctx, base);
	// b 0x82ccf914
	goto loc_82CCF914;
loc_82CCF968:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF970;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF978;
	sub_821B0060(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x82ccf958
	goto loc_82CCF958;
loc_82CCF980:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCF988;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCF990;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x821babe8
	ctx.lr = 0x82CCF9A0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCF9B0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCF9C0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82392700
	ctx.lr = 0x82CCF9C8;
	sub_82392700(ctx, base);
	// mr r31,r17
	ctx.r31.u64 = ctx.r17.u64;
loc_82CCF9CC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,756(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 756);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82CCF9DC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccf530
	goto loc_82CCF530;
}

__attribute__((alias("__imp__sub_82CCF9E4"))) PPC_WEAK_FUNC(sub_82CCF9E4);
PPC_FUNC_IMPL(__imp__sub_82CCF9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCF9E8"))) PPC_WEAK_FUNC(sub_82CCF9E8);
PPC_FUNC_IMPL(__imp__sub_82CCF9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb3c
	ctx.lr = 0x82CCF9F0;
	__savegprlr_17(ctx, base);
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// mr r17,r5
	ctx.r17.u64 = ctx.r5.u64;
	// mr r18,r6
	ctx.r18.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccfa24
	if (!cr6.lt) goto loc_82CCFA24;
loc_82CCFA08:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCFA18;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCFA1C:
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a0fb8c
	__restgprlr_17(ctx, base);
	return;
loc_82CCFA24:
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// mr r20,r26
	ctx.r20.u64 = ctx.r26.u64;
	// ble cr6,0x82ccfd10
	if (!cr6.gt) goto loc_82CCFD10;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r6,-32249
	ctx.r6.s64 = -2113470464;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r27,r3,12
	ctx.r27.s64 = ctx.r3.s64 + 12;
	// li r23,4
	ctx.r23.s64 = 4;
	// addi r25,r8,17752
	ctx.r25.s64 = ctx.r8.s64 + 17752;
	// addi r24,r7,-28360
	ctx.r24.s64 = ctx.r7.s64 + -28360;
	// addi r29,r6,17248
	ctx.r29.s64 = ctx.r6.s64 + 17248;
	// addi r28,r5,-31512
	ctx.r28.s64 = ctx.r5.s64 + -31512;
	// addi r30,r9,-2320
	ctx.r30.s64 = ctx.r9.s64 + -2320;
	// addi r22,r10,11924
	ctx.r22.s64 = ctx.r10.s64 + 11924;
	// addi r21,r11,11920
	ctx.r21.s64 = ctx.r11.s64 + 11920;
loc_82CCFA74:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x823936d8
	ctx.lr = 0x82CCFA84;
	sub_823936D8(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x8239b920
	ctx.lr = 0x82CCFA90;
	sub_8239B920(ctx, base);
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCFA9C;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x82ccfaf4
	if (!cr6.gt) goto loc_82CCFAF4;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCFAB4;
	sub_821D1210(ctx, base);
	// addi r4,r1,344
	ctx.r4.s64 = ctx.r1.s64 + 344;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82360e18
	ctx.lr = 0x82CCFAC0;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCFAD4;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x82CCFAE4;
	sub_821BABE8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCFAF4;
	sub_821D1210(ctx, base);
loc_82CCFAF4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821ba028
	ctx.lr = 0x82CCFB00;
	sub_821BA028(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,344
	ctx.r3.s64 = ctx.r1.s64 + 344;
	// bl 0x82c945b0
	ctx.lr = 0x82CCFB0C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x821babe8
	ctx.lr = 0x82CCFB1C;
	sub_821BABE8(ctx, base);
	// lwz r11,320(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 320);
	// addi r10,r1,320
	ctx.r10.s64 = ctx.r1.s64 + 320;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r23
	ctx.r4.u64 = ctx.r11.u64 & ctx.r23.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCFB44;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCFB50;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccfb64
	if (!cr6.lt) goto loc_82CCFB64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCFB64:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCFB70;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ccfd38
	if (!cr6.eq) goto loc_82CCFD38;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ccfd38
	if (cr6.eq) goto loc_82CCFD38;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCFB90;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccfbb8
	if (cr0.eq) goto loc_82CCFBB8;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccfbac
	if (!cr6.lt) goto loc_82CCFBAC;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCFBAC:
	// bl 0x82922260
	ctx.lr = 0x82CCFBB0;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ccfbbc
	goto loc_82CCFBBC;
loc_82CCFBB8:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CCFBBC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ccfd38
	if (cr6.eq) goto loc_82CCFD38;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CCFBD0;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r27,4
	ctx.r9.s64 = ctx.r27.s64 + 4;
	// stw r28,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r28.u32);
	// addi r11,r1,204
	ctx.r11.s64 = ctx.r1.s64 + 204;
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// stw r9,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r9.u32);
	// li r8,9
	ctx.r8.s64 = 9;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r29,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r29.u32);
	// addi r9,r1,212
	ctx.r9.s64 = ctx.r1.s64 + 212;
	// stw r23,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r23.u32);
	// stw r8,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r8.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r10,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r26,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r26.u32);
	// stw r26,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r26.u32);
	// stw r26,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r26.u32);
	// stw r26,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r26.u32);
	// stw r26,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r26.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CCFC24;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ccfd18
	if (cr0.eq) goto loc_82CCFD18;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccfc40
	if (!cr6.lt) goto loc_82CCFC40;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CCFC40:
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82391160
	ctx.lr = 0x82CCFC48;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82ccfd18
	if (cr6.eq) goto loc_82CCFD18;
	// stw r3,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8221ef40
	ctx.lr = 0x82CCFC60;
	sub_8221EF40(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821d1210
	ctx.lr = 0x82CCFC70;
	sub_821D1210(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821d1210
	ctx.lr = 0x82CCFC80;
	sub_821D1210(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x8221ef40
	ctx.lr = 0x82CCFC8C;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r27,-12
	ctx.r3.s64 = ctx.r27.s64 + -12;
	// mr r6,r18
	ctx.r6.u64 = ctx.r18.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CCFCA0;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ccfd64
	if (cr0.eq) goto loc_82CCFD64;
	// bl 0x82922350
	ctx.lr = 0x82CCFCB0;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCFCB8;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CCFCC8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CCFCD8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCFCE8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCFCF8;
	sub_821BABE8(ctx, base);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82392700
	ctx.lr = 0x82CCFD00;
	sub_82392700(ctx, base);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// addi r27,r27,20
	ctx.r27.s64 = ctx.r27.s64 + 20;
	// cmpw cr6,r20,r19
	cr6.compare<int32_t>(ctx.r20.s32, ctx.r19.s32, xer);
	// blt cr6,0x82ccfa74
	if (cr6.lt) goto loc_82CCFA74;
loc_82CCFD10:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ccfdbc
	goto loc_82CCFDBC;
loc_82CCFD18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CCFD20;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCFD28;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CCFD38;
	sub_821BABE8(ctx, base);
loc_82CCFD38:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCFD48;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCFD58;
	sub_821BABE8(ctx, base);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82392700
	ctx.lr = 0x82CCFD60;
	sub_82392700(ctx, base);
	// b 0x82ccfa08
	goto loc_82CCFA08;
loc_82CCFD64:
	// bl 0x82922350
	ctx.lr = 0x82CCFD68;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CCFD70;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x82CCFD80;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CCFD90;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CCFDA0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CCFDB0;
	sub_821BABE8(ctx, base);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82392700
	ctx.lr = 0x82CCFDB8;
	sub_82392700(ctx, base);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82CCFDBC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCFDCC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccfa1c
	goto loc_82CCFA1C;
}

__attribute__((alias("__imp__sub_82CCFDD4"))) PPC_WEAK_FUNC(sub_82CCFDD4);
PPC_FUNC_IMPL(__imp__sub_82CCFDD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CCFDD8"))) PPC_WEAK_FUNC(sub_82CCFDD8);
PPC_FUNC_IMPL(__imp__sub_82CCFDD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82CCFDE0;
	__savegprlr_15(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82ccfe14
	if (!cr6.lt) goto loc_82CCFE14;
loc_82CCFDF8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CCFE08;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CCFE0C:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
loc_82CCFE14:
	// li r24,0
	ctx.r24.s64 = 0;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// mr r18,r24
	ctx.r18.u64 = ctx.r24.u64;
	// ble cr6,0x82cd0134
	if (!cr6.gt) goto loc_82CD0134;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// lis r5,-32248
	ctx.r5.s64 = -2113404928;
	// lis r4,-32249
	ctx.r4.s64 = -2113470464;
	// lis r8,-32249
	ctx.r8.s64 = -2113470464;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r29,r3,20
	ctx.r29.s64 = ctx.r3.s64 + 20;
	// li r28,4
	ctx.r28.s64 = 4;
	// li r21,5
	ctx.r21.s64 = 5;
	// addi r23,r7,17752
	ctx.r23.s64 = ctx.r7.s64 + 17752;
	// addi r22,r6,-28360
	ctx.r22.s64 = ctx.r6.s64 + -28360;
	// addi r27,r5,-31540
	ctx.r27.s64 = ctx.r5.s64 + -31540;
	// addi r26,r4,17656
	ctx.r26.s64 = ctx.r4.s64 + 17656;
	// addi r25,r8,14184
	ctx.r25.s64 = ctx.r8.s64 + 14184;
	// addi r30,r9,-2320
	ctx.r30.s64 = ctx.r9.s64 + -2320;
	// addi r20,r10,11924
	ctx.r20.s64 = ctx.r10.s64 + 11924;
	// addi r19,r11,11920
	ctx.r19.s64 = ctx.r11.s64 + 11920;
loc_82CCFE70:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x823936d8
	ctx.lr = 0x82CCFE80;
	sub_823936D8(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8239b920
	ctx.lr = 0x82CCFE8C;
	sub_8239B920(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CCFE98;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// ble cr6,0x82ccfef0
	if (!cr6.gt) goto loc_82CCFEF0;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCFEB0;
	sub_821D1210(ctx, base);
	// addi r4,r1,392
	ctx.r4.s64 = ctx.r1.s64 + 392;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82360e18
	ctx.lr = 0x82CCFEBC;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CCFED0;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CCFEE0;
	sub_821BABE8(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CCFEF0;
	sub_821D1210(ctx, base);
loc_82CCFEF0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CCFEFC;
	sub_821BA028(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// bl 0x82c945b0
	ctx.lr = 0x82CCFF08;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CCFF18;
	sub_821BABE8(ctx, base);
	// lwz r11,368(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 368);
	// addi r10,r1,368
	ctx.r10.s64 = ctx.r1.s64 + 368;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CCFF40;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CCFF4C;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccff60
	if (!cr6.lt) goto loc_82CCFF60;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CCFF60:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CCFF6C;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd016c
	if (!cr6.eq) goto loc_82CD016C;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd016c
	if (cr6.eq) goto loc_82CD016C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CCFF8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ccffb4
	if (cr0.eq) goto loc_82CCFFB4;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ccffa8
	if (!cr6.lt) goto loc_82CCFFA8;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CCFFA8:
	// bl 0x82922260
	ctx.lr = 0x82CCFFAC;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ccffb8
	goto loc_82CCFFB8;
loc_82CCFFB4:
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_82CCFFB8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd016c
	if (cr6.eq) goto loc_82CD016C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821ba028
	ctx.lr = 0x82CCFFCC;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821ba028
	ctx.lr = 0x82CCFFD8;
	sub_821BA028(ctx, base);
	// addi r11,r1,188
	ctx.r11.s64 = ctx.r1.s64 + 188;
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r25,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r25.u32);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r1,228
	ctx.r8.s64 = ctx.r1.s64 + 228;
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// stw r9,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r9.u32);
	// addi r10,r29,-4
	ctx.r10.s64 = ctx.r29.s64 + -4;
	// stw r24,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r24.u32);
	// stw r26,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r26.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r21,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r21.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// stw r28,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r28.u32);
	// stw r27,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r27.u32);
	// stw r21,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r21.u32);
	// stw r29,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r29.u32);
	// stw r28,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r28.u32);
	// stw r24,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r24.u32);
	// stw r24,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r24.u32);
	// stw r24,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r24.u32);
	// stw r24,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r24.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD0038;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd013c
	if (cr0.eq) goto loc_82CD013C;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd0054
	if (!cr6.lt) goto loc_82CD0054;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD0054:
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82391160
	ctx.lr = 0x82CD005C;
	sub_82391160(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd013c
	if (cr6.eq) goto loc_82CD013C;
	// stw r3,-8(r29)
	PPC_STORE_U32(ctx.r29.u32 + -8, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82CD0074;
	sub_8221EF40(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821d1210
	ctx.lr = 0x82CD0084;
	sub_821D1210(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821d1210
	ctx.lr = 0x82CD0094;
	sub_821D1210(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x8221ef40
	ctx.lr = 0x82CD00A0;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r29,-20
	ctx.r3.s64 = ctx.r29.s64 + -20;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// bl 0x82ccddc8
	ctx.lr = 0x82CD00B4;
	sub_82CCDDC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82cd0198
	if (cr0.eq) goto loc_82CD0198;
	// bl 0x82922350
	ctx.lr = 0x82CD00C4;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD00CC;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CD00DC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD00EC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD00FC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD010C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD011C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82392700
	ctx.lr = 0x82CD0124;
	sub_82392700(ctx, base);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// addi r29,r29,24
	ctx.r29.s64 = ctx.r29.s64 + 24;
	// cmpw cr6,r18,r17
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r17.s32, xer);
	// blt cr6,0x82ccfe70
	if (cr6.lt) goto loc_82CCFE70;
loc_82CD0134:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cd0200
	goto loc_82CD0200;
loc_82CD013C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD0144;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD014C;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD015C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD016C;
	sub_821BABE8(ctx, base);
loc_82CD016C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD017C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD018C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82392700
	ctx.lr = 0x82CD0194;
	sub_82392700(ctx, base);
	// b 0x82ccfdf8
	goto loc_82CCFDF8;
loc_82CD0198:
	// bl 0x82922350
	ctx.lr = 0x82CD019C;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD01A4;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x82CD01B4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD01C4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD01D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD01E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD01F4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82392700
	ctx.lr = 0x82CD01FC;
	sub_82392700(ctx, base);
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
loc_82CD0200:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CD0210;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82ccfe0c
	goto loc_82CCFE0C;
}

__attribute__((alias("__imp__sub_82CD0218"))) PPC_WEAK_FUNC(sub_82CD0218);
PPC_FUNC_IMPL(__imp__sub_82CD0218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x82CD0220;
	__savegprlr_15(ctx, base);
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// mr r16,r6
	ctx.r16.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82cd0254
	if (!cr6.lt) goto loc_82CD0254;
loc_82CD0238:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CD0248;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82CD024C:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
loc_82CD0254:
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// mr r18,r29
	ctx.r18.u64 = ctx.r29.u64;
	// ble cr6,0x82cd0638
	if (!cr6.gt) goto loc_82CD0638;
	// addi r28,r3,112
	ctx.r28.s64 = ctx.r3.s64 + 112;
	// lis r7,-32249
	ctx.r7.s64 = -2113470464;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r22,4
	ctx.r22.s64 = 4;
	// addi r24,r7,14284
	ctx.r24.s64 = ctx.r7.s64 + 14284;
	// addi r23,r6,-28360
	ctx.r23.s64 = ctx.r6.s64 + -28360;
	// addi r19,r5,-15888
	ctx.r19.s64 = ctx.r5.s64 + -15888;
	// addi r27,r4,-17948
	ctx.r27.s64 = ctx.r4.s64 + -17948;
	// addi r26,r3,-19580
	ctx.r26.s64 = ctx.r3.s64 + -19580;
	// addi r25,r8,-19992
	ctx.r25.s64 = ctx.r8.s64 + -19992;
	// addi r30,r9,-2320
	ctx.r30.s64 = ctx.r9.s64 + -2320;
	// addi r21,r10,11924
	ctx.r21.s64 = ctx.r10.s64 + 11924;
	// addi r20,r11,11920
	ctx.r20.s64 = ctx.r11.s64 + 11920;
loc_82CD02B4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x823936d8
	ctx.lr = 0x82CD02C4;
	sub_823936D8(ctx, base);
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x8239b920
	ctx.lr = 0x82CD02D0;
	sub_8239B920(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x82CD02DC;
	sub_8221EF40(ctx, base);
	// cmpwi cr6,r17,0
	cr6.compare<int32_t>(ctx.r17.s32, 0, xer);
	// ble cr6,0x82cd0334
	if (!cr6.gt) goto loc_82CD0334;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CD02F4;
	sub_821D1210(ctx, base);
	// addi r4,r1,424
	ctx.r4.s64 = ctx.r1.s64 + 424;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82360e18
	ctx.lr = 0x82CD0300;
	sub_82360E18(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1300
	ctx.lr = 0x82CD0314;
	sub_821D1300(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x821babe8
	ctx.lr = 0x82CD0324;
	sub_821BABE8(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821d1210
	ctx.lr = 0x82CD0334;
	sub_821D1210(ctx, base);
loc_82CD0334:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821ba028
	ctx.lr = 0x82CD0340;
	sub_821BA028(ctx, base);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,424
	ctx.r3.s64 = ctx.r1.s64 + 424;
	// bl 0x82c945b0
	ctx.lr = 0x82CD034C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x821babe8
	ctx.lr = 0x82CD035C;
	sub_821BABE8(ctx, base);
	// lwz r11,400(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 400);
	// addi r10,r1,400
	ctx.r10.s64 = ctx.r1.s64 + 400;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r22
	ctx.r4.u64 = ctx.r11.u64 & ctx.r22.u64;
	// bl 0x8235f458
	ctx.lr = 0x82CD0384;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ba028
	ctx.lr = 0x82CD0390;
	sub_821BA028(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd03a4
	if (!cr6.lt) goto loc_82CD03A4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82CD03A4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x82cb6238
	ctx.lr = 0x82CD03B0;
	sub_82CB6238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82cd0670
	if (!cr6.eq) goto loc_82CD0670;
	// lwz r11,128(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82cd0670
	if (cr6.eq) goto loc_82CD0670;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82CD03D0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82cd03f8
	if (cr0.eq) goto loc_82CD03F8;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,112(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd03ec
	if (!cr6.lt) goto loc_82CD03EC;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
loc_82CD03EC:
	// bl 0x82922260
	ctx.lr = 0x82CD03F0;
	sub_82922260(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82cd03fc
	goto loc_82CD03FC;
loc_82CD03F8:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CD03FC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82cd0670
	if (cr6.eq) goto loc_82CD0670;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821ba028
	ctx.lr = 0x82CD0410;
	sub_821BA028(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821ba028
	ctx.lr = 0x82CD041C;
	sub_821BA028(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r28,-112
	ctx.r9.s64 = ctx.r28.s64 + -112;
	// stw r25,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r25.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// addi r11,r1,252
	ctx.r11.s64 = ctx.r1.s64 + 252;
	// stw r9,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r9.u32);
	// stw r8,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r8.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r26,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r26.u32);
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// stw r22,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r22.u32);
	// addi r8,r1,260
	ctx.r8.s64 = ctx.r1.s64 + 260;
	// stw r28,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r28.u32);
	// stw r10,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r10.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stw r27,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r9.u32);
	// stw r7,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r7.u32);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// stw r29,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r29.u32);
	// stw r29,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r29.u32);
	// stw r29,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r29.u32);
	// stw r29,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r29.u32);
	// bl 0x82922ea8
	ctx.lr = 0x82CD0488;
	sub_82922EA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd0640
	if (cr0.eq) goto loc_82CD0640;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// ld r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r28.u32 + 0);
	// bl 0x82391368
	ctx.lr = 0x82CD049C;
	sub_82391368(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82cd04b8
	if (!cr0.eq) goto loc_82CD04B8;
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821bb018
	ctx.lr = 0x82CD04B4;
	sub_821BB018(ctx, base);
	// b 0x82cd04c0
	goto loc_82CD04C0;
loc_82CD04B8:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82cd0640
	if (cr6.eq) goto loc_82CD0640;
loc_82CD04C0:
	// lwz r11,196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r4,176(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd04d4
	if (!cr6.lt) goto loc_82CD04D4;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
loc_82CD04D4:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82cb1910
	ctx.lr = 0x82CD04DC;
	sub_82CB1910(ctx, base);
	// bl 0x82f0bd18
	ctx.lr = 0x82CD04E0;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd053c
	if (cr0.eq) goto loc_82CD053C;
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// stw r29,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r29.u32);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// bge cr6,0x82cd0500
	if (!cr6.lt) goto loc_82CD0500;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
loc_82CD0500:
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,349
	ctx.r3.u64 = ctx.r3.u64 | 349;
	// bl 0x82441378
	ctx.lr = 0x82CD0510;
	sub_82441378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82CD0518:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cd0518
	if (!cr6.eq) goto loc_82CD0518;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82CD053C;
	sub_821BB018(ctx, base);
loc_82CD053C:
	// lwz r11,164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r4,144(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82cd0550
	if (!cr6.lt) goto loc_82CD0550;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82CD0550:
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r3,r28,-108
	ctx.r3.s64 = ctx.r28.s64 + -108;
	// bl 0x82a11f80
	ctx.lr = 0x82CD055C;
	sub_82A11F80(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8221ef40
	ctx.lr = 0x82CD0568;
	sub_8221EF40(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821d1210
	ctx.lr = 0x82CD0578;
	sub_821D1210(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821d1210
	ctx.lr = 0x82CD0588;
	sub_821D1210(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x8221ef40
	ctx.lr = 0x82CD0594;
	sub_8221EF40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r28,8
	ctx.r3.s64 = ctx.r28.s64 + 8;
	// mr r6,r16
	ctx.r6.u64 = ctx.r16.u64;
	// bl 0x82ccea40
	ctx.lr = 0x82CD05A8;
	sub_82CCEA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd069c
	if (cr0.eq) goto loc_82CD069C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD05C0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD05C8;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD05D0;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD05E0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CD05F0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD0600;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD0610;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD0620;
	sub_821BABE8(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82392700
	ctx.lr = 0x82CD0628;
	sub_82392700(ctx, base);
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// addi r28,r28,136
	ctx.r28.s64 = ctx.r28.s64 + 136;
	// cmpw cr6,r18,r17
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r17.s32, xer);
	// blt cr6,0x82cd02b4
	if (cr6.lt) goto loc_82CD02B4;
loc_82CD0638:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82cd0718
	goto loc_82CD0718;
loc_82CD0640:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD0648;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD0650;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CD0660;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD0670;
	sub_821BABE8(ctx, base);
loc_82CD0670:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD0680;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD0690;
	sub_821BABE8(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82392700
	ctx.lr = 0x82CD0698;
	sub_82392700(ctx, base);
	// b 0x82cd0238
	goto loc_82CD0238;
loc_82CD069C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82922350
	ctx.lr = 0x82CD06A4;
	sub_82922350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD06AC;
	sub_821B0060(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x821babe8
	ctx.lr = 0x82CD06BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82CD06CC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821babe8
	ctx.lr = 0x82CD06DC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x82CD06EC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x82CD06FC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82CD070C;
	sub_821BABE8(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82392700
	ctx.lr = 0x82CD0714;
	sub_82392700(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82CD0718:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// bl 0x821babe8
	ctx.lr = 0x82CD0728;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82cd024c
	goto loc_82CD024C;
}

__attribute__((alias("__imp__sub_82CD0730"))) PPC_WEAK_FUNC(sub_82CD0730);
PPC_FUNC_IMPL(__imp__sub_82CD0730) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// li r9,7
	ctx.r9.s64 = 7;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r3,488
	ctx.r8.s64 = ctx.r3.s64 + 488;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,78(r3)
	PPC_STORE_U8(ctx.r3.u32 + 78, ctx.r11.u8);
	// stb r11,324(r3)
	PPC_STORE_U8(ctx.r3.u32 + 324, ctx.r11.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r11,325(r3)
	PPC_STORE_U8(ctx.r3.u32 + 325, ctx.r11.u8);
	// stw r11,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r11.u32);
	// stb r11,364(r3)
	PPC_STORE_U8(ctx.r3.u32 + 364, ctx.r11.u8);
	// stw r11,468(r3)
	PPC_STORE_U32(ctx.r3.u32 + 468, ctx.r11.u32);
	// stw r11,472(r3)
	PPC_STORE_U32(ctx.r3.u32 + 472, ctx.r11.u32);
	// std r11,480(r3)
	PPC_STORE_U64(ctx.r3.u32 + 480, ctx.r11.u64);
	// stw r11,476(r3)
	PPC_STORE_U32(ctx.r3.u32 + 476, ctx.r11.u32);
loc_82CD076C:
	// li r9,1
	ctx.r9.s64 = 1;
	// stbx r9,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82cd076c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD076C;
	// stw r11,496(r3)
	PPC_STORE_U32(ctx.r3.u32 + 496, ctx.r11.u32);
	// stw r11,500(r3)
	PPC_STORE_U32(ctx.r3.u32 + 500, ctx.r11.u32);
	// stb r11,504(r3)
	PPC_STORE_U8(ctx.r3.u32 + 504, ctx.r11.u8);
	// stw r11,508(r3)
	PPC_STORE_U32(ctx.r3.u32 + 508, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD0790"))) PPC_WEAK_FUNC(sub_82CD0790);
PPC_FUNC_IMPL(__imp__sub_82CD0790) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// bl 0x82cd0730
	ctx.lr = 0x82CD07B8;
	sub_82CD0730(ctx, base);
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// stw r30,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r30.u32);
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
	// stw r30,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r30.u32);
	// stw r30,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r30.u32);
	// stw r30,544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 544, ctx.r30.u32);
	// stw r30,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r30.u32);
	// stw r30,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_82CD07F4"))) PPC_WEAK_FUNC(sub_82CD07F4);
PPC_FUNC_IMPL(__imp__sub_82CD07F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD07F8"))) PPC_WEAK_FUNC(sub_82CD07F8);
PPC_FUNC_IMPL(__imp__sub_82CD07F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7548(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7548);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD0804"))) PPC_WEAK_FUNC(sub_82CD0804);
PPC_FUNC_IMPL(__imp__sub_82CD0804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD0808"))) PPC_WEAK_FUNC(sub_82CD0808);
PPC_FUNC_IMPL(__imp__sub_82CD0808) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82CD082C;
	sub_82CA8B68(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-31408
	ctx.r11.s64 = ctx.r11.s64 + -31408;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,7548(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7548, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82CD0854;
	sub_82416C20(ctx, base);
	// addi r3,r31,904
	ctx.r3.s64 = ctx.r31.s64 + 904;
	// bl 0x82cd0790
	ctx.lr = 0x82CD085C;
	sub_82CD0790(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// addi r3,r31,1468
	ctx.r3.s64 = ctx.r31.s64 + 1468;
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// li r5,30
	ctx.r5.s64 = 30;
	// stb r30,412(r31)
	PPC_STORE_U8(ctx.r31.u32 + 412, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r30.u32);
	// stb r30,496(r31)
	PPC_STORE_U8(ctx.r31.u32 + 496, ctx.r30.u8);
	// stb r30,497(r31)
	PPC_STORE_U8(ctx.r31.u32 + 497, ctx.r30.u8);
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
	// std r30,536(r31)
	PPC_STORE_U64(ctx.r31.u32 + 536, ctx.r30.u64);
	// stb r30,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r30.u8);
	// stw r30,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r30.u32);
	// stb r30,652(r31)
	PPC_STORE_U8(ctx.r31.u32 + 652, ctx.r30.u8);
	// stw r30,900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 900, ctx.r30.u32);
	// stw r30,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r30.u32);
	// stw r30,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r30.u32);
	// stw r30,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r30.u32);
	// stw r11,1528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1528, ctx.r11.u32);
	// stw r30,1464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1464, ctx.r30.u32);
	// stb r30,1552(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1552, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD08C0;
	sub_82A0FBE0(ctx, base);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r30,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r30.u32);
	// stw r30,1516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1516, ctx.r30.u32);
	// stw r30,1520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1520, ctx.r30.u32);
	// stw r30,1524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1524, ctx.r30.u32);
	// stw r30,1532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1532, ctx.r30.u32);
	// stw r30,1536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1536, ctx.r30.u32);
	// stw r30,1540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1540, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,1548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1548, ctx.r30.u32);
	// sth r30,1544(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1544, ctx.r30.u16);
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

__attribute__((alias("__imp__sub_82CD090C"))) PPC_WEAK_FUNC(sub_82CD090C);
PPC_FUNC_IMPL(__imp__sub_82CD090C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD0910"))) PPC_WEAK_FUNC(sub_82CD0910);
PPC_FUNC_IMPL(__imp__sub_82CD0910) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82CD0918;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r30,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r30.u32);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// stb r30,4(r5)
	PPC_STORE_U8(ctx.r5.u32 + 4, ctx.r30.u8);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r30,84(r5)
	PPC_STORE_U32(ctx.r5.u32 + 84, ctx.r30.u32);
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
	// stb r30,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r30.u8);
	// li r5,73
	ctx.r5.s64 = 73;
	// stb r30,89(r31)
	PPC_STORE_U8(ctx.r31.u32 + 89, ctx.r30.u8);
	// addi r4,r11,-31060
	ctx.r4.s64 = ctx.r11.s64 + -31060;
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// addi r29,r31,244
	ctx.r29.s64 = ctx.r31.s64 + 244;
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// std r30,128(r31)
	PPC_STORE_U64(ctx.r31.u32 + 128, ctx.r30.u64);
	// stb r30,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r30.u8);
	// stw r30,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r30.u32);
	// stb r30,244(r31)
	PPC_STORE_U8(ctx.r31.u32 + 244, ctx.r30.u8);
	// stw r30,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r30.u32);
	// stw r30,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r30.u32);
	// stw r30,500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 500, ctx.r30.u32);
	// stw r30,504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 504, ctx.r30.u32);
	// stw r30,508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 508, ctx.r30.u32);
	// stw r30,512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 512, ctx.r30.u32);
	// stw r30,516(r31)
	PPC_STORE_U32(ctx.r31.u32 + 516, ctx.r30.u32);
	// stw r30,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r30.u32);
	// stw r30,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r30.u32);
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82CD099C;
	sub_82A11F80(ctx, base);
	// li r11,20
	ctx.r11.s64 = 20;
	// li r10,35
	ctx.r10.s64 = 35;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// stb r30,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r30.u8);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// li r5,241
	ctx.r5.s64 = 241;
	// stw r10,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r10.u32);
	// addi r4,r9,-31080
	ctx.r4.s64 = ctx.r9.s64 + -31080;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CD09C8;
	sub_82A11F80(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r30,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r30.u32);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// stb r30,540(r31)
	PPC_STORE_U8(ctx.r31.u32 + 540, ctx.r30.u8);
	// addi r29,r31,536
	ctx.r29.s64 = ctx.r31.s64 + 536;
	// stw r30,620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 620, ctx.r30.u32);
	// li r5,73
	ctx.r5.s64 = 73;
	// stb r30,624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 624, ctx.r30.u8);
	// addi r4,r10,-31096
	ctx.r4.s64 = ctx.r10.s64 + -31096;
	// stb r30,625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 625, ctx.r30.u8);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// stw r30,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r30.u32);
	// stw r30,660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 660, ctx.r30.u32);
	// std r30,664(r31)
	PPC_STORE_U64(ctx.r31.u32 + 664, ctx.r30.u64);
	// stb r30,672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 672, ctx.r30.u8);
	// stw r30,776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 776, ctx.r30.u32);
	// stb r30,780(r31)
	PPC_STORE_U8(ctx.r31.u32 + 780, ctx.r30.u8);
	// stw r30,1028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1028, ctx.r30.u32);
	// stw r30,1032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1032, ctx.r30.u32);
	// stw r30,1036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1036, ctx.r30.u32);
	// stw r30,1040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1040, ctx.r30.u32);
	// stw r30,1044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1044, ctx.r30.u32);
	// stw r30,1048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1048, ctx.r30.u32);
	// stw r30,1052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1052, ctx.r30.u32);
	// stw r30,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r30.u32);
	// stw r30,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r30.u32);
	// stw r30,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r30.u32);
	// stw r11,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r11.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82CD0A3C;
	sub_82A11F80(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,15
	ctx.r10.s64 = 15;
	// stw r28,620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 620, ctx.r28.u32);
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stb r30,624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 624, ctx.r30.u8);
	// stw r11,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r11.u32);
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r10,1032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1032, ctx.r10.u32);
	// addi r4,r9,-31120
	ctx.r4.s64 = ctx.r9.s64 + -31120;
	// addi r3,r29,136
	ctx.r3.s64 = ctx.r29.s64 + 136;
	// bl 0x82a11f80
	ctx.lr = 0x82CD0A68;
	sub_82A11F80(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,241
	ctx.r5.s64 = 241;
	// addi r4,r11,-31136
	ctx.r4.s64 = ctx.r11.s64 + -31136;
	// addi r3,r29,244
	ctx.r3.s64 = ctx.r29.s64 + 244;
	// bl 0x82a11f80
	ctx.lr = 0x82CD0A7C;
	sub_82A11F80(ctx, base);
	// li r11,51
	ctx.r11.s64 = 51;
	// stw r30,1072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1072, ctx.r30.u32);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// stb r30,1076(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1076, ctx.r30.u8);
	// addi r29,r31,1072
	ctx.r29.s64 = ctx.r31.s64 + 1072;
	// stw r30,1156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1156, ctx.r30.u32);
	// li r5,73
	ctx.r5.s64 = 73;
	// stb r30,1160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1160, ctx.r30.u8);
	// addi r4,r10,-31172
	ctx.r4.s64 = ctx.r10.s64 + -31172;
	// stb r30,1161(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1161, ctx.r30.u8);
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// stw r30,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r30.u32);
	// stw r30,1196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1196, ctx.r30.u32);
	// std r30,1200(r31)
	PPC_STORE_U64(ctx.r31.u32 + 1200, ctx.r30.u64);
	// stb r30,1208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1208, ctx.r30.u8);
	// stw r30,1312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1312, ctx.r30.u32);
	// stb r30,1316(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1316, ctx.r30.u8);
	// stw r30,1564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1564, ctx.r30.u32);
	// stw r30,1568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1568, ctx.r30.u32);
	// stw r30,1572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1572, ctx.r30.u32);
	// stw r30,1576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1576, ctx.r30.u32);
	// stw r30,1580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1580, ctx.r30.u32);
	// stw r30,1584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1584, ctx.r30.u32);
	// stw r30,1588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1588, ctx.r30.u32);
	// stw r30,1592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1592, ctx.r30.u32);
	// stw r30,1596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1596, ctx.r30.u32);
	// stw r30,1600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1600, ctx.r30.u32);
	// stw r11,1072(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1072, ctx.r11.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82CD0AF0;
	sub_82A11F80(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// li r30,3
	ctx.r30.s64 = 3;
	// stw r28,1156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1156, ctx.r28.u32);
	// stb r28,1160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1160, ctx.r28.u8);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// stw r30,1192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1192, ctx.r30.u32);
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r11,1568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1568, ctx.r11.u32);
	// addi r4,r10,-31188
	ctx.r4.s64 = ctx.r10.s64 + -31188;
	// addi r3,r29,136
	ctx.r3.s64 = ctx.r29.s64 + 136;
	// bl 0x82a11f80
	ctx.lr = 0x82CD0B1C;
	sub_82A11F80(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,241
	ctx.r5.s64 = 241;
	// addi r4,r11,-31200
	ctx.r4.s64 = ctx.r11.s64 + -31200;
	// addi r3,r29,244
	ctx.r3.s64 = ctx.r29.s64 + 244;
	// bl 0x82a11f80
	ctx.lr = 0x82CD0B30;
	sub_82A11F80(ctx, base);
	// stw r30,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD0B3C"))) PPC_WEAK_FUNC(sub_82CD0B3C);
PPC_FUNC_IMPL(__imp__sub_82CD0B3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD0B40"))) PPC_WEAK_FUNC(sub_82CD0B40);
PPC_FUNC_IMPL(__imp__sub_82CD0B40) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,904(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 904);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD0B48"))) PPC_WEAK_FUNC(sub_82CD0B48);
PPC_FUNC_IMPL(__imp__sub_82CD0B48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r11,r3,1468
	ctx.r11.s64 = ctx.r3.s64 + 1468;
	// addi r10,r10,-31036
	ctx.r10.s64 = ctx.r10.s64 + -31036;
loc_82CD0B54:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82cd0b78
	if (cr0.eq) goto loc_82CD0B78;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82cd0b54
	if (cr6.eq) goto loc_82CD0B54;
loc_82CD0B78:
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD0B84"))) PPC_WEAK_FUNC(sub_82CD0B84);
PPC_FUNC_IMPL(__imp__sub_82CD0B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD0B88"))) PPC_WEAK_FUNC(sub_82CD0B88);
PPC_FUNC_IMPL(__imp__sub_82CD0B88) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// stb r10,4(r4)
	PPC_STORE_U8(ctx.r4.u32 + 4, ctx.r10.u8);
	// li r5,73
	ctx.r5.s64 = 73;
	// stw r10,84(r4)
	PPC_STORE_U32(ctx.r4.u32 + 84, ctx.r10.u32);
	// addi r4,r9,-30980
	ctx.r4.s64 = ctx.r9.s64 + -30980;
	// stb r10,88(r11)
	PPC_STORE_U8(ctx.r11.u32 + 88, ctx.r10.u8);
	// addi r31,r11,136
	ctx.r31.s64 = ctx.r11.s64 + 136;
	// stb r10,89(r11)
	PPC_STORE_U8(ctx.r11.u32 + 89, ctx.r10.u8);
	// addi r30,r11,244
	ctx.r30.s64 = ctx.r11.s64 + 244;
	// stw r10,120(r11)
	PPC_STORE_U32(ctx.r11.u32 + 120, ctx.r10.u32);
	// stw r10,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r10.u32);
	// std r10,128(r11)
	PPC_STORE_U64(ctx.r11.u32 + 128, ctx.r10.u64);
	// stb r10,136(r11)
	PPC_STORE_U8(ctx.r11.u32 + 136, ctx.r10.u8);
	// stw r10,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r10.u32);
	// stb r10,244(r11)
	PPC_STORE_U8(ctx.r11.u32 + 244, ctx.r10.u8);
	// stw r10,492(r11)
	PPC_STORE_U32(ctx.r11.u32 + 492, ctx.r10.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82CD0BF0;
	sub_82A11F80(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,241
	ctx.r5.s64 = 241;
	// addi r4,r11,-31016
	ctx.r4.s64 = ctx.r11.s64 + -31016;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CD0C04;
	sub_82A11F80(ctx, base);
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// li r5,97
	ctx.r5.s64 = 97;
	// addi r4,r11,-31028
	ctx.r4.s64 = ctx.r11.s64 + -31028;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CD0C18;
	sub_82A11F80(ctx, base);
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

__attribute__((alias("__imp__sub_82CD0C30"))) PPC_WEAK_FUNC(sub_82CD0C30);
PPC_FUNC_IMPL(__imp__sub_82CD0C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82CD0C38;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82cd0cb0
	if (!cr6.gt) goto loc_82CD0CB0;
	// lis r11,-32248
	ctx.r11.s64 = -2113404928;
	// addi r31,r4,112
	ctx.r31.s64 = ctx.r4.s64 + 112;
	// addi r27,r11,-30964
	ctx.r27.s64 = ctx.r11.s64 + -30964;
loc_82CD0C74:
	// stw r30,-112(r31)
	PPC_STORE_U32(ctx.r31.u32 + -112, ctx.r30.u32);
	// addi r3,r31,-108
	ctx.r3.s64 = ctx.r31.s64 + -108;
	// stb r30,-108(r31)
	PPC_STORE_U8(ctx.r31.u32 + -108, ctx.r30.u8);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r30,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r30.u32);
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// std r30,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r30.u64);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// bl 0x82a11f80
	ctx.lr = 0x82CD0C9C;
	sub_82A11F80(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,128
	ctx.r31.s64 = ctx.r31.s64 + 128;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82cd0c74
	if (cr6.lt) goto loc_82CD0C74;
loc_82CD0CB0:
	// lis r11,291
	ctx.r11.s64 = 19070976;
	// ori r11,r11,17767
	ctx.r11.u64 = ctx.r11.u64 | 17767;
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD0CC4"))) PPC_WEAK_FUNC(sub_82CD0CC4);
PPC_FUNC_IMPL(__imp__sub_82CD0CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD0CC8"))) PPC_WEAK_FUNC(sub_82CD0CC8);
PPC_FUNC_IMPL(__imp__sub_82CD0CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82CD0CD0;
	__savegprlr_24(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82cd0d9c
	if (cr6.eq) goto loc_82CD0D9C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82cd0d9c
	if (cr6.eq) goto loc_82CD0D9C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r11,r11,-16176
	ctx.r11.s64 = ctx.r11.s64 + -16176;
	// addi r10,r10,-16172
	ctx.r10.s64 = ctx.r10.s64 + -16172;
	// addi r9,r9,-16168
	ctx.r9.s64 = ctx.r9.s64 + -16168;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// addi r8,r4,-16148
	ctx.r8.s64 = ctx.r4.s64 + -16148;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// addi r7,r3,-16144
	ctx.r7.s64 = ctx.r3.s64 + -16144;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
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
	// lis r24,-32248
	ctx.r24.s64 = -2113404928;
	// addi r11,r5,-16152
	ctx.r11.s64 = ctx.r5.s64 + -16152;
	// addi r10,r31,-16140
	ctx.r10.s64 = ctx.r31.s64 + -16140;
	// addi r9,r30,-16136
	ctx.r9.s64 = ctx.r30.s64 + -16136;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r8,r29,-16132
	ctx.r8.s64 = ctx.r29.s64 + -16132;
	// addi r7,r28,-16128
	ctx.r7.s64 = ctx.r28.s64 + -16128;
	// addi r6,r27,-16124
	ctx.r6.s64 = ctx.r27.s64 + -16124;
	// addi r5,r26,-16120
	ctx.r5.s64 = ctx.r26.s64 + -16120;
	// addi r4,r25,-16116
	ctx.r4.s64 = ctx.r25.s64 + -16116;
	// addi r3,r24,-30948
	ctx.r3.s64 = ctx.r24.s64 + -30948;
	// bl 0x82e10e90
	ctx.lr = 0x82CD0D98;
	sub_82E10E90(ctx, base);
	// b 0x82cd0e54
	goto loc_82CD0E54;
loc_82CD0D9C:
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lwz r11,1548(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1548);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// addi r10,r10,-16176
	ctx.r10.s64 = ctx.r10.s64 + -16176;
	// addi r9,r9,-16172
	ctx.r9.s64 = ctx.r9.s64 + -16172;
	// addi r8,r8,-16168
	ctx.r8.s64 = ctx.r8.s64 + -16168;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r8,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r8.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// stw r11,1548(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1548, ctx.r11.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// addi r10,r7,-16164
	ctx.r10.s64 = ctx.r7.s64 + -16164;
	// addi r9,r6,-16160
	ctx.r9.s64 = ctx.r6.s64 + -16160;
	// addi r8,r5,-16156
	ctx.r8.s64 = ctx.r5.s64 + -16156;
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// lis r3,-32236
	ctx.r3.s64 = -2112618496;
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// addi r10,r4,-16152
	ctx.r10.s64 = ctx.r4.s64 + -16152;
	// addi r9,r3,-16148
	ctx.r9.s64 = ctx.r3.s64 + -16148;
	// addi r8,r31,-16144
	ctx.r8.s64 = ctx.r31.s64 + -16144;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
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
	// addi r10,r30,-16140
	ctx.r10.s64 = ctx.r30.s64 + -16140;
	// addi r9,r29,-16136
	ctx.r9.s64 = ctx.r29.s64 + -16136;
	// addi r8,r28,-16132
	ctx.r8.s64 = ctx.r28.s64 + -16132;
	// addi r7,r27,-16128
	ctx.r7.s64 = ctx.r27.s64 + -16128;
	// addi r6,r26,-16124
	ctx.r6.s64 = ctx.r26.s64 + -16124;
	// addi r5,r25,-16120
	ctx.r5.s64 = ctx.r25.s64 + -16120;
	// addi r4,r24,-16116
	ctx.r4.s64 = ctx.r24.s64 + -16116;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82CD0E54;
	sub_82E10E90(ctx, base);
loc_82CD0E54:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD0E60"))) PPC_WEAK_FUNC(sub_82CD0E60);
PPC_FUNC_IMPL(__imp__sub_82CD0E60) {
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
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-31408
	ctx.r10.s64 = ctx.r10.s64 + -31408;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,7548(r9)
	PPC_STORE_U32(ctx.r9.u32 + 7548, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82CD0E98;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82cd0ea8
	if (cr0.eq) goto loc_82CD0EA8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82CD0EA8;
	sub_821B0060(ctx, base);
loc_82CD0EA8:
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

__attribute__((alias("__imp__sub_82CD0EC4"))) PPC_WEAK_FUNC(sub_82CD0EC4);
PPC_FUNC_IMPL(__imp__sub_82CD0EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD0EC8"))) PPC_WEAK_FUNC(sub_82CD0EC8);
PPC_FUNC_IMPL(__imp__sub_82CD0EC8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,1548(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1548, ctx.r11.u32);
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD0EE0"))) PPC_WEAK_FUNC(sub_82CD0EE0);
PPC_FUNC_IMPL(__imp__sub_82CD0EE0) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,1548(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1548, ctx.r11.u32);
	// li r5,496
	ctx.r5.s64 = 496;
	// stb r10,313(r3)
	PPC_STORE_U8(ctx.r3.u32 + 313, ctx.r10.u8);
	// stb r11,314(r3)
	PPC_STORE_U8(ctx.r3.u32 + 314, ctx.r11.u8);
	// addi r3,r3,408
	ctx.r3.s64 = ctx.r3.s64 + 408;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD0F00"))) PPC_WEAK_FUNC(sub_82CD0F00);
PPC_FUNC_IMPL(__imp__sub_82CD0F00) {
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
	// lwz r10,1548(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1548);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// bge cr6,0x82cd0f24
	if (!cr6.lt) goto loc_82CD0F24;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cd0f48
	goto loc_82CD0F48;
loc_82CD0F24:
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,15
	ctx.r8.s64 = 983040;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// addi r3,r11,912
	ctx.r3.s64 = ctx.r11.s64 + 912;
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// stw r8,904(r11)
	PPC_STORE_U32(ctx.r11.u32 + 904, ctx.r8.u32);
	// bl 0x82cd0730
	ctx.lr = 0x82CD0F44;
	sub_82CD0730(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82CD0F48:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD0F58"))) PPC_WEAK_FUNC(sub_82CD0F58);
PPC_FUNC_IMPL(__imp__sub_82CD0F58) {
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
	// stw r4,1464(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1464, ctx.r4.u32);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,25
	ctx.r5.s64 = 25;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// addi r3,r3,1468
	ctx.r3.s64 = ctx.r3.s64 + 1468;
	// bl 0x82a11f80
	ctx.lr = 0x82CD0F84;
	sub_82A11F80(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,1548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1548, ctx.r11.u32);
	// stb r10,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r10.u8);
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82CD0FAC"))) PPC_WEAK_FUNC(sub_82CD0FAC);
PPC_FUNC_IMPL(__imp__sub_82CD0FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD0FB0"))) PPC_WEAK_FUNC(sub_82CD0FB0);
PPC_FUNC_IMPL(__imp__sub_82CD0FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,1548(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1548);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// bge cr6,0x82cd0fc8
	if (!cr6.lt) goto loc_82CD0FC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD0FC8:
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD0FE0"))) PPC_WEAK_FUNC(sub_82CD0FE0);
PPC_FUNC_IMPL(__imp__sub_82CD0FE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,1548(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1548);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// bge cr6,0x82cd0ff8
	if (!cr6.lt) goto loc_82CD0FF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD0FF8:
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r10,313(r11)
	PPC_STORE_U8(ctx.r11.u32 + 313, ctx.r10.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,314(r11)
	PPC_STORE_U8(ctx.r11.u32 + 314, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD1010"))) PPC_WEAK_FUNC(sub_82CD1010);
PPC_FUNC_IMPL(__imp__sub_82CD1010) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r10,2
	ctx.r10.s64 = 2;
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

__attribute__((alias("__imp__sub_82CD102C"))) PPC_WEAK_FUNC(sub_82CD102C);
PPC_FUNC_IMPL(__imp__sub_82CD102C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1030"))) PPC_WEAK_FUNC(sub_82CD1030);
PPC_FUNC_IMPL(__imp__sub_82CD1030) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,124
	ctx.r11.s64 = 124;
	// stb r30,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r30.u8);
	// li r5,102
	ctx.r5.s64 = 102;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1080;
	sub_82A0FBE0(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r30,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// li r9,12
	ctx.r9.s64 = 12;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r9,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r9.u32);
	// addi r9,r31,157
	ctx.r9.s64 = ctx.r31.s64 + 157;
	// stb r8,156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 156, ctx.r8.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD10B4:
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82cd10b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD10B4;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,163
	ctx.r3.s64 = ctx.r31.s64 + 163;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD10D0;
	sub_82A0FBE0(ctx, base);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// addi r3,r31,191
	ctx.r3.s64 = ctx.r31.s64 + 191;
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// stb r30,188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 188, ctx.r30.u8);
	// stb r30,189(r31)
	PPC_STORE_U8(ctx.r31.u32 + 189, ctx.r30.u8);
	// stb r30,190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 190, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD10F4;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82CD110C"))) PPC_WEAK_FUNC(sub_82CD110C);
PPC_FUNC_IMPL(__imp__sub_82CD110C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1110"))) PPC_WEAK_FUNC(sub_82CD1110);
PPC_FUNC_IMPL(__imp__sub_82CD1110) {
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
	// addi r30,r3,12
	ctx.r30.s64 = ctx.r3.s64 + 12;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// li r31,20
	ctx.r31.s64 = 20;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_82CD113C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1030
	ctx.lr = 0x82CD1144;
	sub_82CD1030(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,296
	ctx.r30.s64 = ctx.r30.s64 + 296;
	// bne 0x82cd113c
	if (!cr0.eq) goto loc_82CD113C;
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

__attribute__((alias("__imp__sub_82CD1168"))) PPC_WEAK_FUNC(sub_82CD1168);
PPC_FUNC_IMPL(__imp__sub_82CD1168) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1198;
	sub_82A0FBE0(ctx, base);
	// std r31,112(r30)
	PPC_STORE_U64(ctx.r30.u32 + 112, ctx.r31.u64);
	// std r31,120(r30)
	PPC_STORE_U64(ctx.r30.u32 + 120, ctx.r31.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r31,128(r30)
	PPC_STORE_U64(ctx.r30.u32 + 128, ctx.r31.u64);
	// li r5,150
	ctx.r5.s64 = 150;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,146
	ctx.r3.s64 = ctx.r30.s64 + 146;
	// stw r31,136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 136, ctx.r31.u32);
	// sth r11,144(r30)
	PPC_STORE_U16(ctx.r30.u32 + 144, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD11C0;
	sub_82A0FBE0(ctx, base);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,296
	ctx.r3.s64 = ctx.r30.s64 + 296;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD11D0;
	sub_82A0FBE0(ctx, base);
	// addi r11,r30,406
	ctx.r11.s64 = ctx.r30.s64 + 406;
	// stw r31,400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 400, ctx.r31.u32);
	// li r10,40
	ctx.r10.s64 = 40;
loc_82CD11DC:
	// stb r31,-2(r11)
	PPC_STORE_U8(ctx.r11.u32 + -2, ctx.r31.u8);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r31,-1(r11)
	PPC_STORE_U8(ctx.r11.u32 + -1, ctx.r31.u8);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stb r31,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r31.u8);
	// stb r31,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r31.u8);
	// stw r31,2(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2, ctx.r31.u32);
	// sth r31,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r31.u16);
	// sth r31,8(r11)
	PPC_STORE_U16(ctx.r11.u32 + 8, ctx.r31.u16);
	// stb r31,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r31.u8);
	// stb r31,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r31.u8);
	// stb r31,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r31.u8);
	// stw r31,14(r11)
	PPC_STORE_U32(ctx.r11.u32 + 14, ctx.r31.u32);
	// sth r31,18(r11)
	PPC_STORE_U16(ctx.r11.u32 + 18, ctx.r31.u16);
	// sth r31,20(r11)
	PPC_STORE_U16(ctx.r11.u32 + 20, ctx.r31.u16);
	// sth r31,22(r11)
	PPC_STORE_U16(ctx.r11.u32 + 22, ctx.r31.u16);
	// sth r31,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r31.u16);
	// stb r31,26(r11)
	PPC_STORE_U8(ctx.r11.u32 + 26, ctx.r31.u8);
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// bne 0x82cd11dc
	if (!cr0.eq) goto loc_82CD11DC;
	// stb r31,1684(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1684, ctx.r31.u8);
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

__attribute__((alias("__imp__sub_82CD1248"))) PPC_WEAK_FUNC(sub_82CD1248);
PPC_FUNC_IMPL(__imp__sub_82CD1248) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1278;
	sub_82A0FBE0(ctx, base);
	// std r30,112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 112, ctx.r30.u64);
	// std r30,120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 120, ctx.r30.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,128(r31)
	PPC_STORE_U64(ctx.r31.u32 + 128, ctx.r30.u64);
	// li r5,150
	ctx.r5.s64 = 150;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,154
	ctx.r3.s64 = ctx.r31.s64 + 154;
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// sth r11,152(r31)
	PPC_STORE_U16(ctx.r31.u32 + 152, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD12A8;
	sub_82A0FBE0(ctx, base);
	// stw r30,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r30.u32);
	// stw r30,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r30.u32);
	// stw r30,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r30.u32);
	// stw r30,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r30.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// stw r30,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r30.u32);
	// stb r30,328(r31)
	PPC_STORE_U8(ctx.r31.u32 + 328, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD12DC"))) PPC_WEAK_FUNC(sub_82CD12DC);
PPC_FUNC_IMPL(__imp__sub_82CD12DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD12E0"))) PPC_WEAK_FUNC(sub_82CD12E0);
PPC_FUNC_IMPL(__imp__sub_82CD12E0) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// bl 0x82cd1248
	ctx.lr = 0x82CD130C;
	sub_82CD1248(ctx, base);
	// addi r3,r31,344
	ctx.r3.s64 = ctx.r31.s64 + 344;
	// bl 0x82cd1248
	ctx.lr = 0x82CD1314;
	sub_82CD1248(ctx, base);
	// stw r30,680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 680, ctx.r30.u32);
	// stw r30,684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 684, ctx.r30.u32);
	// stb r30,688(r31)
	PPC_STORE_U8(ctx.r31.u32 + 688, ctx.r30.u8);
	// stb r30,689(r31)
	PPC_STORE_U8(ctx.r31.u32 + 689, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD133C"))) PPC_WEAK_FUNC(sub_82CD133C);
PPC_FUNC_IMPL(__imp__sub_82CD133C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1340"))) PPC_WEAK_FUNC(sub_82CD1340);
PPC_FUNC_IMPL(__imp__sub_82CD1340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CD1348;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// sth r30,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r30.u16);
	// li r5,150
	ctx.r5.s64 = 150;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,2
	ctx.r3.s64 = ctx.r3.s64 + 2;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1368;
	sub_82A0FBE0(ctx, base);
	// stw r30,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// addi r29,r31,160
	ctx.r29.s64 = ctx.r31.s64 + 160;
	// stb r30,14080(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14080, ctx.r30.u8);
	// li r31,20
	ctx.r31.s64 = 20;
loc_82CD137C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cd12e0
	ctx.lr = 0x82CD1384;
	sub_82CD12E0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r29,696
	ctx.r29.s64 = ctx.r29.s64 + 696;
	// bne 0x82cd137c
	if (!cr0.eq) goto loc_82CD137C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD1398"))) PPC_WEAK_FUNC(sub_82CD1398);
PPC_FUNC_IMPL(__imp__sub_82CD1398) {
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
	// bl 0x82cd1248
	ctx.lr = 0x82CD13B0;
	sub_82CD1248(ctx, base);
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// bl 0x82cd1248
	ctx.lr = 0x82CD13B8;
	sub_82CD1248(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 676, ctx.r11.u32);
	// stw r10,672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 672, ctx.r10.u32);
	// stb r11,680(r31)
	PPC_STORE_U8(ctx.r31.u32 + 680, ctx.r11.u8);
	// stb r11,681(r31)
	PPC_STORE_U8(ctx.r31.u32 + 681, ctx.r11.u8);
	// stb r11,682(r31)
	PPC_STORE_U8(ctx.r31.u32 + 682, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82CD13E8"))) PPC_WEAK_FUNC(sub_82CD13E8);
PPC_FUNC_IMPL(__imp__sub_82CD13E8) {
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
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r31,8
	ctx.r31.s64 = 8;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stb r11,5512(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5512, ctx.r11.u8);
loc_82CD1414:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1398
	ctx.lr = 0x82CD141C;
	sub_82CD1398(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,688
	ctx.r30.s64 = ctx.r30.s64 + 688;
	// bne 0x82cd1414
	if (!cr0.eq) goto loc_82CD1414;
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

__attribute__((alias("__imp__sub_82CD1440"))) PPC_WEAK_FUNC(sub_82CD1440);
PPC_FUNC_IMPL(__imp__sub_82CD1440) {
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
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1464;
	sub_82A0FBE0(ctx, base);
	// li r11,124
	ctx.r11.s64 = 124;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD147C;
	sub_82A0FBE0(ctx, base);
	// addi r11,r31,216
	ctx.r11.s64 = ctx.r31.s64 + 216;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r30.u32);
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1498;
	sub_82A0FBE0(ctx, base);
	// std r30,328(r31)
	PPC_STORE_U64(ctx.r31.u32 + 328, ctx.r30.u64);
	// std r30,336(r31)
	PPC_STORE_U64(ctx.r31.u32 + 336, ctx.r30.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,344(r31)
	PPC_STORE_U64(ctx.r31.u32 + 344, ctx.r30.u64);
	// li r5,150
	ctx.r5.s64 = 150;
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r11,360(r31)
	PPC_STORE_U16(ctx.r31.u32 + 360, ctx.r11.u16);
	// addi r3,r31,362
	ctx.r3.s64 = ctx.r31.s64 + 362;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD14C0;
	sub_82A0FBE0(ctx, base);
	// stb r30,512(r31)
	PPC_STORE_U8(ctx.r31.u32 + 512, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD14DC"))) PPC_WEAK_FUNC(sub_82CD14DC);
PPC_FUNC_IMPL(__imp__sub_82CD14DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD14E0"))) PPC_WEAK_FUNC(sub_82CD14E0);
PPC_FUNC_IMPL(__imp__sub_82CD14E0) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1510;
	sub_82A0FBE0(ctx, base);
	// std r30,112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 112, ctx.r30.u64);
	// std r30,120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 120, ctx.r30.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,128(r31)
	PPC_STORE_U64(ctx.r31.u32 + 128, ctx.r30.u64);
	// li r5,150
	ctx.r5.s64 = 150;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,158
	ctx.r3.s64 = ctx.r31.s64 + 158;
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// stw r30,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// sth r11,156(r31)
	PPC_STORE_U16(ctx.r31.u32 + 156, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1544;
	sub_82A0FBE0(ctx, base);
	// stw r30,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r30.u32);
	// stb r30,312(r31)
	PPC_STORE_U8(ctx.r31.u32 + 312, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD1564"))) PPC_WEAK_FUNC(sub_82CD1564);
PPC_FUNC_IMPL(__imp__sub_82CD1564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1568"))) PPC_WEAK_FUNC(sub_82CD1568);
PPC_FUNC_IMPL(__imp__sub_82CD1568) {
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
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1590;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82cd15a8
	if (cr6.eq) goto loc_82CD15A8;
	// li r5,101
	ctx.r5.s64 = 101;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82CD15A8;
	sub_82A11F80(ctx, base);
loc_82CD15A8:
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

__attribute__((alias("__imp__sub_82CD15C0"))) PPC_WEAK_FUNC(sub_82CD15C0);
PPC_FUNC_IMPL(__imp__sub_82CD15C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CD15C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD15DC;
	sub_82A0FBE0(ctx, base);
	// li r11,124
	ctx.r11.s64 = 124;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r11.u32);
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD15F4;
	sub_82A0FBE0(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r30,224
	ctx.r28.s64 = ctx.r30.s64 + 224;
	// stw r31,212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 212, ctx.r31.u32);
	// li r29,16
	ctx.r29.s64 = 16;
	// stw r31,216(r30)
	PPC_STORE_U32(ctx.r30.u32 + 216, ctx.r31.u32);
loc_82CD1608:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd14e0
	ctx.lr = 0x82CD1610;
	sub_82CD14E0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,320
	ctx.r28.s64 = ctx.r28.s64 + 320;
	// bne 0x82cd1608
	if (!cr0.eq) goto loc_82CD1608;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r30,5340
	ctx.r11.s64 = ctx.r30.s64 + 5340;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD1628:
	// stb r31,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r31.u8);
	// stb r31,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r31.u8);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// stw r31,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r31.u32);
	// stw r31,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
	// stw r31,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r31.u32);
	// stw r31,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r31.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// stw r31,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r31.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// stwu r31,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd1628
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD1628;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r30,5820
	ctx.r11.s64 = ctx.r30.s64 + 5820;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD1674:
	// stb r31,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r31.u8);
	// stb r31,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r31.u8);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// stw r31,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r31.u32);
	// stw r31,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
	// stw r31,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r31.u32);
	// stw r31,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r31.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// stw r31,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r31.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// stwu r31,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd1674
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD1674;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r30,6060
	ctx.r11.s64 = ctx.r30.s64 + 6060;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD16C0:
	// stb r31,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r31.u8);
	// stb r31,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r31.u8);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// stw r31,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r31.u32);
	// stw r31,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
	// stw r31,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r31.u32);
	// stw r31,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r31.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// stw r31,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r31.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// stwu r31,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd16c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD16C0;
	// stb r31,6184(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6184, ctx.r31.u8);
	// addi r11,r30,6184
	ctx.r11.s64 = ctx.r30.s64 + 6184;
	// stb r31,6228(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6228, ctx.r31.u8);
	// stw r31,6188(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6188, ctx.r31.u32);
	// stw r31,6192(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6192, ctx.r31.u32);
	// stw r31,6196(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6196, ctx.r31.u32);
	// stw r31,6200(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6200, ctx.r31.u32);
	// stw r31,6204(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6204, ctx.r31.u32);
	// stw r31,6208(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6208, ctx.r31.u32);
	// stw r31,6212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6212, ctx.r31.u32);
	// stw r31,6216(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6216, ctx.r31.u32);
	// stw r31,6220(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6220, ctx.r31.u32);
	// stw r31,6224(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6224, ctx.r31.u32);
	// stw r31,6232(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6232, ctx.r31.u32);
	// stw r31,6236(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6236, ctx.r31.u32);
	// stw r31,6240(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6240, ctx.r31.u32);
	// stb r31,6244(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6244, ctx.r31.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD174C"))) PPC_WEAK_FUNC(sub_82CD174C);
PPC_FUNC_IMPL(__imp__sub_82CD174C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1750"))) PPC_WEAK_FUNC(sub_82CD1750);
PPC_FUNC_IMPL(__imp__sub_82CD1750) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1780;
	sub_82A0FBE0(ctx, base);
	// std r30,112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 112, ctx.r30.u64);
	// std r30,120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 120, ctx.r30.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,128(r31)
	PPC_STORE_U64(ctx.r31.u32 + 128, ctx.r30.u64);
	// li r5,150
	ctx.r5.s64 = 150;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,154
	ctx.r3.s64 = ctx.r31.s64 + 154;
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// sth r11,152(r31)
	PPC_STORE_U16(ctx.r31.u32 + 152, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD17AC;
	sub_82A0FBE0(ctx, base);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// stb r30,304(r31)
	PPC_STORE_U8(ctx.r31.u32 + 304, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD17CC"))) PPC_WEAK_FUNC(sub_82CD17CC);
PPC_FUNC_IMPL(__imp__sub_82CD17CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD17D0"))) PPC_WEAK_FUNC(sub_82CD17D0);
PPC_FUNC_IMPL(__imp__sub_82CD17D0) {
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
	// addi r30,r3,24
	ctx.r30.s64 = ctx.r3.s64 + 24;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r31,20
	ctx.r31.s64 = 20;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
loc_82CD1804:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1750
	ctx.lr = 0x82CD180C;
	sub_82CD1750(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,312
	ctx.r30.s64 = ctx.r30.s64 + 312;
	// bne 0x82cd1804
	if (!cr0.eq) goto loc_82CD1804;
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

__attribute__((alias("__imp__sub_82CD1830"))) PPC_WEAK_FUNC(sub_82CD1830);
PPC_FUNC_IMPL(__imp__sub_82CD1830) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1860;
	sub_82A0FBE0(ctx, base);
	// std r30,112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 112, ctx.r30.u64);
	// std r30,120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 120, ctx.r30.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,128(r31)
	PPC_STORE_U64(ctx.r31.u32 + 128, ctx.r30.u64);
	// li r5,150
	ctx.r5.s64 = 150;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,154
	ctx.r3.s64 = ctx.r31.s64 + 154;
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// sth r11,152(r31)
	PPC_STORE_U16(ctx.r31.u32 + 152, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1890;
	sub_82A0FBE0(ctx, base);
	// stb r30,304(r31)
	PPC_STORE_U8(ctx.r31.u32 + 304, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD18AC"))) PPC_WEAK_FUNC(sub_82CD18AC);
PPC_FUNC_IMPL(__imp__sub_82CD18AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD18B0"))) PPC_WEAK_FUNC(sub_82CD18B0);
PPC_FUNC_IMPL(__imp__sub_82CD18B0) {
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
	// addi r30,r3,24
	ctx.r30.s64 = ctx.r3.s64 + 24;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r31,20
	ctx.r31.s64 = 20;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
loc_82CD18E4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1830
	ctx.lr = 0x82CD18EC;
	sub_82CD1830(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,312
	ctx.r30.s64 = ctx.r30.s64 + 312;
	// bne 0x82cd18e4
	if (!cr0.eq) goto loc_82CD18E4;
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

__attribute__((alias("__imp__sub_82CD1910"))) PPC_WEAK_FUNC(sub_82CD1910);
PPC_FUNC_IMPL(__imp__sub_82CD1910) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1940;
	sub_82A0FBE0(ctx, base);
	// std r30,112(r31)
	PPC_STORE_U64(ctx.r31.u32 + 112, ctx.r30.u64);
	// std r30,120(r31)
	PPC_STORE_U64(ctx.r31.u32 + 120, ctx.r30.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,128(r31)
	PPC_STORE_U64(ctx.r31.u32 + 128, ctx.r30.u64);
	// li r5,150
	ctx.r5.s64 = 150;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,190
	ctx.r3.s64 = ctx.r31.s64 + 190;
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// stw r30,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r30.u32);
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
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
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// sth r11,188(r31)
	PPC_STORE_U16(ctx.r31.u32 + 188, ctx.r11.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1994;
	sub_82A0FBE0(ctx, base);
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// stb r30,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r30.u8);
	// stb r30,349(r31)
	PPC_STORE_U8(ctx.r31.u32 + 349, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD19BC"))) PPC_WEAK_FUNC(sub_82CD19BC);
PPC_FUNC_IMPL(__imp__sub_82CD19BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD19C0"))) PPC_WEAK_FUNC(sub_82CD19C0);
PPC_FUNC_IMPL(__imp__sub_82CD19C0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,102
	ctx.r5.s64 = 102;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,21
	ctx.r3.s64 = ctx.r3.s64 + 21;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stb r11,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r11.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1A04;
	sub_82A0FBE0(ctx, base);
	// addi r30,r31,128
	ctx.r30.s64 = ctx.r31.s64 + 128;
	// li r31,100
	ctx.r31.s64 = 100;
loc_82CD1A0C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1910
	ctx.lr = 0x82CD1A14;
	sub_82CD1910(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,352
	ctx.r30.s64 = ctx.r30.s64 + 352;
	// bne 0x82cd1a0c
	if (!cr0.eq) goto loc_82CD1A0C;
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

__attribute__((alias("__imp__sub_82CD1A38"))) PPC_WEAK_FUNC(sub_82CD1A38);
PPC_FUNC_IMPL(__imp__sub_82CD1A38) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1A68;
	sub_82A0FBE0(ctx, base);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,106
	ctx.r3.s64 = ctx.r31.s64 + 106;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1A78;
	sub_82A0FBE0(ctx, base);
	// li r11,124
	ctx.r11.s64 = 124;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1A90;
	sub_82A0FBE0(ctx, base);
	// addi r11,r31,320
	ctx.r11.s64 = ctx.r31.s64 + 320;
	// li r5,102
	ctx.r5.s64 = 102;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1AA8;
	sub_82A0FBE0(ctx, base);
	// std r30,432(r31)
	PPC_STORE_U64(ctx.r31.u32 + 432, ctx.r30.u64);
	// std r30,440(r31)
	PPC_STORE_U64(ctx.r31.u32 + 440, ctx.r30.u64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// std r30,448(r31)
	PPC_STORE_U64(ctx.r31.u32 + 448, ctx.r30.u64);
	// li r5,150
	ctx.r5.s64 = 150;
	// stw r30,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r11,464(r31)
	PPC_STORE_U16(ctx.r31.u32 + 464, ctx.r11.u16);
	// addi r3,r31,466
	ctx.r3.s64 = ctx.r31.s64 + 466;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1AD0;
	sub_82A0FBE0(ctx, base);
	// stb r30,616(r31)
	PPC_STORE_U8(ctx.r31.u32 + 616, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD1AEC"))) PPC_WEAK_FUNC(sub_82CD1AEC);
PPC_FUNC_IMPL(__imp__sub_82CD1AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1AF0"))) PPC_WEAK_FUNC(sub_82CD1AF0);
PPC_FUNC_IMPL(__imp__sub_82CD1AF0) {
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
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r31,80
	ctx.r31.s64 = 80;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_82CD1B18:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cd1a38
	ctx.lr = 0x82CD1B20;
	sub_82CD1A38(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,624
	ctx.r30.s64 = ctx.r30.s64 + 624;
	// bne 0x82cd1b18
	if (!cr0.eq) goto loc_82CD1B18;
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

__attribute__((alias("__imp__sub_82CD1B44"))) PPC_WEAK_FUNC(sub_82CD1B44);
PPC_FUNC_IMPL(__imp__sub_82CD1B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1B48"))) PPC_WEAK_FUNC(sub_82CD1B48);
PPC_FUNC_IMPL(__imp__sub_82CD1B48) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r3,152
	ctx.r11.s64 = ctx.r3.s64 + 152;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r30.u32);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1B7C;
	sub_82A0FBE0(ctx, base);
	// std r30,264(r31)
	PPC_STORE_U64(ctx.r31.u32 + 264, ctx.r30.u64);
	// std r30,272(r31)
	PPC_STORE_U64(ctx.r31.u32 + 272, ctx.r30.u64);
	// li r10,1
	ctx.r10.s64 = 1;
	// std r30,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r30.u64);
	// stw r30,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r30.u32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// li r5,150
	ctx.r5.s64 = 150;
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// addi r3,r31,2
	ctx.r3.s64 = ctx.r31.s64 + 2;
	// stw r30,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r30.u32);
	// stw r30,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r30.u32);
	// addi r11,r31,340
	ctx.r11.s64 = ctx.r31.s64 + 340;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// stw r30,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r30.u32);
	// stw r30,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r30.u32);
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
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
	// sth r9,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r9.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1C00;
	sub_82A0FBE0(ctx, base);
	// std r30,296(r31)
	PPC_STORE_U64(ctx.r31.u32 + 296, ctx.r30.u64);
	// li r5,72
	ctx.r5.s64 = 72;
	// std r30,304(r31)
	PPC_STORE_U64(ctx.r31.u32 + 304, ctx.r30.u64);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r30,312(r31)
	PPC_STORE_U64(ctx.r31.u32 + 312, ctx.r30.u64);
	// addi r3,r31,424
	ctx.r3.s64 = ctx.r31.s64 + 424;
	// std r30,320(r31)
	PPC_STORE_U64(ctx.r31.u32 + 320, ctx.r30.u64);
	// std r30,328(r31)
	PPC_STORE_U64(ctx.r31.u32 + 328, ctx.r30.u64);
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1C28;
	sub_82A0FBE0(ctx, base);
	// stw r30,496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 496, ctx.r30.u32);
	// stb r30,500(r31)
	PPC_STORE_U8(ctx.r31.u32 + 500, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD1C48"))) PPC_WEAK_FUNC(sub_82CD1C48);
PPC_FUNC_IMPL(__imp__sub_82CD1C48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CD1C50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r3,1024
	ctx.r31.s64 = ctx.r3.s64 + 1024;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r29,8
	ctx.r29.s64 = 8;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// stb r30,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r30.u8);
loc_82CD1C6C:
	// addi r3,r31,-1008
	ctx.r3.s64 = ctx.r31.s64 + -1008;
	// bl 0x82cd1b48
	ctx.lr = 0x82CD1C74;
	sub_82CD1B48(ctx, base);
	// addi r3,r31,-504
	ctx.r3.s64 = ctx.r31.s64 + -504;
	// bl 0x82cd1b48
	ctx.lr = 0x82CD1C7C;
	sub_82CD1B48(ctx, base);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// stb r30,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stb r30,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r30.u8);
	// addi r31,r31,1016
	ctx.r31.s64 = ctx.r31.s64 + 1016;
	// bne 0x82cd1c6c
	if (!cr0.eq) goto loc_82CD1C6C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD1C9C"))) PPC_WEAK_FUNC(sub_82CD1C9C);
PPC_FUNC_IMPL(__imp__sub_82CD1C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1CA0"))) PPC_WEAK_FUNC(sub_82CD1CA0);
PPC_FUNC_IMPL(__imp__sub_82CD1CA0) {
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
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// sth r11,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r11.u16);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r5,150
	ctx.r5.s64 = 150;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,6
	ctx.r3.s64 = ctx.r3.s64 + 6;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1CD8;
	sub_82A0FBE0(ctx, base);
	// addi r11,r31,160
	ctx.r11.s64 = ctx.r31.s64 + 160;
	// li r5,102
	ctx.r5.s64 = 102;
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1CF0;
	sub_82A0FBE0(ctx, base);
	// std r30,272(r31)
	PPC_STORE_U64(ctx.r31.u32 + 272, ctx.r30.u64);
	// std r30,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r30.u64);
	// std r30,288(r31)
	PPC_STORE_U64(ctx.r31.u32 + 288, ctx.r30.u64);
	// stw r30,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r30.u32);
	// stb r30,304(r31)
	PPC_STORE_U8(ctx.r31.u32 + 304, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82CD1D1C"))) PPC_WEAK_FUNC(sub_82CD1D1C);
PPC_FUNC_IMPL(__imp__sub_82CD1D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1D20"))) PPC_WEAK_FUNC(sub_82CD1D20);
PPC_FUNC_IMPL(__imp__sub_82CD1D20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82CD1D28;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1D3C;
	sub_82A0FBE0(ctx, base);
	// li r11,124
	ctx.r11.s64 = 124;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 104, ctx.r11.u32);
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1D54;
	sub_82A0FBE0(ctx, base);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,210
	ctx.r3.s64 = ctx.r30.s64 + 210;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1D64;
	sub_82A0FBE0(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r31,312(r30)
	PPC_STORE_U32(ctx.r30.u32 + 312, ctx.r31.u32);
	// li r5,150
	ctx.r5.s64 = 150;
	// stw r11,316(r30)
	PPC_STORE_U32(ctx.r30.u32 + 316, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,320(r30)
	PPC_STORE_U32(ctx.r30.u32 + 320, ctx.r31.u32);
	// addi r3,r30,326
	ctx.r3.s64 = ctx.r30.s64 + 326;
	// sth r10,324(r30)
	PPC_STORE_U16(ctx.r30.u32 + 324, ctx.r10.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1D90;
	sub_82A0FBE0(ctx, base);
	// addi r28,r30,480
	ctx.r28.s64 = ctx.r30.s64 + 480;
	// li r29,16
	ctx.r29.s64 = 16;
loc_82CD1D98:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cd1ca0
	ctx.lr = 0x82CD1DA0;
	sub_82CD1CA0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,312
	ctx.r28.s64 = ctx.r28.s64 + 312;
	// bne 0x82cd1d98
	if (!cr0.eq) goto loc_82CD1D98;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r30,5468
	ctx.r11.s64 = ctx.r30.s64 + 5468;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD1DB8:
	// stb r31,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r31.u8);
	// stb r31,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r31.u8);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// stw r31,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r31.u32);
	// stw r31,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
	// stw r31,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r31.u32);
	// stw r31,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r31.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// stw r31,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r31.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// stwu r31,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd1db8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD1DB8;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r30,5948
	ctx.r11.s64 = ctx.r30.s64 + 5948;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD1E04:
	// stb r31,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r31.u8);
	// stb r31,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r31.u8);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// stw r31,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r31.u32);
	// stw r31,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
	// stw r31,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r31.u32);
	// stw r31,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r31.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// stw r31,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r31.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// stwu r31,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd1e04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD1E04;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r30,6188
	ctx.r11.s64 = ctx.r30.s64 + 6188;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82CD1E50:
	// stb r31,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r31.u8);
	// stb r31,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r31.u8);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// stw r31,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r31.u32);
	// stw r31,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r31.u32);
	// stw r31,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r31.u32);
	// stw r31,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r31.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// stw r31,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r31.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// stwu r31,60(r11)
	ea = 60 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82cd1e50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD1E50;
	// stb r31,6312(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6312, ctx.r31.u8);
	// addi r11,r30,6312
	ctx.r11.s64 = ctx.r30.s64 + 6312;
	// stb r31,6356(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6356, ctx.r31.u8);
	// stw r31,6316(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6316, ctx.r31.u32);
	// stw r31,6320(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6320, ctx.r31.u32);
	// stw r31,6324(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6324, ctx.r31.u32);
	// stw r31,6328(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6328, ctx.r31.u32);
	// stw r31,6332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6332, ctx.r31.u32);
	// stw r31,6336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6336, ctx.r31.u32);
	// stw r31,6340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6340, ctx.r31.u32);
	// stw r31,6344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6344, ctx.r31.u32);
	// stw r31,6348(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6348, ctx.r31.u32);
	// stw r31,6352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6352, ctx.r31.u32);
	// stw r31,6360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6360, ctx.r31.u32);
	// stw r31,6364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6364, ctx.r31.u32);
	// stw r31,6368(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6368, ctx.r31.u32);
	// stb r31,6372(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6372, ctx.r31.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD1EDC"))) PPC_WEAK_FUNC(sub_82CD1EDC);
PPC_FUNC_IMPL(__imp__sub_82CD1EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1EE0"))) PPC_WEAK_FUNC(sub_82CD1EE0);
PPC_FUNC_IMPL(__imp__sub_82CD1EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82CD1EE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r3,13
	ctx.r31.s64 = ctx.r3.s64 + 13;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// li r30,124
	ctx.r30.s64 = 124;
	// stb r29,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r29.u8);
loc_82CD1F00:
	// li r11,124
	ctx.r11.s64 = 124;
	// stb r29,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r29.u8);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,-5(r31)
	PPC_STORE_U32(ctx.r31.u32 + -5, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1F1C;
	sub_82A0FBE0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,103(r31)
	PPC_STORE_U32(ctx.r31.u32 + 103, ctx.r11.u32);
	// addi r3,r31,107
	ctx.r3.s64 = ctx.r31.s64 + 107;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1F34;
	sub_82A0FBE0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,216
	ctx.r31.s64 = ctx.r31.s64 + 216;
	// bne 0x82cd1f00
	if (!cr0.eq) goto loc_82CD1F00;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82CD1F48"))) PPC_WEAK_FUNC(sub_82CD1F48);
PPC_FUNC_IMPL(__imp__sub_82CD1F48) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,124
	ctx.r11.s64 = 124;
	// stb r30,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r30.u8);
	// li r5,102
	ctx.r5.s64 = 102;
	// stb r30,116(r3)
	PPC_STORE_U8(ctx.r3.u32 + 116, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1F84;
	sub_82A0FBE0(ctx, base);
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// addi r3,r31,117
	ctx.r3.s64 = ctx.r31.s64 + 117;
	// stw r30,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r30.u32);
	// stw r30,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r30.u32);
	// stw r30,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1FA4;
	sub_82A0FBE0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r5,102
	ctx.r5.s64 = 102;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 232, ctx.r11.u32);
	// addi r3,r31,236
	ctx.r3.s64 = ctx.r31.s64 + 236;
	// bl 0x82a0fbe0
	ctx.lr = 0x82CD1FBC;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82CD1FD4"))) PPC_WEAK_FUNC(sub_82CD1FD4);
PPC_FUNC_IMPL(__imp__sub_82CD1FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1FD8"))) PPC_WEAK_FUNC(sub_82CD1FD8);
PPC_FUNC_IMPL(__imp__sub_82CD1FD8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,7552(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7552);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD1FE4"))) PPC_WEAK_FUNC(sub_82CD1FE4);
PPC_FUNC_IMPL(__imp__sub_82CD1FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD1FE8"))) PPC_WEAK_FUNC(sub_82CD1FE8);
PPC_FUNC_IMPL(__imp__sub_82CD1FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,7384(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7384);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2004"))) PPC_WEAK_FUNC(sub_82CD2004);
PPC_FUNC_IMPL(__imp__sub_82CD2004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2008"))) PPC_WEAK_FUNC(sub_82CD2008);
PPC_FUNC_IMPL(__imp__sub_82CD2008) {
	PPC_FUNC_PROLOGUE();
	// stw r4,5368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 5368, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2010"))) PPC_WEAK_FUNC(sub_82CD2010);
PPC_FUNC_IMPL(__imp__sub_82CD2010) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r11,5368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5368);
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

__attribute__((alias("__imp__sub_82CD2020"))) PPC_WEAK_FUNC(sub_82CD2020);
PPC_FUNC_IMPL(__imp__sub_82CD2020) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,5368(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 5368);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2028"))) PPC_WEAK_FUNC(sub_82CD2028);
PPC_FUNC_IMPL(__imp__sub_82CD2028) {
	PPC_FUNC_PROLOGUE();
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2030"))) PPC_WEAK_FUNC(sub_82CD2030);
PPC_FUNC_IMPL(__imp__sub_82CD2030) {
	PPC_FUNC_PROLOGUE();
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2038"))) PPC_WEAK_FUNC(sub_82CD2038);
PPC_FUNC_IMPL(__imp__sub_82CD2038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2050"))) PPC_WEAK_FUNC(sub_82CD2050);
PPC_FUNC_IMPL(__imp__sub_82CD2050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2068
	if (cr0.eq) goto loc_82CD2068;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2070
	if (!cr0.eq) goto loc_82CD2070;
loc_82CD2068:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2070:
	// lbz r3,193(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2078"))) PPC_WEAK_FUNC(sub_82CD2078);
PPC_FUNC_IMPL(__imp__sub_82CD2078) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2090
	if (cr0.eq) goto loc_82CD2090;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2098
	if (!cr0.eq) goto loc_82CD2098;
loc_82CD2090:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2098:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82cd20b0
	if (cr6.eq) goto loc_82CD20B0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82CD20B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD20B8"))) PPC_WEAK_FUNC(sub_82CD20B8);
PPC_FUNC_IMPL(__imp__sub_82CD20B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd20d0
	if (cr0.eq) goto loc_82CD20D0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd20d8
	if (!cr0.eq) goto loc_82CD20D8;
loc_82CD20D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD20D8:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD20EC"))) PPC_WEAK_FUNC(sub_82CD20EC);
PPC_FUNC_IMPL(__imp__sub_82CD20EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD20F0"))) PPC_WEAK_FUNC(sub_82CD20F0);
PPC_FUNC_IMPL(__imp__sub_82CD20F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2108
	if (cr0.eq) goto loc_82CD2108;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2110
	if (!cr0.eq) goto loc_82CD2110;
loc_82CD2108:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2110:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r11,-25
	ctx.r11.s64 = ctx.r11.s64 + -25;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2124"))) PPC_WEAK_FUNC(sub_82CD2124);
PPC_FUNC_IMPL(__imp__sub_82CD2124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2128"))) PPC_WEAK_FUNC(sub_82CD2128);
PPC_FUNC_IMPL(__imp__sub_82CD2128) {
	PPC_FUNC_PROLOGUE();
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2138"))) PPC_WEAK_FUNC(sub_82CD2138);
PPC_FUNC_IMPL(__imp__sub_82CD2138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2150
	if (cr0.eq) goto loc_82CD2150;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2158
	if (!cr0.eq) goto loc_82CD2158;
loc_82CD2150:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2158:
	// lbz r11,1144(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1144);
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

__attribute__((alias("__imp__sub_82CD2168"))) PPC_WEAK_FUNC(sub_82CD2168);
PPC_FUNC_IMPL(__imp__sub_82CD2168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2180
	if (cr0.eq) goto loc_82CD2180;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2188
	if (!cr0.eq) goto loc_82CD2188;
loc_82CD2180:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2188:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x82cd21bc
	if (cr6.gt) goto loc_82CD21BC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bge cr6,0x82cd2180
	if (!cr6.lt) goto loc_82CD2180;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82cd21cc
	if (cr6.lt) goto loc_82CD21CC;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82cd2180
	if (!cr6.gt) goto loc_82CD2180;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x82cd21cc
	if (!cr6.gt) goto loc_82CD21CC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// b 0x82cd21c8
	goto loc_82CD21C8;
loc_82CD21BC:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// blt cr6,0x82cd21cc
	if (cr6.lt) goto loc_82CD21CC;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
loc_82CD21C8:
	// ble cr6,0x82cd2180
	if (!cr6.gt) goto loc_82CD2180;
loc_82CD21CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD21D4"))) PPC_WEAK_FUNC(sub_82CD21D4);
PPC_FUNC_IMPL(__imp__sub_82CD21D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD21D8"))) PPC_WEAK_FUNC(sub_82CD21D8);
PPC_FUNC_IMPL(__imp__sub_82CD21D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r31,r3,12
	ctx.r31.s64 = ctx.r3.s64 + 12;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82cd2200
	if (cr0.eq) goto loc_82CD2200;
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x82cd2208
	if (!cr0.eq) goto loc_82CD2208;
loc_82CD2200:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82cd221c
	goto loc_82CD221C;
loc_82CD2208:
	// bl 0x82ca83c8
	ctx.lr = 0x82CD220C;
	sub_82CA83C8(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// subfc r11,r3,r11
	xer.ca = ctx.r11.u32 >= ctx.r3.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
loc_82CD221C:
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

__attribute__((alias("__imp__sub_82CD2230"))) PPC_WEAK_FUNC(sub_82CD2230);
PPC_FUNC_IMPL(__imp__sub_82CD2230) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1804(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1804);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2238"))) PPC_WEAK_FUNC(sub_82CD2238);
PPC_FUNC_IMPL(__imp__sub_82CD2238) {
	PPC_FUNC_PROLOGUE();
	// stb r4,1804(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1804, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2240"))) PPC_WEAK_FUNC(sub_82CD2240);
PPC_FUNC_IMPL(__imp__sub_82CD2240) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lbz r3,1805(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1805);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,1805(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1805, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2254"))) PPC_WEAK_FUNC(sub_82CD2254);
PPC_FUNC_IMPL(__imp__sub_82CD2254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2258"))) PPC_WEAK_FUNC(sub_82CD2258);
PPC_FUNC_IMPL(__imp__sub_82CD2258) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,1806(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1806);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2260"))) PPC_WEAK_FUNC(sub_82CD2260);
PPC_FUNC_IMPL(__imp__sub_82CD2260) {
	PPC_FUNC_PROLOGUE();
	// stb r4,1806(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1806, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2268"))) PPC_WEAK_FUNC(sub_82CD2268);
PPC_FUNC_IMPL(__imp__sub_82CD2268) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r3,12
	ctx.r11.s64 = ctx.r3.s64 + 12;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82cd2280
	if (cr0.eq) goto loc_82CD2280;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82cd2288
	if (!cr0.eq) goto loc_82CD2288;
loc_82CD2280:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82CD2288:
	// lbz r10,36(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 36);
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD22A0"))) PPC_WEAK_FUNC(sub_82CD22A0);
PPC_FUNC_IMPL(__imp__sub_82CD22A0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,5332(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5332);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD22A8"))) PPC_WEAK_FUNC(sub_82CD22A8);
PPC_FUNC_IMPL(__imp__sub_82CD22A8) {
	PPC_FUNC_PROLOGUE();
	// stb r4,5332(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5332, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD22B0"))) PPC_WEAK_FUNC(sub_82CD22B0);
PPC_FUNC_IMPL(__imp__sub_82CD22B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1728(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1728);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD22B8"))) PPC_WEAK_FUNC(sub_82CD22B8);
PPC_FUNC_IMPL(__imp__sub_82CD22B8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1728(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1728, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD22C4"))) PPC_WEAK_FUNC(sub_82CD22C4);
PPC_FUNC_IMPL(__imp__sub_82CD22C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD22C8"))) PPC_WEAK_FUNC(sub_82CD22C8);
PPC_FUNC_IMPL(__imp__sub_82CD22C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1732(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1732);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD22D0"))) PPC_WEAK_FUNC(sub_82CD22D0);
PPC_FUNC_IMPL(__imp__sub_82CD22D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r11,1732(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1732, ctx.r11.u32);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,16
	cr6.compare<int32_t>(ctx.r4.s32, 16, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// stw r4,1732(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1732, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD22F0"))) PPC_WEAK_FUNC(sub_82CD22F0);
PPC_FUNC_IMPL(__imp__sub_82CD22F0) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1732(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1732, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD22FC"))) PPC_WEAK_FUNC(sub_82CD22FC);
PPC_FUNC_IMPL(__imp__sub_82CD22FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2300"))) PPC_WEAK_FUNC(sub_82CD2300);
PPC_FUNC_IMPL(__imp__sub_82CD2300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82cd232c
	if (cr6.lt) goto loc_82CD232C;
	// cmpwi cr6,r4,16
	cr6.compare<int32_t>(ctx.r4.s32, 16, xer);
	// bge cr6,0x82cd232c
	if (!cr6.lt) goto loc_82CD232C;
	// lwz r11,1732(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1732);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// ble cr6,0x82cd232c
	if (!cr6.gt) goto loc_82CD232C;
	// addi r11,r4,434
	ctx.r11.s64 = ctx.r4.s64 + 434;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
loc_82CD232C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2334"))) PPC_WEAK_FUNC(sub_82CD2334);
PPC_FUNC_IMPL(__imp__sub_82CD2334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2338"))) PPC_WEAK_FUNC(sub_82CD2338);
PPC_FUNC_IMPL(__imp__sub_82CD2338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r4,16
	cr6.compare<int32_t>(ctx.r4.s32, 16, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r11,1732(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1732);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// addi r11,r4,434
	ctx.r11.s64 = ctx.r4.s64 + 434;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r5,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2364"))) PPC_WEAK_FUNC(sub_82CD2364);
PPC_FUNC_IMPL(__imp__sub_82CD2364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD2368"))) PPC_WEAK_FUNC(sub_82CD2368);
PPC_FUNC_IMPL(__imp__sub_82CD2368) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r11,16
	ctx.r11.s64 = 16;
	// addi r10,r3,1736
	ctx.r10.s64 = ctx.r3.s64 + 1736;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82CD237C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82cd237c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD237C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2388"))) PPC_WEAK_FUNC(sub_82CD2388);
PPC_FUNC_IMPL(__imp__sub_82CD2388) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1800(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1800);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD2390"))) PPC_WEAK_FUNC(sub_82CD2390);
PPC_FUNC_IMPL(__imp__sub_82CD2390) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,1800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1800);
	// stw r4,1800(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1800, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD239C"))) PPC_WEAK_FUNC(sub_82CD239C);
PPC_FUNC_IMPL(__imp__sub_82CD239C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82CD23A0"))) PPC_WEAK_FUNC(sub_82CD23A0);
PPC_FUNC_IMPL(__imp__sub_82CD23A0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1812(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1812);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23A8"))) PPC_WEAK_FUNC(sub_82CD23A8);
PPC_FUNC_IMPL(__imp__sub_82CD23A8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,1812(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1812, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23B0"))) PPC_WEAK_FUNC(sub_82CD23B0);
PPC_FUNC_IMPL(__imp__sub_82CD23B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1816(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1816);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23B8"))) PPC_WEAK_FUNC(sub_82CD23B8);
PPC_FUNC_IMPL(__imp__sub_82CD23B8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,1816(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1816, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23C0"))) PPC_WEAK_FUNC(sub_82CD23C0);
PPC_FUNC_IMPL(__imp__sub_82CD23C0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1820(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1820);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23C8"))) PPC_WEAK_FUNC(sub_82CD23C8);
PPC_FUNC_IMPL(__imp__sub_82CD23C8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,1820(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1820, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23D0"))) PPC_WEAK_FUNC(sub_82CD23D0);
PPC_FUNC_IMPL(__imp__sub_82CD23D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,1824(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1824);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23D8"))) PPC_WEAK_FUNC(sub_82CD23D8);
PPC_FUNC_IMPL(__imp__sub_82CD23D8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,1824(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1824, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23E0"))) PPC_WEAK_FUNC(sub_82CD23E0);
PPC_FUNC_IMPL(__imp__sub_82CD23E0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,1828(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1828, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82CD23E8"))) PPC_WEAK_FUNC(sub_82CD23E8);
PPC_FUNC_IMPL(__imp__sub_82CD23E8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,1832(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1832, ctx.r4.u32);
	// blr 
	return;
}

