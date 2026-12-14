#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82A23688"))) PPC_WEAK_FUNC(sub_82A23688);
PPC_FUNC_IMPL(__imp__sub_82A23688) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a236b0
	if (!cr6.eq) goto loc_82A236B0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22496
	ctx.r3.s64 = ctx.r11.s64 + 22496;
	// bl 0x82a219e8
	ctx.lr = 0x82A236A8;
	sub_82A219E8(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a236f4
	goto loc_82A236F4;
loc_82A236B0:
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// bl 0x82a2e930
	ctx.lr = 0x82A236B8;
	sub_82A2E930(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a394f8
	ctx.lr = 0x82A236C4;
	sub_82A394F8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a236d4
	if (!cr6.eq) goto loc_82A236D4;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x82a236ec
	goto loc_82A236EC;
loc_82A236D4:
	// bl 0x82a38570
	ctx.lr = 0x82A236D8;
	sub_82A38570(ctx, base);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,128(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82A236EC:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A236F4:
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23704"))) PPC_WEAK_FUNC(sub_82A23704);
PPC_FUNC_IMPL(__imp__sub_82A23704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23708"))) PPC_WEAK_FUNC(sub_82A23708);
PPC_FUNC_IMPL(__imp__sub_82A23708) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2372C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23740
	if (!cr0.lt) goto loc_82A23740;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A23740;
	sub_82A219E8(ctx, base);
loc_82A23740:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a2375c
	if (!cr6.eq) goto loc_82A2375C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22576
	ctx.r3.s64 = ctx.r11.s64 + 22576;
loc_82A23750:
	// bl 0x82a219e8
	ctx.lr = 0x82A23754;
	sub_82A219E8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82a23780
	goto loc_82A23780;
loc_82A2375C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23774
	if (!cr6.eq) goto loc_82A23774;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22536
	ctx.r3.s64 = ctx.r11.s64 + 22536;
	// b 0x82a23750
	goto loc_82A23750;
loc_82A23774:
	// ld r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A23780:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// extsw r31,r11
	ctx.r31.s64 = ctx.r11.s32;
	// bl 0x82a2e548
	ctx.lr = 0x82A2378C;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a237a0
	if (!cr0.lt) goto loc_82A237A0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A237A0;
	sub_82A219E8(ctx, base);
loc_82A237A0:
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

__attribute__((alias("__imp__sub_82A237BC"))) PPC_WEAK_FUNC(sub_82A237BC);
PPC_FUNC_IMPL(__imp__sub_82A237BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A237C0"))) PPC_WEAK_FUNC(sub_82A237C0);
PPC_FUNC_IMPL(__imp__sub_82A237C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82A237C8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r29,r11,-19624
	ctx.r29.s64 = ctx.r11.s64 + -19624;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82A237E4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82a2380c
	if (cr6.eq) goto loc_82A2380C;
	// addis r9,r29,1
	ctx.r9.s64 = ctx.r29.s64 + 65536;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// addi r9,r9,-28416
	ctx.r9.s64 = ctx.r9.s64 + -28416;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82a237e4
	if (cr6.lt) goto loc_82A237E4;
loc_82A2380C:
	// cmpwi cr6,r10,80
	cr6.compare<int32_t>(ctx.r10.s32, 80, xer);
	// bne cr6,0x82a23828
	if (!cr6.eq) goto loc_82A23828;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22776
	ctx.r3.s64 = ctx.r11.s64 + 22776;
loc_82A2381C:
	// bl 0x82a219e8
	ctx.lr = 0x82A23820;
	sub_82A219E8(ctx, base);
loc_82A23820:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a239c8
	goto loc_82A239C8;
loc_82A23828:
	// li r5,464
	ctx.r5.s64 = 464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A23838;
	sub_82A0FBE0(ctx, base);
	// addi r27,r31,16
	ctx.r27.s64 = ctx.r31.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a2e930
	ctx.lr = 0x82A23848;
	sub_82A2E930(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a2eab0
	ctx.lr = 0x82A23850;
	sub_82A2EAB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// bne 0x82a23868
	if (!cr0.eq) goto loc_82A23868;
	// addi r11,r11,17516
	ctx.r11.s64 = ctx.r11.s64 + 17516;
	// lwz r11,-4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// b 0x82a2386c
	goto loc_82A2386C;
loc_82A23868:
	// lwz r11,17516(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17516);
loc_82A2386C:
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a393d8
	ctx.lr = 0x82A23884;
	sub_82A393D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// bne 0x82a2389c
	if (!cr0.eq) goto loc_82A2389C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22880
	ctx.r3.s64 = ctx.r11.s64 + 22880;
	// b 0x82a2381c
	goto loc_82A2381C;
loc_82A2389C:
	// stw r27,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r27.u32);
	// addi r26,r31,320
	ctx.r26.s64 = ctx.r31.s64 + 320;
	// stw r28,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r28.u32);
	// addi r30,r29,12
	ctx.r30.s64 = ctx.r29.s64 + 12;
	// stw r28,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r28.u32);
	// stw r28,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r28.u32);
	// std r28,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r28.u64);
	// stw r28,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r28.u32);
loc_82A238BC:
	// lwz r11,-12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a238f4
	if (cr6.eq) goto loc_82A238F4;
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a238f4
	if (cr6.eq) goto loc_82A238F4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a238f4
	if (!cr6.eq) goto loc_82A238F4;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// bl 0x82f30520
	ctx.lr = 0x82A238EC;
	sub_82F30520(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a2390c
	if (cr0.eq) goto loc_82A2390C;
loc_82A238F4:
	// addis r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 65536;
	// addi r30,r30,464
	ctx.r30.s64 = ctx.r30.s64 + 464;
	// addi r11,r11,-28404
	ctx.r11.s64 = ctx.r11.s64 + -28404;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a238bc
	if (cr6.lt) goto loc_82A238BC;
	// b 0x82a23924
	goto loc_82A23924;
loc_82A2390C:
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// ld r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 268);
	// std r11,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r11.u64);
	// lwz r11,276(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
loc_82A23924:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a239a4
	if (!cr6.eq) goto loc_82A239A4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a2e060
	ctx.lr = 0x82A2393C;
	sub_82A2E060(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a239a4
	if (cr6.eq) goto loc_82A239A4;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a22e60
	ctx.lr = 0x82A23950;
	sub_82A22E60(ctx, base);
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a2398c
	if (cr6.eq) goto loc_82A2398C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r6,348(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// addi r3,r29,-448
	ctx.r3.s64 = ctx.r29.s64 + -448;
	// addi r5,r11,22820
	ctx.r5.s64 = ctx.r11.s64 + 22820;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A23978;
	sub_82A2DA78(ctx, base);
	// addi r3,r29,-448
	ctx.r3.s64 = ctx.r29.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A23980;
	sub_82A219E8(ctx, base);
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// bl 0x82a38570
	ctx.lr = 0x82A23988;
	sub_82A38570(ctx, base);
	// b 0x82a23820
	goto loc_82A23820;
loc_82A2398C:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// ld r10,328(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 328);
	// lwz r9,336(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// std r10,280(r31)
	PPC_STORE_U64(ctx.r31.u32 + 280, ctx.r10.u64);
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
loc_82A239A4:
	// lwz r10,276(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r28,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bne cr6,0x82a239c4
	if (!cr6.eq) goto loc_82A239C4;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82A239C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A239C8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A239D0"))) PPC_WEAK_FUNC(sub_82A239D0);
PPC_FUNC_IMPL(__imp__sub_82A239D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A239D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r10,r11,-19624
	ctx.r10.s64 = ctx.r11.s64 + -19624;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A239F4:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82a23a1c
	if (cr6.eq) goto loc_82A23A1C;
	// addis r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 65536;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// addi r8,r8,-28416
	ctx.r8.s64 = ctx.r8.s64 + -28416;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a239f4
	if (cr6.lt) goto loc_82A239F4;
loc_82A23A1C:
	// cmpwi cr6,r9,80
	cr6.compare<int32_t>(ctx.r9.s32, 80, xer);
	// bne cr6,0x82a23a38
	if (!cr6.eq) goto loc_82A23A38;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22776
	ctx.r3.s64 = ctx.r11.s64 + 22776;
loc_82A23A2C:
	// bl 0x82a219e8
	ctx.lr = 0x82A23A30;
	sub_82A219E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a23ad4
	goto loc_82A23AD4;
loc_82A23A38:
	// li r5,464
	ctx.r5.s64 = 464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A23A48;
	sub_82A0FBE0(ctx, base);
	// addi r30,r31,16
	ctx.r30.s64 = ctx.r31.s64 + 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a2e930
	ctx.lr = 0x82A23A58;
	sub_82A2E930(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2eab0
	ctx.lr = 0x82A23A60;
	sub_82A2EAB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a23a74
	if (!cr0.eq) goto loc_82A23A74;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22916
	ctx.r3.s64 = ctx.r11.s64 + 22916;
	// b 0x82a23a2c
	goto loc_82A23A2C;
loc_82A23A74:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,17516(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17516);
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
	// bl 0x82a393d8
	ctx.lr = 0x82A23A94;
	sub_82A393D8(ctx, base);
	// stw r3,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a23aac
	if (!cr0.eq) goto loc_82A23AAC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22880
	ctx.r3.s64 = ctx.r11.s64 + 22880;
	// b 0x82a23a2c
	goto loc_82A23A2C;
loc_82A23AAC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r28,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r28.u32);
	// stw r28,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
loc_82A23AD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A23ADC"))) PPC_WEAK_FUNC(sub_82A23ADC);
PPC_FUNC_IMPL(__imp__sub_82A23ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23AE0"))) PPC_WEAK_FUNC(sub_82A23AE0);
PPC_FUNC_IMPL(__imp__sub_82A23AE0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a23b10
	if (!cr6.eq) goto loc_82A23B10;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22996
	ctx.r3.s64 = ctx.r11.s64 + 22996;
loc_82A23B08:
	// bl 0x82a219e8
	ctx.lr = 0x82A23B0C;
	sub_82A219E8(ctx, base);
	// b 0x82a23bdc
	goto loc_82A23BDC;
loc_82A23B10:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23b28
	if (!cr6.eq) goto loc_82A23B28;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22956
	ctx.r3.s64 = ctx.r11.s64 + 22956;
	// b 0x82a23b08
	goto loc_82A23B08;
loc_82A23B28:
	// lwz r4,312(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a23b50
	if (!cr6.gt) goto loc_82A23B50;
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82a2f408
	ctx.lr = 0x82A23B48;
	sub_82A2F408(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r30.u32);
loc_82A23B50:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a23b60
	if (cr6.eq) goto loc_82A23B60;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
loc_82A23B60:
	// lwz r3,372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23b74
	if (cr6.eq) goto loc_82A23B74;
	// bl 0x82a38570
	ctx.lr = 0x82A23B70;
	sub_82A38570(ctx, base);
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
loc_82A23B74:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r9,r11,-19624
	ctx.r9.s64 = ctx.r11.s64 + -19624;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82A23B80:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82a23ba4
	if (cr6.eq) goto loc_82A23BA4;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82a23ba4
	if (cr6.eq) goto loc_82A23BA4;
	// lwz r10,276(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// lwz r8,276(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x82a23bcc
	if (cr6.eq) goto loc_82A23BCC;
loc_82A23BA4:
	// addis r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 65536;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// addi r10,r10,-28416
	ctx.r10.s64 = ctx.r10.s64 + -28416;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a23b80
	if (cr6.lt) goto loc_82A23B80;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23bcc
	if (cr6.eq) goto loc_82A23BCC;
	// bl 0x82a38570
	ctx.lr = 0x82A23BC8;
	sub_82A38570(ctx, base);
	// stw r30,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
loc_82A23BCC:
	// li r5,464
	ctx.r5.s64 = 464;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A23BDC;
	sub_82A0FBE0(ctx, base);
loc_82A23BDC:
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

__attribute__((alias("__imp__sub_82A23BF4"))) PPC_WEAK_FUNC(sub_82A23BF4);
PPC_FUNC_IMPL(__imp__sub_82A23BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23BF8"))) PPC_WEAK_FUNC(sub_82A23BF8);
PPC_FUNC_IMPL(__imp__sub_82A23BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A23C00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23d34
	if (cr6.eq) goto loc_82A23D34;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a23d34
	if (cr6.eq) goto loc_82A23D34;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23c30
	if (!cr6.eq) goto loc_82A23C30;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23332
	ctx.r3.s64 = ctx.r11.s64 + 23332;
	// b 0x82a23d3c
	goto loc_82A23D3C;
loc_82A23C30:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82a23c44
	if (!cr6.lt) goto loc_82A23C44;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23296
	ctx.r3.s64 = ctx.r11.s64 + 23296;
	// b 0x82a23d3c
	goto loc_82A23D3C;
loc_82A23C44:
	// lwz r9,276(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82a23d40
	if (cr6.eq) goto loc_82A23D40;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a23c68
	if (cr6.eq) goto loc_82A23C68;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23236
	ctx.r3.s64 = ctx.r11.s64 + 23236;
	// b 0x82a23d3c
	goto loc_82A23D3C;
loc_82A23C68:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a23d40
	if (!cr6.eq) goto loc_82A23D40;
	// lwz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a23c90
	if (cr6.lt) goto loc_82A23C90;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
loc_82A23C90:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// bne cr6,0x82a23cb0
	if (!cr6.eq) goto loc_82A23CB0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r30.u32);
	// std r30,304(r31)
	PPC_STORE_U64(ctx.r31.u32 + 304, ctx.r30.u64);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x82a23d40
	goto loc_82A23D40;
loc_82A23CB0:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// stw r5,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r5.u32);
	// rlwinm r10,r29,11,0,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 11) & 0xFFFFF800;
	// stw r9,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r9.u32);
	// rldicr r11,r11,11,52
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u64, 11) & 0xFFFFFFFFFFFFF800;
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stw r10,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r10.u32);
	// lis r9,-32094
	ctx.r9.s64 = -2103312384;
	// std r11,376(r31)
	PPC_STORE_U64(ctx.r31.u32 + 376, ctx.r11.u64);
	// addi r5,r31,352
	ctx.r5.s64 = ctx.r31.s64 + 352;
	// lwz r8,380(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// addi r4,r9,12256
	ctx.r4.s64 = ctx.r9.s64 + 12256;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// stw r11,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r11.u32);
	// stw r8,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r8.u32);
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82a2eff0
	ctx.lr = 0x82A23CFC;
	sub_82A2EFF0(ctx, base);
	// stw r3,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r3.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82a23d40
	if (cr0.lt) goto loc_82A23D40;
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r29,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r29.u32);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// std r30,304(r31)
	PPC_STORE_U64(ctx.r31.u32 + 304, ctx.r30.u64);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// b 0x82a23d44
	goto loc_82A23D44;
loc_82A23D34:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23196
	ctx.r3.s64 = ctx.r11.s64 + 23196;
loc_82A23D3C:
	// bl 0x82a219e8
	ctx.lr = 0x82A23D40;
	sub_82A219E8(ctx, base);
loc_82A23D40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A23D44:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A23D4C"))) PPC_WEAK_FUNC(sub_82A23D4C);
PPC_FUNC_IMPL(__imp__sub_82A23D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23D50"))) PPC_WEAK_FUNC(sub_82A23D50);
PPC_FUNC_IMPL(__imp__sub_82A23D50) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a23e64
	if (cr6.eq) goto loc_82A23E64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a23e64
	if (cr6.eq) goto loc_82A23E64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a23d88
	if (!cr6.eq) goto loc_82A23D88;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23508
	ctx.r3.s64 = ctx.r11.s64 + 23508;
	// b 0x82a23e6c
	goto loc_82A23E6C;
loc_82A23D88:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82a23d9c
	if (!cr6.lt) goto loc_82A23D9C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23472
	ctx.r3.s64 = ctx.r11.s64 + 23472;
	// b 0x82a23e6c
	goto loc_82A23E6C;
loc_82A23D9C:
	// lwz r8,276(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82a23e70
	if (cr6.eq) goto loc_82A23E70;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82a23dc0
	if (cr6.eq) goto loc_82A23DC0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23412
	ctx.r3.s64 = ctx.r11.s64 + 23412;
	// b 0x82a23e6c
	goto loc_82A23E6C;
loc_82A23DC0:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a23e70
	if (!cr6.eq) goto loc_82A23E70;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// std r10,304(r11)
	PPC_STORE_U64(ctx.r11.u32 + 304, ctx.r10.u64);
	// bne cr6,0x82a23de8
	if (!cr6.eq) goto loc_82A23DE8;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r10.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r9.u32);
	// b 0x82a23e70
	goto loc_82A23E70;
loc_82A23DE8:
	// lwz r9,292(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// rlwinm r6,r4,11,0,20
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 11) & 0xFFFFF800;
	// stw r8,352(r11)
	PPC_STORE_U32(ctx.r11.u32 + 352, ctx.r8.u32);
	// extsw r3,r9
	ctx.r3.s64 = ctx.r9.s32;
	// lwz r7,288(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// stw r6,388(r11)
	PPC_STORE_U32(ctx.r11.u32 + 388, ctx.r6.u32);
	// rldicr r8,r3,11,52
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u64, 11) & 0xFFFFFFFFFFFFF800;
	// stw r5,384(r11)
	PPC_STORE_U32(ctx.r11.u32 + 384, ctx.r5.u32);
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// stw r4,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r4.u32);
	// std r8,376(r11)
	PPC_STORE_U64(ctx.r11.u32 + 376, ctx.r8.u64);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r7,380(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// li r8,4
	ctx.r8.s64 = 4;
	// lwz r5,376(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// stw r5,368(r11)
	PPC_STORE_U32(ctx.r11.u32 + 368, ctx.r5.u32);
	// stw r7,364(r11)
	PPC_STORE_U32(ctx.r11.u32 + 364, ctx.r7.u32);
	// stw r10,400(r11)
	PPC_STORE_U32(ctx.r11.u32 + 400, ctx.r10.u32);
	// stw r10,392(r11)
	PPC_STORE_U32(ctx.r11.u32 + 392, ctx.r10.u32);
	// stw r10,396(r11)
	PPC_STORE_U32(ctx.r11.u32 + 396, ctx.r10.u32);
	// stw r6,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// stw r9,292(r11)
	PPC_STORE_U32(ctx.r11.u32 + 292, ctx.r9.u32);
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// ble cr6,0x82a23e5c
	if (!cr6.gt) goto loc_82A23E5C;
	// extsw r10,r9
	ctx.r10.s64 = ctx.r9.s32;
	// stw r9,288(r11)
	PPC_STORE_U32(ctx.r11.u32 + 288, ctx.r9.u32);
	// rldicr r10,r10,11,52
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u64, 11) & 0xFFFFFFFFFFFFF800;
	// std r10,280(r11)
	PPC_STORE_U64(ctx.r11.u32 + 280, ctx.r10.u64);
loc_82A23E5C:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// b 0x82a23e74
	goto loc_82A23E74;
loc_82A23E64:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23372
	ctx.r3.s64 = ctx.r11.s64 + 23372;
loc_82A23E6C:
	// bl 0x82a219e8
	ctx.lr = 0x82A23E70;
	sub_82A219E8(ctx, base);
loc_82A23E70:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A23E74:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A23E84"))) PPC_WEAK_FUNC(sub_82A23E84);
PPC_FUNC_IMPL(__imp__sub_82A23E84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23E88"))) PPC_WEAK_FUNC(sub_82A23E88);
PPC_FUNC_IMPL(__imp__sub_82A23E88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24004
	ctx.r3.s64 = ctx.r11.s64 + 24004;
	// b 0x82a219e8
	sub_82A219E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A23E94"))) PPC_WEAK_FUNC(sub_82A23E94);
PPC_FUNC_IMPL(__imp__sub_82A23E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23E98"))) PPC_WEAK_FUNC(sub_82A23E98);
PPC_FUNC_IMPL(__imp__sub_82A23E98) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A23EBC;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23ed0
	if (!cr0.lt) goto loc_82A23ED0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A23ED0;
	sub_82A219E8(ctx, base);
loc_82A23ED0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2eb10
	ctx.lr = 0x82A23ED8;
	sub_82A2EB10(ctx, base);
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A23EE0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23ef4
	if (!cr0.lt) goto loc_82A23EF4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A23EF4;
	sub_82A219E8(ctx, base);
loc_82A23EF4:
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

__attribute__((alias("__imp__sub_82A23F0C"))) PPC_WEAK_FUNC(sub_82A23F0C);
PPC_FUNC_IMPL(__imp__sub_82A23F0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A23F10"))) PPC_WEAK_FUNC(sub_82A23F10);
PPC_FUNC_IMPL(__imp__sub_82A23F10) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A23F34;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23f48
	if (!cr0.lt) goto loc_82A23F48;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A23F48;
	sub_82A219E8(ctx, base);
loc_82A23F48:
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// stw r11,400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 400, ctx.r11.u32);
	// bl 0x82a2e548
	ctx.lr = 0x82A23F58;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a23f6c
	if (!cr0.lt) goto loc_82A23F6C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A23F6C;
	sub_82A219E8(ctx, base);
loc_82A23F6C:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82A23F88"))) PPC_WEAK_FUNC(sub_82A23F88);
PPC_FUNC_IMPL(__imp__sub_82A23F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r3,r11,-19748
	ctx.r3.s64 = ctx.r11.s64 + -19748;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r8,21480
	ctx.r8.s64 = ctx.r8.s64 + 21480;
	// addi r31,r11,17504
	ctx.r31.s64 = ctx.r11.s64 + 17504;
	// addi r7,r31,-4
	ctx.r7.s64 = ctx.r31.s64 + -4;
	// stw r8,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r8.u32);
loc_82A23FB8:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r7
	ea = ctx.r7.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r7
	ea = ctx.r7.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a23fb8
	if (!cr0.eq) goto loc_82A23FB8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a24038
	if (!cr6.eq) goto loc_82A24038;
	// li r4,32
	ctx.r4.s64 = 32;
	// bl 0x82a2e340
	ctx.lr = 0x82A23FE8;
	sub_82A2E340(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a24000
	if (!cr0.eq) goto loc_82A24000;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24424
	ctx.r3.s64 = ctx.r11.s64 + 24424;
	// b 0x82a24034
	goto loc_82A24034;
loc_82A24000:
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24004;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24018
	if (!cr0.lt) goto loc_82A24018;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24018;
	sub_82A219E8(ctx, base);
loc_82A24018:
	// bl 0x82a234a8
	ctx.lr = 0x82A2401C;
	sub_82A234A8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82a2e548
	ctx.lr = 0x82A24024;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24038
	if (!cr0.lt) goto loc_82A24038;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
loc_82A24034:
	// bl 0x82a219e8
	ctx.lr = 0x82A24038;
	sub_82A219E8(ctx, base);
loc_82A24038:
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

__attribute__((alias("__imp__sub_82A2404C"))) PPC_WEAK_FUNC(sub_82A2404C);
PPC_FUNC_IMPL(__imp__sub_82A2404C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24050"))) PPC_WEAK_FUNC(sub_82A24050);
PPC_FUNC_IMPL(__imp__sub_82A24050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82A24058;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r26,r11,17524
	ctx.r26.s64 = ctx.r11.s64 + 17524;
	// lwz r3,-12(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -12);
	// bl 0x82a2ef58
	ctx.lr = 0x82A2406C;
	sub_82A2EF58(ctx, base);
	// lwz r11,-8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2ef58
	ctx.lr = 0x82A2407C;
	sub_82A2EF58(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x82a2408c
	if (!cr6.eq) goto loc_82A2408C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a244f4
	if (cr6.eq) goto loc_82A244F4;
loc_82A2408C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r25,1
	ctx.r25.s64 = 1;
	// addi r30,r11,-19624
	ctx.r30.s64 = ctx.r11.s64 + -19624;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,392
	ctx.r31.s64 = ctx.r30.s64 + 392;
	// li r28,3
	ctx.r28.s64 = 3;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r29,r11,21932
	ctx.r29.s64 = ctx.r11.s64 + 21932;
loc_82A240AC:
	// lwz r11,-392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a2412c
	if (!cr6.eq) goto loc_82A2412C;
	// lwz r11,-384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -384);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a2412c
	if (!cr6.eq) goto loc_82A2412C;
	// lwz r4,-80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -80);
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A240D0;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a2412c
	if (!cr6.eq) goto loc_82A2412C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a240fc
	if (!cr6.eq) goto loc_82A240FC;
	// lwz r11,-96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -96);
	// stw r25,-388(r31)
	PPC_STORE_U32(ctx.r31.u32 + -388, ctx.r25.u32);
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-88(r31)
	PPC_STORE_U64(ctx.r31.u32 + -88, ctx.r11.u64);
	// b 0x82a24124
	goto loc_82A24124;
loc_82A240FC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-376
	ctx.r7.s64 = ctx.r31.s64 + -376;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A24114;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A2411C;
	sub_82A219E8(ctx, base);
	// stw r28,-388(r31)
	PPC_STORE_U32(ctx.r31.u32 + -388, ctx.r28.u32);
	// std r27,-88(r31)
	PPC_STORE_U64(ctx.r31.u32 + -88, ctx.r27.u64);
loc_82A24124:
	// stw r27,-384(r31)
	PPC_STORE_U32(ctx.r31.u32 + -384, ctx.r27.u32);
	// stw r27,-80(r31)
	PPC_STORE_U32(ctx.r31.u32 + -80, ctx.r27.u32);
loc_82A2412C:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28024
	ctx.r11.s64 = ctx.r11.s64 + -28024;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a240ac
	if (cr6.lt) goto loc_82A240AC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,344
	ctx.r31.s64 = ctx.r30.s64 + 344;
	// addi r29,r11,21996
	ctx.r29.s64 = ctx.r11.s64 + 21996;
loc_82A2414C:
	// lwz r11,-344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -344);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a241d4
	if (!cr6.eq) goto loc_82A241D4;
	// lwz r11,-336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -336);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a241d4
	if (!cr6.eq) goto loc_82A241D4;
	// lwz r4,-32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a241d4
	if (!cr6.gt) goto loc_82A241D4;
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A24178;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a241d4
	if (!cr6.eq) goto loc_82A241D4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a241a8
	if (!cr6.eq) goto loc_82A241A8;
	// lwz r11,-20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20);
	// ld r10,-16(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + -16);
	// lwz r9,-8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// stw r11,-68(r31)
	PPC_STORE_U32(ctx.r31.u32 + -68, ctx.r11.u32);
	// std r10,-64(r31)
	PPC_STORE_U64(ctx.r31.u32 + -64, ctx.r10.u64);
	// stw r9,-56(r31)
	PPC_STORE_U32(ctx.r31.u32 + -56, ctx.r9.u32);
	// b 0x82a241cc
	goto loc_82A241CC;
loc_82A241A8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-328
	ctx.r7.s64 = ctx.r31.s64 + -328;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A241C0;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A241C8;
	sub_82A219E8(ctx, base);
	// stw r28,-340(r31)
	PPC_STORE_U32(ctx.r31.u32 + -340, ctx.r28.u32);
loc_82A241CC:
	// stw r27,-336(r31)
	PPC_STORE_U32(ctx.r31.u32 + -336, ctx.r27.u32);
	// stw r27,-32(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32, ctx.r27.u32);
loc_82A241D4:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28072
	ctx.r11.s64 = ctx.r11.s64 + -28072;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2414c
	if (cr6.lt) goto loc_82A2414C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,392
	ctx.r31.s64 = ctx.r30.s64 + 392;
	// addi r29,r11,22056
	ctx.r29.s64 = ctx.r11.s64 + 22056;
loc_82A241F4:
	// lwz r11,-392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -392);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a2427c
	if (!cr6.eq) goto loc_82A2427C;
	// lwz r11,-384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -384);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82a2427c
	if (!cr6.eq) goto loc_82A2427C;
	// lwz r4,-80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -80);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a2427c
	if (!cr6.gt) goto loc_82A2427C;
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A24220;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a2427c
	if (!cr6.eq) goto loc_82A2427C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2424c
	if (!cr6.eq) goto loc_82A2424C;
	// lwz r11,-96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -96);
	// stw r25,-388(r31)
	PPC_STORE_U32(ctx.r31.u32 + -388, ctx.r25.u32);
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-88(r31)
	PPC_STORE_U64(ctx.r31.u32 + -88, ctx.r11.u64);
	// b 0x82a24274
	goto loc_82A24274;
loc_82A2424C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-376
	ctx.r7.s64 = ctx.r31.s64 + -376;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A24264;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A2426C;
	sub_82A219E8(ctx, base);
	// stw r28,-388(r31)
	PPC_STORE_U32(ctx.r31.u32 + -388, ctx.r28.u32);
	// std r27,-88(r31)
	PPC_STORE_U64(ctx.r31.u32 + -88, ctx.r27.u64);
loc_82A24274:
	// stw r27,-384(r31)
	PPC_STORE_U32(ctx.r31.u32 + -384, ctx.r27.u32);
	// stw r27,-80(r31)
	PPC_STORE_U32(ctx.r31.u32 + -80, ctx.r27.u32);
loc_82A2427C:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28024
	ctx.r11.s64 = ctx.r11.s64 + -28024;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a241f4
	if (cr6.lt) goto loc_82A241F4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,344
	ctx.r31.s64 = ctx.r30.s64 + 344;
	// addi r29,r11,22120
	ctx.r29.s64 = ctx.r11.s64 + 22120;
loc_82A2429C:
	// lwz r11,-344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -344);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24324
	if (!cr6.eq) goto loc_82A24324;
	// lwz r11,-336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -336);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a24324
	if (!cr6.eq) goto loc_82A24324;
	// lwz r4,-32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a24324
	if (!cr6.gt) goto loc_82A24324;
	// lwz r3,112(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A242C8;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a24324
	if (!cr6.eq) goto loc_82A24324;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a242f8
	if (!cr6.eq) goto loc_82A242F8;
	// lwz r11,-20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20);
	// ld r10,-16(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + -16);
	// lwz r9,-8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// stw r11,-68(r31)
	PPC_STORE_U32(ctx.r31.u32 + -68, ctx.r11.u32);
	// std r10,-64(r31)
	PPC_STORE_U64(ctx.r31.u32 + -64, ctx.r10.u64);
	// stw r9,-56(r31)
	PPC_STORE_U32(ctx.r31.u32 + -56, ctx.r9.u32);
	// b 0x82a2431c
	goto loc_82A2431C;
loc_82A242F8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-328
	ctx.r7.s64 = ctx.r31.s64 + -328;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A24310;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A24318;
	sub_82A219E8(ctx, base);
	// stw r28,-340(r31)
	PPC_STORE_U32(ctx.r31.u32 + -340, ctx.r28.u32);
loc_82A2431C:
	// stw r27,-336(r31)
	PPC_STORE_U32(ctx.r31.u32 + -336, ctx.r27.u32);
	// stw r27,-32(r31)
	PPC_STORE_U32(ctx.r31.u32 + -32, ctx.r27.u32);
loc_82A24324:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28072
	ctx.r11.s64 = ctx.r11.s64 + -28072;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2429c
	if (cr6.lt) goto loc_82A2429C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,428
	ctx.r31.s64 = ctx.r30.s64 + 428;
	// addi r29,r11,22180
	ctx.r29.s64 = ctx.r11.s64 + 22180;
loc_82A24344:
	// lwz r11,-428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -428);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a243d4
	if (!cr6.eq) goto loc_82A243D4;
	// lwz r11,-420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -420);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82a243d4
	if (!cr6.eq) goto loc_82A243D4;
	// lwz r4,-116(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -116);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a243d4
	if (!cr6.gt) goto loc_82A243D4;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A24370;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a243d4
	if (!cr6.eq) goto loc_82A243D4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a243a8
	if (!cr6.eq) goto loc_82A243A8;
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// ld r10,-12(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + -12);
	// lwz r9,-136(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -136);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// stw r11,-140(r31)
	PPC_STORE_U32(ctx.r31.u32 + -140, ctx.r11.u32);
	// std r10,-148(r31)
	PPC_STORE_U64(ctx.r31.u32 + -148, ctx.r10.u64);
	// ble cr6,0x82a243cc
	if (!cr6.gt) goto loc_82A243CC;
	// stw r11,-136(r31)
	PPC_STORE_U32(ctx.r31.u32 + -136, ctx.r11.u32);
	// b 0x82a243cc
	goto loc_82A243CC;
loc_82A243A8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-412
	ctx.r7.s64 = ctx.r31.s64 + -412;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A243C0;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A243C8;
	sub_82A219E8(ctx, base);
	// stw r28,-424(r31)
	PPC_STORE_U32(ctx.r31.u32 + -424, ctx.r28.u32);
loc_82A243CC:
	// stw r27,-420(r31)
	PPC_STORE_U32(ctx.r31.u32 + -420, ctx.r27.u32);
	// stw r27,-116(r31)
	PPC_STORE_U32(ctx.r31.u32 + -116, ctx.r27.u32);
loc_82A243D4:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-27988
	ctx.r11.s64 = ctx.r11.s64 + -27988;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a24344
	if (cr6.lt) goto loc_82A24344;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r30,448
	ctx.r31.s64 = ctx.r30.s64 + 448;
	// addi r29,r11,22240
	ctx.r29.s64 = ctx.r11.s64 + 22240;
loc_82A243F4:
	// lwz r11,-448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -448);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24468
	if (!cr6.eq) goto loc_82A24468;
	// lwz r11,-440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -440);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82a24468
	if (!cr6.eq) goto loc_82A24468;
	// lwz r4,-136(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -136);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a24468
	if (!cr6.gt) goto loc_82A24468;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A24420;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a24468
	if (!cr6.eq) goto loc_82A24468;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2443c
	if (!cr6.eq) goto loc_82A2443C;
	// stw r27,-172(r31)
	PPC_STORE_U32(ctx.r31.u32 + -172, ctx.r27.u32);
	// b 0x82a24460
	goto loc_82A24460;
loc_82A2443C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// addi r7,r31,-432
	ctx.r7.s64 = ctx.r31.s64 + -432;
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A24454;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A2445C;
	sub_82A219E8(ctx, base);
	// stw r28,-444(r31)
	PPC_STORE_U32(ctx.r31.u32 + -444, ctx.r28.u32);
loc_82A24460:
	// stw r27,-440(r31)
	PPC_STORE_U32(ctx.r31.u32 + -440, ctx.r27.u32);
	// stw r27,-136(r31)
	PPC_STORE_U32(ctx.r31.u32 + -136, ctx.r27.u32);
loc_82A24468:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-27968
	ctx.r11.s64 = ctx.r11.s64 + -27968;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a243f4
	if (cr6.lt) goto loc_82A243F4;
	// lwz r11,-4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a244f4
	if (cr6.eq) goto loc_82A244F4;
	// lwz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x82a244f4
	if (!cr6.gt) goto loc_82A244F4;
	// lwz r3,-8(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -8);
	// bl 0x82a2f1a8
	ctx.lr = 0x82A2449C;
	sub_82A2F1A8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a244f4
	if (!cr6.eq) goto loc_82A244F4;
	// lwz r11,-4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82a244e0
	if (cr6.eq) goto loc_82A244E0;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r5,r10,22304
	ctx.r5.s64 = ctx.r10.s64 + 22304;
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// li r4,324
	ctx.r4.s64 = 324;
	// bl 0x82a2da78
	ctx.lr = 0x82A244D4;
	sub_82A2DA78(ctx, base);
	// addi r3,r30,-448
	ctx.r3.s64 = ctx.r30.s64 + -448;
	// bl 0x82a219e8
	ctx.lr = 0x82A244DC;
	sub_82A219E8(ctx, base);
	// lwz r11,-4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -4);
loc_82A244E0:
	// stw r25,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r27.u32);
	// stw r27,-4(r26)
	PPC_STORE_U32(ctx.r26.u32 + -4, ctx.r27.u32);
loc_82A244F4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A244FC"))) PPC_WEAK_FUNC(sub_82A244FC);
PPC_FUNC_IMPL(__imp__sub_82A244FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24500"))) PPC_WEAK_FUNC(sub_82A24500);
PPC_FUNC_IMPL(__imp__sub_82A24500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24508;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r29,r11,17524
	ctx.r29.s64 = ctx.r11.s64 + 17524;
	// lwz r3,-12(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -12);
	// bl 0x82a2ef58
	ctx.lr = 0x82A2451C;
	sub_82A2EF58(ctx, base);
	// lwz r11,-8(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2ef58
	ctx.lr = 0x82A2452C;
	sub_82A2EF58(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bne cr6,0x82a2453c
	if (!cr6.eq) goto loc_82A2453C;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a24714
	if (cr6.eq) goto loc_82A24714;
loc_82A2453C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,-19624
	ctx.r30.s64 = ctx.r11.s64 + -19624;
	// addi r31,r30,320
	ctx.r31.s64 = ctx.r30.s64 + 320;
loc_82A24548:
	// lwz r11,-320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -320);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24584
	if (!cr6.eq) goto loc_82A24584;
	// lwz r11,-312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -312);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24584
	if (!cr6.eq) goto loc_82A24584;
	// lwz r11,-8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a24584
	if (cr6.gt) goto loc_82A24584;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,11872
	ctx.r4.s64 = ctx.r11.s64 + 11872;
	// bl 0x82a2eff0
	ctx.lr = 0x82A24580;
	sub_82A2EFF0(ctx, base);
	// stw r3,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r3.u32);
loc_82A24584:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28096
	ctx.r11.s64 = ctx.r11.s64 + -28096;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a24548
	if (cr6.lt) goto loc_82A24548;
	// addi r31,r30,352
	ctx.r31.s64 = ctx.r30.s64 + 352;
loc_82A2459C:
	// lwz r11,-352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -352);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a245d8
	if (!cr6.eq) goto loc_82A245D8;
	// lwz r11,-344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -344);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82a245d8
	if (!cr6.eq) goto loc_82A245D8;
	// lwz r11,-40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a245d8
	if (cr6.gt) goto loc_82A245D8;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,104(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,12600
	ctx.r4.s64 = ctx.r11.s64 + 12600;
	// bl 0x82a2eff0
	ctx.lr = 0x82A245D4;
	sub_82A2EFF0(ctx, base);
	// stw r3,-40(r31)
	PPC_STORE_U32(ctx.r31.u32 + -40, ctx.r3.u32);
loc_82A245D8:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28064
	ctx.r11.s64 = ctx.r11.s64 + -28064;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2459c
	if (cr6.lt) goto loc_82A2459C;
	// addi r31,r30,320
	ctx.r31.s64 = ctx.r30.s64 + 320;
loc_82A245F0:
	// lwz r11,-320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -320);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a2462c
	if (!cr6.eq) goto loc_82A2462C;
	// lwz r11,-312(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -312);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a2462c
	if (!cr6.eq) goto loc_82A2462C;
	// lwz r11,-8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a2462c
	if (cr6.gt) goto loc_82A2462C;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,12112
	ctx.r4.s64 = ctx.r11.s64 + 12112;
	// bl 0x82a2eff0
	ctx.lr = 0x82A24628;
	sub_82A2EFF0(ctx, base);
	// stw r3,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r3.u32);
loc_82A2462C:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28096
	ctx.r11.s64 = ctx.r11.s64 + -28096;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a245f0
	if (cr6.lt) goto loc_82A245F0;
	// addi r31,r30,408
	ctx.r31.s64 = ctx.r30.s64 + 408;
loc_82A24644:
	// lwz r11,-408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -408);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a24680
	if (!cr6.eq) goto loc_82A24680;
	// lwz r11,-400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -400);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82a24680
	if (!cr6.eq) goto loc_82A24680;
	// lwz r11,-96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a24680
	if (cr6.gt) goto loc_82A24680;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,48(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,12896
	ctx.r4.s64 = ctx.r11.s64 + 12896;
	// bl 0x82a2eff0
	ctx.lr = 0x82A2467C;
	sub_82A2EFF0(ctx, base);
	// stw r3,-96(r31)
	PPC_STORE_U32(ctx.r31.u32 + -96, ctx.r3.u32);
loc_82A24680:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-28008
	ctx.r11.s64 = ctx.r11.s64 + -28008;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a24644
	if (cr6.lt) goto loc_82A24644;
	// addi r31,r30,440
	ctx.r31.s64 = ctx.r30.s64 + 440;
loc_82A24698:
	// lwz r11,-440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -440);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a246d4
	if (!cr6.eq) goto loc_82A246D4;
	// lwz r11,-432(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -432);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82a246d4
	if (!cr6.eq) goto loc_82A246D4;
	// lwz r11,-128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a246d4
	if (cr6.gt) goto loc_82A246D4;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,13072
	ctx.r4.s64 = ctx.r11.s64 + 13072;
	// bl 0x82a2eff0
	ctx.lr = 0x82A246D0;
	sub_82A2EFF0(ctx, base);
	// stw r3,-128(r31)
	PPC_STORE_U32(ctx.r31.u32 + -128, ctx.r3.u32);
loc_82A246D4:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,464
	ctx.r31.s64 = ctx.r31.s64 + 464;
	// addi r11,r11,-27976
	ctx.r11.s64 = ctx.r11.s64 + -27976;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a24698
	if (cr6.lt) goto loc_82A24698;
	// lwz r5,-4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a24714
	if (cr6.eq) goto loc_82A24714;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x82a24714
	if (cr6.gt) goto loc_82A24714;
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// lwz r3,-8(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -8);
	// addi r4,r11,13168
	ctx.r4.s64 = ctx.r11.s64 + 13168;
	// bl 0x82a2eff0
	ctx.lr = 0x82A24710;
	sub_82A2EFF0(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
loc_82A24714:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2471C"))) PPC_WEAK_FUNC(sub_82A2471C);
PPC_FUNC_IMPL(__imp__sub_82A2471C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24720"))) PPC_WEAK_FUNC(sub_82A24720);
PPC_FUNC_IMPL(__imp__sub_82A24720) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24744;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24758
	if (!cr0.lt) goto loc_82A24758;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24758;
	sub_82A219E8(ctx, base);
loc_82A24758:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24774
	if (!cr6.eq) goto loc_82A24774;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22376
	ctx.r3.s64 = ctx.r11.s64 + 22376;
	// bl 0x82a219e8
	ctx.lr = 0x82A2476C;
	sub_82A219E8(ctx, base);
loc_82A2476C:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a24798
	goto loc_82A24798;
loc_82A24774:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2e930
	ctx.lr = 0x82A24780;
	sub_82A2E930(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a3a510
	ctx.lr = 0x82A24788;
	sub_82A3A510(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82a2476c
	if (cr6.eq) goto loc_82A2476C;
	// not r11,r3
	ctx.r11.u64 = ~ctx.r3.u64;
	// rlwinm r31,r11,28,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
loc_82A24798:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A247A0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a247b4
	if (!cr0.lt) goto loc_82A247B4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A247B4;
	sub_82A219E8(ctx, base);
loc_82A247B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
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

__attribute__((alias("__imp__sub_82A247D0"))) PPC_WEAK_FUNC(sub_82A247D0);
PPC_FUNC_IMPL(__imp__sub_82A247D0) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A247F4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24808
	if (!cr0.lt) goto loc_82A24808;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24808;
	sub_82A219E8(ctx, base);
loc_82A24808:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24824
	if (!cr6.eq) goto loc_82A24824;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22576
	ctx.r3.s64 = ctx.r11.s64 + 22576;
loc_82A24818:
	// bl 0x82a219e8
	ctx.lr = 0x82A2481C;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a24848
	goto loc_82A24848;
loc_82A24824:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2483c
	if (!cr6.eq) goto loc_82A2483C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22536
	ctx.r3.s64 = ctx.r11.s64 + 22536;
	// b 0x82a24818
	goto loc_82A24818;
loc_82A2483C:
	// ld r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A24848:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24850;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24864
	if (!cr0.lt) goto loc_82A24864;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24864;
	sub_82A219E8(ctx, base);
loc_82A24864:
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

__attribute__((alias("__imp__sub_82A24880"))) PPC_WEAK_FUNC(sub_82A24880);
PPC_FUNC_IMPL(__imp__sub_82A24880) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A248A4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a248b8
	if (!cr0.lt) goto loc_82A248B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A248B8;
	sub_82A219E8(ctx, base);
loc_82A248B8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a248d4
	if (!cr6.eq) goto loc_82A248D4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22656
	ctx.r3.s64 = ctx.r11.s64 + 22656;
loc_82A248C8:
	// bl 0x82a219e8
	ctx.lr = 0x82A248CC;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a248f8
	goto loc_82A248F8;
loc_82A248D4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a248ec
	if (!cr6.eq) goto loc_82A248EC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22616
	ctx.r3.s64 = ctx.r11.s64 + 22616;
	// b 0x82a248c8
	goto loc_82A248C8;
loc_82A248EC:
	// ld r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82A248F8:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24900;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24914
	if (!cr0.lt) goto loc_82A24914;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24914;
	sub_82A219E8(ctx, base);
loc_82A24914:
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

__attribute__((alias("__imp__sub_82A24930"))) PPC_WEAK_FUNC(sub_82A24930);
PPC_FUNC_IMPL(__imp__sub_82A24930) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24954;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24968
	if (!cr0.lt) goto loc_82A24968;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24968;
	sub_82A219E8(ctx, base);
loc_82A24968:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24984
	if (!cr6.eq) goto loc_82A24984;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22736
	ctx.r3.s64 = ctx.r11.s64 + 22736;
loc_82A24978:
	// bl 0x82a219e8
	ctx.lr = 0x82A2497C;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a249a8
	goto loc_82A249A8;
loc_82A24984:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2499c
	if (!cr6.eq) goto loc_82A2499C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,22696
	ctx.r3.s64 = ctx.r11.s64 + 22696;
	// b 0x82a24978
	goto loc_82A24978;
loc_82A2499C:
	// ld r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A249A8:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A249B0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a249c4
	if (!cr0.lt) goto loc_82A249C4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A249C4;
	sub_82A219E8(ctx, base);
loc_82A249C4:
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

__attribute__((alias("__imp__sub_82A249E0"))) PPC_WEAK_FUNC(sub_82A249E0);
PPC_FUNC_IMPL(__imp__sub_82A249E0) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24A04;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24a18
	if (!cr0.lt) goto loc_82A24A18;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24A18;
	sub_82A219E8(ctx, base);
loc_82A24A18:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a23ae0
	ctx.lr = 0x82A24A20;
	sub_82A23AE0(ctx, base);
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24A28;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24a3c
	if (!cr0.lt) goto loc_82A24A3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24A3C;
	sub_82A219E8(ctx, base);
loc_82A24A3C:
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

__attribute__((alias("__imp__sub_82A24A54"))) PPC_WEAK_FUNC(sub_82A24A54);
PPC_FUNC_IMPL(__imp__sub_82A24A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24A58"))) PPC_WEAK_FUNC(sub_82A24A58);
PPC_FUNC_IMPL(__imp__sub_82A24A58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A24A60;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,17504(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24A7C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24a90
	if (!cr0.lt) goto loc_82A24A90;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24A90;
	sub_82A219E8(ctx, base);
loc_82A24A90:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24ab0
	if (!cr6.eq) goto loc_82A24AB0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23076
	ctx.r3.s64 = ctx.r11.s64 + 23076;
loc_82A24AA4:
	// bl 0x82a219e8
	ctx.lr = 0x82A24AA8;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a24b20
	goto loc_82A24B20;
loc_82A24AB0:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a24ac8
	if (!cr6.eq) goto loc_82A24AC8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23036
	ctx.r3.s64 = ctx.r11.s64 + 23036;
	// b 0x82a24aa4
	goto loc_82A24AA4;
loc_82A24AC8:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82a24ad8
	if (!cr6.eq) goto loc_82A24AD8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x82a24af8
	goto loc_82A24AF8;
loc_82A24AD8:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82a24ae8
	if (!cr6.eq) goto loc_82A24AE8;
	// lwz r11,288(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// b 0x82a24af4
	goto loc_82A24AF4;
loc_82A24AE8:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x82a24af8
	if (!cr6.eq) goto loc_82A24AF8;
	// lwz r11,292(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
loc_82A24AF4:
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_82A24AF8:
	// lwz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a24b08
	if (cr6.lt) goto loc_82A24B08;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A24B08:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r10,r10
	temp.u8 = (ctx.r10.u32 != 0) | (xer.ca != 0);
	ctx.r10.s64 = ctx.r10.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82A24B20:
	// lwz r3,17504(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24B28;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24b3c
	if (!cr0.lt) goto loc_82A24B3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24B3C;
	sub_82A219E8(ctx, base);
loc_82A24B3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24B48"))) PPC_WEAK_FUNC(sub_82A24B48);
PPC_FUNC_IMPL(__imp__sub_82A24B48) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24B6C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24b80
	if (!cr0.lt) goto loc_82A24B80;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24B80;
	sub_82A219E8(ctx, base);
loc_82A24B80:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24b9c
	if (!cr6.eq) goto loc_82A24B9C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23156
	ctx.r3.s64 = ctx.r11.s64 + 23156;
loc_82A24B90:
	// bl 0x82a219e8
	ctx.lr = 0x82A24B94;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a24bb8
	goto loc_82A24BB8;
loc_82A24B9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a24bb4
	if (!cr6.eq) goto loc_82A24BB4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23116
	ctx.r3.s64 = ctx.r11.s64 + 23116;
	// b 0x82a24b90
	goto loc_82A24B90;
loc_82A24BB4:
	// lwz r31,292(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
loc_82A24BB8:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24BC0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24bd4
	if (!cr0.lt) goto loc_82A24BD4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24BD4;
	sub_82A219E8(ctx, base);
loc_82A24BD4:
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

__attribute__((alias("__imp__sub_82A24BF0"))) PPC_WEAK_FUNC(sub_82A24BF0);
PPC_FUNC_IMPL(__imp__sub_82A24BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A24BF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24C14;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24c28
	if (!cr0.lt) goto loc_82A24C28;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24C28;
	sub_82A219E8(ctx, base);
loc_82A24C28:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a23bf8
	ctx.lr = 0x82A24C38;
	sub_82A23BF8(ctx, base);
	// lwz r11,17504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82A24C48;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24c5c
	if (!cr0.lt) goto loc_82A24C5C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24C5C;
	sub_82A219E8(ctx, base);
loc_82A24C5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24C68"))) PPC_WEAK_FUNC(sub_82A24C68);
PPC_FUNC_IMPL(__imp__sub_82A24C68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A24C70;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24C8C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24ca0
	if (!cr0.lt) goto loc_82A24CA0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24CA0;
	sub_82A219E8(ctx, base);
loc_82A24CA0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a23d50
	ctx.lr = 0x82A24CB0;
	sub_82A23D50(ctx, base);
	// lwz r11,17504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a2e548
	ctx.lr = 0x82A24CC0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24cd4
	if (!cr0.lt) goto loc_82A24CD4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24CD4;
	sub_82A219E8(ctx, base);
loc_82A24CD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24CE0"))) PPC_WEAK_FUNC(sub_82A24CE0);
PPC_FUNC_IMPL(__imp__sub_82A24CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24CE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24D00;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24d14
	if (!cr0.lt) goto loc_82A24D14;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24D14;
	sub_82A219E8(ctx, base);
loc_82A24D14:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24d30
	if (!cr6.eq) goto loc_82A24D30;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23684
	ctx.r3.s64 = ctx.r11.s64 + 23684;
loc_82A24D24:
	// bl 0x82a219e8
	ctx.lr = 0x82A24D28;
	sub_82A219E8(ctx, base);
loc_82A24D28:
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a24db8
	goto loc_82A24DB8;
loc_82A24D30:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a24d48
	if (!cr6.eq) goto loc_82A24D48;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23644
	ctx.r3.s64 = ctx.r11.s64 + 23644;
	// b 0x82a24d24
	goto loc_82A24D24;
loc_82A24D48:
	// cmpdi cr6,r30,0
	cr6.compare<int64_t>(ctx.r30.s64, 0, xer);
	// bge cr6,0x82a24d5c
	if (!cr6.lt) goto loc_82A24D5C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23608
	ctx.r3.s64 = ctx.r11.s64 + 23608;
	// b 0x82a24d24
	goto loc_82A24D24;
loc_82A24D5C:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a24d28
	if (cr6.eq) goto loc_82A24D28;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82a24d84
	if (cr6.eq) goto loc_82A24D84;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23548
	ctx.r3.s64 = ctx.r11.s64 + 23548;
	// bl 0x82a219e8
	ctx.lr = 0x82A24D80;
	sub_82A219E8(ctx, base);
	// b 0x82a24db4
	goto loc_82A24DB4;
loc_82A24D84:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a24db4
	if (!cr6.eq) goto loc_82A24DB4;
	// ld r10,280(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 280);
	// cmpd cr6,r10,r30
	cr6.compare<int64_t>(ctx.r10.s64, ctx.r30.s64, xer);
	// beq cr6,0x82a24db4
	if (cr6.eq) goto loc_82A24DB4;
	// li r10,5
	ctx.r10.s64 = 5;
	// std r30,416(r31)
	PPC_STORE_U64(ctx.r31.u32 + 416, ctx.r30.u64);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
loc_82A24DB4:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82A24DB8:
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24DC0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24dd4
	if (!cr0.lt) goto loc_82A24DD4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24DD4;
	sub_82A219E8(ctx, base);
loc_82A24DD4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24DE0"))) PPC_WEAK_FUNC(sub_82A24DE0);
PPC_FUNC_IMPL(__imp__sub_82A24DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24DE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24E00;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24e14
	if (!cr0.lt) goto loc_82A24E14;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24E14;
	sub_82A219E8(ctx, base);
loc_82A24E14:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24e30
	if (!cr6.eq) goto loc_82A24E30;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23764
	ctx.r3.s64 = ctx.r11.s64 + 23764;
loc_82A24E24:
	// bl 0x82a219e8
	ctx.lr = 0x82A24E28;
	sub_82A219E8(ctx, base);
loc_82A24E28:
	// li r30,-1
	ctx.r30.s64 = -1;
	// b 0x82a24e88
	goto loc_82A24E88;
loc_82A24E30:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a24e48
	if (!cr6.eq) goto loc_82A24E48;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23724
	ctx.r3.s64 = ctx.r11.s64 + 23724;
	// b 0x82a24e24
	goto loc_82A24E24;
loc_82A24E48:
	// lwz r10,276(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a24e28
	if (cr6.eq) goto loc_82A24E28;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a24e68
	if (cr6.eq) goto loc_82A24E68;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82a24e88
	goto loc_82A24E88;
loc_82A24E68:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r10,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r10.u32);
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
loc_82A24E88:
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24E90;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24ea4
	if (!cr0.lt) goto loc_82A24EA4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24EA4;
	sub_82A219E8(ctx, base);
loc_82A24EA4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24EB0"))) PPC_WEAK_FUNC(sub_82A24EB0);
PPC_FUNC_IMPL(__imp__sub_82A24EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24EB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,17520
	ctx.r30.s64 = ctx.r11.s64 + 17520;
	// lwz r3,-16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24ED0;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24ee4
	if (!cr0.lt) goto loc_82A24EE4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24EE4;
	sub_82A219E8(ctx, base);
loc_82A24EE4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24f00
	if (!cr6.eq) goto loc_82A24F00;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23804
	ctx.r3.s64 = ctx.r11.s64 + 23804;
	// bl 0x82a219e8
	ctx.lr = 0x82A24EF8;
	sub_82A219E8(ctx, base);
loc_82A24EF8:
	// li r29,-1
	ctx.r29.s64 = -1;
	// b 0x82a24f20
	goto loc_82A24F20;
loc_82A24F00:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a24ef8
	if (!cr6.eq) goto loc_82A24EF8;
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A24F20:
	// lwz r3,-16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -16);
	// bl 0x82a2e548
	ctx.lr = 0x82A24F28;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24f3c
	if (!cr0.lt) goto loc_82A24F3C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24F3C;
	sub_82A219E8(ctx, base);
loc_82A24F3C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24F48"))) PPC_WEAK_FUNC(sub_82A24F48);
PPC_FUNC_IMPL(__imp__sub_82A24F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A24F50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A24F64;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24f78
	if (!cr0.lt) goto loc_82A24F78;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A24F78;
	sub_82A219E8(ctx, base);
loc_82A24F78:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a24f90
	if (!cr6.eq) goto loc_82A24F90;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23884
	ctx.r3.s64 = ctx.r11.s64 + 23884;
loc_82A24F88:
	// bl 0x82a219e8
	ctx.lr = 0x82A24F8C;
	sub_82A219E8(ctx, base);
	// b 0x82a24fd0
	goto loc_82A24FD0;
loc_82A24F90:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a24fa8
	if (!cr6.eq) goto loc_82A24FA8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23844
	ctx.r3.s64 = ctx.r11.s64 + 23844;
	// b 0x82a24f88
	goto loc_82A24F88;
loc_82A24FA8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a24fcc
	if (!cr6.eq) goto loc_82A24FCC;
	// lwz r4,312(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// bl 0x82a2f408
	ctx.lr = 0x82A24FC4;
	sub_82A2F408(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r30.u32);
loc_82A24FCC:
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
loc_82A24FD0:
	// lwz r3,17504(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A24FD8;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a24fec
	if (!cr0.lt) goto loc_82A24FEC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A24FEC;
	sub_82A219E8(ctx, base);
loc_82A24FEC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A24FF4"))) PPC_WEAK_FUNC(sub_82A24FF4);
PPC_FUNC_IMPL(__imp__sub_82A24FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A24FF8"))) PPC_WEAK_FUNC(sub_82A24FF8);
PPC_FUNC_IMPL(__imp__sub_82A24FF8) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A2501C;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25030
	if (!cr0.lt) goto loc_82A25030;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25030;
	sub_82A219E8(ctx, base);
loc_82A25030:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a2504c
	if (!cr6.eq) goto loc_82A2504C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23964
	ctx.r3.s64 = ctx.r11.s64 + 23964;
loc_82A25040:
	// bl 0x82a219e8
	ctx.lr = 0x82A25044;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25068
	goto loc_82A25068;
loc_82A2504C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a25064
	if (!cr6.eq) goto loc_82A25064;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,23924
	ctx.r3.s64 = ctx.r11.s64 + 23924;
	// b 0x82a25040
	goto loc_82A25040;
loc_82A25064:
	// lwz r31,4(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_82A25068:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25070;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25084
	if (!cr0.lt) goto loc_82A25084;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25084;
	sub_82A219E8(ctx, base);
loc_82A25084:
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

__attribute__((alias("__imp__sub_82A250A0"))) PPC_WEAK_FUNC(sub_82A250A0);
PPC_FUNC_IMPL(__imp__sub_82A250A0) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A250C4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a250d8
	if (!cr0.lt) goto loc_82A250D8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A250D8;
	sub_82A219E8(ctx, base);
loc_82A250D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a250f4
	if (!cr6.eq) goto loc_82A250F4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24088
	ctx.r3.s64 = ctx.r11.s64 + 24088;
loc_82A250E8:
	// bl 0x82a219e8
	ctx.lr = 0x82A250EC;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25118
	goto loc_82A25118;
loc_82A250F4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2510c
	if (!cr6.eq) goto loc_82A2510C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24048
	ctx.r3.s64 = ctx.r11.s64 + 24048;
	// b 0x82a250e8
	goto loc_82A250E8;
loc_82A2510C:
	// ld r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 304);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A25118:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25120;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25134
	if (!cr0.lt) goto loc_82A25134;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25134;
	sub_82A219E8(ctx, base);
loc_82A25134:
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

__attribute__((alias("__imp__sub_82A25150"))) PPC_WEAK_FUNC(sub_82A25150);
PPC_FUNC_IMPL(__imp__sub_82A25150) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25174;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25188
	if (!cr0.lt) goto loc_82A25188;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25188;
	sub_82A219E8(ctx, base);
loc_82A25188:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a251a4
	if (!cr6.eq) goto loc_82A251A4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24168
	ctx.r3.s64 = ctx.r11.s64 + 24168;
loc_82A25198:
	// bl 0x82a219e8
	ctx.lr = 0x82A2519C;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a251c8
	goto loc_82A251C8;
loc_82A251A4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a251bc
	if (!cr6.eq) goto loc_82A251BC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24128
	ctx.r3.s64 = ctx.r11.s64 + 24128;
	// b 0x82a25198
	goto loc_82A25198;
loc_82A251BC:
	// ld r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 304);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82A251C8:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A251D0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a251e4
	if (!cr0.lt) goto loc_82A251E4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A251E4;
	sub_82A219E8(ctx, base);
loc_82A251E4:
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

__attribute__((alias("__imp__sub_82A25200"))) PPC_WEAK_FUNC(sub_82A25200);
PPC_FUNC_IMPL(__imp__sub_82A25200) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25224;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25238
	if (!cr0.lt) goto loc_82A25238;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25238;
	sub_82A219E8(ctx, base);
loc_82A25238:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a25254
	if (!cr6.eq) goto loc_82A25254;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24248
	ctx.r3.s64 = ctx.r11.s64 + 24248;
loc_82A25248:
	// bl 0x82a219e8
	ctx.lr = 0x82A2524C;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25278
	goto loc_82A25278;
loc_82A25254:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2526c
	if (!cr6.eq) goto loc_82A2526C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24208
	ctx.r3.s64 = ctx.r11.s64 + 24208;
	// b 0x82a25248
	goto loc_82A25248;
loc_82A2526C:
	// ld r11,304(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 304);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A25278:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25280;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25294
	if (!cr0.lt) goto loc_82A25294;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25294;
	sub_82A219E8(ctx, base);
loc_82A25294:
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

__attribute__((alias("__imp__sub_82A252B0"))) PPC_WEAK_FUNC(sub_82A252B0);
PPC_FUNC_IMPL(__imp__sub_82A252B0) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A252D4;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a252e8
	if (!cr0.lt) goto loc_82A252E8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A252E8;
	sub_82A219E8(ctx, base);
loc_82A252E8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a25304
	if (!cr6.eq) goto loc_82A25304;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24328
	ctx.r3.s64 = ctx.r11.s64 + 24328;
loc_82A252F8:
	// bl 0x82a219e8
	ctx.lr = 0x82A252FC;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25328
	goto loc_82A25328;
loc_82A25304:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2531c
	if (!cr6.eq) goto loc_82A2531C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24288
	ctx.r3.s64 = ctx.r11.s64 + 24288;
	// b 0x82a252f8
	goto loc_82A252F8;
loc_82A2531C:
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82A25328:
	// lwz r3,17504(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25330;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25344
	if (!cr0.lt) goto loc_82A25344;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25344;
	sub_82A219E8(ctx, base);
loc_82A25344:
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

__attribute__((alias("__imp__sub_82A25360"))) PPC_WEAK_FUNC(sub_82A25360);
PPC_FUNC_IMPL(__imp__sub_82A25360) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,17496
	ctx.r31.s64 = ctx.r11.s64 + 17496;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25388;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a2539c
	if (!cr0.lt) goto loc_82A2539C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A2539C;
	sub_82A219E8(ctx, base);
loc_82A2539C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a253e8
	if (!cr6.eq) goto loc_82A253E8;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bne cr6,0x82a253d0
	if (!cr6.eq) goto loc_82A253D0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24368
	ctx.r3.s64 = ctx.r11.s64 + 24368;
	// bl 0x82a219e8
	ctx.lr = 0x82A253C8;
	sub_82A219E8(ctx, base);
	// b 0x82a253e8
	goto loc_82A253E8;
loc_82A253CC:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_82A253D0:
	// lis r11,-32094
	ctx.r11.s64 = -2103312384;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,13472
	ctx.r4.s64 = ctx.r11.s64 + 13472;
	// bl 0x82a2eff0
	ctx.lr = 0x82A253E0;
	sub_82A2EFF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82a253cc
	if (!cr0.gt) goto loc_82A253CC;
loc_82A253E8:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2e548
	ctx.lr = 0x82A253F0;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25404
	if (!cr0.lt) goto loc_82A25404;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25404;
	sub_82A219E8(ctx, base);
loc_82A25404:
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

__attribute__((alias("__imp__sub_82A2541C"))) PPC_WEAK_FUNC(sub_82A2541C);
PPC_FUNC_IMPL(__imp__sub_82A2541C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25420"))) PPC_WEAK_FUNC(sub_82A25420);
PPC_FUNC_IMPL(__imp__sub_82A25420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A25428;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,17516
	ctx.r31.s64 = ctx.r11.s64 + 17516;
	// addi r8,r31,-16
	ctx.r8.s64 = ctx.r31.s64 + -16;
loc_82A25438:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a25438
	if (!cr0.eq) goto loc_82A25438;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a25520
	if (!cr6.eq) goto loc_82A25520;
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25468;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a2547c
	if (!cr0.lt) goto loc_82A2547C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A2547C;
	sub_82A219E8(ctx, base);
loc_82A2547C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r29,r11,-19624
	ctx.r29.s64 = ctx.r11.s64 + -19624;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82A25488:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a2549c
	if (cr6.eq) goto loc_82A2549C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a23ae0
	ctx.lr = 0x82A2549C;
	sub_82A23AE0(ctx, base);
loc_82A2549C:
	// addis r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 65536;
	// addi r30,r30,464
	ctx.r30.s64 = ctx.r30.s64 + 464;
	// addi r11,r11,-28416
	ctx.r11.s64 = ctx.r11.s64 + -28416;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a25488
	if (cr6.lt) goto loc_82A25488;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a254c8
	if (cr6.eq) goto loc_82A254C8;
	// bl 0x82a2f448
	ctx.lr = 0x82A254C0;
	sub_82A2F448(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r11.u32);
loc_82A254C8:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a254e0
	if (cr6.eq) goto loc_82A254E0;
	// bl 0x82a2f448
	ctx.lr = 0x82A254D8;
	sub_82A2F448(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82A254E0:
	// bl 0x82a2ece8
	ctx.lr = 0x82A254E4;
	sub_82A2ECE8(ctx, base);
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// bl 0x82a2e548
	ctx.lr = 0x82A254EC;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25500
	if (!cr0.lt) goto loc_82A25500;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25500;
	sub_82A219E8(ctx, base);
loc_82A25500:
	// lwz r3,-12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a25518
	if (cr6.eq) goto loc_82A25518;
	// bl 0x82a2e420
	ctx.lr = 0x82A25510;
	sub_82A2E420(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r11.u32);
loc_82A25518:
	// bl 0x82a2de80
	ctx.lr = 0x82A2551C;
	sub_82A2DE80(ctx, base);
	// bl 0x82a2e8e8
	ctx.lr = 0x82A25520;
	sub_82A2E8E8(ctx, base);
loc_82A25520:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A25528"))) PPC_WEAK_FUNC(sub_82A25528);
PPC_FUNC_IMPL(__imp__sub_82A25528) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A25544;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25558
	if (!cr0.lt) goto loc_82A25558;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25558;
	sub_82A219E8(ctx, base);
loc_82A25558:
	// bl 0x82a24050
	ctx.lr = 0x82A2555C;
	sub_82A24050(ctx, base);
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25564;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25578
	if (!cr0.lt) goto loc_82A25578;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25578;
	sub_82A219E8(ctx, base);
loc_82A25578:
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

__attribute__((alias("__imp__sub_82A2558C"))) PPC_WEAK_FUNC(sub_82A2558C);
PPC_FUNC_IMPL(__imp__sub_82A2558C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25590"))) PPC_WEAK_FUNC(sub_82A25590);
PPC_FUNC_IMPL(__imp__sub_82A25590) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A255AC;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a255c0
	if (!cr0.lt) goto loc_82A255C0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A255C0;
	sub_82A219E8(ctx, base);
loc_82A255C0:
	// bl 0x82a24500
	ctx.lr = 0x82A255C4;
	sub_82A24500(ctx, base);
	// lwz r3,17504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A255CC;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a255e0
	if (!cr0.lt) goto loc_82A255E0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A255E0;
	sub_82A219E8(ctx, base);
loc_82A255E0:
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

__attribute__((alias("__imp__sub_82A255F4"))) PPC_WEAK_FUNC(sub_82A255F4);
PPC_FUNC_IMPL(__imp__sub_82A255F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A255F8"))) PPC_WEAK_FUNC(sub_82A255F8);
PPC_FUNC_IMPL(__imp__sub_82A255F8) {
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
	// cmpwi cr6,r4,301
	cr6.compare<int32_t>(ctx.r4.s32, 301, xer);
	// bgt cr6,0x82a25668
	if (cr6.gt) goto loc_82A25668;
	// beq cr6,0x82a25660
	if (cr6.eq) goto loc_82A25660;
	// cmpwi cr6,r4,200
	cr6.compare<int32_t>(ctx.r4.s32, 200, xer);
	// beq cr6,0x82a25658
	if (cr6.eq) goto loc_82A25658;
	// cmpwi cr6,r4,201
	cr6.compare<int32_t>(ctx.r4.s32, 201, xer);
	// beq cr6,0x82a25650
	if (cr6.eq) goto loc_82A25650;
	// cmpwi cr6,r4,202
	cr6.compare<int32_t>(ctx.r4.s32, 202, xer);
	// beq cr6,0x82a25648
	if (cr6.eq) goto loc_82A25648;
	// cmpwi cr6,r4,203
	cr6.compare<int32_t>(ctx.r4.s32, 203, xer);
	// beq cr6,0x82a25640
	if (cr6.eq) goto loc_82A25640;
	// cmpwi cr6,r4,300
	cr6.compare<int32_t>(ctx.r4.s32, 300, xer);
	// bne cr6,0x82a25690
	if (!cr6.eq) goto loc_82A25690;
	// bl 0x82a247d0
	ctx.lr = 0x82A2563C;
	sub_82A247D0(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25640:
	// bl 0x82a23688
	ctx.lr = 0x82A25644;
	sub_82A23688(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25648:
	// bl 0x82a23608
	ctx.lr = 0x82A2564C;
	sub_82A23608(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25650:
	// bl 0x82a25200
	ctx.lr = 0x82A25654;
	sub_82A25200(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25658:
	// bl 0x82a25150
	ctx.lr = 0x82A2565C;
	sub_82A25150(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25660:
	// bl 0x82a24880
	ctx.lr = 0x82A25664;
	sub_82A24880(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25668:
	// cmpwi cr6,r4,302
	cr6.compare<int32_t>(ctx.r4.s32, 302, xer);
	// beq cr6,0x82a256bc
	if (cr6.eq) goto loc_82A256BC;
	// cmpwi cr6,r4,400
	cr6.compare<int32_t>(ctx.r4.s32, 400, xer);
	// beq cr6,0x82a256b4
	if (cr6.eq) goto loc_82A256B4;
	// cmpwi cr6,r4,500
	cr6.compare<int32_t>(ctx.r4.s32, 500, xer);
	// beq cr6,0x82a256a8
	if (cr6.eq) goto loc_82A256A8;
	// cmpwi cr6,r4,501
	cr6.compare<int32_t>(ctx.r4.s32, 501, xer);
	// beq cr6,0x82a256a0
	if (cr6.eq) goto loc_82A256A0;
	// cmpwi cr6,r4,600
	cr6.compare<int32_t>(ctx.r4.s32, 600, xer);
	// beq cr6,0x82a25698
	if (cr6.eq) goto loc_82A25698;
loc_82A25690:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A25698:
	// bl 0x82a252b0
	ctx.lr = 0x82A2569C;
	sub_82A252B0(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A256A0:
	// bl 0x82a23f10
	ctx.lr = 0x82A256A4;
	sub_82A23F10(ctx, base);
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A256A8:
	// bl 0x82a25590
	ctx.lr = 0x82A256AC;
	sub_82A25590(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A256B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a256c0
	goto loc_82A256C0;
loc_82A256BC:
	// bl 0x82a24930
	ctx.lr = 0x82A256C0;
	sub_82A24930(ctx, base);
loc_82A256C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A256D0"))) PPC_WEAK_FUNC(sub_82A256D0);
PPC_FUNC_IMPL(__imp__sub_82A256D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A256D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,17504(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17504);
	// bl 0x82a2e4b0
	ctx.lr = 0x82A256F0;
	sub_82A2E4B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25704
	if (!cr0.lt) goto loc_82A25704;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21664
	ctx.r3.s64 = ctx.r11.s64 + 21664;
	// bl 0x82a219e8
	ctx.lr = 0x82A25704;
	sub_82A219E8(ctx, base);
loc_82A25704:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82a25720
	if (!cr6.eq) goto loc_82A25720;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24516
	ctx.r3.s64 = ctx.r11.s64 + 24516;
	// bl 0x82a219e8
	ctx.lr = 0x82A25718;
	sub_82A219E8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82a25758
	goto loc_82A25758;
loc_82A25720:
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x82a2574c
	if (cr6.lt) goto loc_82A2574C;
	// beq cr6,0x82a25740
	if (cr6.eq) goto loc_82A25740;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,24472
	ctx.r3.s64 = ctx.r11.s64 + 24472;
	// bl 0x82a219e8
	ctx.lr = 0x82A2573C;
	sub_82A219E8(ctx, base);
	// b 0x82a25758
	goto loc_82A25758;
loc_82A25740:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a239d0
	ctx.lr = 0x82A25748;
	sub_82A239D0(ctx, base);
	// b 0x82a25754
	goto loc_82A25754;
loc_82A2574C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a237c0
	ctx.lr = 0x82A25754;
	sub_82A237C0(ctx, base);
loc_82A25754:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82A25758:
	// lwz r3,17504(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 17504);
	// bl 0x82a2e548
	ctx.lr = 0x82A25760;
	sub_82A2E548(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82a25774
	if (!cr0.lt) goto loc_82A25774;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,21760
	ctx.r3.s64 = ctx.r11.s64 + 21760;
	// bl 0x82a219e8
	ctx.lr = 0x82A25774;
	sub_82A219E8(ctx, base);
loc_82A25774:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A25780"))) PPC_WEAK_FUNC(sub_82A25780);
PPC_FUNC_IMPL(__imp__sub_82A25780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r11,17532
	ctx.r8.s64 = ctx.r11.s64 + 17532;
loc_82A25794:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a25794
	if (!cr0.eq) goto loc_82A25794;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82a257c4
	if (!cr6.eq) goto loc_82A257C4;
	// bl 0x82a222c0
	ctx.lr = 0x82A257C0;
	sub_82A222C0(ctx, base);
	// bl 0x82a2f828
	ctx.lr = 0x82A257C4;
	sub_82A2F828(ctx, base);
loc_82A257C4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A257D4"))) PPC_WEAK_FUNC(sub_82A257D4);
PPC_FUNC_IMPL(__imp__sub_82A257D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A257D8"))) PPC_WEAK_FUNC(sub_82A257D8);
PPC_FUNC_IMPL(__imp__sub_82A257D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister reserved{};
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r11,17532
	ctx.r8.s64 = ctx.r11.s64 + 17532;
loc_82A257EC:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ea = ctx.r8.u32;
	ctx.reservation = 0x100000000ull | ea;
	reserved.u32 = *(volatile uint32_t*)(base + ea);
	ctx.r10.u64 = __builtin_bswap32(reserved.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwcx. r10,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reservation == (0x100000000ull | ea) && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ea), reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reservation = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x82a257ec
	if (!cr0.eq) goto loc_82A257EC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a2581c
	if (!cr6.eq) goto loc_82A2581C;
	// bl 0x82a2fa58
	ctx.lr = 0x82A25818;
	sub_82A2FA58(ctx, base);
	// bl 0x82a22338
	ctx.lr = 0x82A2581C;
	sub_82A22338(ctx, base);
loc_82A2581C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2582C"))) PPC_WEAK_FUNC(sub_82A2582C);
PPC_FUNC_IMPL(__imp__sub_82A2582C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25830"))) PPC_WEAK_FUNC(sub_82A25830);
PPC_FUNC_IMPL(__imp__sub_82A25830) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A25840;
	sub_82A223A0(ctx, base);
	// bl 0x82a2fb48
	ctx.lr = 0x82A25844;
	sub_82A2FB48(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A25848;
	sub_82A223E0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A25858"))) PPC_WEAK_FUNC(sub_82A25858);
PPC_FUNC_IMPL(__imp__sub_82A25858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82A2587C"))) PPC_WEAK_FUNC(sub_82A2587C);
PPC_FUNC_IMPL(__imp__sub_82A2587C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A25880"))) PPC_WEAK_FUNC(sub_82A25880);
PPC_FUNC_IMPL(__imp__sub_82A25880) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A25888;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r29,-31946
	ctx.r29.s64 = -2093613056;
	// addi r31,r11,17536
	ctx.r31.s64 = ctx.r11.s64 + 17536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r10,24628
	ctx.r11.s64 = ctx.r10.s64 + 24628;
	// lwz r30,19024(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 19024);
	// stw r11,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r11.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82a258e8
	if (!cr6.eq) goto loc_82A258E8;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// li r5,640
	ctx.r5.s64 = 640;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A258C0;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,968
	ctx.r3.s64 = ctx.r31.s64 + 968;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A258D0;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A258E0;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
loc_82A258E8:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// stw r11,19024(r29)
	PPC_STORE_U32(ctx.r29.u32 + 19024, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A258F8"))) PPC_WEAK_FUNC(sub_82A258F8);
PPC_FUNC_IMPL(__imp__sub_82A258F8) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,19024(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19024);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,19024(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19024, ctx.r11.u32);
	// bne 0x82a25994
	if (!cr0.eq) goto loc_82A25994;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,17536
	ctx.r30.s64 = ctx.r11.s64 + 17536;
	// addi r31,r30,16
	ctx.r31.s64 = ctx.r30.s64 + 16;
loc_82A2592C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25948
	if (cr6.eq) goto loc_82A25948;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25948;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25948:
	// addi r11,r30,16
	ctx.r11.s64 = ctx.r30.s64 + 16;
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// addi r11,r11,640
	ctx.r11.s64 = ctx.r11.s64 + 640;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2592c
	if (cr6.lt) goto loc_82A2592C;
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// li r5,640
	ctx.r5.s64 = 640;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2596C;
	sub_82A0FBE0(ctx, base);
	// addi r3,r30,968
	ctx.r3.s64 = ctx.r30.s64 + 968;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2597C;
	sub_82A0FBE0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2598C;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
loc_82A25994:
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

__attribute__((alias("__imp__sub_82A259AC"))) PPC_WEAK_FUNC(sub_82A259AC);
PPC_FUNC_IMPL(__imp__sub_82A259AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A259B0"))) PPC_WEAK_FUNC(sub_82A259B0);
PPC_FUNC_IMPL(__imp__sub_82A259B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A259B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82A259C4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a259c4
	if (!cr6.eq) goto loc_82A259C4;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r29,r10,18504
	ctx.r29.s64 = ctx.r10.s64 + 18504;
	// rotlwi r27,r11,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r29,4
	ctx.r31.s64 = ctx.r29.s64 + 4;
loc_82A259F0:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10d60
	ctx.lr = 0x82A25A00;
	sub_82A10D60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a25a24
	if (cr0.eq) goto loc_82A25A24;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x82a259f0
	if (cr6.lt) goto loc_82A259F0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A25A1C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_82A25A24:
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// b 0x82a25a1c
	goto loc_82A25A1C;
}

__attribute__((alias("__imp__sub_82A25A30"))) PPC_WEAK_FUNC(sub_82A25A30);
PPC_FUNC_IMPL(__imp__sub_82A25A30) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a25b74
	if (cr6.eq) goto loc_82A25B74;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// subf r7,r5,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r5.s64;
loc_82A25A64:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	// cmpwi cr6,r8,58
	cr6.compare<int32_t>(ctx.r8.s32, 58, xer);
	// beq cr6,0x82a25a90
	if (cr6.eq) goto loc_82A25A90;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82a25a90
	if (cr6.eq) goto loc_82A25A90;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r11,297
	cr6.compare<int32_t>(ctx.r11.s32, 297, xer);
	// blt cr6,0x82a25a64
	if (cr6.lt) goto loc_82A25A64;
loc_82A25A90:
	// lbzx r10,r11,r5
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r5.u32);
	// stbx r30,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r30.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82a25ad4
	if (!cr0.eq) goto loc_82A25AD4;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_82A25AA4:
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82a25aa4
	if (!cr6.eq) goto loc_82A25AA4;
	// subf r11,r31,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// bl 0x82a12c20
	ctx.lr = 0x82A25ACC;
	sub_82A12C20(ctx, base);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// b 0x82a25b74
	goto loc_82A25B74;
loc_82A25AD4:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82a25ae8
	if (!cr6.eq) goto loc_82A25AE8;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
loc_82A25AE8:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,297
	cr6.compare<int32_t>(ctx.r10.s32, 297, xer);
	// bge cr6,0x82a25b14
	if (!cr6.lt) goto loc_82A25B14;
	// subf r8,r10,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r10.s64;
loc_82A25AF8:
	// lbzx r9,r11,r5
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r5.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82a25b14
	if (cr0.eq) goto loc_82A25B14;
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,297
	cr6.compare<int32_t>(ctx.r11.s32, 297, xer);
	// blt cr6,0x82a25af8
	if (cr6.lt) goto loc_82A25AF8;
loc_82A25B14:
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stbx r30,r10,r3
	PPC_STORE_U8(ctx.r10.u32 + ctx.r3.u32, ctx.r30.u8);
loc_82A25B20:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a25b20
	if (!cr6.eq) goto loc_82A25B20;
	// subf r10,r31,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addic. r9,r10,1
	xer.ca = ctx.r10.u32 > 4294967294;
	ctx.r9.s64 = ctx.r10.s64 + 1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82a25b74
	if (cr0.eq) goto loc_82A25B74;
loc_82A25B48:
	// lbzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,97
	cr6.compare<int32_t>(ctx.r10.s32, 97, xer);
	// blt cr6,0x82a25b68
	if (cr6.lt) goto loc_82A25B68;
	// cmpwi cr6,r10,122
	cr6.compare<int32_t>(ctx.r10.s32, 122, xer);
	// bgt cr6,0x82a25b68
	if (cr6.gt) goto loc_82A25B68;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// stbx r10,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u8);
loc_82A25B68:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82a25b48
	if (cr6.lt) goto loc_82A25B48;
loc_82A25B74:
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

__attribute__((alias("__imp__sub_82A25B8C"))) PPC_WEAK_FUNC(sub_82A25B8C);
PPC_FUNC_IMPL(__imp__sub_82A25B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25B90"))) PPC_WEAK_FUNC(sub_82A25B90);
PPC_FUNC_IMPL(__imp__sub_82A25B90) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25bcc
	if (!cr6.eq) goto loc_82A25BCC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25c28
	if (cr6.eq) goto loc_82A25C28;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,24708
	ctx.r4.s64 = ctx.r9.s64 + 24708;
	// b 0x82a25c14
	goto loc_82A25C14;
loc_82A25BCC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25bf8
	if (cr6.eq) goto loc_82A25BF8;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25BE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82a25c28
	goto loc_82A25C28;
loc_82A25BF8:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25c28
	if (cr6.eq) goto loc_82A25C28;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,24684
	ctx.r4.s64 = ctx.r9.s64 + 24684;
loc_82A25C14:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25C28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25C28:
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

__attribute__((alias("__imp__sub_82A25C3C"))) PPC_WEAK_FUNC(sub_82A25C3C);
PPC_FUNC_IMPL(__imp__sub_82A25C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A25C40"))) PPC_WEAK_FUNC(sub_82A25C40);
PPC_FUNC_IMPL(__imp__sub_82A25C40) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25c90
	if (!cr6.eq) goto loc_82A25C90;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25c88
	if (cr6.eq) goto loc_82A25C88;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24760
	ctx.r4.s64 = ctx.r9.s64 + 24760;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25C88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25C88:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a25cec
	goto loc_82A25CEC;
loc_82A25C90:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25cb4
	if (cr6.eq) goto loc_82A25CB4;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25CAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a25ce8
	goto loc_82A25CE8;
loc_82A25CB4:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25ce8
	if (cr6.eq) goto loc_82A25CE8;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24736
	ctx.r4.s64 = ctx.r9.s64 + 24736;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25CE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25CE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A25CEC:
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

__attribute__((alias("__imp__sub_82A25D00"))) PPC_WEAK_FUNC(sub_82A25D00);
PPC_FUNC_IMPL(__imp__sub_82A25D00) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25d50
	if (!cr6.eq) goto loc_82A25D50;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25d48
	if (cr6.eq) goto loc_82A25D48;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24812
	ctx.r4.s64 = ctx.r9.s64 + 24812;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25D48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25D48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a25dac
	goto loc_82A25DAC;
loc_82A25D50:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25d74
	if (cr6.eq) goto loc_82A25D74;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25D6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a25da8
	goto loc_82A25DA8;
loc_82A25D74:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25da8
	if (cr6.eq) goto loc_82A25DA8;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24788
	ctx.r4.s64 = ctx.r9.s64 + 24788;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25DA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25DA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A25DAC:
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

__attribute__((alias("__imp__sub_82A25DC0"))) PPC_WEAK_FUNC(sub_82A25DC0);
PPC_FUNC_IMPL(__imp__sub_82A25DC0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25e10
	if (!cr6.eq) goto loc_82A25E10;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25e08
	if (cr6.eq) goto loc_82A25E08;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24864
	ctx.r4.s64 = ctx.r9.s64 + 24864;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25E08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25E08:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a25e6c
	goto loc_82A25E6C;
loc_82A25E10:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25e34
	if (cr6.eq) goto loc_82A25E34;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25E2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a25e68
	goto loc_82A25E68;
loc_82A25E34:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25e68
	if (cr6.eq) goto loc_82A25E68;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24840
	ctx.r4.s64 = ctx.r9.s64 + 24840;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25E68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25E68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A25E6C:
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

__attribute__((alias("__imp__sub_82A25E80"))) PPC_WEAK_FUNC(sub_82A25E80);
PPC_FUNC_IMPL(__imp__sub_82A25E80) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,18504
	ctx.r30.s64 = ctx.r11.s64 + 18504;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A25EA0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25ec0
	if (cr6.eq) goto loc_82A25EC0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25ec0
	if (cr6.eq) goto loc_82A25EC0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25EC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25EC0:
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r11,r30,512
	ctx.r11.s64 = ctx.r30.s64 + 512;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a25ea0
	if (cr6.lt) goto loc_82A25EA0;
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

__attribute__((alias("__imp__sub_82A25EE8"))) PPC_WEAK_FUNC(sub_82A25EE8);
PPC_FUNC_IMPL(__imp__sub_82A25EE8) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,18504
	ctx.r30.s64 = ctx.r11.s64 + 18504;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A25F08:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25f38
	if (cr6.eq) goto loc_82A25F38;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25f38
	if (cr6.eq) goto loc_82A25F38;
	// li r6,0
	ctx.r6.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,500
	ctx.r4.s64 = 500;
	// li r3,0
	ctx.r3.s64 = 0;
	// bctrl 
	ctx.lr = 0x82A25F38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25F38:
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r11,r30,512
	ctx.r11.s64 = ctx.r30.s64 + 512;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a25f08
	if (cr6.lt) goto loc_82A25F08;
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

__attribute__((alias("__imp__sub_82A25F60"))) PPC_WEAK_FUNC(sub_82A25F60);
PPC_FUNC_IMPL(__imp__sub_82A25F60) {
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
	// li r31,3
	ctx.r31.s64 = 3;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a25fb4
	if (!cr6.eq) goto loc_82A25FB4;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a25fac
	if (cr6.eq) goto loc_82A25FAC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24920
	ctx.r4.s64 = ctx.r9.s64 + 24920;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A25FAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A25FAC:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82a2600c
	goto loc_82A2600C;
loc_82A25FB4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a25fd8
	if (cr6.eq) goto loc_82A25FD8;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A25FD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a26008
	goto loc_82A26008;
loc_82A25FD8:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26008
	if (cr6.eq) goto loc_82A26008;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24892
	ctx.r4.s64 = ctx.r9.s64 + 24892;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A26008;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26008:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A2600C:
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

__attribute__((alias("__imp__sub_82A26020"))) PPC_WEAK_FUNC(sub_82A26020);
PPC_FUNC_IMPL(__imp__sub_82A26020) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a26070
	if (!cr6.eq) goto loc_82A26070;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26068
	if (cr6.eq) goto loc_82A26068;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,24948
	ctx.r4.s64 = ctx.r9.s64 + 24948;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A26068;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26068:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a2609c
	goto loc_82A2609C;
loc_82A26070:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a2609c
	if (cr6.eq) goto loc_82A2609C;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r4,600
	ctx.r4.s64 = 600;
	// bctrl 
	ctx.lr = 0x82A2609C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2609C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A260AC"))) PPC_WEAK_FUNC(sub_82A260AC);
PPC_FUNC_IMPL(__imp__sub_82A260AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A260B0"))) PPC_WEAK_FUNC(sub_82A260B0);
PPC_FUNC_IMPL(__imp__sub_82A260B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r4,501
	ctx.r4.s64 = 501;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82A260E8"))) PPC_WEAK_FUNC(sub_82A260E8);
PPC_FUNC_IMPL(__imp__sub_82A260E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A260EC"))) PPC_WEAK_FUNC(sub_82A260EC);
PPC_FUNC_IMPL(__imp__sub_82A260EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A260F0"))) PPC_WEAK_FUNC(sub_82A260F0);
PPC_FUNC_IMPL(__imp__sub_82A260F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a26114
	if (!cr6.eq) goto loc_82A26114;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r9,19020
	ctx.r8.s64 = ctx.r9.s64 + 19020;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,19020(r9)
	PPC_STORE_U32(ctx.r9.u32 + 19020, ctx.r10.u32);
	// stw r11,-4(r8)
	PPC_STORE_U32(ctx.r8.u32 + -4, ctx.r11.u32);
	// blr 
	return;
loc_82A26114:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,19020
	ctx.r10.s64 = ctx.r11.s64 + 19020;
	// stw r4,19020(r11)
	PPC_STORE_U32(ctx.r11.u32 + 19020, ctx.r4.u32);
	// stw r3,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A26128"))) PPC_WEAK_FUNC(sub_82A26128);
PPC_FUNC_IMPL(__imp__sub_82A26128) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A26130;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r30,r11,17536
	ctx.r30.s64 = ctx.r11.s64 + 17536;
	// bne cr6,0x82a26150
	if (!cr6.eq) goto loc_82A26150;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A26150:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a259b0
	ctx.lr = 0x82A26158;
	sub_82A259B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a261b8
	if (cr0.eq) goto loc_82A261B8;
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26184
	if (cr6.eq) goto loc_82A26184;
	// li r6,0
	ctx.r6.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,100
	ctx.r4.s64 = 100;
	// bctrl 
	ctx.lr = 0x82A26184;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26184:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a261b8
	if (!cr6.eq) goto loc_82A261B8;
	// addi r3,r30,664
	ctx.r3.s64 = ctx.r30.s64 + 664;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,297
	ctx.r4.s64 = 297;
	// bl 0x82a2d9b8
	ctx.lr = 0x82A2619C;
	sub_82A2D9B8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r7,r30,664
	ctx.r7.s64 = ctx.r30.s64 + 664;
	// addi r5,r11,24988
	ctx.r5.s64 = ctx.r11.s64 + 24988;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,297
	ctx.r4.s64 = 297;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a2da78
	ctx.lr = 0x82A261B8;
	sub_82A2DA78(ctx, base);
loc_82A261B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A261C0"))) PPC_WEAK_FUNC(sub_82A261C0);
PPC_FUNC_IMPL(__imp__sub_82A261C0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a26218
	if (!cr6.eq) goto loc_82A26218;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26210
	if (cr6.eq) goto loc_82A26210;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25044
	ctx.r4.s64 = ctx.r9.s64 + 25044;
loc_82A261FC:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A26210;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26210:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82a262a8
	goto loc_82A262A8;
loc_82A26218:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r3,32767
	ctx.r3.s64 = 2147418112;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a262a8
	if (cr6.eq) goto loc_82A262A8;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r4,301
	ctx.r4.s64 = 301;
	// bctrl 
	ctx.lr = 0x82A26248;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82a26274
	if (!cr6.eq) goto loc_82A26274;
loc_82A26254:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26210
	if (cr6.eq) goto loc_82A26210;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,24996
	ctx.r4.s64 = ctx.r9.s64 + 24996;
	// b 0x82a261fc
	goto loc_82A261FC;
loc_82A26274:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,302
	ctx.r4.s64 = 302;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26294;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82a26254
	if (cr6.eq) goto loc_82A26254;
	// rldicr r11,r30,32,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u64, 32) & 0xFFFFFFFF00000000;
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82A262A8:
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

__attribute__((alias("__imp__sub_82A262C0"))) PPC_WEAK_FUNC(sub_82A262C0);
PPC_FUNC_IMPL(__imp__sub_82A262C0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a2630c
	if (!cr6.eq) goto loc_82A2630C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26304
	if (cr6.eq) goto loc_82A26304;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,25092
	ctx.r4.s64 = ctx.r9.s64 + 25092;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A26304;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26304:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a2633c
	goto loc_82A2633C;
loc_82A2630C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26338
	if (cr6.eq) goto loc_82A26338;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r4,400
	ctx.r4.s64 = 400;
	// bctrl 
	ctx.lr = 0x82A26334;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a2633c
	goto loc_82A2633C;
loc_82A26338:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82A2633C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2634C"))) PPC_WEAK_FUNC(sub_82A2634C);
PPC_FUNC_IMPL(__imp__sub_82A2634C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26350"))) PPC_WEAK_FUNC(sub_82A26350);
PPC_FUNC_IMPL(__imp__sub_82A26350) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82A2636C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a2636c
	if (!cr6.eq) goto loc_82A2636C;
	// subf r10,r31,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r31.s64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addic. r9,r10,1
	xer.ca = ctx.r10.u32 > 4294967294;
	ctx.r9.s64 = ctx.r10.s64 + 1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82a263c0
	if (cr0.eq) goto loc_82A263C0;
loc_82A26394:
	// lbzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r31.u32);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,97
	cr6.compare<int32_t>(ctx.r10.s32, 97, xer);
	// blt cr6,0x82a263b4
	if (cr6.lt) goto loc_82A263B4;
	// cmpwi cr6,r10,122
	cr6.compare<int32_t>(ctx.r10.s32, 122, xer);
	// bgt cr6,0x82a263b4
	if (cr6.gt) goto loc_82A263B4;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// stbx r10,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u8);
loc_82A263B4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82a26394
	if (cr6.lt) goto loc_82A26394;
loc_82A263C0:
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	ctx.lr = 0x82A263C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a259b0
	ctx.lr = 0x82A263D4;
	sub_82A259B0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a26458
	if (!cr0.eq) goto loc_82A26458;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,18504
	ctx.r11.s64 = ctx.r11.s64 + 18504;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
loc_82A263EC:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82a2640c
	if (cr0.eq) goto loc_82A2640C;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// addi r8,r11,516
	ctx.r8.s64 = ctx.r11.s64 + 516;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a263ec
	if (cr6.lt) goto loc_82A263EC;
loc_82A2640C:
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// bne cr6,0x82a2641c
	if (!cr6.eq) goto loc_82A2641C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a2645c
	goto loc_82A2645C;
loc_82A2641C:
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// stwx r30,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u32);
loc_82A26428:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82a26428
	if (!cr6.eq) goto loc_82A26428;
	// subf r9,r31,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r31.s64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// bl 0x82a12c20
	ctx.lr = 0x82A26458;
	sub_82A12C20(ctx, base);
loc_82A26458:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82A2645C:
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

__attribute__((alias("__imp__sub_82A26474"))) PPC_WEAK_FUNC(sub_82A26474);
PPC_FUNC_IMPL(__imp__sub_82A26474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26478"))) PPC_WEAK_FUNC(sub_82A26478);
PPC_FUNC_IMPL(__imp__sub_82A26478) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A26480;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a264bc
	if (!cr6.eq) goto loc_82A264BC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a265ac
	if (cr6.eq) goto loc_82A265AC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25176
	ctx.r4.s64 = ctx.r9.s64 + 25176;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// b 0x82a265a4
	goto loc_82A265A4;
loc_82A264BC:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82A264C0:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a264c0
	if (!cr6.eq) goto loc_82A264C0;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r28,r11,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82a264f0
	if (!cr0.eq) goto loc_82A264F0;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,17536(r10)
	PPC_STORE_U8(ctx.r10.u32 + 17536, ctx.r11.u8);
	// b 0x82a265ac
	goto loc_82A265AC;
loc_82A264F0:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82A264F4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a264f4
	if (!cr6.eq) goto loc_82A264F4;
	// subf r10,r29,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r29.s64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addic. r9,r10,1
	xer.ca = ctx.r10.u32 > 4294967294;
	ctx.r9.s64 = ctx.r10.s64 + 1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82a26548
	if (cr0.eq) goto loc_82A26548;
loc_82A2651C:
	// lbzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,97
	cr6.compare<int32_t>(ctx.r10.s32, 97, xer);
	// blt cr6,0x82a2653c
	if (cr6.lt) goto loc_82A2653C;
	// cmpwi cr6,r10,122
	cr6.compare<int32_t>(ctx.r10.s32, 122, xer);
	// bgt cr6,0x82a2653c
	if (cr6.gt) goto loc_82A2653C;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// stbx r10,r11,r29
	PPC_STORE_U8(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u8);
loc_82A2653C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82a2651c
	if (cr6.lt) goto loc_82A2651C;
loc_82A26548:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r30,r11,19016
	ctx.r30.s64 = ctx.r11.s64 + 19016;
	// addi r11,r30,-512
	ctx.r11.s64 = ctx.r30.s64 + -512;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
loc_82A26558:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10d60
	ctx.lr = 0x82A26568;
	sub_82A10D60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a265b4
	if (cr0.eq) goto loc_82A265B4;
	// addi r11,r30,-512
	ctx.r11.s64 = ctx.r30.s64 + -512;
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// addi r11,r11,516
	ctx.r11.s64 = ctx.r11.s64 + 516;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a26558
	if (cr6.lt) goto loc_82A26558;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a265ac
	if (cr6.eq) goto loc_82A265AC;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r10,25136
	ctx.r4.s64 = ctx.r10.s64 + 25136;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82A265A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// bctrl 
	ctx.lr = 0x82A265AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A265AC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82A265B4:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r5,r28,1
	ctx.r5.s64 = ctx.r28.s64 + 1;
	// addi r3,r11,17536
	ctx.r3.s64 = ctx.r11.s64 + 17536;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82A265C8;
	sub_82A12C20(ctx, base);
	// b 0x82a265ac
	goto loc_82A265AC;
}

__attribute__((alias("__imp__sub_82A265CC"))) PPC_WEAK_FUNC(sub_82A265CC);
PPC_FUNC_IMPL(__imp__sub_82A265CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A265D0"))) PPC_WEAK_FUNC(sub_82A265D0);
PPC_FUNC_IMPL(__imp__sub_82A265D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82A265D8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r31,r11,17536
	ctx.r31.s64 = ctx.r11.s64 + 17536;
	// bne 0x82a2665c
	if (!cr0.eq) goto loc_82A2665C;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_82A26608:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a26608
	if (!cr6.eq) goto loc_82A26608;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bne 0x82a26638
	if (!cr0.eq) goto loc_82A26638;
	// stb r27,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r27.u8);
	// b 0x82a26648
	goto loc_82A26648;
loc_82A26638:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82A26648;
	sub_82A12C20(ctx, base);
loc_82A26648:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82a2665c
	if (!cr0.eq) goto loc_82A2665C;
loc_82A26654:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a266e4
	goto loc_82A266E4;
loc_82A2665C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a26128
	ctx.lr = 0x82A26668;
	sub_82A26128(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a259b0
	ctx.lr = 0x82A26670;
	sub_82A259B0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82a266e0
	if (!cr0.eq) goto loc_82A266E0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_82A26680:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a26680
	if (!cr6.eq) goto loc_82A26680;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bne 0x82a266b0
	if (!cr0.eq) goto loc_82A266B0;
	// stb r27,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r27.u8);
	// b 0x82a266c0
	goto loc_82A266C0;
loc_82A266B0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82A266C0;
	sub_82A12C20(ctx, base);
loc_82A266C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a259b0
	ctx.lr = 0x82A266C8;
	sub_82A259B0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82a26654
	if (cr0.eq) goto loc_82A26654;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,297
	ctx.r4.s64 = 297;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a2d9b8
	ctx.lr = 0x82A266E0;
	sub_82A2D9B8(ctx, base);
loc_82A266E0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82A266E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A266EC"))) PPC_WEAK_FUNC(sub_82A266EC);
PPC_FUNC_IMPL(__imp__sub_82A266EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A266F0"))) PPC_WEAK_FUNC(sub_82A266F0);
PPC_FUNC_IMPL(__imp__sub_82A266F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82A266F8;
	__savegprlr_26(ctx, base);
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a2673c
	if (!cr6.eq) goto loc_82A2673C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
loc_82A26714:
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26884
	if (cr6.eq) goto loc_82A26884;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25340
	ctx.r4.s64 = ctx.r9.s64 + 25340;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// b 0x82a2687c
	goto loc_82A2687C;
loc_82A2673C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a25a30
	ctx.lr = 0x82A2674C;
	sub_82A25A30(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// beq 0x82a26714
	if (cr0.eq) goto loc_82A26714;
	// addi r30,r11,19016
	ctx.r30.s64 = ctx.r11.s64 + 19016;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r30,-1464
	ctx.r11.s64 = ctx.r30.s64 + -1464;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82A26770:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82a26794
	if (cr6.eq) goto loc_82A26794;
	// addi r9,r30,-1464
	ctx.r9.s64 = ctx.r30.s64 + -1464;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// addi r9,r9,644
	ctx.r9.s64 = ctx.r9.s64 + 644;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82a26770
	if (cr6.lt) goto loc_82A26770;
loc_82A26794:
	// cmpwi cr6,r10,80
	cr6.compare<int32_t>(ctx.r10.s32, 80, xer);
	// beq cr6,0x82a267ac
	if (cr6.eq) goto loc_82A267AC;
	// addi r11,r30,-1464
	ctx.r11.s64 = ctx.r30.s64 + -1464;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add. r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82a267c4
	if (!cr0.eq) goto loc_82A267C4;
loc_82A267AC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26884
	if (cr6.eq) goto loc_82A26884;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r10,25304
	ctx.r4.s64 = ctx.r10.s64 + 25304;
	// b 0x82a26870
	goto loc_82A26870;
loc_82A267C4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a265d0
	ctx.lr = 0x82A267D4;
	sub_82A265D0(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a26800
	if (!cr0.eq) goto loc_82A26800;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// beq cr6,0x82a26884
	if (cr6.eq) goto loc_82A26884;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r10,25272
	ctx.r4.s64 = ctx.r10.s64 + 25272;
	// b 0x82a26870
	goto loc_82A26870;
loc_82A26800:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26854
	if (cr6.eq) goto loc_82A26854;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bctrl 
	ctx.lr = 0x82A26820;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// bne 0x82a2684c
	if (!cr0.eq) goto loc_82A2684C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// beq cr6,0x82a26884
	if (cr6.eq) goto loc_82A26884;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r10,25240
	ctx.r4.s64 = ctx.r10.s64 + 25240;
	// b 0x82a26870
	goto loc_82A26870;
loc_82A2684C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82a26888
	goto loc_82A26888;
loc_82A26854:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// beq cr6,0x82a26884
	if (cr6.eq) goto loc_82A26884;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r10,25216
	ctx.r4.s64 = ctx.r10.s64 + 25216;
loc_82A26870:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82A2687C:
	// li r5,0
	ctx.r5.s64 = 0;
	// bctrl 
	ctx.lr = 0x82A26884;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A26888:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A26890"))) PPC_WEAK_FUNC(sub_82A26890);
PPC_FUNC_IMPL(__imp__sub_82A26890) {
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
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a268dc
	if (!cr6.eq) goto loc_82A268DC;
loc_82A268B0:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26984
	if (cr6.eq) goto loc_82A26984;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25440
	ctx.r4.s64 = ctx.r9.s64 + 25440;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// b 0x82a2697c
	goto loc_82A2697C;
loc_82A268DC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a25a30
	ctx.lr = 0x82A268EC;
	sub_82A25A30(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82a268b0
	if (cr0.eq) goto loc_82A268B0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a265d0
	ctx.lr = 0x82A26908;
	sub_82A265D0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r11,19016
	ctx.r31.s64 = ctx.r11.s64 + 19016;
	// bne 0x82a26940
	if (!cr0.eq) goto loc_82A26940;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26940
	if (cr6.eq) goto loc_82A26940;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,25404
	ctx.r4.s64 = ctx.r10.s64 + 25404;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26940;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26940:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a2695c
	if (cr6.eq) goto loc_82A2695C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a26988
	goto loc_82A26988;
loc_82A2695C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26984
	if (cr6.eq) goto loc_82A26984;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r10,25372
	ctx.r4.s64 = ctx.r10.s64 + 25372;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82A2697C:
	// li r5,0
	ctx.r5.s64 = 0;
	// bctrl 
	ctx.lr = 0x82A26984;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26984:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A26988:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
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

__attribute__((alias("__imp__sub_82A269A0"))) PPC_WEAK_FUNC(sub_82A269A0);
PPC_FUNC_IMPL(__imp__sub_82A269A0) {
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
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a25a30
	ctx.lr = 0x82A269C8;
	sub_82A25A30(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82a26a00
	if (!cr0.eq) goto loc_82A26A00;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26a8c
	if (cr6.eq) goto loc_82A26A8C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25548
	ctx.r4.s64 = ctx.r9.s64 + 25548;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// b 0x82a26a84
	goto loc_82A26A84;
loc_82A26A00:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a265d0
	ctx.lr = 0x82A26A10;
	sub_82A265D0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r11,19016
	ctx.r31.s64 = ctx.r11.s64 + 19016;
	// bne 0x82a26a48
	if (!cr0.eq) goto loc_82A26A48;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26a48
	if (cr6.eq) goto loc_82A26A48;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r10,25512
	ctx.r4.s64 = ctx.r10.s64 + 25512;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26A48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26A48:
	// lwz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26a64
	if (cr6.eq) goto loc_82A26A64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26A60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a26a90
	goto loc_82A26A90;
loc_82A26A64:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26a8c
	if (cr6.eq) goto loc_82A26A8C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r10,25480
	ctx.r4.s64 = ctx.r10.s64 + 25480;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82A26A84:
	// li r5,0
	ctx.r5.s64 = 0;
	// bctrl 
	ctx.lr = 0x82A26A8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26A8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A26A90:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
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

__attribute__((alias("__imp__sub_82A26AA8"))) PPC_WEAK_FUNC(sub_82A26AA8);
PPC_FUNC_IMPL(__imp__sub_82A26AA8) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a26af0
	if (!cr6.eq) goto loc_82A26AF0;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26b64
	if (cr6.eq) goto loc_82A26B64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25660
	ctx.r4.s64 = ctx.r9.s64 + 25660;
loc_82A26AD8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82A26AEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a26b64
	goto loc_82A26B64;
loc_82A26AF0:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82a26b18
	if (!cr6.eq) goto loc_82A26B18;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26b64
	if (cr6.eq) goto loc_82A26B64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25624
	ctx.r4.s64 = ctx.r9.s64 + 25624;
	// b 0x82a26ad8
	goto loc_82A26AD8;
loc_82A26B18:
	// bl 0x82a26350
	ctx.lr = 0x82A26B1C;
	sub_82A26350(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82a26b44
	if (!cr0.eq) goto loc_82A26B44;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,19016
	ctx.r11.s64 = ctx.r11.s64 + 19016;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26b64
	if (cr6.eq) goto loc_82A26B64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25588
	ctx.r4.s64 = ctx.r9.s64 + 25588;
	// b 0x82a26ad8
	goto loc_82A26AD8;
loc_82A26B44:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a26b64
	if (cr6.eq) goto loc_82A26B64;
	// lis r10,-32094
	ctx.r10.s64 = -2103312384;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r10,22616
	ctx.r3.s64 = ctx.r10.s64 + 22616;
	// bctrl 
	ctx.lr = 0x82A26B64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26B64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A26B74"))) PPC_WEAK_FUNC(sub_82A26B74);
PPC_FUNC_IMPL(__imp__sub_82A26B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26B78"))) PPC_WEAK_FUNC(sub_82A26B78);
PPC_FUNC_IMPL(__imp__sub_82A26B78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r11,r11,25768
	ctx.r11.s64 = ctx.r11.s64 + 25768;
	// lis r9,-31961
	ctx.r9.s64 = -2094596096;
	// addi r3,r9,-26952
	ctx.r3.s64 = ctx.r9.s64 + -26952;
	// stw r11,19028(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19028, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A26B94"))) PPC_WEAK_FUNC(sub_82A26B94);
PPC_FUNC_IMPL(__imp__sub_82A26B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26B98"))) PPC_WEAK_FUNC(sub_82A26B98);
PPC_FUNC_IMPL(__imp__sub_82A26B98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A26BA0:
	// lbz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// blt cr6,0x82a26bc0
	if (cr6.lt) goto loc_82A26BC0;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(ctx.r11.s32, 57, xer);
	// bgt cr6,0x82a26bc0
	if (cr6.gt) goto loc_82A26BC0;
	// addi r11,r11,-48
	ctx.r11.s64 = ctx.r11.s64 + -48;
	// b 0x82a26bec
	goto loc_82A26BEC;
loc_82A26BC0:
	// cmpwi cr6,r11,97
	cr6.compare<int32_t>(ctx.r11.s32, 97, xer);
	// blt cr6,0x82a26bd8
	if (cr6.lt) goto loc_82A26BD8;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// bgt cr6,0x82a26bd8
	if (cr6.gt) goto loc_82A26BD8;
	// addi r11,r11,-87
	ctx.r11.s64 = ctx.r11.s64 + -87;
	// b 0x82a26bec
	goto loc_82A26BEC;
loc_82A26BD8:
	// cmpwi cr6,r11,65
	cr6.compare<int32_t>(ctx.r11.s32, 65, xer);
	// blt cr6,0x82a26bfc
	if (cr6.lt) goto loc_82A26BFC;
	// cmpwi cr6,r11,70
	cr6.compare<int32_t>(ctx.r11.s32, 70, xer);
	// bgt cr6,0x82a26bfc
	if (cr6.gt) goto loc_82A26BFC;
	// addi r11,r11,-55
	ctx.r11.s64 = ctx.r11.s64 + -55;
loc_82A26BEC:
	// mullw r10,r3,r5
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r5.s32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82a26ba0
	goto loc_82A26BA0;
loc_82A26BFC:
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A26C04"))) PPC_WEAK_FUNC(sub_82A26C04);
PPC_FUNC_IMPL(__imp__sub_82A26C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26C08"))) PPC_WEAK_FUNC(sub_82A26C08);
PPC_FUNC_IMPL(__imp__sub_82A26C08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A26C10;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82A26C20:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a26c20
	if (!cr6.eq) goto loc_82A26C20;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// blt cr6,0x82a26c94
	if (cr6.lt) goto loc_82A26C94;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r30,r11,29824
	ctx.r30.s64 = ctx.r11.s64 + 29824;
	// addi r5,r10,25848
	ctx.r5.s64 = ctx.r10.s64 + 25848;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r7,18
	ctx.r7.s64 = 18;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,300
	ctx.r4.s64 = 300;
	// bl 0x82a2da78
	ctx.lr = 0x82A26C68;
	sub_82A2DA78(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26c94
	if (cr6.eq) goto loc_82A26C94;
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26C94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26C94:
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a26b98
	ctx.lr = 0x82A26CA8;
	sub_82A26B98(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82a26cc4
	if (cr0.eq) goto loc_82A26CC4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82A26CC4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82a26ce0
	if (cr6.eq) goto loc_82A26CE0;
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82a15c08
	ctx.lr = 0x82A26CDC;
	sub_82A15C08(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
loc_82A26CE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A26CEC"))) PPC_WEAK_FUNC(sub_82A26CEC);
PPC_FUNC_IMPL(__imp__sub_82A26CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26CF0"))) PPC_WEAK_FUNC(sub_82A26CF0);
PPC_FUNC_IMPL(__imp__sub_82A26CF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stw r3,19032(r11)
	PPC_STORE_U32(ctx.r11.u32 + 19032, ctx.r3.u32);
	// stw r4,19036(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19036, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A26D04"))) PPC_WEAK_FUNC(sub_82A26D04);
PPC_FUNC_IMPL(__imp__sub_82A26D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26D08"))) PPC_WEAK_FUNC(sub_82A26D08);
PPC_FUNC_IMPL(__imp__sub_82A26D08) {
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a26c08
	ctx.lr = 0x82A26D1C;
	sub_82A26C08(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A26D30"))) PPC_WEAK_FUNC(sub_82A26D30);
PPC_FUNC_IMPL(__imp__sub_82A26D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,30144
	ctx.r11.s64 = ctx.r11.s64 + 30144;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82A26D44:
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82a26d68
	if (cr0.eq) goto loc_82A26D68;
	// addi r10,r10,56
	ctx.r10.s64 = ctx.r10.s64 + 56;
	// addi r8,r11,4480
	ctx.r8.s64 = ctx.r11.s64 + 4480;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a26d44
	if (cr6.lt) goto loc_82A26D44;
	// blr 
	return;
loc_82A26D68:
	// mulli r10,r9,56
	ctx.r10.s64 = ctx.r9.s64 * 56;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A26D74"))) PPC_WEAK_FUNC(sub_82A26D74);
PPC_FUNC_IMPL(__imp__sub_82A26D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26D78"))) PPC_WEAK_FUNC(sub_82A26D78);
PPC_FUNC_IMPL(__imp__sub_82A26D78) {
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
	// li r11,2048
	ctx.r11.s64 = 2048;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,28
	ctx.r3.s64 = ctx.r3.s64 + 28;
	// bl 0x82a26c08
	ctx.lr = 0x82A26DA0;
	sub_82A26C08(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A26DEC"))) PPC_WEAK_FUNC(sub_82A26DEC);
PPC_FUNC_IMPL(__imp__sub_82A26DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A26DF0"))) PPC_WEAK_FUNC(sub_82A26DF0);
PPC_FUNC_IMPL(__imp__sub_82A26DF0) {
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
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a26e44
	if (!cr6.eq) goto loc_82A26E44;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26e3c
	if (cr6.eq) goto loc_82A26E3C;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25996
	ctx.r4.s64 = ctx.r9.s64 + 25996;
loc_82A26E24:
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26E3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26E3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a26eac
	goto loc_82A26EAC;
loc_82A26E44:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82a26e68
	if (cr6.eq) goto loc_82A26E68;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26e3c
	if (cr6.eq) goto loc_82A26E3C;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25960
	ctx.r4.s64 = ctx.r9.s64 + 25960;
	// b 0x82a26e24
	goto loc_82A26E24;
loc_82A26E68:
	// bl 0x82a26d30
	ctx.lr = 0x82A26E6C;
	sub_82A26D30(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82a26e90
	if (!cr0.eq) goto loc_82A26E90;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26e3c
	if (cr6.eq) goto loc_82A26E3C;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r4,r9,25912
	ctx.r4.s64 = ctx.r9.s64 + 25912;
	// b 0x82a26e24
	goto loc_82A26E24;
loc_82A26E90:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// bl 0x82a2d9b8
	ctx.lr = 0x82A26EA0;
	sub_82A2D9B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a26d78
	ctx.lr = 0x82A26EA8;
	sub_82A26D78(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A26EAC:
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

__attribute__((alias("__imp__sub_82A26EC0"))) PPC_WEAK_FUNC(sub_82A26EC0);
PPC_FUNC_IMPL(__imp__sub_82A26EC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A26EC8;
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a26f18
	if (!cr6.eq) goto loc_82A26F18;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26f10
	if (cr6.eq) goto loc_82A26F10;
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,26032
	ctx.r4.s64 = ctx.r9.s64 + 26032;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26F10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26F10:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a26f88
	goto loc_82A26F88;
loc_82A26F18:
	// bl 0x82a22490
	ctx.lr = 0x82A26F1C;
	sub_82A22490(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82a26f2c
	if (!cr6.eq) goto loc_82A26F2C;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// b 0x82a26f54
	goto loc_82A26F54;
loc_82A26F2C:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x82a26f40
	if (!cr6.eq) goto loc_82A26F40;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x82a26f50
	goto loc_82A26F50;
loc_82A26F40:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// bne cr6,0x82a26f54
	if (!cr6.eq) goto loc_82A26F54;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
loc_82A26F50:
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_82A26F54:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a26f68
	if (!cr6.lt) goto loc_82A26F68;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A26F68:
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addme r10,r10
	temp.u8 = (ctx.r10.u32 != 0) | (xer.ca != 0);
	ctx.r10.s64 = ctx.r10.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x82a22970
	ctx.lr = 0x82A26F84;
	sub_82A22970(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
loc_82A26F88:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A26F90"))) PPC_WEAK_FUNC(sub_82A26F90);
PPC_FUNC_IMPL(__imp__sub_82A26F90) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a26fdc
	if (!cr6.eq) goto loc_82A26FDC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a26fd4
	if (cr6.eq) goto loc_82A26FD4;
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,26060
	ctx.r4.s64 = ctx.r9.s64 + 26060;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A26FD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A26FD4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a26fe0
	goto loc_82A26FE0;
loc_82A26FDC:
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
loc_82A26FE0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A26FF0"))) PPC_WEAK_FUNC(sub_82A26FF0);
PPC_FUNC_IMPL(__imp__sub_82A26FF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A26FF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a27048
	if (!cr6.eq) goto loc_82A27048;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27040
	if (cr6.eq) goto loc_82A27040;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,26156
	ctx.r4.s64 = ctx.r9.s64 + 26156;
loc_82A2702C:
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27040;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27040:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a271a0
	goto loc_82A271A0;
loc_82A27048:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge cr6,0x82a27070
	if (!cr6.lt) goto loc_82A27070;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27040
	if (cr6.eq) goto loc_82A27040;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r9,26124
	ctx.r4.s64 = ctx.r9.s64 + 26124;
	// b 0x82a2702c
	goto loc_82A2702C;
loc_82A27070:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82a27098
	if (!cr6.eq) goto loc_82A27098;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27040
	if (cr6.eq) goto loc_82A27040;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r9,26088
	ctx.r4.s64 = ctx.r9.s64 + 26088;
	// b 0x82a2702c
	goto loc_82A2702C;
loc_82A27098:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82a270b0
	if (!cr6.eq) goto loc_82A270B0;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// b 0x82a271a0
	goto loc_82A271A0;
loc_82A270B0:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82a27040
	if (cr6.eq) goto loc_82A27040;
	// bl 0x82a22490
	ctx.lr = 0x82A270C0;
	sub_82A22490(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a270e0
	if (!cr6.lt) goto loc_82A270E0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82A270E0:
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// mullw. r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// bne 0x82a27104
	if (!cr0.eq) goto loc_82A27104;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82a22970
	ctx.lr = 0x82A27100;
	sub_82A22970(ctx, base);
	// b 0x82a27040
	goto loc_82A27040;
loc_82A27104:
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r9.u8);
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// bl 0x82a26c08
	ctx.lr = 0x82A27120;
	sub_82A26C08(ctx, base);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// subf r30,r10,r9
	ctx.r30.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bgt cr6,0x82a27140
	if (cr6.gt) goto loc_82A27140;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_82A27140:
	// bl 0x82a22970
	ctx.lr = 0x82A27144;
	sub_82A22970(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82A27158;
	sub_82A12C20(ctx, base);
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// subf. r5,r30,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r30.s64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble 0x82a27170
	if (!cr0.gt) goto loc_82A27170;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r30,r28
	ctx.r3.u64 = ctx.r30.u64 + ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A27170;
	sub_82A0FBE0(ctx, base);
loc_82A27170:
	// bl 0x82a22490
	ctx.lr = 0x82A27174;
	sub_82A22490(ctx, base);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r9,1
	ctx.r9.s64 = 1;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r9.u8);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bl 0x82a22970
	ctx.lr = 0x82A2719C;
	sub_82A22970(ctx, base);
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
loc_82A271A0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A271A8"))) PPC_WEAK_FUNC(sub_82A271A8);
PPC_FUNC_IMPL(__imp__sub_82A271A8) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a271f8
	if (!cr6.eq) goto loc_82A271F8;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27208
	if (cr6.eq) goto loc_82A27208;
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,26184
	ctx.r4.s64 = ctx.r9.s64 + 26184;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A271F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a27208
	goto loc_82A27208;
loc_82A271F8:
	// bl 0x82a22490
	ctx.lr = 0x82A271FC;
	sub_82A22490(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82a22970
	ctx.lr = 0x82A27208;
	sub_82A22970(ctx, base);
loc_82A27208:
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

__attribute__((alias("__imp__sub_82A2721C"))) PPC_WEAK_FUNC(sub_82A2721C);
PPC_FUNC_IMPL(__imp__sub_82A2721C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A27220"))) PPC_WEAK_FUNC(sub_82A27220);
PPC_FUNC_IMPL(__imp__sub_82A27220) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a2726c
	if (!cr6.eq) goto loc_82A2726C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27264
	if (cr6.eq) goto loc_82A27264;
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,26184
	ctx.r4.s64 = ctx.r9.s64 + 26184;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27264;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27264:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a27274
	goto loc_82A27274;
loc_82A2726C:
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
loc_82A27274:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A27284"))) PPC_WEAK_FUNC(sub_82A27284);
PPC_FUNC_IMPL(__imp__sub_82A27284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A27288"))) PPC_WEAK_FUNC(sub_82A27288);
PPC_FUNC_IMPL(__imp__sub_82A27288) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a272d4
	if (!cr6.eq) goto loc_82A272D4;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a272cc
	if (cr6.eq) goto loc_82A272CC;
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,26208
	ctx.r4.s64 = ctx.r9.s64 + 26208;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A272CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A272CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a272d8
	goto loc_82A272D8;
loc_82A272D4:
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
loc_82A272D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A272E8"))) PPC_WEAK_FUNC(sub_82A272E8);
PPC_FUNC_IMPL(__imp__sub_82A272E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a27320
	if (!cr6.eq) goto loc_82A27320;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,26232
	ctx.r4.s64 = ctx.r9.s64 + 26232;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82A27320:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,16(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// lwz r8,24(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divw r10,r10,r4
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r4.s32);
	// divw r11,r11,r4
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r4.s32);
	// mullw r9,r8,r4
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r4.s32);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2735C"))) PPC_WEAK_FUNC(sub_82A2735C);
PPC_FUNC_IMPL(__imp__sub_82A2735C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A27360"))) PPC_WEAK_FUNC(sub_82A27360);
PPC_FUNC_IMPL(__imp__sub_82A27360) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a273ac
	if (!cr6.eq) goto loc_82A273AC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19032(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a273a4
	if (cr6.eq) goto loc_82A273A4;
	// lwz r11,19032(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19032);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r9,26184
	ctx.r4.s64 = ctx.r9.s64 + 26184;
	// lwz r3,19036(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19036);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A273A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A273A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a273b0
	goto loc_82A273B0;
loc_82A273AC:
	// lwz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
loc_82A273B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A273C0"))) PPC_WEAK_FUNC(sub_82A273C0);
PPC_FUNC_IMPL(__imp__sub_82A273C0) {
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
	// cmpwi cr6,r4,299
	cr6.compare<int32_t>(ctx.r4.s32, 299, xer);
	// bgt cr6,0x82a27430
	if (cr6.gt) goto loc_82A27430;
	// beq cr6,0x82a27468
	if (cr6.eq) goto loc_82A27468;
	// cmpwi cr6,r4,200
	cr6.compare<int32_t>(ctx.r4.s32, 200, xer);
	// beq cr6,0x82a27468
	if (cr6.eq) goto loc_82A27468;
	// cmpwi cr6,r4,201
	cr6.compare<int32_t>(ctx.r4.s32, 201, xer);
	// beq cr6,0x82a2741c
	if (cr6.eq) goto loc_82A2741C;
	// cmpwi cr6,r4,202
	cr6.compare<int32_t>(ctx.r4.s32, 202, xer);
	// beq cr6,0x82a27468
	if (cr6.eq) goto loc_82A27468;
	// cmpwi cr6,r4,203
	cr6.compare<int32_t>(ctx.r4.s32, 203, xer);
	// beq cr6,0x82a2740c
	if (cr6.eq) goto loc_82A2740C;
	// cmpwi cr6,r4,204
	cr6.compare<int32_t>(ctx.r4.s32, 204, xer);
	// beq cr6,0x82a27468
	if (cr6.eq) goto loc_82A27468;
	// cmpwi cr6,r4,205
	cr6.compare<int32_t>(ctx.r4.s32, 205, xer);
	// bne cr6,0x82a27458
	if (!cr6.eq) goto loc_82A27458;
loc_82A2740C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a26c08
	ctx.lr = 0x82A27414;
	sub_82A26C08(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x82a2747c
	goto loc_82A2747C;
loc_82A2741C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2747c
	if (cr6.eq) goto loc_82A2747C;
	// bl 0x82a27360
	ctx.lr = 0x82A27428;
	sub_82A27360(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x82a2747c
	goto loc_82A2747C;
loc_82A27430:
	// cmpwi cr6,r4,300
	cr6.compare<int32_t>(ctx.r4.s32, 300, xer);
	// beq cr6,0x82a27470
	if (cr6.eq) goto loc_82A27470;
	// cmpwi cr6,r4,301
	cr6.compare<int32_t>(ctx.r4.s32, 301, xer);
	// beq cr6,0x82a27468
	if (cr6.eq) goto loc_82A27468;
	// cmpwi cr6,r4,302
	cr6.compare<int32_t>(ctx.r4.s32, 302, xer);
	// beq cr6,0x82a27470
	if (cr6.eq) goto loc_82A27470;
	// cmpwi cr6,r4,400
	cr6.compare<int32_t>(ctx.r4.s32, 400, xer);
	// beq cr6,0x82a27468
	if (cr6.eq) goto loc_82A27468;
	// cmpwi cr6,r4,600
	cr6.compare<int32_t>(ctx.r4.s32, 600, xer);
	// beq cr6,0x82a27460
	if (cr6.eq) goto loc_82A27460;
loc_82A27458:
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x82a2747c
	goto loc_82A2747C;
loc_82A27460:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82a2747c
	goto loc_82A2747C;
loc_82A27468:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82a2747c
	goto loc_82A2747C;
loc_82A27470:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2747c
	if (cr6.eq) goto loc_82A2747C;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
loc_82A2747C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A27490"))) PPC_WEAK_FUNC(sub_82A27490);
PPC_FUNC_IMPL(__imp__sub_82A27490) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a274d4
	if (cr6.eq) goto loc_82A274D4;
	// bl 0x82a271a8
	ctx.lr = 0x82A274B0;
	sub_82A271A8(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a274d4
	if (!cr6.eq) goto loc_82A274D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,56
	ctx.r5.s64 = 56;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A274D4;
	sub_82A0FBE0(ctx, base);
loc_82A274D4:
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

__attribute__((alias("__imp__sub_82A274E8"))) PPC_WEAK_FUNC(sub_82A274E8);
PPC_FUNC_IMPL(__imp__sub_82A274E8) {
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
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r3,r11,29568
	ctx.r3.s64 = ctx.r11.s64 + 29568;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A27508;
	sub_82A0FBE0(ctx, base);
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,19072(r9)
	PPC_STORE_U32(ctx.r9.u32 + 19072, ctx.r11.u32);
	// stw r10,19076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19076, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A27530"))) PPC_WEAK_FUNC(sub_82A27530);
PPC_FUNC_IMPL(__imp__sub_82A27530) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a27558
	if (!cr6.eq) goto loc_82A27558;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26256
	ctx.r3.s64 = ctx.r11.s64 + 26256;
	// b 0x82a2759c
	goto loc_82A2759C;
loc_82A27558:
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r6,255
	ctx.r6.s64 = 255;
	// addi r31,r11,29568
	ctx.r31.s64 = ctx.r11.s64 + 29568;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2d9e8
	ctx.lr = 0x82A27570;
	sub_82A2D9E8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19072(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19072);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27598
	if (cr6.eq) goto loc_82A27598;
	// lwz r11,19072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19072);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,19076(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19076);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27598;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27598:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82A2759C:
	// bl 0x82a22498
	ctx.lr = 0x82A275A0;
	sub_82A22498(ctx, base);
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

__attribute__((alias("__imp__sub_82A275B4"))) PPC_WEAK_FUNC(sub_82A275B4);
PPC_FUNC_IMPL(__imp__sub_82A275B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A275B8"))) PPC_WEAK_FUNC(sub_82A275B8);
PPC_FUNC_IMPL(__imp__sub_82A275B8) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a27640
	if (cr6.eq) goto loc_82A27640;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82a27640
	if (cr6.eq) goto loc_82A27640;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r6,255
	ctx.r6.s64 = 255;
	// addi r31,r11,29568
	ctx.r31.s64 = ctx.r11.s64 + 29568;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2d9e8
	ctx.lr = 0x82A275FC;
	sub_82A2D9E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,255
	ctx.r6.s64 = 255;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// bl 0x82a2da18
	ctx.lr = 0x82A27610;
	sub_82A2DA18(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19072(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19072);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27638
	if (cr6.eq) goto loc_82A27638;
	// lwz r11,19072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19072);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,19076(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19076);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27638;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27638:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82a27648
	goto loc_82A27648;
loc_82A27640:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26256
	ctx.r3.s64 = ctx.r11.s64 + 26256;
loc_82A27648:
	// bl 0x82a22498
	ctx.lr = 0x82A2764C;
	sub_82A22498(ctx, base);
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

__attribute__((alias("__imp__sub_82A27664"))) PPC_WEAK_FUNC(sub_82A27664);
PPC_FUNC_IMPL(__imp__sub_82A27664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A27668"))) PPC_WEAK_FUNC(sub_82A27668);
PPC_FUNC_IMPL(__imp__sub_82A27668) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// li r8,0
	ctx.r8.s64 = 0;
	// li r10,10
	ctx.r10.s64 = 10;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_82A27674:
	// divw r9,r3,r10
	ctx.r9.s32 = PPCDivide(ctx.r3.s32, ctx.r10.s32);
	// mulli r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 * 10;
	// subf r9,r9,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r9.s64;
	// divw. r3,r3,r10
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stbx r9,r11,r4
	PPC_STORE_U8(ctx.r11.u32 + ctx.r4.u32, ctx.r9.u8);
	// beq 0x82a2769c
	if (cr0.eq) goto loc_82A2769C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x82a27674
	if (cr6.lt) goto loc_82A27674;
	// b 0x82a276a0
	goto loc_82A276A0;
loc_82A2769C:
	// stbx r8,r11,r4
	PPC_STORE_U8(ctx.r11.u32 + ctx.r4.u32, ctx.r8.u8);
loc_82A276A0:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r9,r11,19040
	ctx.r9.s64 = ctx.r11.s64 + 19040;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82A276B0:
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82a276b0
	if (!cr6.eq) goto loc_82A276B0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r10,r5,-1
	ctx.r10.s64 = ctx.r5.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a276dc
	if (cr6.lt) goto loc_82A276DC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A276DC:
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82a27700
	if (!cr6.gt) goto loc_82A27700;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_82A276F0:
	// lbzu r9,-1(r11)
	ea = -1 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// stbx r9,r10,r4
	PPC_STORE_U8(ctx.r10.u32 + ctx.r4.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82a276f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A276F0;
loc_82A27700:
	// stbx r8,r10,r4
	PPC_STORE_U8(ctx.r10.u32 + ctx.r4.u32, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A27708"))) PPC_WEAK_FUNC(sub_82A27708);
PPC_FUNC_IMPL(__imp__sub_82A27708) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a27668
	ctx.lr = 0x82A27730;
	sub_82A27668(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82A27734:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a27734
	if (!cr6.eq) goto loc_82A27734;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r5,r10,-10908
	ctx.r5.s64 = ctx.r10.s64 + -10908;
	// subf r11,r11,r6
	ctx.r11.s64 = ctx.r6.s64 - ctx.r11.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r6,r11,-1
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// bl 0x82a2da18
	ctx.lr = 0x82A2776C;
	sub_82A2DA18(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82A27770:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82a27770
	if (!cr6.eq) goto loc_82A27770;
	// subf r10,r31,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82A27790:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82a27790
	if (!cr6.eq) goto loc_82A27790;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// subfic r5,r10,4
	xer.ca = ctx.r10.u32 <= 4;
	ctx.r5.s64 = 4 - ctx.r10.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r4,r11,r31
	ctx.r4.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bl 0x82a27668
	ctx.lr = 0x82A277BC;
	sub_82A27668(ctx, base);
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

__attribute__((alias("__imp__sub_82A277D4"))) PPC_WEAK_FUNC(sub_82A277D4);
PPC_FUNC_IMPL(__imp__sub_82A277D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A277D8"))) PPC_WEAK_FUNC(sub_82A277D8);
PPC_FUNC_IMPL(__imp__sub_82A277D8) {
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
	// bl 0x82e10e90
	ctx.lr = 0x82A277F4;
	sub_82E10E90(ctx, base);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a21b98
	ctx.lr = 0x82A277FC;
	sub_82A21B98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a21bb0
	ctx.lr = 0x82A27808;
	sub_82A21BB0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a21bd0
	ctx.lr = 0x82A27814;
	sub_82A21BD0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29668
	ctx.lr = 0x82A2781C;
	sub_82A29668(ctx, base);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82a2784c
	if (!cr6.eq) goto loc_82A2784C;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2784c
	if (cr6.eq) goto loc_82A2784C;
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2784C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2784C:
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2785c
	if (cr6.eq) goto loc_82A2785C;
	// bl 0x82a2fd88
	ctx.lr = 0x82A2785C;
	sub_82A2FD88(ctx, base);
loc_82A2785C:
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stb r30,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r30.u8);
	// stb r30,168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 168, ctx.r30.u8);
	// bl 0x82e10e90
	ctx.lr = 0x82A2786C;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82A27884"))) PPC_WEAK_FUNC(sub_82A27884);
PPC_FUNC_IMPL(__imp__sub_82A27884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A27888"))) PPC_WEAK_FUNC(sub_82A27888);
PPC_FUNC_IMPL(__imp__sub_82A27888) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a278b4
	if (!cr6.eq) goto loc_82A278B4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26332
	ctx.r3.s64 = ctx.r11.s64 + 26332;
	// bl 0x82a27530
	ctx.lr = 0x82A278B0;
	sub_82A27530(ctx, base);
	// b 0x82a27900
	goto loc_82A27900;
loc_82A278B4:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a278c4
	if (cr6.eq) goto loc_82A278C4;
	// bl 0x82a2b760
	ctx.lr = 0x82A278C4;
	sub_82A2B760(ctx, base);
loc_82A278C4:
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82a278f8
	if (!cr6.eq) goto loc_82A278F8;
	// lwz r3,148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// bl 0x82a30440
	ctx.lr = 0x82A278D8;
	sub_82A30440(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a278f8
	if (cr6.eq) goto loc_82A278F8;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A278F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A278F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a277d8
	ctx.lr = 0x82A27900;
	sub_82A277D8(ctx, base);
loc_82A27900:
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

__attribute__((alias("__imp__sub_82A27914"))) PPC_WEAK_FUNC(sub_82A27914);
PPC_FUNC_IMPL(__imp__sub_82A27914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A27918"))) PPC_WEAK_FUNC(sub_82A27918);
PPC_FUNC_IMPL(__imp__sub_82A27918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A27920;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82a2799c
	if (cr6.eq) goto loc_82A2799C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82a2799c
	if (cr6.eq) goto loc_82A2799C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82a27988
	if (!cr6.eq) goto loc_82A27988;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82a29cd8
	ctx.lr = 0x82A27958;
	sub_82A29CD8(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82a29cb8
	ctx.lr = 0x82A27964;
	sub_82A29CB8(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x82a29cc8
	ctx.lr = 0x82A27970;
	sub_82A29CC8(ctx, base);
	// li r11,16
	ctx.r11.s64 = 16;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// divw r11,r11,r3
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r3.s32);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82a279ac
	goto loc_82A279AC;
loc_82A27988:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// b 0x82a279ac
	goto loc_82A279AC;
loc_82A2799C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a21bf0
	ctx.lr = 0x82A279AC;
	sub_82A21BF0(ctx, base);
loc_82A279AC:
	// lwz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A279C4"))) PPC_WEAK_FUNC(sub_82A279C4);
PPC_FUNC_IMPL(__imp__sub_82A279C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A279C8"))) PPC_WEAK_FUNC(sub_82A279C8);
PPC_FUNC_IMPL(__imp__sub_82A279C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82A279D0;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a27c3c
	if (cr6.eq) goto loc_82A27C3C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82a27c3c
	if (cr6.eq) goto loc_82A27C3C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82a27c3c
	if (cr6.eq) goto loc_82A27C3C;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r11,19128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a27a10
	if (!cr6.eq) goto loc_82A27A10;
	// bl 0x82a27918
	ctx.lr = 0x82A27A0C;
	sub_82A27918(ctx, base);
	// b 0x82a27c48
	goto loc_82A27C48;
loc_82A27A10:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r27,-31864
	ctx.r27.s64 = -2088239104;
	// lis r29,-31864
	ctx.r29.s64 = -2088239104;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,29536(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 29536, temp.u32);
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82a27ae4
	if (cr6.eq) goto loc_82A27AE4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82a27ae4
	if (cr6.eq) goto loc_82A27AE4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82a27ad8
	if (!cr6.eq) goto loc_82A27AD8;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29cd8
	ctx.lr = 0x82A27A4C;
	sub_82A29CD8(ctx, base);
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29cb8
	ctx.lr = 0x82A27A58;
	sub_82A29CB8(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29cc8
	ctx.lr = 0x82A27A64;
	sub_82A29CC8(ctx, base);
	// lwa r10,80(r1)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 80));
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// li r9,16
	ctx.r9.s64 = 16;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lwa r11,29540(r29)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r29.u32 + 29540));
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// divw r11,r9,r3
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r3.s32);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mullw r11,r11,r8
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 / ctx.f0.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lwz r11,92(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x82a27adc
	goto loc_82A27ADC;
loc_82A27AD8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A27ADC:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82a27c20
	goto loc_82A27C20;
loc_82A27AE4:
	// lbz r11,114(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 114);
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82a27b10
	if (!cr0.eq) goto loc_82A27B10;
	// lwz r11,-23064(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -23064);
	// lwz r10,160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	// mulli r10,r10,100
	ctx.r10.s64 = ctx.r10.s64 * 100;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82a27b14
	goto loc_82A27B14;
loc_82A27B10:
	// lwz r11,156(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 156);
loc_82A27B14:
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27918
	ctx.lr = 0x82A27B28;
	sub_82A27918(ctx, base);
	// lwa r11,29540(r29)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r29.u32 + 29540));
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwa r8,80(r1)
	ctx.r8.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 80));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwa r11,88(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 88));
	// lfs f13,26456(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26456);
	ctx.f13.f64 = double(temp.f32);
	// lfd f0,96(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,26460(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26460);
	ctx.f0.f64 = double(temp.f32);
	// lwa r10,0(r30)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r30.u32 + 0));
	// lfd f11,96(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r8,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// lfd f10,96(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f9,96(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fdivs f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 / ctx.f12.f64));
	// fdivs f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 / ctx.f10.f64));
	// fsubs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,29536(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 29536, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x82a27bb8
	if (cr6.gt) goto loc_82A27BB8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,26452(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26452);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82a27c20
	if (!cr6.lt) goto loc_82A27C20;
loc_82A27BB8:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x82a21bf0
	ctx.lr = 0x82A27BC8;
	sub_82A21BF0(ctx, base);
	// lwa r11,29540(r29)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r29.u32 + 29540));
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lwa r10,88(r1)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 88));
	// lwa r11,80(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 80));
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fdivs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// li r12,156
	ctx.r12.s64 = 156;
	// stfiwx f0,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f0.u32);
	// lwz r11,-23064(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -23064);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
loc_82A27C20:
	// lwz r11,136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,29540(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29540);
	// stw r11,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r11.u32);
	// b 0x82a27c48
	goto loc_82A27C48;
loc_82A27C3C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26412
	ctx.r3.s64 = ctx.r11.s64 + 26412;
	// bl 0x82a27530
	ctx.lr = 0x82A27C48;
	sub_82A27530(ctx, base);
loc_82A27C48:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A27C50"))) PPC_WEAK_FUNC(sub_82A27C50);
PPC_FUNC_IMPL(__imp__sub_82A27C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A27C58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a27c7c
	if (!cr6.eq) goto loc_82A27C7C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26688
	ctx.r3.s64 = ctx.r11.s64 + 26688;
	// b 0x82a27d6c
	goto loc_82A27D6C;
loc_82A27C7C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82a27c98
	if (cr6.eq) goto loc_82A27C98;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82a27c98
	if (cr6.eq) goto loc_82A27C98;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26644
	ctx.r3.s64 = ctx.r11.s64 + 26644;
	// b 0x82a27d6c
	goto loc_82A27D6C;
loc_82A27C98:
	// cmpwi cr6,r28,-128
	cr6.compare<int32_t>(ctx.r28.s32, -128, xer);
	// beq cr6,0x82a27cbc
	if (cr6.eq) goto loc_82A27CBC;
	// cmpwi cr6,r28,-15
	cr6.compare<int32_t>(ctx.r28.s32, -15, xer);
	// bge cr6,0x82a27cb0
	if (!cr6.lt) goto loc_82A27CB0;
	// li r28,-15
	ctx.r28.s64 = -15;
	// b 0x82a27cbc
	goto loc_82A27CBC;
loc_82A27CB0:
	// cmpwi cr6,r28,15
	cr6.compare<int32_t>(ctx.r28.s32, 15, xer);
	// ble cr6,0x82a27cbc
	if (!cr6.gt) goto loc_82A27CBC;
	// li r28,15
	ctx.r28.s64 = 15;
loc_82A27CBC:
	// lbz r11,169(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 169);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a27ce0
	if (!cr6.eq) goto loc_82A27CE0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82a29d78
	ctx.lr = 0x82A27CD4;
	sub_82A29D78(ctx, base);
	// extsh r31,r3
	ctx.r31.s64 = ctx.r3.s16;
	// cmpwi cr6,r31,-128
	cr6.compare<int32_t>(ctx.r31.s32, -128, xer);
	// bne cr6,0x82a27ce4
	if (!cr6.eq) goto loc_82A27CE4;
loc_82A27CE0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A27CE4:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r11,-23072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23072);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a27d34
	if (!cr6.eq) goto loc_82A27D34;
	// cmpwi cr6,r28,-128
	cr6.compare<int32_t>(ctx.r28.s32, -128, xer);
	// bne cr6,0x82a27d2c
	if (!cr6.eq) goto loc_82A27D2C;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x82a29cc0
	ctx.lr = 0x82A27D04;
	sub_82A29CC0(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82a27d20
	if (!cr6.eq) goto loc_82A27D20;
	// subfic r11,r30,0
	xer.ca = ctx.r30.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r30.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,27,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1E;
	// addi r11,r11,-15
	ctx.r11.s64 = ctx.r11.s64 + -15;
	// b 0x82a27d24
	goto loc_82A27D24;
loc_82A27D20:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A27D24:
	// add r5,r11,r31
	ctx.r5.u64 = ctx.r11.u64 + ctx.r31.u64;
	// b 0x82a27d38
	goto loc_82A27D38;
loc_82A27D2C:
	// add r5,r31,r28
	ctx.r5.u64 = ctx.r31.u64 + ctx.r28.u64;
	// b 0x82a27d38
	goto loc_82A27D38;
loc_82A27D34:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82A27D38:
	// addi r11,r30,33
	ctx.r11.s64 = ctx.r30.s64 + 33;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r28,r11,r29
	PPC_STORE_U16(ctx.r11.u32 + ctx.r29.u32, ctx.r28.u16);
	// lbz r11,3(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a27d64
	if (!cr6.lt) goto loc_82A27D64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,12(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// bl 0x82a21ea0
	ctx.lr = 0x82A27D60;
	sub_82A21EA0(ctx, base);
	// b 0x82a27d70
	goto loc_82A27D70;
loc_82A27D64:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26600
	ctx.r3.s64 = ctx.r11.s64 + 26600;
loc_82A27D6C:
	// bl 0x82a27530
	ctx.lr = 0x82A27D70;
	sub_82A27530(ctx, base);
loc_82A27D70:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A27D78"))) PPC_WEAK_FUNC(sub_82A27D78);
PPC_FUNC_IMPL(__imp__sub_82A27D78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A27D80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82e10e90
	ctx.lr = 0x82A27D88;
	sub_82E10E90(ctx, base);
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// lwz r11,19132(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 19132);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a27da0
	if (cr6.eq) goto loc_82A27DA0;
	// bl 0x82e10e90
	ctx.lr = 0x82A27D9C;
	sub_82E10E90(ctx, base);
	// b 0x82a27e80
	goto loc_82A27E80;
loc_82A27DA0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,19132(r28)
	PPC_STORE_U32(ctx.r28.u32 + 19132, ctx.r11.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82A27DAC;
	sub_82E10E90(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r29,r10,19104
	ctx.r29.s64 = ctx.r10.s64 + 19104;
	// lwz r10,19096(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19096);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27dd4
	if (cr6.eq) goto loc_82A27DD4;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,-4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27DD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27DD4:
	// bl 0x82a2a630
	ctx.lr = 0x82A27DD8;
	sub_82A2A630(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r30,r11,-28512
	ctx.r30.s64 = ctx.r11.s64 + -28512;
	// stw r10,19132(r28)
	PPC_STORE_U32(ctx.r28.u32 + 19132, ctx.r10.u32);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A27DEC:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a27e00
	if (!cr6.eq) goto loc_82A27E00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a31850
	ctx.lr = 0x82A27E00;
	sub_82A31850(ctx, base);
loc_82A27E00:
	// addi r31,r31,196
	ctx.r31.s64 = ctx.r31.s64 + 196;
	// addi r11,r30,6272
	ctx.r11.s64 = ctx.r30.s64 + 6272;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a27dec
	if (cr6.lt) goto loc_82A27DEC;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r10,19132(r28)
	PPC_STORE_U32(ctx.r28.u32 + 19132, ctx.r10.u32);
	// lwz r10,19112(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19112);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27e38
	if (cr6.eq) goto loc_82A27E38;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,12(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27E38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27E38:
	// bl 0x82a21cd8
	ctx.lr = 0x82A27E3C;
	sub_82A21CD8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19120);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27e5c
	if (cr6.eq) goto loc_82A27E5C;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,20(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27E5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27E5C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,19132(r28)
	PPC_STORE_U32(ctx.r28.u32 + 19132, ctx.r10.u32);
	// beq cr6,0x82a27e80
	if (cr6.eq) goto loc_82A27E80;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27E80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27E80:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A27E88"))) PPC_WEAK_FUNC(sub_82A27E88);
PPC_FUNC_IMPL(__imp__sub_82A27E88) {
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
	ctx.lr = 0x82A27E90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a27eb4
	if (!cr6.eq) goto loc_82A27EB4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26924
	ctx.r3.s64 = ctx.r11.s64 + 26924;
	// bl 0x82a27530
	ctx.lr = 0x82A27EB0;
	sub_82A27530(ctx, base);
	// b 0x82a27f64
	goto loc_82A27F64;
loc_82A27EB4:
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a27ec8
	if (!cr6.eq) goto loc_82A27EC8;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82a27ee0
	goto loc_82A27EE0;
loc_82A27EC8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27EDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82A27EE0:
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82a27f60
	if (cr6.eq) goto loc_82A27F60;
	// lbz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a27f60
	if (!cr6.eq) goto loc_82A27F60;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne cr6,0x82a27f60
	if (!cr6.eq) goto loc_82A27F60;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82f4ad68
	ctx.lr = 0x82A27F08;
	sub_82F4AD68(ctx, base);
	// add r29,r3,r30
	ctx.r29.u64 = ctx.r3.u64 + ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29cf0
	ctx.lr = 0x82A27F14;
	sub_82A29CF0(ctx, base);
	// addi r11,r3,2047
	ctx.r11.s64 = ctx.r3.s64 + 2047;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// srawi r11,r11,11
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 11;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r30,r11,11,0,20
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// bl 0x82a29d10
	ctx.lr = 0x82A27F2C;
	sub_82A29D10(ctx, base);
	// addi r11,r3,2047
	ctx.r11.s64 = ctx.r3.s64 + 2047;
	// srawi r11,r11,11
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 11;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,11,0,20
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// subf. r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt 0x82a27f4c
	if (cr0.gt) goto loc_82A27F4C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82a27f5c
	goto loc_82A27F5C;
loc_82A27F4C:
	// subf r10,r30,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r30.s64;
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_82A27F5C:
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
loc_82A27F60:
	// stb r28,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r28.u8);
loc_82A27F64:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A27F6C"))) PPC_WEAK_FUNC(sub_82A27F6C);
PPC_FUNC_IMPL(__imp__sub_82A27F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A27F70"))) PPC_WEAK_FUNC(sub_82A27F70);
PPC_FUNC_IMPL(__imp__sub_82A27F70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A27F78;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a27f98
	if (!cr6.eq) goto loc_82A27F98;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,27048
	ctx.r3.s64 = ctx.r11.s64 + 27048;
	// bl 0x82a27530
	ctx.lr = 0x82A27F94;
	sub_82A27530(ctx, base);
	// b 0x82a28110
	goto loc_82A28110;
loc_82A27F98:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19144(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19144);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a27fb8
	if (cr6.eq) goto loc_82A27FB8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A27FB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A27FB8:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a27fcc
	if (!cr6.eq) goto loc_82A27FCC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27888
	ctx.lr = 0x82A27FCC;
	sub_82A27888(ctx, base);
loc_82A27FCC:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a27fe4
	if (cr6.eq) goto loc_82A27FE4;
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// bl 0x82a221c0
	ctx.lr = 0x82A27FE4;
	sub_82A221C0(ctx, base);
loc_82A27FE4:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a27ff8
	if (cr6.eq) goto loc_82A27FF8;
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// bl 0x82a29598
	ctx.lr = 0x82A27FF8;
	sub_82A29598(ctx, base);
loc_82A27FF8:
	// lwz r30,8(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a28020
	if (cr6.eq) goto loc_82A28020;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2aac8
	ctx.lr = 0x82A28018;
	sub_82A2AAC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2b830
	ctx.lr = 0x82A28020;
	sub_82A2B830(ctx, base);
loc_82A28020:
	// lwz r3,148(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a28034
	if (cr6.eq) goto loc_82A28034;
	// stw r29,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r29.u32);
	// bl 0x82a304c8
	ctx.lr = 0x82A28034;
	sub_82A304C8(ctx, base);
loc_82A28034:
	// bl 0x82e10e90
	ctx.lr = 0x82A28038;
	sub_82E10E90(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a28058
	if (cr6.eq) goto loc_82A28058;
	// stw r29,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A28058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A28058:
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82a280e4
	if (!cr0.gt) goto loc_82A280E4;
	// addi r30,r31,120
	ctx.r30.s64 = ctx.r31.s64 + 120;
loc_82A2806C:
	// lwz r3,-96(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a2808c
	if (cr6.eq) goto loc_82A2808C;
	// stw r29,-96(r30)
	PPC_STORE_U32(ctx.r30.u32 + -96, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2808C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2808C:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a280ac
	if (cr6.eq) goto loc_82A280AC;
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A280AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A280AC:
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a280cc
	if (cr6.eq) goto loc_82A280CC;
	// stw r29,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A280CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A280CC:
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2806c
	if (cr6.lt) goto loc_82A2806C;
loc_82A280E4:
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a280f8
	if (cr6.eq) goto loc_82A280F8;
	// stw r29,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r29.u32);
	// bl 0x82a2fbb0
	ctx.lr = 0x82A280F8;
	sub_82A2FBB0(ctx, base);
loc_82A280F8:
	// li r5,196
	ctx.r5.s64 = 196;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A28108;
	sub_82A0FBE0(ctx, base);
	// stb r29,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r29.u8);
	// bl 0x82e10e90
	ctx.lr = 0x82A28110;
	sub_82E10E90(ctx, base);
loc_82A28110:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28118"))) PPC_WEAK_FUNC(sub_82A28118);
PPC_FUNC_IMPL(__imp__sub_82A28118) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A28120;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// ble 0x82a2816c
	if (!cr0.gt) goto loc_82A2816C;
	// addi r28,r3,20
	ctx.r28.s64 = ctx.r3.s64 + 20;
loc_82A28144:
	// lwzu r3,4(r28)
	ea = 4 + ctx.r28.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A28158;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a28144
	if (cr6.lt) goto loc_82A28144;
loc_82A2816C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a295f8
	ctx.lr = 0x82A28178;
	sub_82A295F8(ctx, base);
	// stw r27,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r27.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29620
	ctx.lr = 0x82A28184;
	sub_82A29620(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stw r29,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r29.u32);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stb r29,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r29.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r29,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r29.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stb r9,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r9.u8);
	// stw r8,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r8.u32);
	// stw r29,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r29.u32);
	// lwz r11,-23064(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23064);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// stw r29,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r29.u32);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82a281d4
	if (!cr6.eq) goto loc_82A281D4;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a281dc
	goto loc_82A281DC;
loc_82A281D4:
	// lbz r11,109(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 109);
	// extsb r4,r11
	ctx.r4.s64 = ctx.r11.s8;
loc_82A281DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27e88
	ctx.lr = 0x82A281E4;
	sub_82A27E88(ctx, base);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a281f4
	if (cr6.eq) goto loc_82A281F4;
	// bl 0x82a2fbf8
	ctx.lr = 0x82A281F4;
	sub_82A2FBF8(ctx, base);
loc_82A281F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A281FC"))) PPC_WEAK_FUNC(sub_82A281FC);
PPC_FUNC_IMPL(__imp__sub_82A281FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A28200"))) PPC_WEAK_FUNC(sub_82A28200);
PPC_FUNC_IMPL(__imp__sub_82A28200) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82A28208;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lha r11,60(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 60));
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lha r10,62(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 62));
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// rlwinm r5,r11,11,0,20
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// rlwinm r4,r10,11,0,20
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0xFFFFF800;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// bl 0x82a2b1f0
	ctx.lr = 0x82A28238;
	sub_82A2B1F0(ctx, base);
	// lis r11,-31961
	ctx.r11.s64 = -2094596096;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r4,-26848(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -26848);
	// bl 0x82a2aaf8
	ctx.lr = 0x82A28248;
	sub_82A2AAF8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a2aac8
	ctx.lr = 0x82A28258;
	sub_82A2AAC8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2aa20
	ctx.lr = 0x82A28264;
	sub_82A2AA20(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2b520
	ctx.lr = 0x82A2826C;
	sub_82A2B520(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2b760
	ctx.lr = 0x82A28274;
	sub_82A2B760(ctx, base);
	// extsw r11,r27
	ctx.r11.s64 = ctx.r27.s32;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rldicr r7,r11,11,52
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u64, 11) & 0xFFFFFFFFFFFFF800;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a2b3b0
	ctx.lr = 0x82A28290;
	sub_82A2B3B0(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a2b418
	ctx.lr = 0x82A28298;
	sub_82A2B418(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82a28118
	ctx.lr = 0x82A282A4;
	sub_82A28118(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A282AC"))) PPC_WEAK_FUNC(sub_82A282AC);
PPC_FUNC_IMPL(__imp__sub_82A282AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A282B0"))) PPC_WEAK_FUNC(sub_82A282B0);
PPC_FUNC_IMPL(__imp__sub_82A282B0) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A282C8;
	sub_82A223A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27888
	ctx.lr = 0x82A282D0;
	sub_82A27888(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A282D4;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A282E8"))) PPC_WEAK_FUNC(sub_82A282E8);
PPC_FUNC_IMPL(__imp__sub_82A282E8) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28300;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a2831c
	if (!cr6.eq) goto loc_82A2831C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26372
	ctx.r3.s64 = ctx.r11.s64 + 26372;
	// bl 0x82a27530
	ctx.lr = 0x82A28314;
	sub_82A27530(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a28324
	goto loc_82A28324;
loc_82A2831C:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
loc_82A28324:
	// bl 0x82a223e0
	ctx.lr = 0x82A28328;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28340"))) PPC_WEAK_FUNC(sub_82A28340);
PPC_FUNC_IMPL(__imp__sub_82A28340) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A28348;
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
	// bl 0x82a223a0
	ctx.lr = 0x82A2835C;
	sub_82A223A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a279c8
	ctx.lr = 0x82A2836C;
	sub_82A279C8(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A28370;
	sub_82A223E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28378"))) PPC_WEAK_FUNC(sub_82A28378);
PPC_FUNC_IMPL(__imp__sub_82A28378) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28390;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a283ac
	if (!cr6.eq) goto loc_82A283AC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26468
	ctx.r3.s64 = ctx.r11.s64 + 26468;
	// bl 0x82a27530
	ctx.lr = 0x82A283A4;
	sub_82A27530(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a283d0
	goto loc_82A283D0;
loc_82A283AC:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82a283cc
	if (cr6.lt) goto loc_82A283CC;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29cd8
	ctx.lr = 0x82A283C4;
	sub_82A29CD8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a283d0
	goto loc_82A283D0;
loc_82A283CC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A283D0:
	// bl 0x82a223e0
	ctx.lr = 0x82A283D4;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A283EC"))) PPC_WEAK_FUNC(sub_82A283EC);
PPC_FUNC_IMPL(__imp__sub_82A283EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A283F0"))) PPC_WEAK_FUNC(sub_82A283F0);
PPC_FUNC_IMPL(__imp__sub_82A283F0) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28408;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a28424
	if (!cr6.eq) goto loc_82A28424;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26512
	ctx.r3.s64 = ctx.r11.s64 + 26512;
	// bl 0x82a27530
	ctx.lr = 0x82A2841C;
	sub_82A27530(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a28448
	goto loc_82A28448;
loc_82A28424:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82a28444
	if (cr6.lt) goto loc_82A28444;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29cb8
	ctx.lr = 0x82A2843C;
	sub_82A29CB8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a28448
	goto loc_82A28448;
loc_82A28444:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A28448:
	// bl 0x82a223e0
	ctx.lr = 0x82A2844C;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28464"))) PPC_WEAK_FUNC(sub_82A28464);
PPC_FUNC_IMPL(__imp__sub_82A28464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A28468"))) PPC_WEAK_FUNC(sub_82A28468);
PPC_FUNC_IMPL(__imp__sub_82A28468) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28480;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a2849c
	if (!cr6.eq) goto loc_82A2849C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26556
	ctx.r3.s64 = ctx.r11.s64 + 26556;
	// bl 0x82a27530
	ctx.lr = 0x82A28494;
	sub_82A27530(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a284c0
	goto loc_82A284C0;
loc_82A2849C:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82a284bc
	if (cr6.lt) goto loc_82A284BC;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29cc0
	ctx.lr = 0x82A284B4;
	sub_82A29CC0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82a284c0
	goto loc_82A284C0;
loc_82A284BC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82A284C0:
	// bl 0x82a223e0
	ctx.lr = 0x82A284C4;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A284DC"))) PPC_WEAK_FUNC(sub_82A284DC);
PPC_FUNC_IMPL(__imp__sub_82A284DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A284E0"))) PPC_WEAK_FUNC(sub_82A284E0);
PPC_FUNC_IMPL(__imp__sub_82A284E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A284E8;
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
	// bl 0x82a223a0
	ctx.lr = 0x82A284FC;
	sub_82A223A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27c50
	ctx.lr = 0x82A2850C;
	sub_82A27C50(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A28510;
	sub_82A223E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28518"))) PPC_WEAK_FUNC(sub_82A28518);
PPC_FUNC_IMPL(__imp__sub_82A28518) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28538;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a28550
	if (!cr6.eq) goto loc_82A28550;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26740
	ctx.r3.s64 = ctx.r11.s64 + 26740;
	// bl 0x82a27530
	ctx.lr = 0x82A2854C;
	sub_82A27530(ctx, base);
	// b 0x82a2855c
	goto loc_82A2855C;
loc_82A28550:
	// addi r11,r30,33
	ctx.r11.s64 = ctx.r30.s64 + 33;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r31,r11,r31
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r31.u32));
loc_82A2855C:
	// bl 0x82a223e0
	ctx.lr = 0x82A28560;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A2857C"))) PPC_WEAK_FUNC(sub_82A2857C);
PPC_FUNC_IMPL(__imp__sub_82A2857C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A28580"))) PPC_WEAK_FUNC(sub_82A28580);
PPC_FUNC_IMPL(__imp__sub_82A28580) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A285A0;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a285b8
	if (!cr6.eq) goto loc_82A285B8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26784
	ctx.r3.s64 = ctx.r11.s64 + 26784;
	// bl 0x82a27530
	ctx.lr = 0x82A285B4;
	sub_82A27530(ctx, base);
	// b 0x82a285ec
	goto loc_82A285EC;
loc_82A285B8:
	// lbz r11,169(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 169);
	// sth r30,64(r31)
	PPC_STORE_U16(ctx.r31.u32 + 64, ctx.r30.u16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a285d8
	if (!cr6.eq) goto loc_82A285D8;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29d18
	ctx.lr = 0x82A285D0;
	sub_82A29D18(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// b 0x82a285dc
	goto loc_82A285DC;
loc_82A285D8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82A285DC:
	// lha r10,64(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 64));
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a21e38
	ctx.lr = 0x82A285EC;
	sub_82A21E38(ctx, base);
loc_82A285EC:
	// bl 0x82a223e0
	ctx.lr = 0x82A285F0;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28608"))) PPC_WEAK_FUNC(sub_82A28608);
PPC_FUNC_IMPL(__imp__sub_82A28608) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28620;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a28638
	if (!cr6.eq) goto loc_82A28638;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26828
	ctx.r3.s64 = ctx.r11.s64 + 26828;
	// bl 0x82a27530
	ctx.lr = 0x82A28634;
	sub_82A27530(ctx, base);
	// b 0x82a2863c
	goto loc_82A2863C;
loc_82A28638:
	// lha r31,64(r31)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 64));
loc_82A2863C:
	// bl 0x82a223e0
	ctx.lr = 0x82A28640;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28658"))) PPC_WEAK_FUNC(sub_82A28658);
PPC_FUNC_IMPL(__imp__sub_82A28658) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A28674;
	sub_82A223A0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r30,r11,19080
	ctx.r30.s64 = ctx.r11.s64 + 19080;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,2048
	ctx.r4.s64 = 2048;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a309f0
	ctx.lr = 0x82A28698;
	sub_82A309F0(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 & ctx.r30.u64;
	// bl 0x82a223e0
	ctx.lr = 0x82A286AC;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82A286C8"))) PPC_WEAK_FUNC(sub_82A286C8);
PPC_FUNC_IMPL(__imp__sub_82A286C8) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A286E0;
	sub_82A223A0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stw r31,19136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 19136, ctx.r31.u32);
	// stw r31,19140(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19140, ctx.r31.u32);
	// bl 0x82a223e0
	ctx.lr = 0x82A286F4;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28708"))) PPC_WEAK_FUNC(sub_82A28708);
PPC_FUNC_IMPL(__imp__sub_82A28708) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28728;
	sub_82A223A0(ctx, base);
	// stb r30,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r30.u8);
	// bl 0x82a223e0
	ctx.lr = 0x82A28730;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28748"))) PPC_WEAK_FUNC(sub_82A28748);
PPC_FUNC_IMPL(__imp__sub_82A28748) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28758;
	sub_82A223A0(ctx, base);
	// bl 0x82a27d78
	ctx.lr = 0x82A2875C;
	sub_82A27D78(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A28760;
	sub_82A223E0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A28770"))) PPC_WEAK_FUNC(sub_82A28770);
PPC_FUNC_IMPL(__imp__sub_82A28770) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28788;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a287a4
	if (!cr6.eq) goto loc_82A287A4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26880
	ctx.r3.s64 = ctx.r11.s64 + 26880;
	// bl 0x82a27530
	ctx.lr = 0x82A2879C;
	sub_82A27530(ctx, base);
	// li r31,-1
	ctx.r31.s64 = -1;
	// b 0x82a287a8
	goto loc_82A287A8;
loc_82A287A4:
	// lha r31,96(r31)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 96));
loc_82A287A8:
	// bl 0x82a223e0
	ctx.lr = 0x82A287AC;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A287C4"))) PPC_WEAK_FUNC(sub_82A287C4);
PPC_FUNC_IMPL(__imp__sub_82A287C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A287C8"))) PPC_WEAK_FUNC(sub_82A287C8);
PPC_FUNC_IMPL(__imp__sub_82A287C8) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A287E8;
	sub_82A223A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82a22000
	ctx.lr = 0x82A287F4;
	sub_82A22000(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A287F8;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28810"))) PPC_WEAK_FUNC(sub_82A28810);
PPC_FUNC_IMPL(__imp__sub_82A28810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A28818;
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
	// bl 0x82a223a0
	ctx.lr = 0x82A2882C;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a28844
	if (!cr6.eq) goto loc_82A28844;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,26968
	ctx.r3.s64 = ctx.r11.s64 + 26968;
	// bl 0x82a27530
	ctx.lr = 0x82A28840;
	sub_82A27530(ctx, base);
	// b 0x82a28854
	goto loc_82A28854;
loc_82A28844:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a21d68
	ctx.lr = 0x82A28854;
	sub_82A21D68(ctx, base);
loc_82A28854:
	// bl 0x82a223e0
	ctx.lr = 0x82A28858;
	sub_82A223E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28860"))) PPC_WEAK_FUNC(sub_82A28860);
PPC_FUNC_IMPL(__imp__sub_82A28860) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A28868;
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
	// bl 0x82a223a0
	ctx.lr = 0x82A2887C;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a28894
	if (!cr6.eq) goto loc_82A28894;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,27008
	ctx.r3.s64 = ctx.r11.s64 + 27008;
	// bl 0x82a27530
	ctx.lr = 0x82A28890;
	sub_82A27530(ctx, base);
	// b 0x82a288a4
	goto loc_82A288A4;
loc_82A28894:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a21e00
	ctx.lr = 0x82A288A4;
	sub_82A21E00(ctx, base);
loc_82A288A4:
	// bl 0x82a223e0
	ctx.lr = 0x82A288A8;
	sub_82A223E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A288B0"))) PPC_WEAK_FUNC(sub_82A288B0);
PPC_FUNC_IMPL(__imp__sub_82A288B0) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A288C8;
	sub_82A223A0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29618
	ctx.lr = 0x82A288D0;
	sub_82A29618(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A288D4;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A288E8"))) PPC_WEAK_FUNC(sub_82A288E8);
PPC_FUNC_IMPL(__imp__sub_82A288E8) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28908;
	sub_82A223A0(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stb r31,152(r30)
	PPC_STORE_U8(ctx.r30.u32 + 152, ctx.r31.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a28920
	if (cr6.eq) goto loc_82A28920;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a29c78
	ctx.lr = 0x82A28920;
	sub_82A29C78(ctx, base);
loc_82A28920:
	// bl 0x82a223e0
	ctx.lr = 0x82A28924;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A2893C"))) PPC_WEAK_FUNC(sub_82A2893C);
PPC_FUNC_IMPL(__imp__sub_82A2893C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A28940"))) PPC_WEAK_FUNC(sub_82A28940);
PPC_FUNC_IMPL(__imp__sub_82A28940) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A28948;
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
	// bl 0x82a223a0
	ctx.lr = 0x82A2895C;
	sub_82A223A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a29c90
	ctx.lr = 0x82A2896C;
	sub_82A29C90(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A28970;
	sub_82A223E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28978"))) PPC_WEAK_FUNC(sub_82A28978);
PPC_FUNC_IMPL(__imp__sub_82A28978) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28998;
	sub_82A223A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a29c88
	ctx.lr = 0x82A289A4;
	sub_82A29C88(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A289A8;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A289C0"))) PPC_WEAK_FUNC(sub_82A289C0);
PPC_FUNC_IMPL(__imp__sub_82A289C0) {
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
	ctx.lr = 0x82A289C8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,63
	ctx.r11.s64 = ctx.r4.s64 + 63;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r29,r11,0,0,25
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFC0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// subf r11,r29,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r29.s64;
	// add r28,r11,r5
	ctx.r28.u64 = ctx.r11.u64 + ctx.r5.u64;
	// ble cr6,0x82a28c78
	if (!cr6.gt) goto loc_82A28C78;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82a28c78
	if (cr6.eq) goto loc_82A28C78;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82a28c78
	if (cr6.lt) goto loc_82A28C78;
	// lis r10,-31863
	ctx.r10.s64 = -2088173568;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r10,r10,-28512
	ctx.r10.s64 = ctx.r10.s64 + -28512;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_82A28A0C:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82a28a2c
	if (cr0.eq) goto loc_82A28A2C;
	// addi r9,r9,196
	ctx.r9.s64 = ctx.r9.s64 + 196;
	// addi r8,r10,6272
	ctx.r8.s64 = ctx.r10.s64 + 6272;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a28a0c
	if (cr6.lt) goto loc_82A28A0C;
loc_82A28A2C:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// bne cr6,0x82a28a40
	if (!cr6.eq) goto loc_82A28A40;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,27260
	ctx.r3.s64 = ctx.r11.s64 + 27260;
	// b 0x82a28c80
	goto loc_82A28C80;
loc_82A28A40:
	// mulli r11,r11,196
	ctx.r11.s64 = ctx.r11.s64 * 196;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r5,196
	ctx.r5.s64 = 196;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A28A58;
	sub_82A0FBE0(ctx, base);
	// mulli r11,r30,16576
	ctx.r11.s64 = ctx.r30.s64 * 16576;
	// stb r30,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r30.u8);
	// subf r10,r11,r28
	ctx.r10.s64 = ctx.r28.s64 - ctx.r11.s64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r10,r10,-292
	ctx.r10.s64 = ctx.r10.s64 + -292;
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// srawi r11,r10,11
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 11;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm. r4,r11,11,0,20
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r4.u32);
	// bge 0x82a28a90
	if (!cr0.lt) goto loc_82A28A90;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,27212
	ctx.r3.s64 = ctx.r11.s64 + 27212;
	// b 0x82a28c80
	goto loc_82A28C80;
loc_82A28A90:
	// li r10,36
	ctx.r10.s64 = 36;
	// stw r29,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r29.u32);
	// add r11,r4,r3
	ctx.r11.u64 = ctx.r4.u64 + ctx.r3.u64;
	// stw r27,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r27.u32);
	// stw r10,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r10.u32);
	// li r9,8192
	ctx.r9.s64 = 8192;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// li r10,8288
	ctx.r10.s64 = 8288;
	// stw r9,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r9.u32);
	// stw r11,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r10,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r10.u32);
	// bl 0x82a2cde8
	ctx.lr = 0x82A28AC4;
	sub_82A2CDE8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// bne 0x82a28adc
	if (!cr0.eq) goto loc_82A28ADC;
loc_82A28AD0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27f70
	ctx.lr = 0x82A28AD8;
	sub_82A27F70(ctx, base);
	// b 0x82a28c84
	goto loc_82A28C84;
loc_82A28ADC:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a2b360
	ctx.lr = 0x82A28AE4;
	sub_82A2B360(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// beq 0x82a28ad0
	if (cr0.eq) goto loc_82A28AD0;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82a28b44
	if (!cr6.gt) goto loc_82A28B44;
	// addi r28,r31,24
	ctx.r28.s64 = ctx.r31.s64 + 24;
loc_82A28B00:
	// lwz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// lwz r8,48(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// mullw r10,r9,r29
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r29.s32);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwinm r4,r8,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r9,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82a2cde8
	ctx.lr = 0x82A28B28;
	sub_82A2CDE8(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a28ad0
	if (cr0.eq) goto loc_82A28AD0;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r30.s32, xer);
	// blt cr6,0x82a28b00
	if (cr6.lt) goto loc_82A28B00;
loc_82A28B44:
	// addi r29,r31,24
	ctx.r29.s64 = ctx.r31.s64 + 24;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82a29e00
	ctx.lr = 0x82A28B58;
	sub_82A29E00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// beq 0x82a28ad0
	if (cr0.eq) goto loc_82A28AD0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a21ac8
	ctx.lr = 0x82A28B70;
	sub_82A21AC8(ctx, base);
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a28ad0
	if (cr0.eq) goto loc_82A28AD0;
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x82a30058
	ctx.lr = 0x82A28B84;
	sub_82A30058(ctx, base);
	// stw r3,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a28ad0
	if (cr0.eq) goto loc_82A28AD0;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82a30098
	ctx.lr = 0x82A28B98;
	sub_82A30098(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A28B9C;
	sub_82E10E90(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// sth r27,64(r31)
	PPC_STORE_U16(ctx.r31.u32 + 64, ctx.r27.u16);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lfs f0,26872(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26872);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,19136(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19136);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// srawi r11,r11,11
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 11;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// sth r11,60(r31)
	PPC_STORE_U16(ctx.r31.u32 + 60, ctx.r11.u16);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// sth r11,62(r31)
	PPC_STORE_U16(ctx.r31.u32 + 62, ctx.r11.u16);
	// ble cr6,0x82a28c14
	if (!cr6.gt) goto loc_82A28C14;
	// addi r11,r31,66
	ctx.r11.s64 = ctx.r31.s64 + 66;
	// li r10,-128
	ctx.r10.s64 = -128;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82a28c14
	if (cr0.eq) goto loc_82A28C14;
	// mtctr r30
	ctr.u64 = ctx.r30.u64;
loc_82A28C0C:
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82a28c0c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A28C0C;
loc_82A28C14:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r30,1
	ctx.r30.s64 = 1;
	// sth r27,70(r31)
	PPC_STORE_U16(ctx.r31.u32 + 70, ctx.r27.u16);
	// stb r30,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r30.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,109(r31)
	PPC_STORE_U8(ctx.r31.u32 + 109, ctx.r30.u8);
	// stw r27,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r27.u32);
	// stw r27,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// stw r27,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r27.u32);
	// sth r27,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r27.u16);
	// stw r27,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r27.u32);
	// sth r27,104(r31)
	PPC_STORE_U16(ctx.r31.u32 + 104, ctx.r27.u16);
	// sth r27,106(r31)
	PPC_STORE_U16(ctx.r31.u32 + 106, ctx.r27.u16);
	// stb r30,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r30.u8);
	// stb r27,114(r31)
	PPC_STORE_U8(ctx.r31.u32 + 114, ctx.r27.u8);
	// stw r27,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r27.u32);
	// stb r27,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r27.u8);
	// beq cr6,0x82a28c64
	if (cr6.eq) goto loc_82A28C64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a29c78
	ctx.lr = 0x82A28C64;
	sub_82A29C78(ctx, base);
loc_82A28C64:
	// stb r30,169(r31)
	PPC_STORE_U8(ctx.r31.u32 + 169, ctx.r30.u8);
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// bl 0x82e10e90
	ctx.lr = 0x82A28C70;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x82a28c88
	goto loc_82A28C88;
loc_82A28C78:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,27172
	ctx.r3.s64 = ctx.r11.s64 + 27172;
loc_82A28C80:
	// bl 0x82a27530
	ctx.lr = 0x82A28C84;
	sub_82A27530(ctx, base);
loc_82A28C84:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A28C88:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28C90"))) PPC_WEAK_FUNC(sub_82A28C90);
PPC_FUNC_IMPL(__imp__sub_82A28C90) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28CA8;
	sub_82A223A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27f70
	ctx.lr = 0x82A28CB0;
	sub_82A27F70(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A28CB4;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28CC8"))) PPC_WEAK_FUNC(sub_82A28CC8);
PPC_FUNC_IMPL(__imp__sub_82A28CC8) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28CE0;
	sub_82A223A0(ctx, base);
	// lis r11,-31863
	ctx.r11.s64 = -2088173568;
	// addi r30,r11,-28512
	ctx.r30.s64 = ctx.r11.s64 + -28512;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A28CEC:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a28d00
	if (!cr6.eq) goto loc_82A28D00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27f70
	ctx.lr = 0x82A28D00;
	sub_82A27F70(ctx, base);
loc_82A28D00:
	// addi r31,r31,196
	ctx.r31.s64 = ctx.r31.s64 + 196;
	// addi r11,r30,6272
	ctx.r11.s64 = ctx.r30.s64 + 6272;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a28cec
	if (cr6.lt) goto loc_82A28CEC;
	// bl 0x82a223e0
	ctx.lr = 0x82A28D14;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28D2C"))) PPC_WEAK_FUNC(sub_82A28D2C);
PPC_FUNC_IMPL(__imp__sub_82A28D2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A28D30"))) PPC_WEAK_FUNC(sub_82A28D30);
PPC_FUNC_IMPL(__imp__sub_82A28D30) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28D50;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82a28da4
	if (cr6.eq) goto loc_82A28DA4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82a28da4
	if (cr6.eq) goto loc_82A28DA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a27888
	ctx.lr = 0x82A28D68;
	sub_82A27888(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A28D6C;
	sub_82E10E90(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a28118
	ctx.lr = 0x82A28D80;
	sub_82A28118(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r11.u8);
	// beq cr6,0x82a28d9c
	if (cr6.eq) goto loc_82A28D9C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a29c78
	ctx.lr = 0x82A28D9C;
	sub_82A29C78(ctx, base);
loc_82A28D9C:
	// bl 0x82e10e90
	ctx.lr = 0x82A28DA0;
	sub_82E10E90(ctx, base);
	// b 0x82a28db0
	goto loc_82A28DB0;
loc_82A28DA4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,27088
	ctx.r3.s64 = ctx.r11.s64 + 27088;
	// bl 0x82a27530
	ctx.lr = 0x82A28DB0;
	sub_82A27530(ctx, base);
loc_82A28DB0:
	// bl 0x82a223e0
	ctx.lr = 0x82A28DB4;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28DCC"))) PPC_WEAK_FUNC(sub_82A28DCC);
PPC_FUNC_IMPL(__imp__sub_82A28DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A28DD0"))) PPC_WEAK_FUNC(sub_82A28DD0);
PPC_FUNC_IMPL(__imp__sub_82A28DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A28DD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A28DE8;
	sub_82A223A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82a28e00
	if (!cr6.eq) goto loc_82A28E00;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,27128
	ctx.r3.s64 = ctx.r11.s64 + 27128;
	// bl 0x82a27530
	ctx.lr = 0x82A28DFC;
	sub_82A27530(ctx, base);
	// b 0x82a28e7c
	goto loc_82A28E7C;
loc_82A28E00:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,19140(r11)
	PPC_STORE_U32(ctx.r11.u32 + 19140, ctx.r30.u32);
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82f3bcb8
	ctx.lr = 0x82A28E18;
	sub_82F3BCB8(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82a28e7c
	if (!cr6.eq) goto loc_82A28E7C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a29cb8
	ctx.lr = 0x82A28E28;
	sub_82A29CB8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a29ce0
	ctx.lr = 0x82A28E34;
	sub_82A29CE0(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// divw r11,r29,r11
	ctx.r11.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// bgt 0x82a28e50
	if (cr0.gt) goto loc_82A28E50;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
loc_82A28E50:
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a29cd0
	ctx.lr = 0x82A28E5C;
	sub_82A29CD0(ctx, base);
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// mullw r4,r10,r11
	ctx.r4.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// stw r4,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r4.u32);
	// bl 0x82a29608
	ctx.lr = 0x82A28E7C;
	sub_82A29608(ctx, base);
loc_82A28E7C:
	// bl 0x82a223e0
	ctx.lr = 0x82A28E80;
	sub_82A223E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28E88"))) PPC_WEAK_FUNC(sub_82A28E88);
PPC_FUNC_IMPL(__imp__sub_82A28E88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82A28E90;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A28EA0;
	sub_82A223A0(ctx, base);
	// lbz r11,114(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 114);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82a28eb4
	if (!cr0.eq) goto loc_82A28EB4;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82a28f54
	goto loc_82A28F54;
loc_82A28EB4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82f0bd18
	ctx.lr = 0x82A28EC0;
	sub_82F0BD18(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a223a0
	ctx.lr = 0x82A28EC8;
	sub_82A223A0(ctx, base);
	// bl 0x82a27d78
	ctx.lr = 0x82A28ECC;
	sub_82A27D78(ctx, base);
	// bl 0x82a223e0
	ctx.lr = 0x82A28ED0;
	sub_82A223E0(ctx, base);
	// lis r28,-31946
	ctx.r28.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,19128(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 19128);
	// stw r11,19128(r28)
	PPC_STORE_U32(ctx.r28.u32 + 19128, ctx.r11.u32);
	// bl 0x82a279c8
	ctx.lr = 0x82A28EF0;
	sub_82A279C8(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lwa r8,84(r1)
	ctx.r8.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 84));
	// li r10,156
	ctx.r10.s64 = 156;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// stw r29,19128(r28)
	PPC_STORE_U32(ctx.r28.u32 + 19128, ctx.r29.u32);
	// lwa r11,29540(r11)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 29540));
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lwa r11,80(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 80));
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r8,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fdivs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.f0.u32);
	// lwz r11,-23064(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -23064);
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
loc_82A28F54:
	// bl 0x82a223e0
	ctx.lr = 0x82A28F58;
	sub_82A223E0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28F64"))) PPC_WEAK_FUNC(sub_82A28F64);
PPC_FUNC_IMPL(__imp__sub_82A28F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A28F68"))) PPC_WEAK_FUNC(sub_82A28F68);
PPC_FUNC_IMPL(__imp__sub_82A28F68) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A28F70;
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28F84;
	sub_82A223A0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a289c0
	ctx.lr = 0x82A28F94;
	sub_82A289C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a223e0
	ctx.lr = 0x82A28F9C;
	sub_82A223E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A28FA8"))) PPC_WEAK_FUNC(sub_82A28FA8);
PPC_FUNC_IMPL(__imp__sub_82A28FA8) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A28FC8;
	sub_82A223A0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a289c0
	ctx.lr = 0x82A28FD8;
	sub_82A289C0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a223e0
	ctx.lr = 0x82A28FE0;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A28FFC"))) PPC_WEAK_FUNC(sub_82A28FFC);
PPC_FUNC_IMPL(__imp__sub_82A28FFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29000"))) PPC_WEAK_FUNC(sub_82A29000);
PPC_FUNC_IMPL(__imp__sub_82A29000) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A29014;
	sub_82A223A0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r31,r10,19184
	ctx.r31.s64 = ctx.r10.s64 + 19184;
	// lwz r10,19176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19176);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a2903c
	if (cr6.eq) goto loc_82A2903C;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2903C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2903C:
	// bl 0x82a301f0
	ctx.lr = 0x82A29040;
	sub_82A301F0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a2905c
	if (cr6.eq) goto loc_82A2905C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2905C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2905C:
	// bl 0x82a223e0
	ctx.lr = 0x82A29060;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A29074"))) PPC_WEAK_FUNC(sub_82A29074);
PPC_FUNC_IMPL(__imp__sub_82A29074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29078"))) PPC_WEAK_FUNC(sub_82A29078);
PPC_FUNC_IMPL(__imp__sub_82A29078) {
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
	// bl 0x82a223a0
	ctx.lr = 0x82A29090;
	sub_82A223A0(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A29094;
	sub_82E10E90(ctx, base);
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r11,19192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19192);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a290ac
	if (cr6.eq) goto loc_82A290AC;
	// bl 0x82e10e90
	ctx.lr = 0x82A290A8;
	sub_82E10E90(ctx, base);
	// b 0x82a2914c
	goto loc_82A2914C;
loc_82A290AC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,19192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19192, ctx.r11.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82A290B8;
	sub_82E10E90(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r30,r10,19208
	ctx.r30.s64 = ctx.r10.s64 + 19208;
	// lwz r10,19200(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19200);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a290e0
	if (cr6.eq) goto loc_82A290E0;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A290E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A290E0:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,19192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19192, ctx.r11.u32);
	// bl 0x82a2b1c8
	ctx.lr = 0x82A290EC;
	sub_82A2B1C8(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,19192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19192, ctx.r11.u32);
	// bl 0x82a2b5b0
	ctx.lr = 0x82A290F8;
	sub_82A2B5B0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,19192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19192, ctx.r11.u32);
	// bl 0x82a1e320
	ctx.lr = 0x82A29104;
	sub_82A1E320(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,19192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19192, ctx.r11.u32);
	// bl 0x82a2b5b0
	ctx.lr = 0x82A29110;
	sub_82A2B5B0(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,19192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19192, ctx.r11.u32);
	// bl 0x82a2b1c8
	ctx.lr = 0x82A2911C;
	sub_82A2B1C8(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,19192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19192, ctx.r11.u32);
	// bl 0x82a2a798
	ctx.lr = 0x82A29128;
	sub_82A2A798(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r10,19192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19192, ctx.r10.u32);
	// beq cr6,0x82a2914c
	if (cr6.eq) goto loc_82A2914C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2914C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2914C:
	// bl 0x82a223e0
	ctx.lr = 0x82A29150;
	sub_82A223E0(ctx, base);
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

__attribute__((alias("__imp__sub_82A29168"))) PPC_WEAK_FUNC(sub_82A29168);
PPC_FUNC_IMPL(__imp__sub_82A29168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a2918c
	if (!cr6.eq) goto loc_82A2918C;
	// lis r9,-31946
	ctx.r9.s64 = -2093613056;
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,19216(r9)
	PPC_STORE_U32(ctx.r9.u32 + 19216, ctx.r11.u32);
	// stw r10,19220(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19220, ctx.r10.u32);
	// blr 
	return;
loc_82A2918C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// stw r3,19216(r11)
	PPC_STORE_U32(ctx.r11.u32 + 19216, ctx.r3.u32);
	// stw r4,19220(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19220, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A291A0"))) PPC_WEAK_FUNC(sub_82A291A0);
PPC_FUNC_IMPL(__imp__sub_82A291A0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,29280
	ctx.r31.s64 = ctx.r11.s64 + 29280;
	// addi r11,r1,136
	ctx.r11.s64 = ctx.r1.s64 + 136;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,256
	ctx.r4.s64 = 256;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a2dac0
	ctx.lr = 0x82A291F8;
	sub_82A2DAC0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r10,19216(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19216);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a29220
	if (cr6.eq) goto loc_82A29220;
	// lwz r11,19216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19216);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,19220(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29220;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A29220:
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

__attribute__((alias("__imp__sub_82A29234"))) PPC_WEAK_FUNC(sub_82A29234);
PPC_FUNC_IMPL(__imp__sub_82A29234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29238"))) PPC_WEAK_FUNC(sub_82A29238);
PPC_FUNC_IMPL(__imp__sub_82A29238) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,27376
	ctx.r11.s64 = ctx.r11.s64 + 27376;
	// stw r11,19224(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19224, ctx.r11.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82A29260;
	sub_82E10E90(ctx, base);
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r11,19228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19228);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2929c
	if (!cr6.eq) goto loc_82A2929C;
	// bl 0x82a222c0
	ctx.lr = 0x82A29274;
	sub_82A222C0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lis r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-7072
	ctx.r3.s64 = ctx.r11.s64 + -7072;
	// ori r5,r5,36352
	ctx.r5.u64 = ctx.r5.u64 | 36352;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2928C;
	sub_82A0FBE0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a29168
	ctx.lr = 0x82A29298;
	sub_82A29168(ctx, base);
	// lwz r11,19228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19228);
loc_82A2929C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,19228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19228, ctx.r11.u32);
	// bl 0x82e10e90
	ctx.lr = 0x82A292AC;
	sub_82E10E90(ctx, base);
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

__attribute__((alias("__imp__sub_82A292C0"))) PPC_WEAK_FUNC(sub_82A292C0);
PPC_FUNC_IMPL(__imp__sub_82A292C0) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,19228(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19228);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,19228(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19228, ctx.r11.u32);
	// bne 0x82a29340
	if (!cr0.eq) goto loc_82A29340;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// addi r30,r11,-7072
	ctx.r30.s64 = ctx.r11.s64 + -7072;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A292F4:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a29308
	if (!cr6.eq) goto loc_82A29308;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a304c8
	ctx.lr = 0x82A29308;
	sub_82A304C8(ctx, base);
loc_82A29308:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,568
	ctx.r31.s64 = ctx.r31.s64 + 568;
	// addi r11,r11,-29184
	ctx.r11.s64 = ctx.r11.s64 + -29184;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a292f4
	if (cr6.lt) goto loc_82A292F4;
	// lis r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r5,r5,36352
	ctx.r5.u64 = ctx.r5.u64 | 36352;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A29330;
	sub_82A0FBE0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a29168
	ctx.lr = 0x82A2933C;
	sub_82A29168(ctx, base);
	// bl 0x82a22338
	ctx.lr = 0x82A29340;
	sub_82A22338(ctx, base);
loc_82A29340:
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

__attribute__((alias("__imp__sub_82A29358"))) PPC_WEAK_FUNC(sub_82A29358);
PPC_FUNC_IMPL(__imp__sub_82A29358) {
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
	// lis r30,-31946
	ctx.r30.s64 = -2093613056;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r11,r11,27528
	ctx.r11.s64 = ctx.r11.s64 + 27528;
	// lwz r31,19236(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 19236);
	// stw r11,19232(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19232, ctx.r11.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x82a29420
	if (!cr6.eq) goto loc_82A29420;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,832
	ctx.r5.s64 = 832;
	// addi r3,r11,-7904
	ctx.r3.s64 = ctx.r11.s64 + -7904;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A293A0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r3,r11,-8928
	ctx.r3.s64 = ctx.r11.s64 + -8928;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A293B4;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r3,r11,-9280
	ctx.r3.s64 = ctx.r11.s64 + -9280;
	// li r4,255
	ctx.r4.s64 = 255;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A293C8;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r11,-8992
	ctx.r3.s64 = ctx.r11.s64 + -8992;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A293DC;
	sub_82A0FBE0(ctx, base);
	// lis r8,-31864
	ctx.r8.s64 = -2088239104;
	// lis r7,-31864
	ctx.r7.s64 = -2088239104;
	// lis r6,-31864
	ctx.r6.s64 = -2088239104;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,-9024(r8)
	PPC_STORE_U32(ctx.r8.u32 + -9024, ctx.r11.u32);
	// stw r10,-9020(r7)
	PPC_STORE_U32(ctx.r7.u32 + -9020, ctx.r10.u32);
	// lis r8,-31864
	ctx.r8.s64 = -2088239104;
	// stw r9,-8956(r6)
	PPC_STORE_U32(ctx.r6.u32 + -8956, ctx.r9.u32);
	// lis r7,-31864
	ctx.r7.s64 = -2088239104;
	// lis r6,-31864
	ctx.r6.s64 = -2088239104;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,-8960(r8)
	PPC_STORE_U32(ctx.r8.u32 + -8960, ctx.r11.u32);
	// stw r10,-9312(r7)
	PPC_STORE_U32(ctx.r7.u32 + -9312, ctx.r10.u32);
	// stw r9,-9308(r6)
	PPC_STORE_U32(ctx.r6.u32 + -9308, ctx.r9.u32);
loc_82A29420:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// stw r11,19236(r30)
	PPC_STORE_U32(ctx.r30.u32 + 19236, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A29440"))) PPC_WEAK_FUNC(sub_82A29440);
PPC_FUNC_IMPL(__imp__sub_82A29440) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,19236(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19236);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,19236(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19236, ctx.r11.u32);
	// bne 0x82a294f8
	if (!cr0.eq) goto loc_82A294F8;
	// bl 0x82a1ed88
	ctx.lr = 0x82A29464;
	sub_82A1ED88(ctx, base);
	// lis r8,-31864
	ctx.r8.s64 = -2088239104;
	// lis r7,-31864
	ctx.r7.s64 = -2088239104;
	// lis r6,-31864
	ctx.r6.s64 = -2088239104;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,-9308(r8)
	PPC_STORE_U32(ctx.r8.u32 + -9308, ctx.r11.u32);
	// lis r8,-31864
	ctx.r8.s64 = -2088239104;
	// stw r10,-9312(r7)
	PPC_STORE_U32(ctx.r7.u32 + -9312, ctx.r10.u32);
	// lis r7,-31864
	ctx.r7.s64 = -2088239104;
	// stw r9,-8960(r6)
	PPC_STORE_U32(ctx.r6.u32 + -8960, ctx.r9.u32);
	// lis r6,-31864
	ctx.r6.s64 = -2088239104;
	// lis r5,-31864
	ctx.r5.s64 = -2088239104;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r3,r5,-8992
	ctx.r3.s64 = ctx.r5.s64 + -8992;
	// stw r11,-8956(r8)
	PPC_STORE_U32(ctx.r8.u32 + -8956, ctx.r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r10,-9020(r7)
	PPC_STORE_U32(ctx.r7.u32 + -9020, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,-9024(r6)
	PPC_STORE_U32(ctx.r6.u32 + -9024, ctx.r9.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82A294BC;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r3,r11,-9280
	ctx.r3.s64 = ctx.r11.s64 + -9280;
	// li r4,255
	ctx.r4.s64 = 255;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A294D0;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r3,r11,-8928
	ctx.r3.s64 = ctx.r11.s64 + -8928;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A294E4;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,832
	ctx.r5.s64 = 832;
	// addi r3,r11,-7904
	ctx.r3.s64 = ctx.r11.s64 + -7904;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A294F8;
	sub_82A0FBE0(ctx, base);
loc_82A294F8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A29508"))) PPC_WEAK_FUNC(sub_82A29508);
PPC_FUNC_IMPL(__imp__sub_82A29508) {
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
	// lis r31,-31946
	ctx.r31.s64 = -2093613056;
	// lwz r11,19240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a29540
	if (!cr6.eq) goto loc_82A29540;
	// bl 0x82a31a60
	ctx.lr = 0x82A2952C;
	sub_82A31A60(ctx, base);
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,5760
	ctx.r5.s64 = 5760;
	// addi r3,r11,-15072
	ctx.r3.s64 = ctx.r11.s64 + -15072;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A29540;
	sub_82A0FBE0(ctx, base);
loc_82A29540:
	// lwz r11,19240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 19240);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,19240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 19240, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82A29560"))) PPC_WEAK_FUNC(sub_82A29560);
PPC_FUNC_IMPL(__imp__sub_82A29560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,19240(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19240);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,19240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19240, ctx.r11.u32);
	// lwz r11,19240(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,5760
	ctx.r5.s64 = 5760;
	// addi r3,r11,-15072
	ctx.r3.s64 = ctx.r11.s64 + -15072;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29590"))) PPC_WEAK_FUNC(sub_82A29590);
PPC_FUNC_IMPL(__imp__sub_82A29590) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A29594"))) PPC_WEAK_FUNC(sub_82A29594);
PPC_FUNC_IMPL(__imp__sub_82A29594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29598"))) PPC_WEAK_FUNC(sub_82A29598);
PPC_FUNC_IMPL(__imp__sub_82A29598) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a295e4
	if (cr6.eq) goto loc_82A295E4;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82a295cc
	if (cr6.eq) goto loc_82A295CC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a31b00
	ctx.lr = 0x82A295CC;
	sub_82A31B00(ctx, base);
loc_82A295CC:
	// bl 0x82e10e90
	ctx.lr = 0x82A295D0;
	sub_82E10E90(ctx, base);
	// li r5,180
	ctx.r5.s64 = 180;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A295E0;
	sub_82A0FBE0(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A295E4;
	sub_82E10E90(ctx, base);
loc_82A295E4:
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

__attribute__((alias("__imp__sub_82A295F8"))) PPC_WEAK_FUNC(sub_82A295F8);
PPC_FUNC_IMPL(__imp__sub_82A295F8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a329b8
	sub_82A329B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29604"))) PPC_WEAK_FUNC(sub_82A29604);
PPC_FUNC_IMPL(__imp__sub_82A29604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29608"))) PPC_WEAK_FUNC(sub_82A29608);
PPC_FUNC_IMPL(__imp__sub_82A29608) {
	PPC_FUNC_PROLOGUE();
	// stw r4,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r4.u32);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a329d8
	sub_82A329D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29614"))) PPC_WEAK_FUNC(sub_82A29614);
PPC_FUNC_IMPL(__imp__sub_82A29614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29618"))) PPC_WEAK_FUNC(sub_82A29618);
PPC_FUNC_IMPL(__imp__sub_82A29618) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a32a58
	sub_82A32A58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29620"))) PPC_WEAK_FUNC(sub_82A29620);
PPC_FUNC_IMPL(__imp__sub_82A29620) {
	PPC_FUNC_PROLOGUE();
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r11,160(r3)
	PPC_STORE_U32(ctx.r3.u32 + 160, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// stw r9,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r9.u32);
	// stw r11,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stw r11,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r11.u32);
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
	// stw r11,168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 168, ctx.r11.u32);
	// stw r11,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r11.u32);
	// stb r8,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A29668"))) PPC_WEAK_FUNC(sub_82A29668);
PPC_FUNC_IMPL(__imp__sub_82A29668) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82a31fc0
	ctx.lr = 0x82A29684;
	sub_82A31FC0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82A296A0"))) PPC_WEAK_FUNC(sub_82A296A0);
PPC_FUNC_IMPL(__imp__sub_82A296A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82A296A8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lis r5,0
	ctx.r5.s64 = 0;
	// lwz r31,4(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,51200
	ctx.r5.u64 = ctx.r5.u64 | 51200;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A296DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bgt cr6,0x82a29708
	if (cr6.gt) goto loc_82A29708;
loc_82A296E8:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29704;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a29940
	goto loc_82A29940;
loc_82A29708:
	// lhz r11,154(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 154);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82a29754
	if (!cr0.eq) goto loc_82A29754;
	// lhz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82a29754
	if (cr6.eq) goto loc_82A29754;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A29734;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29750;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82A29754:
	// cmpwi cr6,r5,16
	cr6.compare<int32_t>(ctx.r5.s32, 16, xer);
	// blt cr6,0x82a296e8
	if (cr6.lt) goto loc_82A296E8;
	// lhz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82a2978c
	if (cr6.eq) goto loc_82A2978C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a327d0
	ctx.lr = 0x82A29774;
	sub_82A327D0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82a296e8
	if (cr0.eq) goto loc_82A296E8;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// ble cr6,0x82a29790
	if (!cr6.gt) goto loc_82A29790;
	// b 0x82a296e8
	goto loc_82A296E8;
loc_82A2978C:
	// li r30,-1
	ctx.r30.s64 = -1;
loc_82A29790:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge cr6,0x82a297c8
	if (!cr6.lt) goto loc_82A297C8;
	// lhz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82a297b0
	if (!cr6.eq) goto loc_82A297B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a31b70
	ctx.lr = 0x82A297AC;
	sub_82A31B70(ctx, base);
	// b 0x82a297c4
	goto loc_82A297C4;
loc_82A297B0:
	// lhz r11,154(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 154);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82a298d8
	if (cr0.eq) goto loc_82A298D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a327c0
	ctx.lr = 0x82A297C4;
	sub_82A327C0(ctx, base);
loc_82A297C4:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82A297C8:
	// lwz r11,80(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// stw r30,160(r28)
	PPC_STORE_U32(ctx.r28.u32 + 160, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a29824
	if (cr6.eq) goto loc_82A29824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a31c30
	ctx.lr = 0x82A297E0;
	sub_82A31C30(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a31c38
	ctx.lr = 0x82A297EC;
	sub_82A31C38(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f4ad88
	ctx.lr = 0x82A297F8;
	sub_82F4AD88(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82f638c8
	ctx.lr = 0x82A29804;
	sub_82F638C8(ctx, base);
	// lwz r11,80(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lwz r3,84(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 84);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29824;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A29824:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a31c30
	ctx.lr = 0x82A2982C;
	sub_82A31C30(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82a2983c
	if (!cr6.eq) goto loc_82A2983C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,3(r28)
	PPC_STORE_U8(ctx.r28.u32 + 3, ctx.r11.u8);
loc_82A2983C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a31c30
	ctx.lr = 0x82A29844;
	sub_82A31C30(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82a29868
	if (!cr6.eq) goto loc_82A29868;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r5,64
	cr6.compare<int32_t>(ctx.r5.s32, 64, xer);
	// blt cr6,0x82a2985c
	if (cr6.lt) goto loc_82A2985C;
	// li r5,64
	ctx.r5.s64 = 64;
loc_82A2985C:
	// addi r3,r28,96
	ctx.r3.s64 = ctx.r28.s64 + 96;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a12c20
	ctx.lr = 0x82A29868;
	sub_82A12C20(ctx, base);
loc_82A29868:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a31c30
	ctx.lr = 0x82A29870;
	sub_82A31C30(ctx, base);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// beq cr6,0x82a2991c
	if (cr6.eq) goto loc_82A2991C;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82a2991c
	if (cr6.eq) goto loc_82A2991C;
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// beq cr6,0x82a2991c
	if (cr6.eq) goto loc_82A2991C;
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, xer);
	// beq cr6,0x82a2991c
	if (cr6.eq) goto loc_82A2991C;
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// beq cr6,0x82a2991c
	if (cr6.eq) goto loc_82A2991C;
	// cmpwi cr6,r3,13
	cr6.compare<int32_t>(ctx.r3.s32, 13, xer);
	// beq cr6,0x82a2991c
	if (cr6.eq) goto loc_82A2991C;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A298B4;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A298D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// b 0x82a29920
	goto loc_82A29920;
loc_82A298D8:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A298F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82a31a50
	ctx.lr = 0x82A298F8;
	sub_82A31A50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a29914
	if (!cr0.eq) goto loc_82A29914;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r11,27640
	ctx.r4.s64 = ctx.r11.s64 + 27640;
	// addi r3,r10,27608
	ctx.r3.s64 = ctx.r10.s64 + 27608;
	// bl 0x82a275b8
	ctx.lr = 0x82A29914;
	sub_82A275B8(ctx, base);
loc_82A29914:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82a2993c
	goto loc_82A2993C;
loc_82A2991C:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
loc_82A29920:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,2
	ctx.r11.s64 = 2;
loc_82A2993C:
	// stb r11,1(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1, ctx.r11.u8);
loc_82A29940:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29948"))) PPC_WEAK_FUNC(sub_82A29948);
PPC_FUNC_IMPL(__imp__sub_82A29948) {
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
	ctx.lr = 0x82A29950;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,12(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,12
	ctx.r30.s64 = ctx.r3.s64 + 12;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82a31c38
	ctx.lr = 0x82A29978;
	sub_82A31C38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82a299c0
	if (!cr0.gt) goto loc_82A299C0;
	// addi r28,r30,-4
	ctx.r28.s64 = ctx.r30.s64 + -4;
	// addi r30,r31,28
	ctx.r30.s64 = ctx.r31.s64 + 28;
loc_82A29988:
	// lwzu r3,4(r28)
	ea = 4 + ctx.r28.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A299A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// bl 0x82a31c38
	ctx.lr = 0x82A299B8;
	sub_82A31C38(ctx, base);
	// cmpw cr6,r29,r3
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r3.s32, xer);
	// blt cr6,0x82a29988
	if (cr6.lt) goto loc_82A29988;
loc_82A299C0:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a2cbe0
	ctx.lr = 0x82A299C8;
	sub_82A2CBE0(ctx, base);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82a299f8
	if (!cr6.lt) goto loc_82A299F8;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82A299F8:
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82a29a14
	if (cr6.lt) goto loc_82A29A14;
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x82a29a1c
	goto loc_82A29A1C;
loc_82A29A14:
	// lis r11,8191
	ctx.r11.s64 = 536805376;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
loc_82A29A1C:
	// stw r11,0(r24)
	PPC_STORE_U32(ctx.r24.u32 + 0, ctx.r11.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a31c28
	ctx.lr = 0x82A29A28;
	sub_82A31C28(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29A30"))) PPC_WEAK_FUNC(sub_82A29A30);
PPC_FUNC_IMPL(__imp__sub_82A29A30) {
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
	ctx.lr = 0x82A29A38;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,168(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// li r29,0
	ctx.r29.s64 = 0;
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r28,r10,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// ble 0x82a29ac0
	if (!cr0.gt) goto loc_82A29AC0;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
loc_82A29A5C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29A80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a29a90
	if (cr6.lt) goto loc_82A29A90;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_82A29A90:
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29AAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a29a5c
	if (cr6.lt) goto loc_82A29A5C;
loc_82A29AC0:
	// srawi r11,r28,1
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// addze r27,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r27.s64 = temp.s64;
	// rlwinm. r28,r27,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble 0x82a29b50
	if (!cr0.gt) goto loc_82A29B50;
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// li r29,0
	ctx.r29.s64 = 0;
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82a29b44
	if (!cr0.gt) goto loc_82A29B44;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
loc_82A29AE4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29B04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A29B14;
	sub_82A0FBE0(ctx, base);
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29B30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a29ae4
	if (cr6.lt) goto loc_82A29AE4;
loc_82A29B44:
	// lwz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
loc_82A29B50:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29B58"))) PPC_WEAK_FUNC(sub_82A29B58);
PPC_FUNC_IMPL(__imp__sub_82A29B58) {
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
	ctx.lr = 0x82A29B60;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,172(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// li r29,0
	ctx.r29.s64 = 0;
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r28,r10,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// ble 0x82a29be8
	if (!cr0.gt) goto loc_82A29BE8;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
loc_82A29B84:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29BA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a29bb8
	if (cr6.lt) goto loc_82A29BB8;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_82A29BB8:
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29BD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a29b84
	if (cr6.lt) goto loc_82A29B84;
loc_82A29BE8:
	// srawi r11,r28,1
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// addze r27,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r27.s64 = temp.s64;
	// rlwinm. r28,r27,1,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble 0x82a29c68
	if (!cr0.gt) goto loc_82A29C68;
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// li r29,0
	ctx.r29.s64 = 0;
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82a29c5c
	if (!cr0.gt) goto loc_82A29C5C;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
loc_82A29C0C:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29C2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29C48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a29c0c
	if (cr6.lt) goto loc_82A29C0C;
loc_82A29C5C:
	// lwz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// subf r11,r27,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r27.s64;
	// stw r11,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
loc_82A29C68:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29C70"))) PPC_WEAK_FUNC(sub_82A29C70);
PPC_FUNC_IMPL(__imp__sub_82A29C70) {
	PPC_FUNC_PROLOGUE();
	// stw r4,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A29C78"))) PPC_WEAK_FUNC(sub_82A29C78);
PPC_FUNC_IMPL(__imp__sub_82A29C78) {
	PPC_FUNC_PROLOGUE();
	// stw r4,164(r3)
	PPC_STORE_U32(ctx.r3.u32 + 164, ctx.r4.u32);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31f30
	sub_82A31F30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29C84"))) PPC_WEAK_FUNC(sub_82A29C84);
PPC_FUNC_IMPL(__imp__sub_82A29C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29C88"))) PPC_WEAK_FUNC(sub_82A29C88);
PPC_FUNC_IMPL(__imp__sub_82A29C88) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31b60
	sub_82A31B60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29C90"))) PPC_WEAK_FUNC(sub_82A29C90);
PPC_FUNC_IMPL(__imp__sub_82A29C90) {
	PPC_FUNC_PROLOGUE();
	// stw r4,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r4.u32);
	// stw r5,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r5.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A29C9C"))) PPC_WEAK_FUNC(sub_82A29C9C);
PPC_FUNC_IMPL(__imp__sub_82A29C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29CA0"))) PPC_WEAK_FUNC(sub_82A29CA0);
PPC_FUNC_IMPL(__imp__sub_82A29CA0) {
	PPC_FUNC_PROLOGUE();
	// stw r4,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A29CA8"))) PPC_WEAK_FUNC(sub_82A29CA8);
PPC_FUNC_IMPL(__imp__sub_82A29CA8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A29CB0"))) PPC_WEAK_FUNC(sub_82A29CB0);
PPC_FUNC_IMPL(__imp__sub_82A29CB0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31c30
	sub_82A31C30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29CB8"))) PPC_WEAK_FUNC(sub_82A29CB8);
PPC_FUNC_IMPL(__imp__sub_82A29CB8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f4ad88
	sub_82F4AD88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29CC0"))) PPC_WEAK_FUNC(sub_82A29CC0);
PPC_FUNC_IMPL(__imp__sub_82A29CC0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31c38
	sub_82A31C38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29CC8"))) PPC_WEAK_FUNC(sub_82A29CC8);
PPC_FUNC_IMPL(__imp__sub_82A29CC8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31c88
	sub_82A31C88(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29CD0"))) PPC_WEAK_FUNC(sub_82A29CD0);
PPC_FUNC_IMPL(__imp__sub_82A29CD0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f4ad78
	sub_82F4AD78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29CD8"))) PPC_WEAK_FUNC(sub_82A29CD8);
PPC_FUNC_IMPL(__imp__sub_82A29CD8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f638c8
	sub_82F638C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29CE0"))) PPC_WEAK_FUNC(sub_82A29CE0);
PPC_FUNC_IMPL(__imp__sub_82A29CE0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31ce0
	sub_82A31CE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29CE8"))) PPC_WEAK_FUNC(sub_82A29CE8);
PPC_FUNC_IMPL(__imp__sub_82A29CE8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f4add0
	sub_82F4ADD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29CF0"))) PPC_WEAK_FUNC(sub_82A29CF0);
PPC_FUNC_IMPL(__imp__sub_82A29CF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a29cfc
	if (!cr6.eq) goto loc_82A29CFC;
	// blr 
	return;
loc_82A29CFC:
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31ce8
	sub_82A31CE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29D04"))) PPC_WEAK_FUNC(sub_82A29D04);
PPC_FUNC_IMPL(__imp__sub_82A29D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29D08"))) PPC_WEAK_FUNC(sub_82A29D08);
PPC_FUNC_IMPL(__imp__sub_82A29D08) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82f4ad68
	sub_82F4AD68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29D10"))) PPC_WEAK_FUNC(sub_82A29D10);
PPC_FUNC_IMPL(__imp__sub_82A29D10) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x83059bd0
	sub_83059BD0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29D18"))) PPC_WEAK_FUNC(sub_82A29D18);
PPC_FUNC_IMPL(__imp__sub_82A29D18) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x82a31cf8
	ctx.lr = 0x82A29D34;
	sub_82A31CF8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82a29d60
	if (!cr0.gt) goto loc_82A29D60;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82a29d54
	if (cr6.eq) goto loc_82A29D54;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a29d60
	if (!cr6.eq) goto loc_82A29D60;
loc_82A29D54:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a31d00
	ctx.lr = 0x82A29D5C;
	sub_82A31D00(ctx, base);
	// b 0x82a29d64
	goto loc_82A29D64;
loc_82A29D60:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A29D64:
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

__attribute__((alias("__imp__sub_82A29D78"))) PPC_WEAK_FUNC(sub_82A29D78);
PPC_FUNC_IMPL(__imp__sub_82A29D78) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a31cf8
	ctx.lr = 0x82A29D9C;
	sub_82A31CF8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82a29dcc
	if (!cr0.gt) goto loc_82A29DCC;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82a29dbc
	if (cr6.eq) goto loc_82A29DBC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82a29dcc
	if (!cr6.eq) goto loc_82A29DCC;
loc_82A29DBC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a31d08
	ctx.lr = 0x82A29DC8;
	sub_82A31D08(ctx, base);
	// b 0x82a29dd0
	goto loc_82A29DD0;
loc_82A29DCC:
	// li r3,-128
	ctx.r3.s64 = -128;
loc_82A29DD0:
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

__attribute__((alias("__imp__sub_82A29DE8"))) PPC_WEAK_FUNC(sub_82A29DE8);
PPC_FUNC_IMPL(__imp__sub_82A29DE8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,96
	ctx.r3.s64 = ctx.r3.s64 + 96;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A29DF0"))) PPC_WEAK_FUNC(sub_82A29DF0);
PPC_FUNC_IMPL(__imp__sub_82A29DF0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31d18
	sub_82A31D18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29DF8"))) PPC_WEAK_FUNC(sub_82A29DF8);
PPC_FUNC_IMPL(__imp__sub_82A29DF8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a31d68
	sub_82A31D68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29E00"))) PPC_WEAK_FUNC(sub_82A29E00);
PPC_FUNC_IMPL(__imp__sub_82A29E00) {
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
	ctx.lr = 0x82A29E08;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// lwz r30,0(r5)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r11,r11,-15072
	ctx.r11.s64 = ctx.r11.s64 + -15072;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82A29E30:
	// lbz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82a29e50
	if (cr0.eq) goto loc_82A29E50;
	// addi r9,r9,180
	ctx.r9.s64 = ctx.r9.s64 + 180;
	// addi r8,r11,5760
	ctx.r8.s64 = ctx.r11.s64 + 5760;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// blt cr6,0x82a29e30
	if (cr6.lt) goto loc_82A29E30;
loc_82A29E50:
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// bne cr6,0x82a29e60
	if (!cr6.eq) goto loc_82A29E60;
loc_82A29E58:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a29f44
	goto loc_82A29F44;
loc_82A29E60:
	// mulli r10,r10,180
	ctx.r10.s64 = ctx.r10.s64 * 180;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82a2cbe0
	ctx.lr = 0x82A29E70;
	sub_82A2CBE0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a2cc60
	ctx.lr = 0x82A29E7C;
	sub_82A2CC60(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addze r30,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r30.s64 = temp.s64;
	// bl 0x82a2cce0
	ctx.lr = 0x82A29E8C;
	sub_82A2CCE0(ctx, base);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// add r6,r11,r30
	ctx.r6.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82a323f0
	ctx.lr = 0x82A29EA8;
	sub_82A323F0(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82a29e58
	if (cr0.eq) goto loc_82A29E58;
	// lis r11,-32093
	ctx.r11.s64 = -2103246848;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,-26296
	ctx.r4.s64 = ctx.r11.s64 + -26296;
	// bl 0x82a31c18
	ctx.lr = 0x82A29EC4;
	sub_82A31C18(ctx, base);
	// stw r26,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r26.u32);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// stb r29,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r29.u8);
	// ble cr6,0x82a29eec
	if (!cr6.gt) goto loc_82A29EEC;
	// addi r11,r28,-4
	ctx.r11.s64 = ctx.r28.s64 + -4;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
loc_82A29EE0:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82a29ee0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A29EE0;
loc_82A29EEC:
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// stb r27,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r27.u8);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r27,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r27.u32);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r27,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r27.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r27,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r27.u32);
	// stw r27,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// stw r10,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r10.u32);
	// stw r27,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r27.u32);
	// stw r27,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r27.u32);
	// stb r27,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r27.u8);
	// stw r27,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r27.u32);
	// stw r27,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r27.u32);
	// stw r27,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r27.u32);
	// stw r27,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r27.u32);
	// stw r27,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r27.u32);
	// stw r27,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r27.u32);
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
loc_82A29F44:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A29F4C"))) PPC_WEAK_FUNC(sub_82A29F4C);
PPC_FUNC_IMPL(__imp__sub_82A29F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A29F50"))) PPC_WEAK_FUNC(sub_82A29F50);
PPC_FUNC_IMPL(__imp__sub_82A29F50) {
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
	ctx.lr = 0x82A29F58;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,60(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,8(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r25,4(r3)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82a29f9c
	if (cr6.lt) goto loc_82A29F9C;
	// lwz r10,64(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a29f9c
	if (cr6.lt) goto loc_82A29F9C;
	// lwz r11,72(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a29f9c
	if (cr6.eq) goto loc_82A29F9C;
	// lwz r3,76(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29F9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A29F9C:
	// lbz r11,3(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a29fd4
	if (!cr6.eq) goto loc_82A29FD4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A29FC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a29fd4
	if (!cr0.eq) goto loc_82A29FD4;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// b 0x82a2a324
	goto loc_82A2A324;
loc_82A29FD4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// addi r29,r31,20
	ctx.r29.s64 = ctx.r31.s64 + 20;
	// ori r26,r10,65535
	ctx.r26.u64 = ctx.r10.u64 | 65535;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A000;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a31c30
	ctx.lr = 0x82A2A008;
	sub_82A31C30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a2a17c
	if (!cr0.eq) goto loc_82A2A17C;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// blt cr6,0x82a2a17c
	if (cr6.lt) goto loc_82A2A17C;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,32769
	cr6.compare<uint32_t>(ctx.r11.u32, 32769, xer);
	// bne cr6,0x82a2a17c
	if (!cr6.eq) goto loc_82A2A17C;
	// li r11,3
	ctx.r11.s64 = 3;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82a30b28
	ctx.lr = 0x82A2A03C;
	sub_82A30B28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a2a0b8
	if (!cr0.eq) goto loc_82A2A0B8;
	// lha r4,80(r1)
	ctx.r4.s64 = int16_t(PPC_LOAD_U16(ctx.r1.u32 + 80));
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpw cr6,r4,r10
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r10.s32, xer);
	// ble cr6,0x82a2a074
	if (!cr6.gt) goto loc_82A2A074;
loc_82A2A058:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a2a324
	goto loc_82A2A324;
loc_82A2A074:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A2A080;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A09C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A0B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2A0B8:
	// lwz r11,164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82a2a324
	if (cr6.eq) goto loc_82A2A324;
	// b 0x82a2a14c
	goto loc_82A2A14C;
loc_82A2A0C8:
	// lwz r27,24(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x82a2a0f8
	if (!cr6.gt) goto loc_82A2A0F8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
loc_82A2A0DC:
	// lbzx r10,r11,r28
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r28.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82a2a0f8
	if (!cr0.eq) goto loc_82A2A0F8;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r10
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a2a0dc
	if (cr6.lt) goto loc_82A2A0DC;
loc_82A2A0F8:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A2A10C;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A128;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A144;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r28,r27
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r27.s32, xer);
	// blt cr6,0x82a2a324
	if (cr6.lt) goto loc_82A2A324;
loc_82A2A14C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A16C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82a2a0c8
	if (!cr6.eq) goto loc_82A2A0C8;
	// b 0x82a2a324
	goto loc_82A2A324;
loc_82A2A17C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82f638c8
	ctx.lr = 0x82A2A184;
	sub_82F638C8(ctx, base);
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// blt cr6,0x82a2a1b0
	if (cr6.lt) goto loc_82A2A1B0;
	// bl 0x82a31c30
	ctx.lr = 0x82A2A19C;
	sub_82A31C30(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a2a1ec
	if (!cr6.eq) goto loc_82A2A1EC;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// b 0x82a2a1e8
	goto loc_82A2A1E8;
loc_82A2A1B0:
	// bl 0x82a31c30
	ctx.lr = 0x82A2A1B4;
	sub_82A31C30(ctx, base);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// bne cr6,0x82a2a1fc
	if (!cr6.eq) goto loc_82A2A1FC;
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82a2a1d8
	if (!cr6.gt) goto loc_82A2A1D8;
	// addi r11,r11,576
	ctx.r11.s64 = ctx.r11.s64 + 576;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// blt cr6,0x82a2a1d8
	if (cr6.lt) goto loc_82A2A1D8;
	// li r27,1
	ctx.r27.s64 = 1;
loc_82A2A1D8:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x82a2a1e4
	if (cr6.gt) goto loc_82A2A1E4;
	// li r27,1
	ctx.r27.s64 = 1;
loc_82A2A1E4:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
loc_82A2A1E8:
	// beq cr6,0x82a2a1fc
	if (cr6.eq) goto loc_82A2A1FC;
loc_82A2A1EC:
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// b 0x82a2a058
	goto loc_82A2A058;
loc_82A2A1FC:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82f4ad78
	ctx.lr = 0x82A2A204;
	sub_82F4AD78(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A224;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// srawi r11,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r3.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bge cr6,0x82a2a23c
	if (!cr6.lt) goto loc_82A2A23C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// b 0x82a2a058
	goto loc_82A2A058;
loc_82A2A23C:
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a2a2e0
	if (cr6.eq) goto loc_82A2A2E0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a31c30
	ctx.lr = 0x82A2A250;
	sub_82A31C30(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a2a2e0
	if (!cr6.eq) goto loc_82A2A2E0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a31c78
	ctx.lr = 0x82A2A260;
	sub_82A31C78(ctx, base);
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// bne cr6,0x82a2a2cc
	if (!cr6.eq) goto loc_82A2A2CC;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82a31c38
	ctx.lr = 0x82A2A270;
	sub_82A31C38(ctx, base);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// divw r10,r10,r3
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r3.s32);
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpw cr6,r10,r28
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r28.s32, xer);
	// ble cr6,0x82a2a2e0
	if (!cr6.gt) goto loc_82A2A2E0;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mullw r11,r11,r3
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r3.s32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A2A2AC;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A2C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82a2a2e0
	goto loc_82A2A2E0;
loc_82A2A2CC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r4,r11,27712
	ctx.r4.s64 = ctx.r11.s64 + 27712;
	// addi r3,r10,27676
	ctx.r3.s64 = ctx.r10.s64 + 27676;
	// bl 0x82a275b8
	ctx.lr = 0x82A2A2E0;
	sub_82A275B8(ctx, base);
loc_82A2A2E0:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a31c30
	ctx.lr = 0x82A2A2E8;
	sub_82A31C30(ctx, base);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// bne cr6,0x82a2a30c
	if (!cr6.eq) goto loc_82A2A30C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A30C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2A30C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r5,24(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82a31f48
	ctx.lr = 0x82A2A31C;
	sub_82A31F48(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a31fa8
	ctx.lr = 0x82A2A324;
	sub_82A31FA8(ctx, base);
loc_82A2A324:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2A32C"))) PPC_WEAK_FUNC(sub_82A2A32C);
PPC_FUNC_IMPL(__imp__sub_82A2A32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A2A330"))) PPC_WEAK_FUNC(sub_82A2A330);
PPC_FUNC_IMPL(__imp__sub_82A2A330) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82A2A338;
	__savegprlr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,4(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r29,8(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82f638c8
	ctx.lr = 0x82A2A350;
	sub_82F638C8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a32040
	ctx.lr = 0x82A2A35C;
	sub_82A32040(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a32048
	ctx.lr = 0x82A2A368;
	sub_82A32048(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a31c30
	ctx.lr = 0x82A2A374;
	sub_82A31C30(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a2a388
	if (!cr6.eq) goto loc_82A2A388;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82a2a39c
	if (cr6.eq) goto loc_82A2A39C;
loc_82A2A388:
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2a39c
	if (cr6.lt) goto loc_82A2A39C;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_82A2A39C:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A2A3B0;
	sub_82A2E5D8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A3CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A3E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x82a31c38
	ctx.lr = 0x82A2A3F4;
	sub_82A31C38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82a2a490
	if (!cr0.gt) goto loc_82A2A490;
	// rlwinm r24,r30,1,0,30
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r28,r31,8
	ctx.r28.s64 = ctx.r31.s64 + 8;
	// addi r29,r31,28
	ctx.r29.s64 = ctx.r31.s64 + 28;
loc_82A2A408:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a2e5d8
	ctx.lr = 0x82A2A41C;
	sub_82A2E5D8(ctx, base);
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a2a440
	if (cr6.eq) goto loc_82A2A440;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bctrl 
	ctx.lr = 0x82A2A440;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2A440:
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A45C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r3,4(r28)
	ea = 4 + ctx.r28.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A478;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// bl 0x82a31c38
	ctx.lr = 0x82A2A488;
	sub_82A31C38(ctx, base);
	// cmpw cr6,r27,r3
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r3.s32, xer);
	// blt cr6,0x82a2a408
	if (cr6.lt) goto loc_82A2A408;
loc_82A2A490:
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// add r8,r10,r30
	ctx.r8.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lwz r9,52(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// add r7,r11,r25
	ctx.r7.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + ctx.r30.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// stw r8,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r8.u32);
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// stw r7,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r7.u32);
	// stw r9,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r9.u32);
	// stw r10,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r10.u32);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// bl 0x82a31ff8
	ctx.lr = 0x82A2A4D4;
	sub_82A31FF8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2A4DC"))) PPC_WEAK_FUNC(sub_82A2A4DC);
PPC_FUNC_IMPL(__imp__sub_82A2A4DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A2A4E0"))) PPC_WEAK_FUNC(sub_82A2A4E0);
PPC_FUNC_IMPL(__imp__sub_82A2A4E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A2A4E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb17e8
	ctx.lr = 0x82A2A4FC;
	sub_82CB17E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a2a50c
	if (!cr0.eq) goto loc_82A2A50C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a29f50
	ctx.lr = 0x82A2A50C;
	sub_82A29F50(ctx, base);
loc_82A2A50C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a328d0
	ctx.lr = 0x82A2A514;
	sub_82A328D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb17e8
	ctx.lr = 0x82A2A51C;
	sub_82CB17E8(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82a2a52c
	if (!cr6.eq) goto loc_82A2A52C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2a330
	ctx.lr = 0x82A2A52C;
	sub_82A2A330(ctx, base);
loc_82A2A52C:
	// lha r11,152(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 152));
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82a2a558
	if (cr6.eq) goto loc_82A2A558;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// beq cr6,0x82a2a558
	if (cr6.eq) goto loc_82A2A558;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82a2a558
	if (cr6.eq) goto loc_82A2A558;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82a2a558
	if (cr6.eq) goto loc_82A2A558;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82a2a594
	if (!cr6.eq) goto loc_82A2A594;
loc_82A2A558:
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a32040
	ctx.lr = 0x82A2A564;
	sub_82A32040(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a32048
	ctx.lr = 0x82A2A570;
	sub_82A32048(ctx, base);
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// stw r9,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
loc_82A2A594:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2A59C"))) PPC_WEAK_FUNC(sub_82A2A59C);
PPC_FUNC_IMPL(__imp__sub_82A2A59C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A2A5A0"))) PPC_WEAK_FUNC(sub_82A2A5A0);
PPC_FUNC_IMPL(__imp__sub_82A2A5A0) {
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
	// lwz r11,168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82a2a5d0
	if (!cr6.gt) goto loc_82A2A5D0;
	// bl 0x82e10e90
	ctx.lr = 0x82A2A5C4;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a29a30
	ctx.lr = 0x82A2A5CC;
	sub_82A29A30(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A2A5D0;
	sub_82E10E90(ctx, base);
loc_82A2A5D0:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82a2a5ec
	if (!cr6.eq) goto loc_82A2A5EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2a4e0
	ctx.lr = 0x82A2A5E8;
	sub_82A2A4E0(ctx, base);
	// b 0x82a2a5fc
	goto loc_82A2A5FC;
loc_82A2A5EC:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a2a5fc
	if (!cr6.eq) goto loc_82A2A5FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a296a0
	ctx.lr = 0x82A2A5FC;
	sub_82A296A0(ctx, base);
loc_82A2A5FC:
	// lwz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82a2a618
	if (!cr6.gt) goto loc_82A2A618;
	// bl 0x82e10e90
	ctx.lr = 0x82A2A60C;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a29b58
	ctx.lr = 0x82A2A614;
	sub_82A29B58(ctx, base);
	// bl 0x82e10e90
	ctx.lr = 0x82A2A618;
	sub_82E10E90(ctx, base);
loc_82A2A618:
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

__attribute__((alias("__imp__sub_82A2A62C"))) PPC_WEAK_FUNC(sub_82A2A62C);
PPC_FUNC_IMPL(__imp__sub_82A2A62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A2A630"))) PPC_WEAK_FUNC(sub_82A2A630);
PPC_FUNC_IMPL(__imp__sub_82A2A630) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82A2A638;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r29,r10,19252
	ctx.r29.s64 = ctx.r10.s64 + 19252;
	// lwz r10,19244(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 19244);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82a2a664
	if (cr6.eq) goto loc_82A2A664;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,-4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2A664:
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// addi r30,r11,-15072
	ctx.r30.s64 = ctx.r11.s64 + -15072;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82A2A670:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82a2a684
	if (!cr6.eq) goto loc_82A2A684;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a2a5a0
	ctx.lr = 0x82A2A684;
	sub_82A2A5A0(ctx, base);
loc_82A2A684:
	// addi r31,r31,180
	ctx.r31.s64 = ctx.r31.s64 + 180;
	// addi r11,r30,5760
	ctx.r11.s64 = ctx.r30.s64 + 5760;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82a2a670
	if (cr6.lt) goto loc_82A2A670;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82a2a6b0
	if (cr6.eq) goto loc_82A2A6B0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82A2A6B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82A2A6B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2A6B8"))) PPC_WEAK_FUNC(sub_82A2A6B8);
PPC_FUNC_IMPL(__imp__sub_82A2A6B8) {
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
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,19260(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19260);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,19260(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19260, ctx.r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82a2a6f0
	if (!cr6.eq) goto loc_82A2A6F0;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,8320
	ctx.r5.s64 = 8320;
	// addi r3,r11,-23392
	ctx.r3.s64 = ctx.r11.s64 + -23392;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82A2A6F0;
	sub_82A0FBE0(ctx, base);
loc_82A2A6F0:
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

__attribute__((alias("__imp__sub_82A2A704"))) PPC_WEAK_FUNC(sub_82A2A704);
PPC_FUNC_IMPL(__imp__sub_82A2A704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A2A708"))) PPC_WEAK_FUNC(sub_82A2A708);
PPC_FUNC_IMPL(__imp__sub_82A2A708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lwz r11,19260(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 19260);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,19260(r10)
	PPC_STORE_U32(ctx.r10.u32 + 19260, ctx.r11.u32);
	// bnelr 
	if (!cr0.eq) return;
	// lis r11,-31864
	ctx.r11.s64 = -2088239104;
	// li r5,8320
	ctx.r5.s64 = 8320;
	// addi r3,r11,-23392
	ctx.r3.s64 = ctx.r11.s64 + -23392;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82A2A730"))) PPC_WEAK_FUNC(sub_82A2A730);
PPC_FUNC_IMPL(__imp__sub_82A2A730) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2A734"))) PPC_WEAK_FUNC(sub_82A2A734);
PPC_FUNC_IMPL(__imp__sub_82A2A734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82A2A738"))) PPC_WEAK_FUNC(sub_82A2A738);
PPC_FUNC_IMPL(__imp__sub_82A2A738) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// lbz r11,74(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 74);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82a2a74c
	if (cr0.eq) goto loc_82A2A74C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82A2A74C:
	// lbz r11,73(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 73);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82a2a760
	if (cr0.eq) goto loc_82A2A760;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82A2A760:
	// lbz r11,77(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 77);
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

__attribute__((alias("__imp__sub_82A2A770"))) PPC_WEAK_FUNC(sub_82A2A770);
PPC_FUNC_IMPL(__imp__sub_82A2A770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,73(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 73);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82a2a78c
	if (!cr0.eq) goto loc_82A2A78C;
	// lbz r11,77(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 77);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82A2A78C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82A2A794"))) PPC_WEAK_FUNC(sub_82A2A794);
PPC_FUNC_IMPL(__imp__sub_82A2A794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

