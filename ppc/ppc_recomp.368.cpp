#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_832456FC"))) PPC_WEAK_FUNC(sub_832456FC);
PPC_FUNC_IMPL(__imp__sub_832456FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245700"))) PPC_WEAK_FUNC(sub_83245700);
PPC_FUNC_IMPL(__imp__sub_83245700) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245704"))) PPC_WEAK_FUNC(sub_83245704);
PPC_FUNC_IMPL(__imp__sub_83245704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245708"))) PPC_WEAK_FUNC(sub_83245708);
PPC_FUNC_IMPL(__imp__sub_83245708) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324570C"))) PPC_WEAK_FUNC(sub_8324570C);
PPC_FUNC_IMPL(__imp__sub_8324570C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245710"))) PPC_WEAK_FUNC(sub_83245710);
PPC_FUNC_IMPL(__imp__sub_83245710) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245714"))) PPC_WEAK_FUNC(sub_83245714);
PPC_FUNC_IMPL(__imp__sub_83245714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245718"))) PPC_WEAK_FUNC(sub_83245718);
PPC_FUNC_IMPL(__imp__sub_83245718) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324571C"))) PPC_WEAK_FUNC(sub_8324571C);
PPC_FUNC_IMPL(__imp__sub_8324571C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245720"))) PPC_WEAK_FUNC(sub_83245720);
PPC_FUNC_IMPL(__imp__sub_83245720) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245724"))) PPC_WEAK_FUNC(sub_83245724);
PPC_FUNC_IMPL(__imp__sub_83245724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245728"))) PPC_WEAK_FUNC(sub_83245728);
PPC_FUNC_IMPL(__imp__sub_83245728) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324572C"))) PPC_WEAK_FUNC(sub_8324572C);
PPC_FUNC_IMPL(__imp__sub_8324572C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245730"))) PPC_WEAK_FUNC(sub_83245730);
PPC_FUNC_IMPL(__imp__sub_83245730) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12548
	ctx.r31.s64 = ctx.r11.s64 + -12548;
	// lwz r11,-12548(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12548);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245790
	if (cr6.eq) goto loc_83245790;
loc_83245774:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245780;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x83245774
	if (!cr6.eq) goto loc_83245774;
loc_83245790:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324579c
	if (cr6.eq) goto loc_8324579C;
	// bl 0x82a10550
	ctx.lr = 0x8324579C;
	sub_82A10550(ctx, base);
loc_8324579C:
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

__attribute__((alias("__imp__sub_832457B4"))) PPC_WEAK_FUNC(sub_832457B4);
PPC_FUNC_IMPL(__imp__sub_832457B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832457B8"))) PPC_WEAK_FUNC(sub_832457B8);
PPC_FUNC_IMPL(__imp__sub_832457B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r11,-12536
	ctx.r3.s64 = ctx.r11.s64 + -12536;
	// b 0x829dd508
	sub_829DD508(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832457C4"))) PPC_WEAK_FUNC(sub_832457C4);
PPC_FUNC_IMPL(__imp__sub_832457C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832457C8"))) PPC_WEAK_FUNC(sub_832457C8);
PPC_FUNC_IMPL(__imp__sub_832457C8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,4
	ctx.r30.s64 = 4;
	// addi r11,r11,-12512
	ctx.r11.s64 = ctx.r11.s64 + -12512;
	// addi r31,r11,280
	ctx.r31.s64 = ctx.r11.s64 + 280;
loc_832457EC:
	// addi r31,r31,-56
	ctx.r31.s64 = ctx.r31.s64 + -56;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822424b8
	ctx.lr = 0x832457F8;
	sub_822424B8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x832457ec
	if (!cr0.lt) goto loc_832457EC;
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

__attribute__((alias("__imp__sub_83245818"))) PPC_WEAK_FUNC(sub_83245818);
PPC_FUNC_IMPL(__imp__sub_83245818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,20904
	ctx.r11.s64 = ctx.r11.s64 + 20904;
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245838"))) PPC_WEAK_FUNC(sub_83245838);
PPC_FUNC_IMPL(__imp__sub_83245838) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,-1336
	ctx.r11.s64 = ctx.r11.s64 + -1336;
	// stw r11,29936(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29936, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324584C"))) PPC_WEAK_FUNC(sub_8324584C);
PPC_FUNC_IMPL(__imp__sub_8324584C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245850"))) PPC_WEAK_FUNC(sub_83245850);
PPC_FUNC_IMPL(__imp__sub_83245850) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,30160
	ctx.r3.s64 = ctx.r11.s64 + 30160;
	// b 0x8224d3f8
	sub_8224D3F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324585C"))) PPC_WEAK_FUNC(sub_8324585C);
PPC_FUNC_IMPL(__imp__sub_8324585C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245860"))) PPC_WEAK_FUNC(sub_83245860);
PPC_FUNC_IMPL(__imp__sub_83245860) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-12232
	ctx.r31.s64 = ctx.r11.s64 + -12232;
	// lwz r3,-12232(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12232);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245888
	if (cr6.eq) goto loc_83245888;
	// bl 0x82a10550
	ctx.lr = 0x83245888;
	sub_82A10550(ctx, base);
loc_83245888:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_832458B4"))) PPC_WEAK_FUNC(sub_832458B4);
PPC_FUNC_IMPL(__imp__sub_832458B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832458B8"))) PPC_WEAK_FUNC(sub_832458B8);
PPC_FUNC_IMPL(__imp__sub_832458B8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r31,r11,-12192
	ctx.r31.s64 = ctx.r11.s64 + -12192;
	// lwz r11,-12192(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12192);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// beq cr6,0x83245918
	if (cr6.eq) goto loc_83245918;
loc_832458FC:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r30,0(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82a10550
	ctx.lr = 0x83245908;
	sub_82A10550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x832458fc
	if (!cr6.eq) goto loc_832458FC;
loc_83245918:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245924
	if (cr6.eq) goto loc_83245924;
	// bl 0x82a10550
	ctx.lr = 0x83245924;
	sub_82A10550(ctx, base);
loc_83245924:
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

__attribute__((alias("__imp__sub_8324593C"))) PPC_WEAK_FUNC(sub_8324593C);
PPC_FUNC_IMPL(__imp__sub_8324593C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245940"))) PPC_WEAK_FUNC(sub_83245940);
PPC_FUNC_IMPL(__imp__sub_83245940) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245944"))) PPC_WEAK_FUNC(sub_83245944);
PPC_FUNC_IMPL(__imp__sub_83245944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245948"))) PPC_WEAK_FUNC(sub_83245948);
PPC_FUNC_IMPL(__imp__sub_83245948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x83245950;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-11048
	ctx.r11.s64 = ctx.r11.s64 + -11048;
	// li r30,10
	ctx.r30.s64 = 10;
	// addis r11,r11,22
	ctx.r11.s64 = ctx.r11.s64 + 1441792;
	// addi r29,r10,-29316
	ctx.r29.s64 = ctx.r10.s64 + -29316;
	// addi r31,r11,792
	ctx.r31.s64 = ctx.r11.s64 + 792;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r28,r11,24184
	ctx.r28.s64 = ctx.r11.s64 + 24184;
loc_83245978:
	// addis r31,r31,-2
	ctx.r31.s64 = ctx.r31.s64 + -131072;
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r31,r31,-72
	ctx.r31.s64 = ctx.r31.s64 + -72;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// bl 0x821b00b0
	ctx.lr = 0x8324599C;
	sub_821B00B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// bge 0x83245978
	if (!cr0.lt) goto loc_83245978;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832459B0"))) PPC_WEAK_FUNC(sub_832459B0);
PPC_FUNC_IMPL(__imp__sub_832459B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x832459B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31897
	ctx.r11.s64 = -2090401792;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-10256
	ctx.r11.s64 = ctx.r11.s64 + -10256;
	// li r30,1
	ctx.r30.s64 = 1;
	// addis r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 524288;
	// addi r29,r10,-29316
	ctx.r29.s64 = ctx.r10.s64 + -29316;
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r28,r11,24184
	ctx.r28.s64 = ctx.r11.s64 + 24184;
loc_832459E0:
	// addis r31,r31,-4
	ctx.r31.s64 = ctx.r31.s64 + -262144;
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r31,r31,-8
	ctx.r31.s64 = ctx.r31.s64 + -8;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r31,5
	ctx.r3.s64 = ctx.r31.s64 + 5;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// bl 0x821b00b0
	ctx.lr = 0x83245A04;
	sub_821B00B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// bge 0x832459e0
	if (!cr0.lt) goto loc_832459E0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83245A18"))) PPC_WEAK_FUNC(sub_83245A18);
PPC_FUNC_IMPL(__imp__sub_83245A18) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,30624
	ctx.r3.s64 = ctx.r11.s64 + 30624;
	// b 0x822196b0
	sub_822196B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83245A24"))) PPC_WEAK_FUNC(sub_83245A24);
PPC_FUNC_IMPL(__imp__sub_83245A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A28"))) PPC_WEAK_FUNC(sub_83245A28);
PPC_FUNC_IMPL(__imp__sub_83245A28) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245A2C"))) PPC_WEAK_FUNC(sub_83245A2C);
PPC_FUNC_IMPL(__imp__sub_83245A2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A30"))) PPC_WEAK_FUNC(sub_83245A30);
PPC_FUNC_IMPL(__imp__sub_83245A30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-32668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32668);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245A4C"))) PPC_WEAK_FUNC(sub_83245A4C);
PPC_FUNC_IMPL(__imp__sub_83245A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A50"))) PPC_WEAK_FUNC(sub_83245A50);
PPC_FUNC_IMPL(__imp__sub_83245A50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-32676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32676);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245A6C"))) PPC_WEAK_FUNC(sub_83245A6C);
PPC_FUNC_IMPL(__imp__sub_83245A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A70"))) PPC_WEAK_FUNC(sub_83245A70);
PPC_FUNC_IMPL(__imp__sub_83245A70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31072
	ctx.r10.s64 = ctx.r11.s64 + 31072;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245A94"))) PPC_WEAK_FUNC(sub_83245A94);
PPC_FUNC_IMPL(__imp__sub_83245A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245A98"))) PPC_WEAK_FUNC(sub_83245A98);
PPC_FUNC_IMPL(__imp__sub_83245A98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31104
	ctx.r10.s64 = ctx.r11.s64 + 31104;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245ABC"))) PPC_WEAK_FUNC(sub_83245ABC);
PPC_FUNC_IMPL(__imp__sub_83245ABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245AC0"))) PPC_WEAK_FUNC(sub_83245AC0);
PPC_FUNC_IMPL(__imp__sub_83245AC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31136
	ctx.r10.s64 = ctx.r11.s64 + 31136;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245AE4"))) PPC_WEAK_FUNC(sub_83245AE4);
PPC_FUNC_IMPL(__imp__sub_83245AE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245AE8"))) PPC_WEAK_FUNC(sub_83245AE8);
PPC_FUNC_IMPL(__imp__sub_83245AE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31168
	ctx.r10.s64 = ctx.r11.s64 + 31168;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245B0C"))) PPC_WEAK_FUNC(sub_83245B0C);
PPC_FUNC_IMPL(__imp__sub_83245B0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245B10"))) PPC_WEAK_FUNC(sub_83245B10);
PPC_FUNC_IMPL(__imp__sub_83245B10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31200
	ctx.r10.s64 = ctx.r11.s64 + 31200;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245B34"))) PPC_WEAK_FUNC(sub_83245B34);
PPC_FUNC_IMPL(__imp__sub_83245B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245B38"))) PPC_WEAK_FUNC(sub_83245B38);
PPC_FUNC_IMPL(__imp__sub_83245B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31232
	ctx.r10.s64 = ctx.r11.s64 + 31232;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245B5C"))) PPC_WEAK_FUNC(sub_83245B5C);
PPC_FUNC_IMPL(__imp__sub_83245B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245B60"))) PPC_WEAK_FUNC(sub_83245B60);
PPC_FUNC_IMPL(__imp__sub_83245B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31264
	ctx.r10.s64 = ctx.r11.s64 + 31264;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245B84"))) PPC_WEAK_FUNC(sub_83245B84);
PPC_FUNC_IMPL(__imp__sub_83245B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245B88"))) PPC_WEAK_FUNC(sub_83245B88);
PPC_FUNC_IMPL(__imp__sub_83245B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31296
	ctx.r10.s64 = ctx.r11.s64 + 31296;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245BAC"))) PPC_WEAK_FUNC(sub_83245BAC);
PPC_FUNC_IMPL(__imp__sub_83245BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245BB0"))) PPC_WEAK_FUNC(sub_83245BB0);
PPC_FUNC_IMPL(__imp__sub_83245BB0) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r9,r10,31328
	ctx.r9.s64 = ctx.r10.s64 + 31328;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,24832
	ctx.r10.s64 = ctx.r10.s64 + 24832;
	// stw r11,56(r9)
	PPC_STORE_U32(ctx.r9.u32 + 56, ctx.r11.u32);
	// stw r10,52(r9)
	PPC_STORE_U32(ctx.r9.u32 + 52, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245BD4"))) PPC_WEAK_FUNC(sub_83245BD4);
PPC_FUNC_IMPL(__imp__sub_83245BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245BD8"))) PPC_WEAK_FUNC(sub_83245BD8);
PPC_FUNC_IMPL(__imp__sub_83245BD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32656(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32656);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245BF4"))) PPC_WEAK_FUNC(sub_83245BF4);
PPC_FUNC_IMPL(__imp__sub_83245BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245BF8"))) PPC_WEAK_FUNC(sub_83245BF8);
PPC_FUNC_IMPL(__imp__sub_83245BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-25532(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25532);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C18"))) PPC_WEAK_FUNC(sub_83245C18);
PPC_FUNC_IMPL(__imp__sub_83245C18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C1C"))) PPC_WEAK_FUNC(sub_83245C1C);
PPC_FUNC_IMPL(__imp__sub_83245C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245C20"))) PPC_WEAK_FUNC(sub_83245C20);
PPC_FUNC_IMPL(__imp__sub_83245C20) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C24"))) PPC_WEAK_FUNC(sub_83245C24);
PPC_FUNC_IMPL(__imp__sub_83245C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245C28"))) PPC_WEAK_FUNC(sub_83245C28);
PPC_FUNC_IMPL(__imp__sub_83245C28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-16976(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16976);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C48"))) PPC_WEAK_FUNC(sub_83245C48);
PPC_FUNC_IMPL(__imp__sub_83245C48) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C4C"))) PPC_WEAK_FUNC(sub_83245C4C);
PPC_FUNC_IMPL(__imp__sub_83245C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245C50"))) PPC_WEAK_FUNC(sub_83245C50);
PPC_FUNC_IMPL(__imp__sub_83245C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-17400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -17400);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245C70"))) PPC_WEAK_FUNC(sub_83245C70);
PPC_FUNC_IMPL(__imp__sub_83245C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r7,-31940
	ctx.r7.s64 = -2093219840;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r7,-32192
	ctx.r6.s64 = ctx.r7.s64 + -32192;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// lwz r11,32624(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32624);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// stw r8,-32192(r7)
	PPC_STORE_U32(ctx.r7.u32 + -32192, ctx.r8.u32);
	// stw r8,204(r6)
	PPC_STORE_U32(ctx.r6.u32 + 204, ctx.r8.u32);
	// stw r8,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r8.u32);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r8,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245CAC"))) PPC_WEAK_FUNC(sub_83245CAC);
PPC_FUNC_IMPL(__imp__sub_83245CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245CB0"))) PPC_WEAK_FUNC(sub_83245CB0);
PPC_FUNC_IMPL(__imp__sub_83245CB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r3,r11,-9552
	ctx.r3.s64 = ctx.r11.s64 + -9552;
	// b 0x821ff290
	sub_821FF290(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83245CBC"))) PPC_WEAK_FUNC(sub_83245CBC);
PPC_FUNC_IMPL(__imp__sub_83245CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245CC0"))) PPC_WEAK_FUNC(sub_83245CC0);
PPC_FUNC_IMPL(__imp__sub_83245CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-31244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31244);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245CE0"))) PPC_WEAK_FUNC(sub_83245CE0);
PPC_FUNC_IMPL(__imp__sub_83245CE0) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,-9504
	ctx.r31.s64 = ctx.r11.s64 + -9504;
	// lwz r3,-9504(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -9504);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245d08
	if (cr6.eq) goto loc_83245D08;
	// bl 0x82a10550
	ctx.lr = 0x83245D08;
	sub_82A10550(ctx, base);
loc_83245D08:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_83245D34"))) PPC_WEAK_FUNC(sub_83245D34);
PPC_FUNC_IMPL(__imp__sub_83245D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245D38"))) PPC_WEAK_FUNC(sub_83245D38);
PPC_FUNC_IMPL(__imp__sub_83245D38) {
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
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r31,-31448(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31448);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245d80
	if (cr6.eq) goto loc_83245D80;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x83245d7c
	if (cr6.eq) goto loc_83245D7C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_83245D70:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83245d70
	if (!cr6.eq) goto loc_83245D70;
loc_83245D7C:
	// bl 0x82a10550
	ctx.lr = 0x83245D80;
	sub_82A10550(ctx, base);
loc_83245D80:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_83245DA4"))) PPC_WEAK_FUNC(sub_83245DA4);
PPC_FUNC_IMPL(__imp__sub_83245DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245DA8"))) PPC_WEAK_FUNC(sub_83245DA8);
PPC_FUNC_IMPL(__imp__sub_83245DA8) {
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
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r31,-31412(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31412);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245df0
	if (cr6.eq) goto loc_83245DF0;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x83245dec
	if (cr6.eq) goto loc_83245DEC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_83245DE0:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x83245de0
	if (!cr6.eq) goto loc_83245DE0;
loc_83245DEC:
	// bl 0x82a10550
	ctx.lr = 0x83245DF0;
	sub_82A10550(ctx, base);
loc_83245DF0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_83245E14"))) PPC_WEAK_FUNC(sub_83245E14);
PPC_FUNC_IMPL(__imp__sub_83245E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245E18"))) PPC_WEAK_FUNC(sub_83245E18);
PPC_FUNC_IMPL(__imp__sub_83245E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-31364(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31364);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245E38"))) PPC_WEAK_FUNC(sub_83245E38);
PPC_FUNC_IMPL(__imp__sub_83245E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// lwz r11,-31308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31308);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245E58"))) PPC_WEAK_FUNC(sub_83245E58);
PPC_FUNC_IMPL(__imp__sub_83245E58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31488
	ctx.r10.s64 = ctx.r11.s64 + 31488;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245E7C"))) PPC_WEAK_FUNC(sub_83245E7C);
PPC_FUNC_IMPL(__imp__sub_83245E7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245E80"))) PPC_WEAK_FUNC(sub_83245E80);
PPC_FUNC_IMPL(__imp__sub_83245E80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31824
	ctx.r10.s64 = ctx.r11.s64 + 31824;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245EA4"))) PPC_WEAK_FUNC(sub_83245EA4);
PPC_FUNC_IMPL(__imp__sub_83245EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245EA8"))) PPC_WEAK_FUNC(sub_83245EA8);
PPC_FUNC_IMPL(__imp__sub_83245EA8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,15
	ctx.r30.s64 = 15;
	// addi r11,r11,-9040
	ctx.r11.s64 = ctx.r11.s64 + -9040;
	// addi r31,r11,576
	ctx.r31.s64 = ctx.r11.s64 + 576;
loc_83245ECC:
	// addi r31,r31,-36
	ctx.r31.s64 = ctx.r31.s64 + -36;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823e6c28
	ctx.lr = 0x83245ED8;
	sub_823E6C28(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x83245ecc
	if (!cr0.lt) goto loc_83245ECC;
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

__attribute__((alias("__imp__sub_83245EF8"))) PPC_WEAK_FUNC(sub_83245EF8);
PPC_FUNC_IMPL(__imp__sub_83245EF8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,-8464
	ctx.r31.s64 = ctx.r11.s64 + -8464;
	// lwz r3,-8464(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8464);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83245f20
	if (cr6.eq) goto loc_83245F20;
	// bl 0x82a10550
	ctx.lr = 0x83245F20;
	sub_82A10550(ctx, base);
loc_83245F20:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_83245F4C"))) PPC_WEAK_FUNC(sub_83245F4C);
PPC_FUNC_IMPL(__imp__sub_83245F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245F50"))) PPC_WEAK_FUNC(sub_83245F50);
PPC_FUNC_IMPL(__imp__sub_83245F50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32616(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32616);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245F6C"))) PPC_WEAK_FUNC(sub_83245F6C);
PPC_FUNC_IMPL(__imp__sub_83245F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245F70"))) PPC_WEAK_FUNC(sub_83245F70);
PPC_FUNC_IMPL(__imp__sub_83245F70) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,31856(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31856, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245F84"))) PPC_WEAK_FUNC(sub_83245F84);
PPC_FUNC_IMPL(__imp__sub_83245F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245F88"))) PPC_WEAK_FUNC(sub_83245F88);
PPC_FUNC_IMPL(__imp__sub_83245F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,31860
	ctx.r11.s64 = ctx.r11.s64 + 31860;
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83245FA8"))) PPC_WEAK_FUNC(sub_83245FA8);
PPC_FUNC_IMPL(__imp__sub_83245FA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32608(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32608);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245FC4"))) PPC_WEAK_FUNC(sub_83245FC4);
PPC_FUNC_IMPL(__imp__sub_83245FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245FC8"))) PPC_WEAK_FUNC(sub_83245FC8);
PPC_FUNC_IMPL(__imp__sub_83245FC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32524(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32524);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_83245FE4"))) PPC_WEAK_FUNC(sub_83245FE4);
PPC_FUNC_IMPL(__imp__sub_83245FE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83245FE8"))) PPC_WEAK_FUNC(sub_83245FE8);
PPC_FUNC_IMPL(__imp__sub_83245FE8) {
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
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r8,r9,-28488
	ctx.r8.s64 = ctx.r9.s64 + -28488;
	// lis r7,-31886
	ctx.r7.s64 = -2089680896;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,-28488(r9)
	PPC_STORE_U32(ctx.r9.u32 + -28488, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r30.u32);
	// lwz r31,32516(r7)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32516);
	// addi r4,r31,56
	ctx.r4.s64 = ctx.r31.s64 + 56;
	// lwz r6,60(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x822d2700
	ctx.lr = 0x83246034;
	sub_822D2700(ctx, base);
	// lwz r3,60(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83246044
	if (cr6.eq) goto loc_83246044;
	// bl 0x82a10550
	ctx.lr = 0x83246044;
	sub_82A10550(ctx, base);
loc_83246044:
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// bl 0x82a38570
	ctx.lr = 0x8324604C;
	sub_82A38570(ctx, base);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x83246060
	if (cr0.eq) goto loc_83246060;
	// stb r30,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r30.u8);
loc_83246060:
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

__attribute__((alias("__imp__sub_83246078"))) PPC_WEAK_FUNC(sub_83246078);
PPC_FUNC_IMPL(__imp__sub_83246078) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// addi r11,r11,7248
	ctx.r11.s64 = ctx.r11.s64 + 7248;
	// stw r11,31892(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31892, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324608C"))) PPC_WEAK_FUNC(sub_8324608C);
PPC_FUNC_IMPL(__imp__sub_8324608C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246090"))) PPC_WEAK_FUNC(sub_83246090);
PPC_FUNC_IMPL(__imp__sub_83246090) {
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
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r8,r9,-28480
	ctx.r8.s64 = ctx.r9.s64 + -28480;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lwz r31,32508(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32508);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,-28480(r9)
	PPC_STORE_U32(ctx.r9.u32 + -28480, ctx.r30.u32);
	// stw r30,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r30.u32);
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x832460d8
	if (cr6.eq) goto loc_832460D8;
	// bl 0x82a10550
	ctx.lr = 0x832460D8;
	sub_82A10550(ctx, base);
loc_832460D8:
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// lbz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x832460f4
	if (cr0.eq) goto loc_832460F4;
	// stb r30,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r30.u8);
loc_832460F4:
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

__attribute__((alias("__imp__sub_8324610C"))) PPC_WEAK_FUNC(sub_8324610C);
PPC_FUNC_IMPL(__imp__sub_8324610C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246110"))) PPC_WEAK_FUNC(sub_83246110);
PPC_FUNC_IMPL(__imp__sub_83246110) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r3,r11,-8448
	ctx.r3.s64 = ctx.r11.s64 + -8448;
	// b 0x8230c7f0
	sub_8230C7F0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324611C"))) PPC_WEAK_FUNC(sub_8324611C);
PPC_FUNC_IMPL(__imp__sub_8324611C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246120"))) PPC_WEAK_FUNC(sub_83246120);
PPC_FUNC_IMPL(__imp__sub_83246120) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,31896
	ctx.r3.s64 = ctx.r11.s64 + 31896;
	// b 0x8230d200
	sub_8230D200(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324612C"))) PPC_WEAK_FUNC(sub_8324612C);
PPC_FUNC_IMPL(__imp__sub_8324612C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246130"))) PPC_WEAK_FUNC(sub_83246130);
PPC_FUNC_IMPL(__imp__sub_83246130) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r3,r11,31920
	ctx.r3.s64 = ctx.r11.s64 + 31920;
	// b 0x8230c4d8
	sub_8230C4D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324613C"))) PPC_WEAK_FUNC(sub_8324613C);
PPC_FUNC_IMPL(__imp__sub_8324613C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246140"))) PPC_WEAK_FUNC(sub_83246140);
PPC_FUNC_IMPL(__imp__sub_83246140) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// addi r3,r31,-8216
	ctx.r3.s64 = ctx.r31.s64 + -8216;
	// bl 0x821bab78
	ctx.lr = 0x8324615C;
	sub_821BAB78(ctx, base);
	// lwz r3,-8216(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8216);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8324616c
	if (cr6.eq) goto loc_8324616C;
	// bl 0x82a10550
	ctx.lr = 0x8324616C;
	sub_82A10550(ctx, base);
loc_8324616C:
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

__attribute__((alias("__imp__sub_83246180"))) PPC_WEAK_FUNC(sub_83246180);
PPC_FUNC_IMPL(__imp__sub_83246180) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r3,-8220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8220);
	// b 0x82a38570
	sub_82A38570(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324618C"))) PPC_WEAK_FUNC(sub_8324618C);
PPC_FUNC_IMPL(__imp__sub_8324618C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246190"))) PPC_WEAK_FUNC(sub_83246190);
PPC_FUNC_IMPL(__imp__sub_83246190) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246194"))) PPC_WEAK_FUNC(sub_83246194);
PPC_FUNC_IMPL(__imp__sub_83246194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246198"))) PPC_WEAK_FUNC(sub_83246198);
PPC_FUNC_IMPL(__imp__sub_83246198) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324619C"))) PPC_WEAK_FUNC(sub_8324619C);
PPC_FUNC_IMPL(__imp__sub_8324619C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461A0"))) PPC_WEAK_FUNC(sub_832461A0);
PPC_FUNC_IMPL(__imp__sub_832461A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832461A4"))) PPC_WEAK_FUNC(sub_832461A4);
PPC_FUNC_IMPL(__imp__sub_832461A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461A8"))) PPC_WEAK_FUNC(sub_832461A8);
PPC_FUNC_IMPL(__imp__sub_832461A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832461AC"))) PPC_WEAK_FUNC(sub_832461AC);
PPC_FUNC_IMPL(__imp__sub_832461AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461B0"))) PPC_WEAK_FUNC(sub_832461B0);
PPC_FUNC_IMPL(__imp__sub_832461B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832461B4"))) PPC_WEAK_FUNC(sub_832461B4);
PPC_FUNC_IMPL(__imp__sub_832461B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461B8"))) PPC_WEAK_FUNC(sub_832461B8);
PPC_FUNC_IMPL(__imp__sub_832461B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,32032
	ctx.r10.s64 = ctx.r11.s64 + 32032;
	// lbz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 28);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// stb r11,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832461DC"))) PPC_WEAK_FUNC(sub_832461DC);
PPC_FUNC_IMPL(__imp__sub_832461DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832461E0"))) PPC_WEAK_FUNC(sub_832461E0);
PPC_FUNC_IMPL(__imp__sub_832461E0) {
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
	// bl 0x8230a700
	ctx.lr = 0x832461F0;
	sub_8230A700(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,-8204
	ctx.r11.s64 = ctx.r11.s64 + -8204;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83246208
	if (cr6.eq) goto loc_83246208;
	// bl 0x82a10550
	ctx.lr = 0x83246208;
	sub_82A10550(ctx, base);
loc_83246208:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246218"))) PPC_WEAK_FUNC(sub_83246218);
PPC_FUNC_IMPL(__imp__sub_83246218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x83246220;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,18
	ctx.r30.s64 = 18;
	// addi r11,r11,-8184
	ctx.r11.s64 = ctx.r11.s64 + -8184;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r11,3424
	ctx.r31.s64 = ctx.r11.s64 + 3424;
loc_83246238:
	// lwzu r3,-180(r31)
	ea = -180 + ctx.r31.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r31.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83246248
	if (cr6.eq) goto loc_83246248;
	// bl 0x82a10550
	ctx.lr = 0x83246248;
	sub_82A10550(ctx, base);
loc_83246248:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// bge 0x83246238
	if (!cr0.lt) goto loc_83246238;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_83246264"))) PPC_WEAK_FUNC(sub_83246264);
PPC_FUNC_IMPL(__imp__sub_83246264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246268"))) PPC_WEAK_FUNC(sub_83246268);
PPC_FUNC_IMPL(__imp__sub_83246268) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lwz r3,-4764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4764);
	// bl 0x82a38570
	ctx.lr = 0x83246284;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4764(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4764, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_832462A0"))) PPC_WEAK_FUNC(sub_832462A0);
PPC_FUNC_IMPL(__imp__sub_832462A0) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lwz r3,-4756(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4756);
	// bl 0x82a38570
	ctx.lr = 0x832462BC;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4756(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4756, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_832462D8"))) PPC_WEAK_FUNC(sub_832462D8);
PPC_FUNC_IMPL(__imp__sub_832462D8) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lwz r3,-4760(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4760);
	// bl 0x82a38570
	ctx.lr = 0x832462F4;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4760(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4760, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_83246310"))) PPC_WEAK_FUNC(sub_83246310);
PPC_FUNC_IMPL(__imp__sub_83246310) {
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
	// lis r31,-31889
	ctx.r31.s64 = -2089877504;
	// lwz r3,-4748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4748);
	// bl 0x82a38570
	ctx.lr = 0x8324632C;
	sub_82A38570(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4748(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4748, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_83246348"))) PPC_WEAK_FUNC(sub_83246348);
PPC_FUNC_IMPL(__imp__sub_83246348) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,32080
	ctx.r11.s64 = ctx.r11.s64 + 32080;
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246368"))) PPC_WEAK_FUNC(sub_83246368);
PPC_FUNC_IMPL(__imp__sub_83246368) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,32112
	ctx.r11.s64 = ctx.r11.s64 + 32112;
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246388"))) PPC_WEAK_FUNC(sub_83246388);
PPC_FUNC_IMPL(__imp__sub_83246388) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,32592
	ctx.r3.s64 = ctx.r11.s64 + 32592;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8324639C"))) PPC_WEAK_FUNC(sub_8324639C);
PPC_FUNC_IMPL(__imp__sub_8324639C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832463A0"))) PPC_WEAK_FUNC(sub_832463A0);
PPC_FUNC_IMPL(__imp__sub_832463A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,32620
	ctx.r3.s64 = ctx.r11.s64 + 32620;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832463B4"))) PPC_WEAK_FUNC(sub_832463B4);
PPC_FUNC_IMPL(__imp__sub_832463B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832463B8"))) PPC_WEAK_FUNC(sub_832463B8);
PPC_FUNC_IMPL(__imp__sub_832463B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// addi r11,r11,-11392
	ctx.r11.s64 = ctx.r11.s64 + -11392;
	// stw r11,-32608(r10)
	PPC_STORE_U32(ctx.r10.u32 + -32608, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832463CC"))) PPC_WEAK_FUNC(sub_832463CC);
PPC_FUNC_IMPL(__imp__sub_832463CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832463D0"))) PPC_WEAK_FUNC(sub_832463D0);
PPC_FUNC_IMPL(__imp__sub_832463D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-31900
	ctx.r3.s64 = ctx.r11.s64 + -31900;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832463E4"))) PPC_WEAK_FUNC(sub_832463E4);
PPC_FUNC_IMPL(__imp__sub_832463E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832463E8"))) PPC_WEAK_FUNC(sub_832463E8);
PPC_FUNC_IMPL(__imp__sub_832463E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-31872
	ctx.r3.s64 = ctx.r11.s64 + -31872;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_832463FC"))) PPC_WEAK_FUNC(sub_832463FC);
PPC_FUNC_IMPL(__imp__sub_832463FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246400"))) PPC_WEAK_FUNC(sub_83246400);
PPC_FUNC_IMPL(__imp__sub_83246400) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246404"))) PPC_WEAK_FUNC(sub_83246404);
PPC_FUNC_IMPL(__imp__sub_83246404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246408"))) PPC_WEAK_FUNC(sub_83246408);
PPC_FUNC_IMPL(__imp__sub_83246408) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324640C"))) PPC_WEAK_FUNC(sub_8324640C);
PPC_FUNC_IMPL(__imp__sub_8324640C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246410"))) PPC_WEAK_FUNC(sub_83246410);
PPC_FUNC_IMPL(__imp__sub_83246410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// li r10,20
	ctx.r10.s64 = 20;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r11,r11,-16912
	ctx.r11.s64 = ctx.r11.s64 + -16912;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addis r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 1310720;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,3040
	ctx.r11.s64 = ctx.r11.s64 + 3040;
	// addi r10,r10,-29316
	ctx.r10.s64 = ctx.r10.s64 + -29316;
loc_83246430:
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r11,r11,-152
	ctx.r11.s64 = ctx.r11.s64 + -152;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bdnz 0x83246430
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83246430;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246444"))) PPC_WEAK_FUNC(sub_83246444);
PPC_FUNC_IMPL(__imp__sub_83246444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246448"))) PPC_WEAK_FUNC(sub_83246448);
PPC_FUNC_IMPL(__imp__sub_83246448) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324644C"))) PPC_WEAK_FUNC(sub_8324644C);
PPC_FUNC_IMPL(__imp__sub_8324644C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246450"))) PPC_WEAK_FUNC(sub_83246450);
PPC_FUNC_IMPL(__imp__sub_83246450) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246454"))) PPC_WEAK_FUNC(sub_83246454);
PPC_FUNC_IMPL(__imp__sub_83246454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246458"))) PPC_WEAK_FUNC(sub_83246458);
PPC_FUNC_IMPL(__imp__sub_83246458) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324645C"))) PPC_WEAK_FUNC(sub_8324645C);
PPC_FUNC_IMPL(__imp__sub_8324645C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246460"))) PPC_WEAK_FUNC(sub_83246460);
PPC_FUNC_IMPL(__imp__sub_83246460) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246464"))) PPC_WEAK_FUNC(sub_83246464);
PPC_FUNC_IMPL(__imp__sub_83246464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246468"))) PPC_WEAK_FUNC(sub_83246468);
PPC_FUNC_IMPL(__imp__sub_83246468) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324646C"))) PPC_WEAK_FUNC(sub_8324646C);
PPC_FUNC_IMPL(__imp__sub_8324646C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246470"))) PPC_WEAK_FUNC(sub_83246470);
PPC_FUNC_IMPL(__imp__sub_83246470) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246474"))) PPC_WEAK_FUNC(sub_83246474);
PPC_FUNC_IMPL(__imp__sub_83246474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246478"))) PPC_WEAK_FUNC(sub_83246478);
PPC_FUNC_IMPL(__imp__sub_83246478) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324647C"))) PPC_WEAK_FUNC(sub_8324647C);
PPC_FUNC_IMPL(__imp__sub_8324647C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246480"))) PPC_WEAK_FUNC(sub_83246480);
PPC_FUNC_IMPL(__imp__sub_83246480) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246484"))) PPC_WEAK_FUNC(sub_83246484);
PPC_FUNC_IMPL(__imp__sub_83246484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246488"))) PPC_WEAK_FUNC(sub_83246488);
PPC_FUNC_IMPL(__imp__sub_83246488) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324648C"))) PPC_WEAK_FUNC(sub_8324648C);
PPC_FUNC_IMPL(__imp__sub_8324648C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246490"))) PPC_WEAK_FUNC(sub_83246490);
PPC_FUNC_IMPL(__imp__sub_83246490) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246494"))) PPC_WEAK_FUNC(sub_83246494);
PPC_FUNC_IMPL(__imp__sub_83246494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246498"))) PPC_WEAK_FUNC(sub_83246498);
PPC_FUNC_IMPL(__imp__sub_83246498) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324649C"))) PPC_WEAK_FUNC(sub_8324649C);
PPC_FUNC_IMPL(__imp__sub_8324649C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464A0"))) PPC_WEAK_FUNC(sub_832464A0);
PPC_FUNC_IMPL(__imp__sub_832464A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464A4"))) PPC_WEAK_FUNC(sub_832464A4);
PPC_FUNC_IMPL(__imp__sub_832464A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464A8"))) PPC_WEAK_FUNC(sub_832464A8);
PPC_FUNC_IMPL(__imp__sub_832464A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464AC"))) PPC_WEAK_FUNC(sub_832464AC);
PPC_FUNC_IMPL(__imp__sub_832464AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464B0"))) PPC_WEAK_FUNC(sub_832464B0);
PPC_FUNC_IMPL(__imp__sub_832464B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464B4"))) PPC_WEAK_FUNC(sub_832464B4);
PPC_FUNC_IMPL(__imp__sub_832464B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464B8"))) PPC_WEAK_FUNC(sub_832464B8);
PPC_FUNC_IMPL(__imp__sub_832464B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464BC"))) PPC_WEAK_FUNC(sub_832464BC);
PPC_FUNC_IMPL(__imp__sub_832464BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464C0"))) PPC_WEAK_FUNC(sub_832464C0);
PPC_FUNC_IMPL(__imp__sub_832464C0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464C4"))) PPC_WEAK_FUNC(sub_832464C4);
PPC_FUNC_IMPL(__imp__sub_832464C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464C8"))) PPC_WEAK_FUNC(sub_832464C8);
PPC_FUNC_IMPL(__imp__sub_832464C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464CC"))) PPC_WEAK_FUNC(sub_832464CC);
PPC_FUNC_IMPL(__imp__sub_832464CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464D0"))) PPC_WEAK_FUNC(sub_832464D0);
PPC_FUNC_IMPL(__imp__sub_832464D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464D4"))) PPC_WEAK_FUNC(sub_832464D4);
PPC_FUNC_IMPL(__imp__sub_832464D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464D8"))) PPC_WEAK_FUNC(sub_832464D8);
PPC_FUNC_IMPL(__imp__sub_832464D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464DC"))) PPC_WEAK_FUNC(sub_832464DC);
PPC_FUNC_IMPL(__imp__sub_832464DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464E0"))) PPC_WEAK_FUNC(sub_832464E0);
PPC_FUNC_IMPL(__imp__sub_832464E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464E4"))) PPC_WEAK_FUNC(sub_832464E4);
PPC_FUNC_IMPL(__imp__sub_832464E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464E8"))) PPC_WEAK_FUNC(sub_832464E8);
PPC_FUNC_IMPL(__imp__sub_832464E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464EC"))) PPC_WEAK_FUNC(sub_832464EC);
PPC_FUNC_IMPL(__imp__sub_832464EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464F0"))) PPC_WEAK_FUNC(sub_832464F0);
PPC_FUNC_IMPL(__imp__sub_832464F0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464F4"))) PPC_WEAK_FUNC(sub_832464F4);
PPC_FUNC_IMPL(__imp__sub_832464F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832464F8"))) PPC_WEAK_FUNC(sub_832464F8);
PPC_FUNC_IMPL(__imp__sub_832464F8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832464FC"))) PPC_WEAK_FUNC(sub_832464FC);
PPC_FUNC_IMPL(__imp__sub_832464FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246500"))) PPC_WEAK_FUNC(sub_83246500);
PPC_FUNC_IMPL(__imp__sub_83246500) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246504"))) PPC_WEAK_FUNC(sub_83246504);
PPC_FUNC_IMPL(__imp__sub_83246504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246508"))) PPC_WEAK_FUNC(sub_83246508);
PPC_FUNC_IMPL(__imp__sub_83246508) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324650C"))) PPC_WEAK_FUNC(sub_8324650C);
PPC_FUNC_IMPL(__imp__sub_8324650C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246510"))) PPC_WEAK_FUNC(sub_83246510);
PPC_FUNC_IMPL(__imp__sub_83246510) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246514"))) PPC_WEAK_FUNC(sub_83246514);
PPC_FUNC_IMPL(__imp__sub_83246514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246518"))) PPC_WEAK_FUNC(sub_83246518);
PPC_FUNC_IMPL(__imp__sub_83246518) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324651C"))) PPC_WEAK_FUNC(sub_8324651C);
PPC_FUNC_IMPL(__imp__sub_8324651C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246520"))) PPC_WEAK_FUNC(sub_83246520);
PPC_FUNC_IMPL(__imp__sub_83246520) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246524"))) PPC_WEAK_FUNC(sub_83246524);
PPC_FUNC_IMPL(__imp__sub_83246524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246528"))) PPC_WEAK_FUNC(sub_83246528);
PPC_FUNC_IMPL(__imp__sub_83246528) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324652C"))) PPC_WEAK_FUNC(sub_8324652C);
PPC_FUNC_IMPL(__imp__sub_8324652C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246530"))) PPC_WEAK_FUNC(sub_83246530);
PPC_FUNC_IMPL(__imp__sub_83246530) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246534"))) PPC_WEAK_FUNC(sub_83246534);
PPC_FUNC_IMPL(__imp__sub_83246534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246538"))) PPC_WEAK_FUNC(sub_83246538);
PPC_FUNC_IMPL(__imp__sub_83246538) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324653C"))) PPC_WEAK_FUNC(sub_8324653C);
PPC_FUNC_IMPL(__imp__sub_8324653C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246540"))) PPC_WEAK_FUNC(sub_83246540);
PPC_FUNC_IMPL(__imp__sub_83246540) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246544"))) PPC_WEAK_FUNC(sub_83246544);
PPC_FUNC_IMPL(__imp__sub_83246544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246548"))) PPC_WEAK_FUNC(sub_83246548);
PPC_FUNC_IMPL(__imp__sub_83246548) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324654C"))) PPC_WEAK_FUNC(sub_8324654C);
PPC_FUNC_IMPL(__imp__sub_8324654C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246550"))) PPC_WEAK_FUNC(sub_83246550);
PPC_FUNC_IMPL(__imp__sub_83246550) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246554"))) PPC_WEAK_FUNC(sub_83246554);
PPC_FUNC_IMPL(__imp__sub_83246554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246558"))) PPC_WEAK_FUNC(sub_83246558);
PPC_FUNC_IMPL(__imp__sub_83246558) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324655C"))) PPC_WEAK_FUNC(sub_8324655C);
PPC_FUNC_IMPL(__imp__sub_8324655C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246560"))) PPC_WEAK_FUNC(sub_83246560);
PPC_FUNC_IMPL(__imp__sub_83246560) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246564"))) PPC_WEAK_FUNC(sub_83246564);
PPC_FUNC_IMPL(__imp__sub_83246564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246568"))) PPC_WEAK_FUNC(sub_83246568);
PPC_FUNC_IMPL(__imp__sub_83246568) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324656C"))) PPC_WEAK_FUNC(sub_8324656C);
PPC_FUNC_IMPL(__imp__sub_8324656C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246570"))) PPC_WEAK_FUNC(sub_83246570);
PPC_FUNC_IMPL(__imp__sub_83246570) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246574"))) PPC_WEAK_FUNC(sub_83246574);
PPC_FUNC_IMPL(__imp__sub_83246574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246578"))) PPC_WEAK_FUNC(sub_83246578);
PPC_FUNC_IMPL(__imp__sub_83246578) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324657C"))) PPC_WEAK_FUNC(sub_8324657C);
PPC_FUNC_IMPL(__imp__sub_8324657C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246580"))) PPC_WEAK_FUNC(sub_83246580);
PPC_FUNC_IMPL(__imp__sub_83246580) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246584"))) PPC_WEAK_FUNC(sub_83246584);
PPC_FUNC_IMPL(__imp__sub_83246584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246588"))) PPC_WEAK_FUNC(sub_83246588);
PPC_FUNC_IMPL(__imp__sub_83246588) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324658C"))) PPC_WEAK_FUNC(sub_8324658C);
PPC_FUNC_IMPL(__imp__sub_8324658C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246590"))) PPC_WEAK_FUNC(sub_83246590);
PPC_FUNC_IMPL(__imp__sub_83246590) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_83246594"))) PPC_WEAK_FUNC(sub_83246594);
PPC_FUNC_IMPL(__imp__sub_83246594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_83246598"))) PPC_WEAK_FUNC(sub_83246598);
PPC_FUNC_IMPL(__imp__sub_83246598) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8324659C"))) PPC_WEAK_FUNC(sub_8324659C);
PPC_FUNC_IMPL(__imp__sub_8324659C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465A0"))) PPC_WEAK_FUNC(sub_832465A0);
PPC_FUNC_IMPL(__imp__sub_832465A0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465A4"))) PPC_WEAK_FUNC(sub_832465A4);
PPC_FUNC_IMPL(__imp__sub_832465A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465A8"))) PPC_WEAK_FUNC(sub_832465A8);
PPC_FUNC_IMPL(__imp__sub_832465A8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465AC"))) PPC_WEAK_FUNC(sub_832465AC);
PPC_FUNC_IMPL(__imp__sub_832465AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465B0"))) PPC_WEAK_FUNC(sub_832465B0);
PPC_FUNC_IMPL(__imp__sub_832465B0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465B4"))) PPC_WEAK_FUNC(sub_832465B4);
PPC_FUNC_IMPL(__imp__sub_832465B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465B8"))) PPC_WEAK_FUNC(sub_832465B8);
PPC_FUNC_IMPL(__imp__sub_832465B8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465BC"))) PPC_WEAK_FUNC(sub_832465BC);
PPC_FUNC_IMPL(__imp__sub_832465BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465C0"))) PPC_WEAK_FUNC(sub_832465C0);
PPC_FUNC_IMPL(__imp__sub_832465C0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465C4"))) PPC_WEAK_FUNC(sub_832465C4);
PPC_FUNC_IMPL(__imp__sub_832465C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465C8"))) PPC_WEAK_FUNC(sub_832465C8);
PPC_FUNC_IMPL(__imp__sub_832465C8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465CC"))) PPC_WEAK_FUNC(sub_832465CC);
PPC_FUNC_IMPL(__imp__sub_832465CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465D0"))) PPC_WEAK_FUNC(sub_832465D0);
PPC_FUNC_IMPL(__imp__sub_832465D0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465D4"))) PPC_WEAK_FUNC(sub_832465D4);
PPC_FUNC_IMPL(__imp__sub_832465D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465D8"))) PPC_WEAK_FUNC(sub_832465D8);
PPC_FUNC_IMPL(__imp__sub_832465D8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465DC"))) PPC_WEAK_FUNC(sub_832465DC);
PPC_FUNC_IMPL(__imp__sub_832465DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465E0"))) PPC_WEAK_FUNC(sub_832465E0);
PPC_FUNC_IMPL(__imp__sub_832465E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465E4"))) PPC_WEAK_FUNC(sub_832465E4);
PPC_FUNC_IMPL(__imp__sub_832465E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465E8"))) PPC_WEAK_FUNC(sub_832465E8);
PPC_FUNC_IMPL(__imp__sub_832465E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465EC"))) PPC_WEAK_FUNC(sub_832465EC);
PPC_FUNC_IMPL(__imp__sub_832465EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_832465F0"))) PPC_WEAK_FUNC(sub_832465F0);
PPC_FUNC_IMPL(__imp__sub_832465F0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_832465F4"))) PPC_WEAK_FUNC(sub_832465F4);
PPC_FUNC_IMPL(__imp__sub_832465F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

