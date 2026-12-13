#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82C89354"))) PPC_WEAK_FUNC(sub_82C89354);
PPC_FUNC_IMPL(__imp__sub_82C89354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89358"))) PPC_WEAK_FUNC(sub_82C89358);
PPC_FUNC_IMPL(__imp__sub_82C89358) {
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
	// lwz r3,6136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6136);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c89398
	if (!cr6.eq) goto loc_82C89398;
	// li r3,8532
	ctx.r3.s64 = 8532;
	// bl 0x821b0058
	ctx.lr = 0x82C89380;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c89390
	if (cr0.eq) goto loc_82C89390;
	// bl 0x82c99178
	ctx.lr = 0x82C8938C;
	sub_82C99178(ctx, base);
	// b 0x82c89394
	goto loc_82C89394;
loc_82C89390:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C89394:
	// stw r3,6136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6136, ctx.r3.u32);
loc_82C89398:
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

__attribute__((alias("__imp__sub_82C893AC"))) PPC_WEAK_FUNC(sub_82C893AC);
PPC_FUNC_IMPL(__imp__sub_82C893AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C893B0"))) PPC_WEAK_FUNC(sub_82C893B0);
PPC_FUNC_IMPL(__imp__sub_82C893B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82C893B8;
	__savegprlr_24(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82c89474
	if (cr6.eq) goto loc_82C89474;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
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
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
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
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// addi r7,r31,-16144
	ctx.r7.s64 = ctx.r31.s64 + -16144;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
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
	// addi r11,r5,-16152
	ctx.r11.s64 = ctx.r5.s64 + -16152;
	// addi r10,r30,-16140
	ctx.r10.s64 = ctx.r30.s64 + -16140;
	// addi r9,r29,-16136
	ctx.r9.s64 = ctx.r29.s64 + -16136;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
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
	// bl 0x82e10e90
	ctx.lr = 0x82C89474;
	sub_82E10E90(ctx, base);
loc_82C89474:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8947C"))) PPC_WEAK_FUNC(sub_82C8947C);
PPC_FUNC_IMPL(__imp__sub_82C8947C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89480"))) PPC_WEAK_FUNC(sub_82C89480);
PPC_FUNC_IMPL(__imp__sub_82C89480) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c894c0
	if (!cr6.eq) goto loc_82C894C0;
	// bl 0x82c89300
	ctx.lr = 0x82C894A4;
	sub_82C89300(ctx, base);
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
	// bl 0x82c892a8
	ctx.lr = 0x82C894AC;
	sub_82C892A8(ctx, base);
	// stw r3,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// bl 0x82c89358
	ctx.lr = 0x82C894B4;
	sub_82C89358(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82C894C0:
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

__attribute__((alias("__imp__sub_82C894D4"))) PPC_WEAK_FUNC(sub_82C894D4);
PPC_FUNC_IMPL(__imp__sub_82C894D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C894D8"))) PPC_WEAK_FUNC(sub_82C894D8);
PPC_FUNC_IMPL(__imp__sub_82C894D8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6096(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6096);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c8950c
	if (cr6.eq) goto loc_82C8950C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c90398
	ctx.lr = 0x82C89504;
	sub_82C90398(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8950C;
	sub_821B0060(ctx, base);
loc_82C8950C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6096(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6096, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C8952C"))) PPC_WEAK_FUNC(sub_82C8952C);
PPC_FUNC_IMPL(__imp__sub_82C8952C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89530"))) PPC_WEAK_FUNC(sub_82C89530);
PPC_FUNC_IMPL(__imp__sub_82C89530) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6080(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6080);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c89564
	if (cr6.eq) goto loc_82C89564;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8a980
	ctx.lr = 0x82C8955C;
	sub_82C8A980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C89564;
	sub_821B0060(ctx, base);
loc_82C89564:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6080(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6080, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C89584"))) PPC_WEAK_FUNC(sub_82C89584);
PPC_FUNC_IMPL(__imp__sub_82C89584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89588"))) PPC_WEAK_FUNC(sub_82C89588);
PPC_FUNC_IMPL(__imp__sub_82C89588) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6136(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6136);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c895bc
	if (cr6.eq) goto loc_82C895BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c94b08
	ctx.lr = 0x82C895B4;
	sub_82C94B08(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C895BC;
	sub_821B0060(ctx, base);
loc_82C895BC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6136(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6136, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C895DC"))) PPC_WEAK_FUNC(sub_82C895DC);
PPC_FUNC_IMPL(__imp__sub_82C895DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C895E0"))) PPC_WEAK_FUNC(sub_82C895E0);
PPC_FUNC_IMPL(__imp__sub_82C895E0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82c894d8
	ctx.lr = 0x82C895FC;
	sub_82C894D8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r31,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r31.u32);
	// bl 0x82c89530
	ctx.lr = 0x82C89608;
	sub_82C89530(ctx, base);
	// stw r31,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r31.u32);
	// bl 0x82c89588
	ctx.lr = 0x82C89610;
	sub_82C89588(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r31,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82C89630"))) PPC_WEAK_FUNC(sub_82C89630);
PPC_FUNC_IMPL(__imp__sub_82C89630) {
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
	ctx.lr = 0x82C89650;
	sub_821B1C50(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,7380
	ctx.r10.s64 = ctx.r10.s64 + 7380;
	// addi r9,r9,7356
	ctx.r9.s64 = ctx.r9.s64 + 7356;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C89694"))) PPC_WEAK_FUNC(sub_82C89694);
PPC_FUNC_IMPL(__imp__sub_82C89694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89698"))) PPC_WEAK_FUNC(sub_82C89698);
PPC_FUNC_IMPL(__imp__sub_82C89698) {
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
	// lwz r3,6052(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6052);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c896d8
	if (!cr6.eq) goto loc_82C896D8;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0058
	ctx.lr = 0x82C896C0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c896d0
	if (cr0.eq) goto loc_82C896D0;
	// bl 0x82c89630
	ctx.lr = 0x82C896CC;
	sub_82C89630(ctx, base);
	// b 0x82c896d4
	goto loc_82C896D4;
loc_82C896D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C896D4:
	// stw r3,6052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6052, ctx.r3.u32);
loc_82C896D8:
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

__attribute__((alias("__imp__sub_82C896EC"))) PPC_WEAK_FUNC(sub_82C896EC);
PPC_FUNC_IMPL(__imp__sub_82C896EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C896F0"))) PPC_WEAK_FUNC(sub_82C896F0);
PPC_FUNC_IMPL(__imp__sub_82C896F0) {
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
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,7380
	ctx.r9.s64 = ctx.r11.s64 + 7380;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,6052(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6052, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82C89728;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c89738
	if (cr0.eq) goto loc_82C89738;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C89738;
	sub_821B0060(ctx, base);
loc_82C89738:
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

__attribute__((alias("__imp__sub_82C89754"))) PPC_WEAK_FUNC(sub_82C89754);
PPC_FUNC_IMPL(__imp__sub_82C89754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89758"))) PPC_WEAK_FUNC(sub_82C89758);
PPC_FUNC_IMPL(__imp__sub_82C89758) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6060(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6060);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c89788
	if (cr6.eq) goto loc_82C89788;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C89788;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C89788:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6060, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C897A4"))) PPC_WEAK_FUNC(sub_82C897A4);
PPC_FUNC_IMPL(__imp__sub_82C897A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C897A8"))) PPC_WEAK_FUNC(sub_82C897A8);
PPC_FUNC_IMPL(__imp__sub_82C897A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C897B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8238fd18
	ctx.lr = 0x82C897BC;
	sub_8238FD18(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x82c897cc
	if (!cr0.eq) goto loc_82C897CC;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8983c
	goto loc_82C8983C;
loc_82C897CC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823908f8
	ctx.lr = 0x82C897D4;
	sub_823908F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c897e4
	if (cr0.eq) goto loc_82C897E4;
	// bl 0x8238fcb8
	ctx.lr = 0x82C897E0;
	sub_8238FCB8(ctx, base);
	// b 0x82c89838
	goto loc_82C89838;
loc_82C897E4:
	// bl 0x822dca78
	ctx.lr = 0x82C897E8;
	sub_822DCA78(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82426198
	ctx.lr = 0x82C897F4;
	sub_82426198(ctx, base);
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c89810
	if (!cr6.eq) goto loc_82C89810;
	// addi r11,r30,80
	ctx.r11.s64 = ctx.r30.s64 + 80;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
loc_82C89810:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82c89824
	if (cr6.eq) goto loc_82C89824;
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c89838
	if (!cr6.gt) goto loc_82C89838;
loc_82C89824:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82390850
	ctx.lr = 0x82C8982C;
	sub_82390850(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,6064(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6064, ctx.r11.u8);
loc_82C89838:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8983C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C89844"))) PPC_WEAK_FUNC(sub_82C89844);
PPC_FUNC_IMPL(__imp__sub_82C89844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89848"))) PPC_WEAK_FUNC(sub_82C89848);
PPC_FUNC_IMPL(__imp__sub_82C89848) {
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
	// bl 0x8238fd18
	ctx.lr = 0x82C89860;
	sub_8238FD18(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c89870
	if (cr0.eq) goto loc_82C89870;
	// bl 0x82390900
	ctx.lr = 0x82C8986C;
	sub_82390900(ctx, base);
	// b 0x82c8988c
	goto loc_82C8988C;
loc_82C89870:
	// lbz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8988c
	if (!cr0.eq) goto loc_82C8988C;
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x8238fc60
	ctx.lr = 0x82C89884;
	sub_8238FC60(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r11.u8);
loc_82C8988C:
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

__attribute__((alias("__imp__sub_82C898A0"))) PPC_WEAK_FUNC(sub_82C898A0);
PPC_FUNC_IMPL(__imp__sub_82C898A0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82C898C8;
	sub_821B1C50(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,7404
	ctx.r10.s64 = ctx.r10.s64 + 7404;
	// stb r11,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stb r11,6064(r9)
	PPC_STORE_U8(ctx.r9.u32 + 6064, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82C8990C"))) PPC_WEAK_FUNC(sub_82C8990C);
PPC_FUNC_IMPL(__imp__sub_82C8990C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89910"))) PPC_WEAK_FUNC(sub_82C89910);
PPC_FUNC_IMPL(__imp__sub_82C89910) {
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
	// bl 0x821b2288
	ctx.lr = 0x82C8992C;
	sub_821B2288(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c89974
	if (cr0.eq) goto loc_82C89974;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0058
	ctx.lr = 0x82C8993C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c89954
	if (cr0.eq) goto loc_82C89954;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82c898a0
	ctx.lr = 0x82C8994C;
	sub_82C898A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c89958
	goto loc_82C89958;
loc_82C89954:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C89958:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r11,r11,6060
	ctx.r11.s64 = ctx.r11.s64 + 6060;
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// beq cr6,0x82c89974
	if (cr6.eq) goto loc_82C89974;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b2c50
	ctx.lr = 0x82C89974;
	sub_821B2C50(ctx, base);
loc_82C89974:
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

__attribute__((alias("__imp__sub_82C8998C"))) PPC_WEAK_FUNC(sub_82C8998C);
PPC_FUNC_IMPL(__imp__sub_82C8998C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89990"))) PPC_WEAK_FUNC(sub_82C89990);
PPC_FUNC_IMPL(__imp__sub_82C89990) {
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
	// addi r11,r11,7404
	ctx.r11.s64 = ctx.r11.s64 + 7404;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82C899BC;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c899cc
	if (cr0.eq) goto loc_82C899CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C899CC;
	sub_821B0060(ctx, base);
loc_82C899CC:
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

__attribute__((alias("__imp__sub_82C899E8"))) PPC_WEAK_FUNC(sub_82C899E8);
PPC_FUNC_IMPL(__imp__sub_82C899E8) {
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
	// bl 0x821b3218
	ctx.lr = 0x82C899FC;
	sub_821B3218(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82c89a0c
	if (!cr0.eq) goto loc_82C89A0C;
loc_82C89A04:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c89b54
	goto loc_82C89B54;
loc_82C89A0C:
	// bl 0x821b5108
	ctx.lr = 0x82C89A10;
	sub_821B5108(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c89b50
	if (!cr0.eq) goto loc_82C89B50;
	// bl 0x821b3b10
	ctx.lr = 0x82C89A1C;
	sub_821B3B10(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b3218
	ctx.lr = 0x82C89A24;
	sub_821B3218(ctx, base);
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bne cr6,0x82c89ab0
	if (!cr6.eq) goto loc_82C89AB0;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6068(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6068);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c89a44
	if (cr6.eq) goto loc_82C89A44;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82c89a48
	goto loc_82C89A48;
loc_82C89A44:
	// li r11,13
	ctx.r11.s64 = 13;
loc_82C89A48:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82c89ab0
	if (!cr6.eq) goto loc_82C89AB0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c89ab0
	if (cr6.eq) goto loc_82C89AB0;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c89ab0
	if (cr0.eq) goto loc_82C89AB0;
	// bl 0x821b3b10
	ctx.lr = 0x82C89A68;
	sub_821B3B10(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82c89ab0
	if (!cr6.eq) goto loc_82C89AB0;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r11,6103(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6103);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c89a04
	if (cr0.eq) goto loc_82C89A04;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6148);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c89b50
	if (cr0.eq) goto loc_82C89B50;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// ori r10,r10,35284
	ctx.r10.u64 = ctx.r10.u64 | 35284;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c89b50
	if (!cr6.eq) goto loc_82C89B50;
	// b 0x82c89a04
	goto loc_82C89A04;
loc_82C89AB0:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c89b50
	if (cr0.eq) goto loc_82C89B50;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c89b50
	if (cr0.eq) goto loc_82C89B50;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c89b50
	if (cr6.eq) goto loc_82C89B50;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c89b50
	if (cr0.eq) goto loc_82C89B50;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82c89b3c
	if (!cr6.eq) goto loc_82C89B3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c8ac40
	ctx.lr = 0x82C89AFC;
	sub_82C8AC40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c89b20
	if (cr0.eq) goto loc_82C89B20;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c89b20
	if (!cr6.eq) goto loc_82C89B20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b3b20
	ctx.lr = 0x82C89B1C;
	sub_821B3B20(ctx, base);
	// b 0x82c89a04
	goto loc_82C89A04;
loc_82C89B20:
	// bl 0x82c8aa90
	ctx.lr = 0x82C89B24;
	sub_82C8AA90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c89b50
	if (cr0.eq) goto loc_82C89B50;
	// bl 0x82c8aba0
	ctx.lr = 0x82C89B30;
	sub_82C8ABA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c89b50
	if (!cr0.eq) goto loc_82C89B50;
	// b 0x82c89a04
	goto loc_82C89A04;
loc_82C89B3C:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82c89b50
	if (cr6.eq) goto loc_82C89B50;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x82c89b54
	if (!cr6.eq) goto loc_82C89B54;
loc_82C89B50:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C89B54:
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

__attribute__((alias("__imp__sub_82C89B68"))) PPC_WEAK_FUNC(sub_82C89B68);
PPC_FUNC_IMPL(__imp__sub_82C89B68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c89b84
	if (cr6.eq) goto loc_82C89B84;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
loc_82C89B84:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// srawi r11,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,-4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C89BB4"))) PPC_WEAK_FUNC(sub_82C89BB4);
PPC_FUNC_IMPL(__imp__sub_82C89BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89BB8"))) PPC_WEAK_FUNC(sub_82C89BB8);
PPC_FUNC_IMPL(__imp__sub_82C89BB8) {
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
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// lwz r3,6068(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6068);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c89c14
	if (cr6.eq) goto loc_82C89C14;
	// bl 0x82c89b68
	ctx.lr = 0x82C89BD8;
	sub_82C89B68(ctx, base);
	// lwz r11,6068(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6068);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// blt cr6,0x82c89bf0
	if (cr6.lt) goto loc_82C89BF0;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82c89c10
	goto loc_82C89C10;
loc_82C89BF0:
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x82c89c00
	if (cr6.lt) goto loc_82C89C00;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82c89c10
	goto loc_82C89C10;
loc_82C89C00:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bge cr6,0x82c89c10
	if (!cr6.lt) goto loc_82C89C10;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C89C10:
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
loc_82C89C14:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C89C24"))) PPC_WEAK_FUNC(sub_82C89C24);
PPC_FUNC_IMPL(__imp__sub_82C89C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89C28"))) PPC_WEAK_FUNC(sub_82C89C28);
PPC_FUNC_IMPL(__imp__sub_82C89C28) {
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
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,6068(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6068, ctx.r30.u32);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c89c60
	if (cr6.eq) goto loc_82C89C60;
	// bl 0x821b0060
	ctx.lr = 0x82C89C60;
	sub_821B0060(ctx, base);
loc_82C89C60:
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_82C89C84"))) PPC_WEAK_FUNC(sub_82C89C84);
PPC_FUNC_IMPL(__imp__sub_82C89C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89C88"))) PPC_WEAK_FUNC(sub_82C89C88);
PPC_FUNC_IMPL(__imp__sub_82C89C88) {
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
	// lwz r11,6068(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6068);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c89cd8
	if (!cr6.eq) goto loc_82C89CD8;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0058
	ctx.lr = 0x82C89CB0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c89cd8
	if (cr0.eq) goto loc_82C89CD8;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r3,6068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6068, ctx.r3.u32);
	// b 0x82c89cdc
	goto loc_82C89CDC;
loc_82C89CD8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C89CDC:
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

__attribute__((alias("__imp__sub_82C89CF0"))) PPC_WEAK_FUNC(sub_82C89CF0);
PPC_FUNC_IMPL(__imp__sub_82C89CF0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6068(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6068);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c89d20
	if (cr6.eq) goto loc_82C89D20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c89c28
	ctx.lr = 0x82C89D18;
	sub_82C89C28(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C89D20;
	sub_821B0060(ctx, base);
loc_82C89D20:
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

__attribute__((alias("__imp__sub_82C89D34"))) PPC_WEAK_FUNC(sub_82C89D34);
PPC_FUNC_IMPL(__imp__sub_82C89D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89D38"))) PPC_WEAK_FUNC(sub_82C89D38);
PPC_FUNC_IMPL(__imp__sub_82C89D38) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6068(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6068);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c89db0
	if (cr6.eq) goto loc_82C89DB0;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x831ce660
	ctx.lr = 0x82C89D6C;
	sub_831CE660(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,6068(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6068);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// blt cr6,0x82c89d8c
	if (cr6.lt) goto loc_82C89D8C;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82c89dac
	goto loc_82C89DAC;
loc_82C89D8C:
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x82c89d9c
	if (cr6.lt) goto loc_82C89D9C;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82c89dac
	goto loc_82C89DAC;
loc_82C89D9C:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bge cr6,0x82c89dac
	if (!cr6.lt) goto loc_82C89DAC;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C89DAC:
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
loc_82C89DB0:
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

__attribute__((alias("__imp__sub_82C89DC8"))) PPC_WEAK_FUNC(sub_82C89DC8);
PPC_FUNC_IMPL(__imp__sub_82C89DC8) {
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
	// lwz r3,6120(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c89e08
	if (!cr6.eq) goto loc_82C89E08;
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x821b0058
	ctx.lr = 0x82C89DF0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c89e00
	if (cr0.eq) goto loc_82C89E00;
	// bl 0x82c93cb8
	ctx.lr = 0x82C89DFC;
	sub_82C93CB8(ctx, base);
	// b 0x82c89e04
	goto loc_82C89E04;
loc_82C89E00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C89E04:
	// stw r3,6120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6120, ctx.r3.u32);
loc_82C89E08:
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

__attribute__((alias("__imp__sub_82C89E1C"))) PPC_WEAK_FUNC(sub_82C89E1C);
PPC_FUNC_IMPL(__imp__sub_82C89E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89E20"))) PPC_WEAK_FUNC(sub_82C89E20);
PPC_FUNC_IMPL(__imp__sub_82C89E20) {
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
	// bl 0x82415c28
	ctx.lr = 0x82C89E38;
	sub_82415C28(ctx, base);
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,7432
	ctx.r9.s64 = ctx.r9.s64 + 7432;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// li r7,29
	ctx.r7.s64 = 29;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r7,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r7.u32);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stb r11,276(r31)
	PPC_STORE_U8(ctx.r31.u32 + 276, ctx.r11.u8);
	// stb r11,277(r31)
	PPC_STORE_U8(ctx.r31.u32 + 277, ctx.r11.u8);
	// stb r11,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r11.u8);
	// stb r11,279(r31)
	PPC_STORE_U8(ctx.r31.u32 + 279, ctx.r11.u8);
	// stb r11,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r11.u8);
	// stb r11,281(r31)
	PPC_STORE_U8(ctx.r31.u32 + 281, ctx.r11.u8);
	// stb r10,282(r31)
	PPC_STORE_U8(ctx.r31.u32 + 282, ctx.r10.u8);
	// stb r11,283(r31)
	PPC_STORE_U8(ctx.r31.u32 + 283, ctx.r11.u8);
	// stb r10,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r10.u8);
	// stw r31,6072(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6072, ctx.r31.u32);
	// bl 0x82c89dc8
	ctx.lr = 0x82C89E94;
	sub_82C89DC8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c89ea4
	if (cr0.eq) goto loc_82C89EA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C89EA4;
	sub_821B1B88(ctx, base);
loc_82C89EA4:
	// bl 0x82c9d2f8
	ctx.lr = 0x82C89EA8;
	sub_82C9D2F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c89eb8
	if (cr0.eq) goto loc_82C89EB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C89EB8;
	sub_821B1B88(ctx, base);
loc_82C89EB8:
	// bl 0x8238e908
	ctx.lr = 0x82C89EBC;
	sub_8238E908(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c89ecc
	if (cr0.eq) goto loc_82C89ECC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C89ECC;
	sub_821B1B88(ctx, base);
loc_82C89ECC:
	// bl 0x8238de48
	ctx.lr = 0x82C89ED0;
	sub_8238DE48(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c89ee0
	if (cr0.eq) goto loc_82C89EE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C89EE0;
	sub_821B1B88(ctx, base);
loc_82C89EE0:
	// bl 0x8238e6f8
	ctx.lr = 0x82C89EE4;
	sub_8238E6F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c89ef4
	if (cr0.eq) goto loc_82C89EF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C89EF4;
	sub_821B1B88(ctx, base);
loc_82C89EF4:
	// bl 0x8238e4d8
	ctx.lr = 0x82C89EF8;
	sub_8238E4D8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c89f08
	if (cr0.eq) goto loc_82C89F08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C89F08;
	sub_821B1B88(ctx, base);
loc_82C89F08:
	// bl 0x82436eb8
	ctx.lr = 0x82C89F0C;
	sub_82436EB8(ctx, base);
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

__attribute__((alias("__imp__sub_82C89F24"))) PPC_WEAK_FUNC(sub_82C89F24);
PPC_FUNC_IMPL(__imp__sub_82C89F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89F28"))) PPC_WEAK_FUNC(sub_82C89F28);
PPC_FUNC_IMPL(__imp__sub_82C89F28) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7432
	ctx.r11.s64 = ctx.r11.s64 + 7432;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82436fe0
	ctx.lr = 0x82C89F4C;
	sub_82436FE0(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,6072(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6072, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82C89F60;
	sub_82415D30(ctx, base);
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

__attribute__((alias("__imp__sub_82C89F74"))) PPC_WEAK_FUNC(sub_82C89F74);
PPC_FUNC_IMPL(__imp__sub_82C89F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89F78"))) PPC_WEAK_FUNC(sub_82C89F78);
PPC_FUNC_IMPL(__imp__sub_82C89F78) {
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
	// lwz r11,6072(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6072);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c89fac
	if (!cr6.eq) goto loc_82C89FAC;
	// li r3,284
	ctx.r3.s64 = 284;
	// bl 0x821b0058
	ctx.lr = 0x82C89FA0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c89fac
	if (cr0.eq) goto loc_82C89FAC;
	// bl 0x82c89e20
	ctx.lr = 0x82C89FAC;
	sub_82C89E20(ctx, base);
loc_82C89FAC:
	// lwz r3,6072(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6072);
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

__attribute__((alias("__imp__sub_82C89FC4"))) PPC_WEAK_FUNC(sub_82C89FC4);
PPC_FUNC_IMPL(__imp__sub_82C89FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C89FC8"))) PPC_WEAK_FUNC(sub_82C89FC8);
PPC_FUNC_IMPL(__imp__sub_82C89FC8) {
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
	// bl 0x82c89f28
	ctx.lr = 0x82C89FE8;
	sub_82C89F28(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c89ff8
	if (cr0.eq) goto loc_82C89FF8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C89FF8;
	sub_821B0060(ctx, base);
loc_82C89FF8:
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

__attribute__((alias("__imp__sub_82C8A014"))) PPC_WEAK_FUNC(sub_82C8A014);
PPC_FUNC_IMPL(__imp__sub_82C8A014) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8A018"))) PPC_WEAK_FUNC(sub_82C8A018);
PPC_FUNC_IMPL(__imp__sub_82C8A018) {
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
	ctx.lr = 0x82C8A020;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r4,260(r3)
	PPC_STORE_U32(ctx.r3.u32 + 260, ctx.r4.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,278(r3)
	PPC_STORE_U8(ctx.r3.u32 + 278, ctx.r30.u8);
	// cmplwi cr6,r4,28
	cr6.compare<uint32_t>(ctx.r4.u32, 28, xer);
	// stb r11,276(r3)
	PPC_STORE_U8(ctx.r3.u32 + 276, ctx.r11.u8);
	// stb r30,281(r3)
	PPC_STORE_U8(ctx.r3.u32 + 281, ctx.r30.u8);
	// stb r11,282(r3)
	PPC_STORE_U8(ctx.r3.u32 + 282, ctx.r11.u8);
	// stb r30,283(r3)
	PPC_STORE_U8(ctx.r3.u32 + 283, ctx.r30.u8);
	// bgt cr6,0x82c8a20c
	if (cr6.gt) goto loc_82C8A20C;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,7568
	ctx.r12.s64 = ctx.r12.s64 + 7568;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// nop 
	// addi r12,r12,-24456
	ctx.r12.s64 = ctx.r12.s64 + -24456;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82C8A078;
	case 1:
		goto loc_82C8A08C;
	case 2:
		goto loc_82C8A08C;
	case 3:
		goto loc_82C8A08C;
	case 4:
		goto loc_82C8A094;
	case 5:
		goto loc_82C8A0B0;
	case 6:
		goto loc_82C8A0B0;
	case 7:
		goto loc_82C8A0C4;
	case 8:
		goto loc_82C8A0D4;
	case 9:
		goto loc_82C8A0DC;
	case 10:
		goto loc_82C8A0F4;
	case 11:
		goto loc_82C8A0FC;
	case 12:
		goto loc_82C8A10C;
	case 13:
		goto loc_82C8A130;
	case 14:
		goto loc_82C8A150;
	case 15:
		goto loc_82C8A15C;
	case 16:
		goto loc_82C8A168;
	case 17:
		goto loc_82C8A188;
	case 18:
		goto loc_82C8A194;
	case 19:
		goto loc_82C8A19C;
	case 20:
		goto loc_82C8A1AC;
	case 21:
		goto loc_82C8A1C0;
	case 22:
		goto loc_82C8A1C8;
	case 23:
		goto loc_82C8A1D0;
	case 24:
		goto loc_82C8A1D8;
	case 25:
		goto loc_82C8A1E0;
	case 26:
		goto loc_82C8A1E8;
	case 27:
		goto loc_82C8A1F0;
	case 28:
		goto loc_82C8A1F0;
	default:
		return;
	}
loc_82C8A078:
	// stb r11,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r11.u8);
loc_82C8A07C:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,38161
	ctx.r10.u64 = ctx.r10.u64 | 38161;
	// stw r10,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r10.u32);
	// b 0x82c8a210
	goto loc_82C8A210;
loc_82C8A08C:
	// stb r11,281(r31)
	PPC_STORE_U8(ctx.r31.u32 + 281, ctx.r11.u8);
	// b 0x82c8a07c
	goto loc_82C8A07C;
loc_82C8A094:
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,2178
	ctx.r10.s64 = 2178;
	// ori r11,r11,38162
	ctx.r11.u64 = ctx.r11.u64 | 38162;
loc_82C8A0A0:
	// stb r30,276(r31)
	PPC_STORE_U8(ctx.r31.u32 + 276, ctx.r30.u8);
loc_82C8A0A4:
	// stw r10,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r10.u32);
loc_82C8A0A8:
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// b 0x82c8a214
	goto loc_82C8A214;
loc_82C8A0B0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// stb r30,276(r31)
	PPC_STORE_U8(ctx.r31.u32 + 276, ctx.r30.u8);
	// ori r11,r11,38161
	ctx.r11.u64 = ctx.r11.u64 | 38161;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// b 0x82c8a210
	goto loc_82C8A210;
loc_82C8A0C4:
	// li r10,22
	ctx.r10.s64 = 22;
loc_82C8A0C8:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,38164
	ctx.r11.u64 = ctx.r11.u64 | 38164;
	// b 0x82c8a0a0
	goto loc_82C8A0A0;
loc_82C8A0D4:
	// li r10,23
	ctx.r10.s64 = 23;
	// b 0x82c8a0c8
	goto loc_82C8A0C8;
loc_82C8A0DC:
	// li r11,21
	ctx.r11.s64 = 21;
	// stb r30,276(r31)
	PPC_STORE_U8(ctx.r31.u32 + 276, ctx.r30.u8);
	// li r10,22
	ctx.r10.s64 = 22;
loc_82C8A0E8:
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// stw r10,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r10.u32);
	// b 0x82c8a214
	goto loc_82C8A214;
loc_82C8A0F4:
	// li r10,24
	ctx.r10.s64 = 24;
	// b 0x82c8a0c8
	goto loc_82C8A0C8;
loc_82C8A0FC:
	// li r11,24
	ctx.r11.s64 = 24;
	// stb r30,276(r31)
	PPC_STORE_U8(ctx.r31.u32 + 276, ctx.r30.u8);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// b 0x82c8a210
	goto loc_82C8A210;
loc_82C8A10C:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,38161
	ctx.r11.u64 = ctx.r11.u64 | 38161;
	// li r9,17
	ctx.r9.s64 = 17;
	// ori r10,r10,4900
	ctx.r10.u64 = ctx.r10.u64 | 4900;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// stw r9,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// stw r10,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r10.u32);
	// b 0x82c8a218
	goto loc_82C8A218;
loc_82C8A130:
	// li r9,4402
	ctx.r9.s64 = 4402;
loc_82C8A134:
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r10,17
	ctx.r10.s64 = 17;
	// ori r11,r11,38161
	ctx.r11.u64 = ctx.r11.u64 | 38161;
	// stw r10,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r10.u32);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
loc_82C8A148:
	// stw r9,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r9.u32);
	// b 0x82c8a218
	goto loc_82C8A218;
loc_82C8A150:
	// stb r30,282(r31)
	PPC_STORE_U8(ctx.r31.u32 + 282, ctx.r30.u8);
	// li r9,4403
	ctx.r9.s64 = 4403;
	// b 0x82c8a134
	goto loc_82C8A134;
loc_82C8A15C:
	// stb r30,282(r31)
	PPC_STORE_U8(ctx.r31.u32 + 282, ctx.r30.u8);
	// li r9,276
	ctx.r9.s64 = 276;
	// b 0x82c8a134
	goto loc_82C8A134;
loc_82C8A168:
	// lis r10,0
	ctx.r10.s64 = 0;
	// stb r11,281(r31)
	PPC_STORE_U8(ctx.r31.u32 + 281, ctx.r11.u8);
	// li r11,17
	ctx.r11.s64 = 17;
	// ori r10,r10,38161
	ctx.r10.u64 = ctx.r10.u64 | 38161;
	// li r9,278
	ctx.r9.s64 = 278;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r10,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r10.u32);
	// b 0x82c8a148
	goto loc_82C8A148;
loc_82C8A188:
	// stb r30,282(r31)
	PPC_STORE_U8(ctx.r31.u32 + 282, ctx.r30.u8);
	// li r9,277
	ctx.r9.s64 = 277;
	// b 0x82c8a134
	goto loc_82C8A134;
loc_82C8A194:
	// li r9,279
	ctx.r9.s64 = 279;
	// b 0x82c8a134
	goto loc_82C8A134;
loc_82C8A19C:
	// li r10,2083
	ctx.r10.s64 = 2083;
loc_82C8A1A0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,38161
	ctx.r11.u64 = ctx.r11.u64 | 38161;
	// b 0x82c8a0a4
	goto loc_82C8A0A4;
loc_82C8A1AC:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,38161
	ctx.r11.u64 = ctx.r11.u64 | 38161;
	// ori r10,r10,34610
	ctx.r10.u64 = ctx.r10.u64 | 34610;
	// b 0x82c8a0e8
	goto loc_82C8A0E8;
loc_82C8A1C0:
	// li r10,2162
	ctx.r10.s64 = 2162;
	// b 0x82c8a1a0
	goto loc_82C8A1A0;
loc_82C8A1C8:
	// li r10,2084
	ctx.r10.s64 = 2084;
	// b 0x82c8a1a0
	goto loc_82C8A1A0;
loc_82C8A1D0:
	// li r10,2085
	ctx.r10.s64 = 2085;
	// b 0x82c8a1a0
	goto loc_82C8A1A0;
loc_82C8A1D8:
	// li r10,2068
	ctx.r10.s64 = 2068;
	// b 0x82c8a1a0
	goto loc_82C8A1A0;
loc_82C8A1E0:
	// li r10,2087
	ctx.r10.s64 = 2087;
	// b 0x82c8a1a0
	goto loc_82C8A1A0;
loc_82C8A1E8:
	// li r10,2088
	ctx.r10.s64 = 2088;
	// b 0x82c8a1a0
	goto loc_82C8A1A0;
loc_82C8A1F0:
	// lis r10,0
	ctx.r10.s64 = 0;
	// stb r11,283(r31)
	PPC_STORE_U8(ctx.r31.u32 + 283, ctx.r11.u8);
	// li r9,2090
	ctx.r9.s64 = 2090;
	// stb r30,276(r31)
	PPC_STORE_U8(ctx.r31.u32 + 276, ctx.r30.u8);
	// ori r11,r10,38161
	ctx.r11.u64 = ctx.r10.u64 | 38161;
	// stw r9,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r9.u32);
	// b 0x82c8a0a8
	goto loc_82C8A0A8;
loc_82C8A20C:
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
loc_82C8A210:
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
loc_82C8A214:
	// stw r30,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r30.u32);
loc_82C8A218:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8a23c
	if (!cr6.eq) goto loc_82C8A23C;
	// bl 0x82c9c230
	ctx.lr = 0x82C8A228;
	sub_82C9C230(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r4.u32);
	// beq 0x82c8a23c
	if (cr0.eq) goto loc_82C8A23C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C8A23C;
	sub_821B1B88(ctx, base);
loc_82C8A23C:
	// lwz r3,252(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8a2c0
	if (cr6.eq) goto loc_82C8A2C0;
	// lwz r10,260(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lbz r8,276(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 276);
	// lis r7,1280
	ctx.r7.s64 = 83886080;
	// addi r11,r10,-4
	ctx.r11.s64 = ctx.r10.s64 + -4;
	// lwz r6,264(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// lwz r5,268(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lwz r29,272(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// addic r4,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// ori r7,r7,29
	ctx.r7.u64 = ctx.r7.u64 | 29;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// subfe r11,r4,r11
	temp.u8 = (~ctx.r4.u32 + ctx.r11.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r4.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r8,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r8.u8);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stw r6,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r6.u32);
	// stw r5,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r5.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r29,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r29.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stb r10,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r10.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82C8A2B4;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_82C8A2C0:
	// bl 0x82c90da0
	ctx.lr = 0x82C8A2C4;
	sub_82C90DA0(ctx, base);
	// stw r3,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r3.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8A2D0"))) PPC_WEAK_FUNC(sub_82C8A2D0);
PPC_FUNC_IMPL(__imp__sub_82C8A2D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8A2D8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,252(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8a31c
	if (cr6.eq) goto loc_82C8A31C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r29,r11,-13460
	ctx.r29.s64 = ctx.r11.s64 + -13460;
	// ori r11,r10,98
	ctx.r11.u64 = ctx.r10.u64 | 98;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82C8A318;
	sub_821B14C8(ctx, base);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
loc_82C8A31C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// li r10,29
	ctx.r10.s64 = 29;
	// stb r30,276(r31)
	PPC_STORE_U8(ctx.r31.u32 + 276, ctx.r30.u8);
	// stb r30,278(r31)
	PPC_STORE_U8(ctx.r31.u32 + 278, ctx.r30.u8);
	// stw r10,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r10.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
	// stw r30,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r30.u32);
	// lwz r3,6164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6164);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8a350
	if (cr0.eq) goto loc_82C8A350;
	// bl 0x82c9d1b8
	ctx.lr = 0x82C8A350;
	sub_82C9D1B8(ctx, base);
loc_82C8A350:
	// bl 0x8238e9a0
	ctx.lr = 0x82C8A354;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8a364
	if (cr0.eq) goto loc_82C8A364;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82C8A364;
	sub_8238EA98(ctx, base);
loc_82C8A364:
	// bl 0x8238dea0
	ctx.lr = 0x82C8A368;
	sub_8238DEA0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8a374
	if (cr0.eq) goto loc_82C8A374;
	// bl 0x8238e280
	ctx.lr = 0x82C8A374;
	sub_8238E280(ctx, base);
loc_82C8A374:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8A37C"))) PPC_WEAK_FUNC(sub_82C8A37C);
PPC_FUNC_IMPL(__imp__sub_82C8A37C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8A380"))) PPC_WEAK_FUNC(sub_82C8A380);
PPC_FUNC_IMPL(__imp__sub_82C8A380) {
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
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8a3ac
	if (cr6.eq) goto loc_82C8A3AC;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6108(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8a3ac
	if (!cr6.eq) goto loc_82C8A3AC;
	// bl 0x82c8a2d0
	ctx.lr = 0x82C8A3AC;
	sub_82C8A2D0(ctx, base);
loc_82C8A3AC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6156);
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

__attribute__((alias("__imp__sub_82C8A3CC"))) PPC_WEAK_FUNC(sub_82C8A3CC);
PPC_FUNC_IMPL(__imp__sub_82C8A3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8A3D0"))) PPC_WEAK_FUNC(sub_82C8A3D0);
PPC_FUNC_IMPL(__imp__sub_82C8A3D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8A3D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r27,8(r4)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r10,r11,29
	ctx.r10.u64 = ctx.r11.u64 | 29;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8a434
	if (!cr6.eq) goto loc_82C8A434;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82c8a430
	if (!cr6.eq) goto loc_82C8A430;
	// lbz r11,21(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 21);
	// lwz r3,256(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,279(r30)
	PPC_STORE_U8(ctx.r30.u32 + 279, ctx.r11.u8);
	// lbz r11,22(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 22);
	// stb r11,280(r30)
	PPC_STORE_U8(ctx.r30.u32 + 280, ctx.r11.u8);
	// beq cr6,0x82c8a430
	if (cr6.eq) goto loc_82C8A430;
	// bl 0x821b14c8
	ctx.lr = 0x82C8A430;
	sub_821B14C8(ctx, base);
loc_82C8A430:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8A434:
	// lwz r10,252(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8a4ac
	if (!cr6.eq) goto loc_82C8A4AC;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// beq cr6,0x82c8a4a0
	if (cr6.eq) goto loc_82C8A4A0;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// ori r10,r10,71
	ctx.r10.u64 = ctx.r10.u64 | 71;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// ble cr6,0x82c8a484
	if (!cr6.gt) goto loc_82C8A484;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// ori r10,r10,80
	ctx.r10.u64 = ctx.r10.u64 | 80;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82c8a484
	if (cr6.gt) goto loc_82C8A484;
	// lwz r3,256(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8a4ac
	if (cr6.eq) goto loc_82C8A4AC;
loc_82C8A474:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C8A47C;
	sub_821B14C8(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82c8a4ac
	goto loc_82C8A4AC;
loc_82C8A484:
	// lwz r10,256(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8a4ac
	if (cr6.eq) goto loc_82C8A4AC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// lwz r3,256(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// b 0x82c8a474
	goto loc_82C8A474;
loc_82C8A4A0:
	// stb r28,279(r30)
	PPC_STORE_U8(ctx.r30.u32 + 279, ctx.r28.u8);
	// stb r28,280(r30)
	PPC_STORE_U8(ctx.r30.u32 + 280, ctx.r28.u8);
	// stw r28,252(r30)
	PPC_STORE_U32(ctx.r30.u32 + 252, ctx.r28.u32);
loc_82C8A4AC:
	// lwz r10,256(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8a4cc
	if (!cr6.eq) goto loc_82C8A4CC;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x82c8a4cc
	if (!cr6.eq) goto loc_82C8A4CC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8a2d0
	ctx.lr = 0x82C8A4C8;
	sub_82C8A2D0(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8A4CC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8A4D8"))) PPC_WEAK_FUNC(sub_82C8A4D8);
PPC_FUNC_IMPL(__imp__sub_82C8A4D8) {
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
	// bl 0x82415c28
	ctx.lr = 0x82C8A4F4;
	sub_82415C28(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,7600
	ctx.r11.s64 = ctx.r11.s64 + 7600;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82C8A524;
	sub_82416C20(ctx, base);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,7
	ctx.r4.u64 = ctx.r4.u64 | 7;
	// bl 0x82416c18
	ctx.lr = 0x82C8A534;
	sub_82416C18(ctx, base);
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
	// bl 0x82413148
	ctx.lr = 0x82C8A53C;
	sub_82413148(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8a554
	if (cr0.eq) goto loc_82C8A554;
	// bl 0x82413148
	ctx.lr = 0x82C8A548;
	sub_82413148(ctx, base);
	// li r4,20
	ctx.r4.s64 = 20;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824135a0
	ctx.lr = 0x82C8A554;
	sub_824135A0(ctx, base);
loc_82C8A554:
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

__attribute__((alias("__imp__sub_82C8A570"))) PPC_WEAK_FUNC(sub_82C8A570);
PPC_FUNC_IMPL(__imp__sub_82C8A570) {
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
	// addi r11,r11,7600
	ctx.r11.s64 = ctx.r11.s64 + 7600;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82C8A59C;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8a5ac
	if (cr0.eq) goto loc_82C8A5AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8A5AC;
	sub_821B0060(ctx, base);
loc_82C8A5AC:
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

__attribute__((alias("__imp__sub_82C8A5C8"))) PPC_WEAK_FUNC(sub_82C8A5C8);
PPC_FUNC_IMPL(__imp__sub_82C8A5C8) {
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
	// li r3,268
	ctx.r3.s64 = 268;
	// bl 0x821b0058
	ctx.lr = 0x82C8A5DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8a5ec
	if (cr0.eq) goto loc_82C8A5EC;
	// bl 0x82c8a4d8
	ctx.lr = 0x82C8A5E8;
	sub_82C8A4D8(ctx, base);
	// b 0x82c8a5f0
	goto loc_82C8A5F0;
loc_82C8A5EC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8A5F0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8A600"))) PPC_WEAK_FUNC(sub_82C8A600);
PPC_FUNC_IMPL(__imp__sub_82C8A600) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,6072(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne 0x82c8a630
	if (!cr0.eq) goto loc_82C8A630;
loc_82C8A628:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8a740
	goto loc_82C8A740;
loc_82C8A630:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c8a6ec
	if (cr6.lt) goto loc_82C8A6EC;
	// beq cr6,0x82c8a708
	if (cr6.eq) goto loc_82C8A708;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c8a6ac
	if (cr6.lt) goto loc_82C8A6AC;
	// beq cr6,0x82c8a6c0
	if (cr6.eq) goto loc_82C8A6C0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82c8a69c
	if (cr6.lt) goto loc_82C8A69C;
	// beq cr6,0x82c8a660
	if (cr6.eq) goto loc_82C8A660;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// b 0x82c8a628
	goto loc_82C8A628;
loc_82C8A660:
	// lbz r11,279(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8a67c
	if (cr0.eq) goto loc_82C8A67C;
	// bl 0x822dca78
	ctx.lr = 0x82C8A670;
	sub_822DCA78(ctx, base);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82c8a73c
	if (cr6.lt) goto loc_82C8A73C;
loc_82C8A67C:
	// bl 0x8238e9a0
	ctx.lr = 0x82C8A680;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8a694
	if (cr0.eq) goto loc_82C8A694;
	// bl 0x8238e9a0
	ctx.lr = 0x82C8A68C;
	sub_8238E9A0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82C8A694;
	sub_8238EA98(ctx, base);
loc_82C8A694:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82c8a738
	goto loc_82C8A738;
loc_82C8A69C:
	// lwz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8a73c
	if (!cr6.eq) goto loc_82C8A73C;
	// b 0x82c8a694
	goto loc_82C8A694;
loc_82C8A6AC:
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8a73c
	if (!cr6.eq) goto loc_82C8A73C;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C8A6C0:
	// lbz r11,279(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8a694
	if (cr0.eq) goto loc_82C8A694;
	// bl 0x82c9da78
	ctx.lr = 0x82C8A6D0;
	sub_82C9DA78(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r4.u32);
	// beq 0x82c8a694
	if (cr0.eq) goto loc_82C8A694;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C8A6E4;
	sub_821B1B88(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82c8a738
	goto loc_82C8A738;
loc_82C8A6EC:
	// lis r3,1280
	ctx.r3.s64 = 83886080;
	// ori r3,r3,7
	ctx.r3.u64 = ctx.r3.u64 | 7;
	// bl 0x82442a60
	ctx.lr = 0x82C8A6F8;
	sub_82442A60(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82c8a73c
	if (!cr6.eq) goto loc_82C8A73C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C8A708:
	// lbz r11,280(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8a734
	if (cr0.eq) goto loc_82C8A734;
	// bl 0x82c9d4b8
	ctx.lr = 0x82C8A718;
	sub_82C9D4B8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r4.u32);
	// beq 0x82c8a734
	if (cr0.eq) goto loc_82C8A734;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C8A72C;
	sub_821B1B88(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c8a738
	goto loc_82C8A738;
loc_82C8A734:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82C8A738:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C8A73C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8A740:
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

__attribute__((alias("__imp__sub_82C8A758"))) PPC_WEAK_FUNC(sub_82C8A758);
PPC_FUNC_IMPL(__imp__sub_82C8A758) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,6072(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8a7d0
	if (cr0.eq) goto loc_82C8A7D0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82C8A7AC;
	sub_821B14C8(ctx, base);
	// bl 0x8238e9a0
	ctx.lr = 0x82C8A7B0;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8a7c4
	if (cr0.eq) goto loc_82C8A7C4;
	// bl 0x8238e9a0
	ctx.lr = 0x82C8A7BC;
	sub_8238E9A0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x82C8A7C4;
	sub_8238EA98(ctx, base);
loc_82C8A7C4:
	// bl 0x822dca78
	ctx.lr = 0x82C8A7C8;
	sub_822DCA78(ctx, base);
	// addi r11,r3,5000
	ctx.r11.s64 = ctx.r3.s64 + 5000;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_82C8A7D0:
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

__attribute__((alias("__imp__sub_82C8A7E4"))) PPC_WEAK_FUNC(sub_82C8A7E4);
PPC_FUNC_IMPL(__imp__sub_82C8A7E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8A7E8"))) PPC_WEAK_FUNC(sub_82C8A7E8);
PPC_FUNC_IMPL(__imp__sub_82C8A7E8) {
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
	// bne cr6,0x82c8a838
	if (!cr6.eq) goto loc_82C8A838;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c8a830
	if (cr6.eq) goto loc_82C8A830;
	// lwz r10,260(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 260);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8a820
	if (!cr6.eq) goto loc_82C8A820;
	// stw r11,260(r3)
	PPC_STORE_U32(ctx.r3.u32 + 260, ctx.r11.u32);
loc_82C8A820:
	// lwz r10,264(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8a830
	if (!cr6.eq) goto loc_82C8A830;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
loc_82C8A830:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c8a874
	goto loc_82C8A874;
loc_82C8A838:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82c8a830
	if (cr6.eq) goto loc_82C8A830;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82c8a870
	if (!cr6.eq) goto loc_82C8A870;
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82c8a85c
	if (cr6.eq) goto loc_82C8A85C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82c8a830
	if (!cr6.eq) goto loc_82C8A830;
loc_82C8A85C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8a758
	ctx.lr = 0x82C8A864;
	sub_82C8A758(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82c8a830
	goto loc_82C8A830;
loc_82C8A870:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C8A874:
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

__attribute__((alias("__imp__sub_82C8A888"))) PPC_WEAK_FUNC(sub_82C8A888);
PPC_FUNC_IMPL(__imp__sub_82C8A888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82c8a8a4
	goto loc_82C8A8A4;
loc_82C8A894:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r4
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r4.s32, xer);
	// beq cr6,0x82c8a8b4
	if (cr6.eq) goto loc_82C8A8B4;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
loc_82C8A8A4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8a894
	if (!cr6.eq) goto loc_82C8A894;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C8A8B4:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c8a8c8
	if (cr6.lt) goto loc_82C8A8C8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C8A8C8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8A8D0"))) PPC_WEAK_FUNC(sub_82C8A8D0);
PPC_FUNC_IMPL(__imp__sub_82C8A8D0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c8a910
	if (cr6.eq) goto loc_82C8A910;
loc_82C8A8F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x821babe8
	ctx.lr = 0x82C8A904;
	sub_821BABE8(ctx, base);
	// addi r31,r31,32
	ctx.r31.s64 = ctx.r31.s64 + 32;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82c8a8f4
	if (!cr6.eq) goto loc_82C8A8F4;
loc_82C8A910:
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

__attribute__((alias("__imp__sub_82C8A928"))) PPC_WEAK_FUNC(sub_82C8A928);
PPC_FUNC_IMPL(__imp__sub_82C8A928) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8a95c
	if (cr6.eq) goto loc_82C8A95C;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82c8a8d0
	ctx.lr = 0x82C8A954;
	sub_82C8A8D0(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C8A95C;
	sub_821B0060(ctx, base);
loc_82C8A95C:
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

__attribute__((alias("__imp__sub_82C8A980"))) PPC_WEAK_FUNC(sub_82C8A980);
PPC_FUNC_IMPL(__imp__sub_82C8A980) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6080(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6080, ctx.r11.u32);
	// b 0x82c8a928
	sub_82C8A928(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8A990"))) PPC_WEAK_FUNC(sub_82C8A990);
PPC_FUNC_IMPL(__imp__sub_82C8A990) {
	PPC_FUNC_PROLOGUE();
	// b 0x82d1e5e0
	sub_82D1E5E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8A994"))) PPC_WEAK_FUNC(sub_82C8A994);
PPC_FUNC_IMPL(__imp__sub_82C8A994) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8A998"))) PPC_WEAK_FUNC(sub_82C8A998);
PPC_FUNC_IMPL(__imp__sub_82C8A998) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8A9A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,46
	ctx.r11.s64 = 46;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x821babe8
	ctx.lr = 0x82C8A9C8;
	sub_821BABE8(ctx, base);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x821bb0d8
	ctx.lr = 0x82C8A9E0;
	sub_821BB0D8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82d1e6b8
	ctx.lr = 0x82C8A9EC;
	sub_82D1E6B8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x821babe8
	ctx.lr = 0x82C8A9FC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C8AA0C;
	sub_821BABE8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8AA14"))) PPC_WEAK_FUNC(sub_82C8AA14);
PPC_FUNC_IMPL(__imp__sub_82C8AA14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8AA18"))) PPC_WEAK_FUNC(sub_82C8AA18);
PPC_FUNC_IMPL(__imp__sub_82C8AA18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8aa30
	if (cr6.eq) goto loc_82C8AA30;
	// lbz r3,96(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 96);
	// blr 
	return;
loc_82C8AA30:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AA38"))) PPC_WEAK_FUNC(sub_82C8AA38);
PPC_FUNC_IMPL(__imp__sub_82C8AA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r3,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AA50"))) PPC_WEAK_FUNC(sub_82C8AA50);
PPC_FUNC_IMPL(__imp__sub_82C8AA50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8aa68
	if (cr6.eq) goto loc_82C8AA68;
	// lbz r3,97(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// blr 
	return;
loc_82C8AA68:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AA70"))) PPC_WEAK_FUNC(sub_82C8AA70);
PPC_FUNC_IMPL(__imp__sub_82C8AA70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8aa88
	if (cr6.eq) goto loc_82C8AA88;
	// lbz r3,98(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// blr 
	return;
loc_82C8AA88:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AA90"))) PPC_WEAK_FUNC(sub_82C8AA90);
PPC_FUNC_IMPL(__imp__sub_82C8AA90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8aac8
	if (cr6.eq) goto loc_82C8AAC8;
	// lbz r10,100(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 100);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8aabc
	if (!cr0.eq) goto loc_82C8AABC;
	// lbz r11,99(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 99);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82c8aac0
	if (cr0.eq) goto loc_82C8AAC0;
loc_82C8AABC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8AAC0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
loc_82C8AAC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AAD0"))) PPC_WEAK_FUNC(sub_82C8AAD0);
PPC_FUNC_IMPL(__imp__sub_82C8AAD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r3,101(r11)
	PPC_STORE_U8(ctx.r11.u32 + 101, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AAE8"))) PPC_WEAK_FUNC(sub_82C8AAE8);
PPC_FUNC_IMPL(__imp__sub_82C8AAE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8ab00
	if (cr6.eq) goto loc_82C8AB00;
	// lbz r3,101(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// blr 
	return;
loc_82C8AB00:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AB08"))) PPC_WEAK_FUNC(sub_82C8AB08);
PPC_FUNC_IMPL(__imp__sub_82C8AB08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r10,98(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r3,102(r11)
	PPC_STORE_U8(ctx.r11.u32 + 102, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AB2C"))) PPC_WEAK_FUNC(sub_82C8AB2C);
PPC_FUNC_IMPL(__imp__sub_82C8AB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8AB30"))) PPC_WEAK_FUNC(sub_82C8AB30);
PPC_FUNC_IMPL(__imp__sub_82C8AB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lwz r11,6084(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r8,97(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// li r10,2
	ctx.r10.s64 = 2;
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82c8ab5c
	if (cr0.eq) goto loc_82C8AB5C;
	// lbz r10,100(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 100);
	// addic r8,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// subfe r10,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82C8AB5C:
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r8,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r8.u8);
	// lwz r11,6084(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6084);
	// stw r10,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AB70"))) PPC_WEAK_FUNC(sub_82C8AB70);
PPC_FUNC_IMPL(__imp__sub_82C8AB70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8ab98
	if (cr6.eq) goto loc_82C8AB98;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82c8ab98
	if (cr6.lt) goto loc_82C8AB98;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_82C8AB98:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8ABA0"))) PPC_WEAK_FUNC(sub_82C8ABA0);
PPC_FUNC_IMPL(__imp__sub_82C8ABA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8abc8
	if (cr6.eq) goto loc_82C8ABC8;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// blt cr6,0x82c8abc8
	if (cr6.lt) goto loc_82C8ABC8;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_82C8ABC8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8ABD0"))) PPC_WEAK_FUNC(sub_82C8ABD0);
PPC_FUNC_IMPL(__imp__sub_82C8ABD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8abe8
	if (cr6.eq) goto loc_82C8ABE8;
	// lwz r3,436(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// blr 
	return;
loc_82C8ABE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8ABF0"))) PPC_WEAK_FUNC(sub_82C8ABF0);
PPC_FUNC_IMPL(__imp__sub_82C8ABF0) {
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
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8ac28
	if (cr6.eq) goto loc_82C8AC28;
	// bl 0x82c9f798
	ctx.lr = 0x82C8AC14;
	sub_82C9F798(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// lwz r11,428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82c8ac2c
	if (cr6.eq) goto loc_82C8AC2C;
loc_82C8AC28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8AC2C:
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

__attribute__((alias("__imp__sub_82C8AC40"))) PPC_WEAK_FUNC(sub_82C8AC40);
PPC_FUNC_IMPL(__imp__sub_82C8AC40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r10,6084(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8ac88
	if (cr6.eq) goto loc_82C8AC88;
	// lwz r11,88(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82c8ac6c
	if (cr6.lt) goto loc_82C8AC6C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82c8ac70
	if (!cr6.gt) goto loc_82C8AC70;
loc_82C8AC6C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8AC70:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8ac88
	if (cr0.eq) goto loc_82C8AC88;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_82C8AC88:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AC90"))) PPC_WEAK_FUNC(sub_82C8AC90);
PPC_FUNC_IMPL(__imp__sub_82C8AC90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r10,6084(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8acd8
	if (cr6.eq) goto loc_82C8ACD8;
	// lwz r11,88(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82c8acbc
	if (cr6.lt) goto loc_82C8ACBC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82c8acc0
	if (!cr6.gt) goto loc_82C8ACC0;
loc_82C8ACBC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8ACC0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8acd8
	if (cr0.eq) goto loc_82C8ACD8;
	// lwz r11,456(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 456);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// blr 
	return;
loc_82C8ACD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8ACE0"))) PPC_WEAK_FUNC(sub_82C8ACE0);
PPC_FUNC_IMPL(__imp__sub_82C8ACE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8acf8
	if (cr6.eq) goto loc_82C8ACF8;
	// lwz r3,528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 528);
	// blr 
	return;
loc_82C8ACF8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AD00"))) PPC_WEAK_FUNC(sub_82C8AD00);
PPC_FUNC_IMPL(__imp__sub_82C8AD00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8ad18
	if (cr6.eq) goto loc_82C8AD18;
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// blr 
	return;
loc_82C8AD18:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AD20"))) PPC_WEAK_FUNC(sub_82C8AD20);
PPC_FUNC_IMPL(__imp__sub_82C8AD20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,6084(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8ad38
	if (cr6.eq) goto loc_82C8AD38;
	// lwz r11,88(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// b 0x82c8ad3c
	goto loc_82C8AD3C;
loc_82C8AD38:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8AD3C:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,592(r10)
	PPC_STORE_U8(ctx.r10.u32 + 592, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AD58"))) PPC_WEAK_FUNC(sub_82C8AD58);
PPC_FUNC_IMPL(__imp__sub_82C8AD58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,6084(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8ad70
	if (cr6.eq) goto loc_82C8AD70;
	// lwz r11,88(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// b 0x82c8ad74
	goto loc_82C8AD74;
loc_82C8AD70:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8AD74:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,592(r10)
	PPC_STORE_U8(ctx.r10.u32 + 592, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AD90"))) PPC_WEAK_FUNC(sub_82C8AD90);
PPC_FUNC_IMPL(__imp__sub_82C8AD90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8ada8
	if (cr6.eq) goto loc_82C8ADA8;
	// lbz r3,108(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 108);
	// blr 
	return;
loc_82C8ADA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8ADB0"))) PPC_WEAK_FUNC(sub_82C8ADB0);
PPC_FUNC_IMPL(__imp__sub_82C8ADB0) {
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
	// bl 0x823ba888
	ctx.lr = 0x82C8ADC0;
	sub_823BA888(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8adec
	if (cr6.eq) goto loc_82C8ADEC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8adec
	if (cr6.eq) goto loc_82C8ADEC;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r4,30000
	ctx.r4.s64 = 30000;
	// stb r10,732(r11)
	PPC_STORE_U8(ctx.r11.u32 + 732, ctx.r10.u8);
	// bl 0x823bae90
	ctx.lr = 0x82C8ADE8;
	sub_823BAE90(ctx, base);
	// b 0x82c8adf0
	goto loc_82C8ADF0;
loc_82C8ADEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8ADF0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AE00"))) PPC_WEAK_FUNC(sub_82C8AE00);
PPC_FUNC_IMPL(__imp__sub_82C8AE00) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x823ba888
	ctx.lr = 0x82C8AE14;
	sub_823BA888(ctx, base);
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8aeac
	if (cr6.eq) goto loc_82C8AEAC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8aeac
	if (cr6.eq) goto loc_82C8AEAC;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82c8aeac
	if (!cr6.eq) goto loc_82C8AEAC;
	// li r5,200
	ctx.r5.s64 = 200;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C8AE48;
	sub_82A0FBE0(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x823ba8f0
	ctx.lr = 0x82C8AE50;
	sub_823BA8F0(ctx, base);
	// bl 0x82c9f798
	ctx.lr = 0x82C8AE54;
	sub_82C9F798(ctx, base);
	// stw r3,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r3.u32);
	// bl 0x823ba910
	ctx.lr = 0x82C8AE5C;
	sub_823BA910(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// li r10,26
	ctx.r10.s64 = 26;
	// std r3,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r3.u64);
	// lis r6,0
	ctx.r6.s64 = 0;
	// stw r10,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r10.u32);
	// li r7,13
	ctx.r7.s64 = 13;
	// ori r6,r6,32768
	ctx.r6.u64 = ctx.r6.u64 | 32768;
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// li r5,200
	ctx.r5.s64 = 200;
	// stw r10,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,436(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stw r10,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r10.u32);
	// lwz r11,524(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	// stw r11,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r11.u32);
	// bl 0x82fb04f0
	ctx.lr = 0x82C8AEA0;
	sub_82FB04F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82c8aeb0
	if (cr0.eq) goto loc_82C8AEB0;
loc_82C8AEAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8AEB0:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AEC4"))) PPC_WEAK_FUNC(sub_82C8AEC4);
PPC_FUNC_IMPL(__imp__sub_82C8AEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8AEC8"))) PPC_WEAK_FUNC(sub_82C8AEC8);
PPC_FUNC_IMPL(__imp__sub_82C8AEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x823ba888
	ctx.lr = 0x82C8AED8;
	sub_823BA888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8af18
	if (cr0.eq) goto loc_82C8AF18;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82c8af18
	if (!cr6.eq) goto loc_82C8AF18;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823ba8f0
	ctx.lr = 0x82C8AEF4;
	sub_823BA8F0(ctx, base);
	// li r7,16
	ctx.r7.s64 = 16;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fb04f0
	ctx.lr = 0x82C8AF0C;
	sub_82FB04F0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82c8af1c
	if (cr0.eq) goto loc_82C8AF1C;
loc_82C8AF18:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8AF1C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AF2C"))) PPC_WEAK_FUNC(sub_82C8AF2C);
PPC_FUNC_IMPL(__imp__sub_82C8AF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8AF30"))) PPC_WEAK_FUNC(sub_82C8AF30);
PPC_FUNC_IMPL(__imp__sub_82C8AF30) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8af60
	if (cr6.eq) goto loc_82C8AF60;
	// bl 0x82c8abf0
	ctx.lr = 0x82C8AF50;
	sub_82C8ABF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8af60
	if (cr0.eq) goto loc_82C8AF60;
	// bl 0x82c8aec8
	ctx.lr = 0x82C8AF5C;
	sub_82C8AEC8(ctx, base);
	// b 0x82c8af64
	goto loc_82C8AF64;
loc_82C8AF60:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8AF64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8AF74"))) PPC_WEAK_FUNC(sub_82C8AF74);
PPC_FUNC_IMPL(__imp__sub_82C8AF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8AF78"))) PPC_WEAK_FUNC(sub_82C8AF78);
PPC_FUNC_IMPL(__imp__sub_82C8AF78) {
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
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8afc8
	if (cr6.eq) goto loc_82C8AFC8;
	// lwz r10,740(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 740);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8afc8
	if (cr6.eq) goto loc_82C8AFC8;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x82ca69d0
	ctx.lr = 0x82C8AFAC;
	sub_82CA69D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8afc8
	if (cr0.eq) goto loc_82C8AFC8;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8f950
	ctx.lr = 0x82C8AFC0;
	sub_82C8F950(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8afcc
	goto loc_82C8AFCC;
loc_82C8AFC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8AFCC:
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

__attribute__((alias("__imp__sub_82C8AFE0"))) PPC_WEAK_FUNC(sub_82C8AFE0);
PPC_FUNC_IMPL(__imp__sub_82C8AFE0) {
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
	// bl 0x821b3b10
	ctx.lr = 0x82C8AFF0;
	sub_821B3B10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8b014
	if (cr0.eq) goto loc_82C8B014;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b014
	if (cr0.eq) goto loc_82C8B014;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82c8b018
	if (cr6.eq) goto loc_82C8B018;
loc_82C8B014:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8B018:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8B028"))) PPC_WEAK_FUNC(sub_82C8B028);
PPC_FUNC_IMPL(__imp__sub_82C8B028) {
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
	// bl 0x8238dea0
	ctx.lr = 0x82C8B03C;
	sub_8238DEA0(ctx, base);
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8b07c
	if (cr0.eq) goto loc_82C8B07C;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b05c
	if (cr6.eq) goto loc_82C8B05C;
	// lbz r11,97(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// b 0x82c8b060
	goto loc_82C8B060;
loc_82C8B05C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8B060:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8b070
	if (cr0.eq) goto loc_82C8B070;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c8b078
	goto loc_82C8B078;
loc_82C8B070:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r3,6089(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6089);
loc_82C8B078:
	// bl 0x8238e070
	ctx.lr = 0x82C8B07C;
	sub_8238E070(ctx, base);
loc_82C8B07C:
	// bl 0x8238ee38
	ctx.lr = 0x82C8B080;
	sub_8238EE38(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8b0bc
	if (cr0.eq) goto loc_82C8B0BC;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b09c
	if (cr6.eq) goto loc_82C8B09C;
	// lbz r11,97(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// b 0x82c8b0a0
	goto loc_82C8B0A0;
loc_82C8B09C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8B0A0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8b0b0
	if (cr0.eq) goto loc_82C8B0B0;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82c8b0b8
	goto loc_82C8B0B8;
loc_82C8B0B0:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r4,6088(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6088);
loc_82C8B0B8:
	// bl 0x8238efa8
	ctx.lr = 0x82C8B0BC;
	sub_8238EFA8(ctx, base);
loc_82C8B0BC:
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

__attribute__((alias("__imp__sub_82C8B0D0"))) PPC_WEAK_FUNC(sub_82C8B0D0);
PPC_FUNC_IMPL(__imp__sub_82C8B0D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C8B0D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r3,120
	ctx.r30.s64 = ctx.r3.s64 + 120;
loc_82C8B0EC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca82b0
	ctx.lr = 0x82C8B0F8;
	sub_82CA82B0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,72
	ctx.r30.s64 = ctx.r30.s64 + 72;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(ctx.r31.u32, 4, xer);
	// blt cr6,0x82c8b0ec
	if (cr6.lt) goto loc_82C8B0EC;
	// lwz r3,740(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8b120
	if (cr6.eq) goto loc_82C8B120;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8b120
	if (cr0.eq) goto loc_82C8B120;
	// bl 0x82ca7150
	ctx.lr = 0x82C8B120;
	sub_82CA7150(ctx, base);
loc_82C8B120:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8B128"))) PPC_WEAK_FUNC(sub_82C8B128);
PPC_FUNC_IMPL(__imp__sub_82C8B128) {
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
	// lwz r3,740(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8b164
	if (cr6.eq) goto loc_82C8B164;
	// bl 0x82ca6c50
	ctx.lr = 0x82C8B14C;
	sub_82CA6C50(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6c88
	ctx.lr = 0x82C8B154;
	sub_82CA6C88(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6cc0
	ctx.lr = 0x82C8B15C;
	sub_82CA6CC0(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca5b60
	ctx.lr = 0x82C8B164;
	sub_82CA5B60(ctx, base);
loc_82C8B164:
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

__attribute__((alias("__imp__sub_82C8B178"))) PPC_WEAK_FUNC(sub_82C8B178);
PPC_FUNC_IMPL(__imp__sub_82C8B178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b190
	if (cr6.eq) goto loc_82C8B190;
	// lwz r10,428(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// b 0x82c8b194
	goto loc_82C8B194;
loc_82C8B190:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C8B194:
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c8b1a8
	if (!cr6.eq) goto loc_82C8B1A8;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82C8B1A8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b1b8
	if (cr6.eq) goto loc_82C8B1B8;
	// lwz r11,428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 428);
	// b 0x82c8b1bc
	goto loc_82C8B1BC;
loc_82C8B1B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8B1BC:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8b1d0
	if (!cr6.eq) goto loc_82C8B1D0;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C8B1D0:
	// lwz r11,64(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// lwz r10,64(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 64);
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8B1E8"))) PPC_WEAK_FUNC(sub_82C8B1E8);
PPC_FUNC_IMPL(__imp__sub_82C8B1E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b1fc
	if (cr6.eq) goto loc_82C8B1FC;
	// stb r3,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r3.u8);
loc_82C8B1FC:
	// b 0x82c8b028
	sub_82C8B028(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8B200"))) PPC_WEAK_FUNC(sub_82C8B200);
PPC_FUNC_IMPL(__imp__sub_82C8B200) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lwz r11,6084(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi. r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stb r3,100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 100, ctx.r3.u8);
	// beqlr 
	if (cr0.eq) return;
	// lwz r11,6084(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r10,98(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,102(r11)
	PPC_STORE_U8(ctx.r11.u32 + 102, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8B240"))) PPC_WEAK_FUNC(sub_82C8B240);
PPC_FUNC_IMPL(__imp__sub_82C8B240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8B248;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// blt cr6,0x82c8b3cc
	if (cr6.lt) goto loc_82C8B3CC;
	// beq cr6,0x82c8b3a8
	if (cr6.eq) goto loc_82C8B3A8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x82c8b274
	if (cr6.lt) goto loc_82C8B274;
	// beq cr6,0x82c8b334
	if (cr6.eq) goto loc_82C8B334;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// blt cr6,0x82c8b2bc
	if (cr6.lt) goto loc_82C8B2BC;
loc_82C8B274:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b284
	if (cr6.eq) goto loc_82C8B284;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r10.u8);
loc_82C8B284:
	// bl 0x82c8b028
	ctx.lr = 0x82C8B288;
	sub_82C8B028(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b3f4
	if (cr6.eq) goto loc_82C8B3F4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82C8B298:
	// stb r30,100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 100, ctx.r30.u8);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b3f4
	if (cr6.eq) goto loc_82C8B3F4;
	// lbz r10,98(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8b3f4
	if (cr0.eq) goto loc_82C8B3F4;
	// stb r30,102(r11)
	PPC_STORE_U8(ctx.r11.u32 + 102, ctx.r30.u8);
	// b 0x82c8b3f4
	goto loc_82C8B3F4;
loc_82C8B2BC:
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b2e4
	if (cr6.eq) goto loc_82C8B2E4;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x82c8b2e4
	if (cr6.lt) goto loc_82C8B2E4;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// ble cr6,0x82c8b2e8
	if (!cr6.gt) goto loc_82C8B2E8;
loc_82C8B2E4:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82C8B2E8:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82c8b31c
	if (!cr0.eq) goto loc_82C8B31C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b300
	if (cr6.eq) goto loc_82C8B300;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82c8b304
	goto loc_82C8B304;
loc_82C8B300:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82C8B304:
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// beq cr6,0x82c8b31c
	if (cr6.eq) goto loc_82C8B31C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b3b8
	if (cr6.eq) goto loc_82C8B3B8;
	// stb r29,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r29.u8);
	// b 0x82c8b3b8
	goto loc_82C8B3B8;
loc_82C8B31C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b328
	if (cr6.eq) goto loc_82C8B328;
	// stb r30,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r30.u8);
loc_82C8B328:
	// bl 0x82c8b028
	ctx.lr = 0x82C8B32C;
	sub_82C8B028(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// b 0x82c8b398
	goto loc_82C8B398;
loc_82C8B334:
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b344
	if (cr6.eq) goto loc_82C8B344;
	// stb r30,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r30.u8);
loc_82C8B344:
	// bl 0x82c8b028
	ctx.lr = 0x82C8B348;
	sub_82C8B028(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b370
	if (cr6.eq) goto loc_82C8B370;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x82c8b370
	if (cr6.lt) goto loc_82C8B370;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// ble cr6,0x82c8b374
	if (!cr6.gt) goto loc_82C8B374;
loc_82C8B370:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82C8B374:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82c8b398
	if (!cr0.eq) goto loc_82C8B398;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b38c
	if (cr6.eq) goto loc_82C8B38C;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82c8b390
	goto loc_82C8B390;
loc_82C8B38C:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_82C8B390:
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// bne cr6,0x82c8b3c0
	if (!cr6.eq) goto loc_82C8B3C0;
loc_82C8B398:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b3f4
	if (cr6.eq) goto loc_82C8B3F4;
	// stb r29,100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 100, ctx.r29.u8);
	// b 0x82c8b3f4
	goto loc_82C8B3F4;
loc_82C8B3A8:
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b3b8
	if (cr6.eq) goto loc_82C8B3B8;
	// stb r30,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r30.u8);
loc_82C8B3B8:
	// bl 0x82c8b028
	ctx.lr = 0x82C8B3BC;
	sub_82C8B028(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
loc_82C8B3C0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b3f4
	if (cr6.eq) goto loc_82C8B3F4;
	// b 0x82c8b298
	goto loc_82C8B298;
loc_82C8B3CC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b3dc
	if (cr6.eq) goto loc_82C8B3DC;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r10.u8);
loc_82C8B3DC:
	// bl 0x82c8b028
	ctx.lr = 0x82C8B3E0;
	sub_82C8B028(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b3f4
	if (cr6.eq) goto loc_82C8B3F4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 100, ctx.r10.u8);
loc_82C8B3F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8B3FC"))) PPC_WEAK_FUNC(sub_82C8B3FC);
PPC_FUNC_IMPL(__imp__sub_82C8B3FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8B400"))) PPC_WEAK_FUNC(sub_82C8B400);
PPC_FUNC_IMPL(__imp__sub_82C8B400) {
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
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b44c
	if (cr6.eq) goto loc_82C8B44C;
	// lbz r10,103(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8b44c
	if (cr0.eq) goto loc_82C8B44C;
	// lwz r3,104(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// bl 0x82c8b240
	ctx.lr = 0x82C8B434;
	sub_82C8B240(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r10.u32);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// stb r9,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r9.u8);
loc_82C8B44C:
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

__attribute__((alias("__imp__sub_82C8B460"))) PPC_WEAK_FUNC(sub_82C8B460);
PPC_FUNC_IMPL(__imp__sub_82C8B460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8B498"))) PPC_WEAK_FUNC(sub_82C8B498);
PPC_FUNC_IMPL(__imp__sub_82C8B498) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stb r3,6089(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6089, ctx.r3.u8);
	// b 0x82c8b028
	sub_82C8B028(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8B4A4"))) PPC_WEAK_FUNC(sub_82C8B4A4);
PPC_FUNC_IMPL(__imp__sub_82C8B4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8B4A8"))) PPC_WEAK_FUNC(sub_82C8B4A8);
PPC_FUNC_IMPL(__imp__sub_82C8B4A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stb r3,6088(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6088, ctx.r3.u8);
	// b 0x82c8b028
	sub_82C8B028(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8B4B4"))) PPC_WEAK_FUNC(sub_82C8B4B4);
PPC_FUNC_IMPL(__imp__sub_82C8B4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8B4B8"))) PPC_WEAK_FUNC(sub_82C8B4B8);
PPC_FUNC_IMPL(__imp__sub_82C8B4B8) {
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
	// bl 0x82ca7318
	ctx.lr = 0x82C8B4D0;
	sub_82CA7318(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r4.u32);
	// beq 0x82c8b53c
	if (cr0.eq) goto loc_82C8B53C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C8B4E4;
	sub_821B1B88(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b508
	if (cr0.eq) goto loc_82C8B508;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b508
	if (cr0.eq) goto loc_82C8B508;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82C8B508:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82c8b534
	if (cr0.eq) goto loc_82C8B534;
	// bl 0x82c8afe0
	ctx.lr = 0x82C8B518;
	sub_82C8AFE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82c8b52c
	if (cr0.eq) goto loc_82C8B52C;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82c8b538
	goto loc_82C8B538;
loc_82C8B52C:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82c8b538
	goto loc_82C8B538;
loc_82C8B534:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82C8B538:
	// bl 0x82c8f950
	ctx.lr = 0x82C8B53C;
	sub_82C8F950(ctx, base);
loc_82C8B53C:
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

__attribute__((alias("__imp__sub_82C8B550"))) PPC_WEAK_FUNC(sub_82C8B550);
PPC_FUNC_IMPL(__imp__sub_82C8B550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b578
	if (cr0.eq) goto loc_82C8B578;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b578
	if (cr0.eq) goto loc_82C8B578;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82C8B578:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8b58c
	if (cr0.eq) goto loc_82C8B58C;
	// stb r9,99(r3)
	PPC_STORE_U8(ctx.r3.u32 + 99, ctx.r9.u8);
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82c8f950
	sub_82C8F950(ctx, base);
	return;
loc_82C8B58C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b5a4
	if (cr6.eq) goto loc_82C8B5A4;
	// lbz r11,101(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// b 0x82c8b5a8
	goto loc_82C8B5A8;
loc_82C8B5A4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82C8B5A8:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,736(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 736);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r10,99(r3)
	PPC_STORE_U8(ctx.r3.u32 + 99, ctx.r10.u8);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,12372(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12372, ctx.r10.u8);
	// stw r9,736(r3)
	PPC_STORE_U32(ctx.r3.u32 + 736, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8B5D4"))) PPC_WEAK_FUNC(sub_82C8B5D4);
PPC_FUNC_IMPL(__imp__sub_82C8B5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8B5D8"))) PPC_WEAK_FUNC(sub_82C8B5D8);
PPC_FUNC_IMPL(__imp__sub_82C8B5D8) {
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
	// lwz r11,616(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 616);
	// lwz r10,612(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 612);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8b62c
	if (!cr0.eq) goto loc_82C8B62C;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b61c
	if (cr0.eq) goto loc_82C8B61C;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b61c
	if (cr0.eq) goto loc_82C8B61C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82C8B61C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8b63c
	if (!cr0.eq) goto loc_82C8B63C;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82C8B628:
	// bl 0x82c8f950
	ctx.lr = 0x82C8B62C;
	sub_82C8F950(ctx, base);
loc_82C8B62C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82C8B63C:
	// lwz r4,628(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 628);
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bne cr6,0x82c8b628
	if (!cr6.eq) goto loc_82C8B628;
	// bl 0x82c8af30
	ctx.lr = 0x82C8B64C;
	sub_82C8AF30(ctx, base);
	// bl 0x82c8adb0
	ctx.lr = 0x82C8B650;
	sub_82C8ADB0(ctx, base);
	// bl 0x82c8af78
	ctx.lr = 0x82C8B654;
	sub_82C8AF78(ctx, base);
	// b 0x82c8b62c
	goto loc_82C8B62C;
}

__attribute__((alias("__imp__sub_82C8B658"))) PPC_WEAK_FUNC(sub_82C8B658);
PPC_FUNC_IMPL(__imp__sub_82C8B658) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8b68c
	if (cr6.eq) goto loc_82C8B68C;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82c8b690
	goto loc_82C8B690;
loc_82C8B68C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C8B690:
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82c8b704
	if (!cr6.eq) goto loc_82C8B704;
	// lbz r11,544(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 544);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b6b4
	if (cr0.eq) goto loc_82C8B6B4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,-24681(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24681, ctx.r30.u8);
	// stb r30,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r30.u8);
loc_82C8B6B4:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,6089(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6089, ctx.r30.u8);
	// bl 0x82c8b028
	ctx.lr = 0x82C8B6C4;
	sub_82C8B028(ctx, base);
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8b6e4
	if (cr6.eq) goto loc_82C8B6E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C8B6E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r30.u32);
loc_82C8B6E4:
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8b704
	if (cr6.eq) goto loc_82C8B704;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C8B700;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r30.u32);
loc_82C8B704:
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

__attribute__((alias("__imp__sub_82C8B71C"))) PPC_WEAK_FUNC(sub_82C8B71C);
PPC_FUNC_IMPL(__imp__sub_82C8B71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8B720"))) PPC_WEAK_FUNC(sub_82C8B720);
PPC_FUNC_IMPL(__imp__sub_82C8B720) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x821b0058
	ctx.lr = 0x82C8B73C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8b77c
	if (cr0.eq) goto loc_82C8B77C;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stb r11,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r11.u8);
	// stb r11,33(r3)
	PPC_STORE_U8(ctx.r3.u32 + 33, ctx.r11.u8);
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
loc_82C8B77C:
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
	ctx.lr = 0x82C8B798;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82C8B798"))) PPC_WEAK_FUNC(sub_82C8B798);
PPC_FUNC_IMPL(__imp__sub_82C8B798) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x821b0058
	ctx.lr = 0x82C8B7B4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8b7f4
	if (cr0.eq) goto loc_82C8B7F4;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stb r11,44(r3)
	PPC_STORE_U8(ctx.r3.u32 + 44, ctx.r11.u8);
	// stb r11,45(r3)
	PPC_STORE_U8(ctx.r3.u32 + 45, ctx.r11.u8);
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
loc_82C8B7F4:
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
	ctx.lr = 0x82C8B810;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82C8B810"))) PPC_WEAK_FUNC(sub_82C8B810);
PPC_FUNC_IMPL(__imp__sub_82C8B810) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// bne cr6,0x82c8b84c
	if (!cr6.eq) goto loc_82C8B84C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c8b88c
	goto loc_82C8B88C;
loc_82C8B84C:
	// lis r11,630
	ctx.r11.s64 = 41287680;
	// ori r11,r11,10082
	ctx.r11.u64 = ctx.r11.u64 | 10082;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c8b868
	if (!cr6.gt) goto loc_82C8B868;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82C8B868;
	sub_82A0F810(ctx, base);
loc_82C8B868:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82d55468
	ctx.lr = 0x82C8B874;
	sub_82D55468(ctx, base);
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
loc_82C8B88C:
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

__attribute__((alias("__imp__sub_82C8B8A4"))) PPC_WEAK_FUNC(sub_82C8B8A4);
PPC_FUNC_IMPL(__imp__sub_82C8B8A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8B8A8"))) PPC_WEAK_FUNC(sub_82C8B8A8);
PPC_FUNC_IMPL(__imp__sub_82C8B8A8) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,40
	ctx.r3.s64 = 40;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// bl 0x821b0058
	ctx.lr = 0x82C8B8D0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8b920
	if (cr0.eq) goto loc_82C8B920;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,32(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32, ctx.r11.u8);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r11,33(r10)
	PPC_STORE_U8(ctx.r10.u32 + 33, ctx.r11.u8);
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
loc_82C8B920:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x82C8B938;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82C8B938"))) PPC_WEAK_FUNC(sub_82C8B938);
PPC_FUNC_IMPL(__imp__sub_82C8B938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C8B940;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82c8b978
	if (cr6.lt) goto loc_82C8B978;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8B96C;
	sub_821B0060(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x82C8B978;
	sub_82A0F810(ctx, base);
loc_82C8B978:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8b9a4
	if (!cr6.eq) goto loc_82C8B9A4;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x82c8b9dc
	goto loc_82C8B9DC;
loc_82C8B9A4:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8b9c8
	if (cr0.eq) goto loc_82C8B9C8;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8b9e0
	if (!cr6.eq) goto loc_82C8B9E0;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x82c8b9e0
	goto loc_82C8B9E0;
loc_82C8B9C8:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8b9e0
	if (!cr6.eq) goto loc_82C8B9E0;
loc_82C8B9DC:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_82C8B9E0:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8bae0
	if (!cr0.eq) goto loc_82C8BAE0;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82C8B9FC:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8ba60
	if (!cr6.eq) goto loc_82C8BA60;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8ba70
	if (cr0.eq) goto loc_82C8BA70;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ba38
	if (!cr6.eq) goto loc_82C8BA38;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x83015518
	ctx.lr = 0x82C8BA38;
	sub_83015518(ctx, base);
loc_82C8BA38:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x83015580
	ctx.lr = 0x82C8BA5C;
	sub_83015580(ctx, base);
	// b 0x82c8bad0
	goto loc_82C8BAD0;
loc_82C8BA60:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8ba94
	if (!cr0.eq) goto loc_82C8BA94;
loc_82C8BA70:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,32(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32, ctx.r29.u8);
	// stb r29,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x82c8bad0
	goto loc_82C8BAD0;
loc_82C8BA94:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8baac
	if (!cr6.eq) goto loc_82C8BAAC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x83015580
	ctx.lr = 0x82C8BAAC;
	sub_83015580(ctx, base);
loc_82C8BAAC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x83015518
	ctx.lr = 0x82C8BAD0;
	sub_83015518(ctx, base);
loc_82C8BAD0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8b9fc
	if (cr0.eq) goto loc_82C8B9FC;
loc_82C8BAE0:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8BAFC"))) PPC_WEAK_FUNC(sub_82C8BAFC);
PPC_FUNC_IMPL(__imp__sub_82C8BAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8BB00"))) PPC_WEAK_FUNC(sub_82C8BB00);
PPC_FUNC_IMPL(__imp__sub_82C8BB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8BB08;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8bb88
	if (!cr0.eq) goto loc_82C8BB88;
	// lwz r9,16(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
loc_82C8BB3C:
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82c8bb5c
	if (cr6.eq) goto loc_82C8BB5C;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82c8bb68
	goto loc_82C8BB68;
loc_82C8BB5C:
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r29,r10,31
	ctx.r29.u64 = ctx.r10.u32 & 0x1;
loc_82C8BB68:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c8bb78
	if (cr0.eq) goto loc_82C8BB78;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82c8bb7c
	goto loc_82C8BB7C;
loc_82C8BB78:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82C8BB7C:
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8bb3c
	if (cr0.eq) goto loc_82C8BB3C;
loc_82C8BB88:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// beq 0x82c8bbdc
	if (cr0.eq) goto loc_82C8BBDC;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8bbd4
	if (!cr6.eq) goto loc_82C8BBD4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82C8BBB0:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x82c8b938
	ctx.lr = 0x82C8BBC0;
	sub_82C8B938(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82c8bc0c
	goto loc_82C8BC0C;
loc_82C8BBD4:
	// bl 0x830153a0
	ctx.lr = 0x82C8BBD8;
	sub_830153A0(ctx, base);
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82C8BBDC:
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// lwz r10,16(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8bbf8
	if (!cr6.lt) goto loc_82C8BBF8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82c8bbb0
	goto loc_82C8BBB0;
loc_82C8BBF8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8BC00;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_82C8BC0C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8BC18"))) PPC_WEAK_FUNC(sub_82C8BC18);
PPC_FUNC_IMPL(__imp__sub_82C8BC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8bc50
	if (cr6.eq) goto loc_82C8BC50;
	// lwz r9,412(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 412);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x82c8bc48
	goto loc_82C8BC48;
loc_82C8BC34:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82c8bc50
	if (cr6.gt) goto loc_82C8BC50;
	// beq cr6,0x82c8bc58
	if (cr6.eq) goto loc_82C8BC58;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C8BC48:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c8bc34
	if (!cr6.eq) goto loc_82C8BC34;
loc_82C8BC50:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C8BC58:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8BC60"))) PPC_WEAK_FUNC(sub_82C8BC60);
PPC_FUNC_IMPL(__imp__sub_82C8BC60) {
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
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C8BC84;
	sub_821BABE8(ctx, base);
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C8BC94;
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

__attribute__((alias("__imp__sub_82C8BCAC"))) PPC_WEAK_FUNC(sub_82C8BCAC);
PPC_FUNC_IMPL(__imp__sub_82C8BCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8BCB0"))) PPC_WEAK_FUNC(sub_82C8BCB0);
PPC_FUNC_IMPL(__imp__sub_82C8BCB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lbz r9,33(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82c8bcf0
	if (!cr0.eq) goto loc_82C8BCF0;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
loc_82C8BCC8:
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x82c8bcdc
	if (!cr6.lt) goto loc_82C8BCDC;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82c8bce4
	goto loc_82C8BCE4;
loc_82C8BCDC:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C8BCE4:
	// lbz r8,33(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82c8bcc8
	if (cr0.eq) goto loc_82C8BCC8;
loc_82C8BCF0:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8bd18
	if (cr6.eq) goto loc_82C8BD18;
	// lwz r9,0(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,16(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82c8bd18
	if (cr6.lt) goto loc_82C8BD18;
	// addi r11,r1,-16
	ctx.r11.s64 = ctx.r1.s64 + -16;
	// b 0x82c8bd20
	goto loc_82C8BD20;
loc_82C8BD18:
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// addi r11,r1,-12
	ctx.r11.s64 = ctx.r1.s64 + -12;
loc_82C8BD20:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8BD2C"))) PPC_WEAK_FUNC(sub_82C8BD2C);
PPC_FUNC_IMPL(__imp__sub_82C8BD2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8BD30"))) PPC_WEAK_FUNC(sub_82C8BD30);
PPC_FUNC_IMPL(__imp__sub_82C8BD30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8BD38;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8bd74
	if (!cr6.eq) goto loc_82C8BD74;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_82C8BD5C:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82C8BD60:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82C8BD6C:
	// bl 0x82c8b938
	ctx.lr = 0x82C8BD70;
	sub_82C8B938(ctx, base);
	// b 0x82c8be8c
	goto loc_82C8BE8C;
loc_82C8BD74:
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8bd9c
	if (!cr6.eq) goto loc_82C8BD9C;
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8be6c
	if (!cr6.lt) goto loc_82C8BE6C;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x82c8bd5c
	goto loc_82C8BD5C;
loc_82C8BD9C:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x82c8bdc0
	if (!cr6.eq) goto loc_82C8BDC0;
	// lwz r6,8(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r10,16(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x82c8be6c
	if (!cr6.lt) goto loc_82C8BE6C;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82c8bd60
	goto loc_82C8BD60;
loc_82C8BDC0:
	// lwz r27,16(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r26,16(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c8be20
	if (!cr6.gt) goto loc_82C8BE20;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830153a0
	ctx.lr = 0x82C8BDDC;
	sub_830153A0(ctx, base);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,16(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bge cr6,0x82c8be1c
	if (!cr6.lt) goto loc_82C8BE1C;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,33(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8be10
	if (cr0.eq) goto loc_82C8BE10;
loc_82C8BE08:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82c8bd6c
	goto loc_82C8BD6C;
loc_82C8BE10:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_82C8BE14:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82c8bd6c
	goto loc_82C8BD6C;
loc_82C8BE1C:
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
loc_82C8BE20:
	// bge cr6,0x82c8be6c
	if (!cr6.lt) goto loc_82C8BE6C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ff31e0
	ctx.lr = 0x82C8BE30;
	sub_82FF31E0(ctx, base);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r6,r25
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r25.u32, xer);
	// beq cr6,0x82c8be48
	if (cr6.eq) goto loc_82C8BE48;
	// lwz r11,16(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// bge cr6,0x82c8be6c
	if (!cr6.lt) goto loc_82C8BE6C;
loc_82C8BE48:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,33(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8be14
	if (cr0.eq) goto loc_82C8BE14;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x82c8be08
	goto loc_82C8BE08;
loc_82C8BE6C:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8bb00
	ctx.lr = 0x82C8BE80;
	sub_82C8BB00(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82C8BE8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8BE98"))) PPC_WEAK_FUNC(sub_82C8BE98);
PPC_FUNC_IMPL(__imp__sub_82C8BE98) {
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
	// lwz r3,740(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8bec0
	if (cr6.eq) goto loc_82C8BEC0;
	// bl 0x82ca71b0
	ctx.lr = 0x82C8BEC0;
	sub_82CA71B0(ctx, base);
loc_82C8BEC0:
	// addi r3,r31,424
	ctx.r3.s64 = ctx.r31.s64 + 424;
	// bl 0x82ca8360
	ctx.lr = 0x82C8BEC8;
	sub_82CA8360(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r31,644
	ctx.r3.s64 = ctx.r31.s64 + 644;
	// stw r30,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r30.u32);
	// stw r30,528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 528, ctx.r30.u32);
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
	// stw r30,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r30.u32);
	// stw r30,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r30.u32);
	// stb r30,732(r31)
	PPC_STORE_U8(ctx.r31.u32 + 732, ctx.r30.u8);
	// bl 0x8300d808
	ctx.lr = 0x82C8BEEC;
	sub_8300D808(ctx, base);
	// stw r30,660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 660, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_82C8BF08"))) PPC_WEAK_FUNC(sub_82C8BF08);
PPC_FUNC_IMPL(__imp__sub_82C8BF08) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// li r5,12
	ctx.r5.s64 = 12;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82C8BF3C;
	sub_82A12C20(ctx, base);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// addi r4,r30,20
	ctx.r4.s64 = ctx.r30.s64 + 20;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82C8BF50;
	sub_8221EF40(ctx, base);
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// addi r4,r30,48
	ctx.r4.s64 = ctx.r30.s64 + 48;
	// bl 0x8221ef40
	ctx.lr = 0x82C8BF5C;
	sub_8221EF40(ctx, base);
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

__attribute__((alias("__imp__sub_82C8BF78"))) PPC_WEAK_FUNC(sub_82C8BF78);
PPC_FUNC_IMPL(__imp__sub_82C8BF78) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x82C8BFB0;
	sub_8221EF40(ctx, base);
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// addi r4,r30,64
	ctx.r4.s64 = ctx.r30.s64 + 64;
	// li r5,28
	ctx.r5.s64 = 28;
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// lbz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 48);
	// stb r11,48(r31)
	PPC_STORE_U8(ctx.r31.u32 + 48, ctx.r11.u8);
	// lbz r11,49(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 49);
	// stb r11,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r11.u8);
	// ld r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 56);
	// std r11,56(r31)
	PPC_STORE_U64(ctx.r31.u32 + 56, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82C8BFF0;
	sub_82A12C20(ctx, base);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lwz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// lwz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C8C024"))) PPC_WEAK_FUNC(sub_82C8C024);
PPC_FUNC_IMPL(__imp__sub_82C8C024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8C028"))) PPC_WEAK_FUNC(sub_82C8C028);
PPC_FUNC_IMPL(__imp__sub_82C8C028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8C030;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,862
	ctx.r11.s64 = 56492032;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,20695
	ctx.r11.u64 = ctx.r11.u64 | 20695;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c8c058
	if (!cr6.gt) goto loc_82C8C058;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82C8C058;
	sub_82A0F810(ctx, base);
loc_82C8C058:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,76
	ctx.r25.s64 = 76;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82c8c110
	if (!cr6.lt) goto loc_82C8C110;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8319c598
	ctx.lr = 0x82C8C080;
	sub_8319C598(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r28,4(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82c8c0b4
	goto loc_82C8C0B4;
loc_82C8C094:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8c0ac
	if (cr6.eq) goto loc_82C8C0AC;
	// li r5,76
	ctx.r5.s64 = 76;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82C8C0AC;
	sub_82A12C20(ctx, base);
loc_82C8C0AC:
	// addi r30,r30,76
	ctx.r30.s64 = ctx.r30.s64 + 76;
	// addi r29,r29,76
	ctx.r29.s64 = ctx.r29.s64 + 76;
loc_82C8C0B4:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82c8c094
	if (!cr6.eq) goto loc_82C8C094;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	// divw r30,r10,r25
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r25.s32);
	// beq cr6,0x82c8c0f4
	if (cr6.eq) goto loc_82C8C0F4;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8c0f0
	if (cr6.eq) goto loc_82C8C0F0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82C8C0E4:
	// addi r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 + 76;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8c0e4
	if (!cr6.eq) goto loc_82C8C0E4;
loc_82C8C0F0:
	// bl 0x821b0060
	ctx.lr = 0x82C8C0F4;
	sub_821B0060(ctx, base);
loc_82C8C0F4:
	// mulli r10,r26,76
	ctx.r10.s64 = ctx.r26.s64 * 76;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mulli r11,r30,76
	ctx.r11.s64 = ctx.r30.s64 * 76;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82C8C110:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8C118"))) PPC_WEAK_FUNC(sub_82C8C118);
PPC_FUNC_IMPL(__imp__sub_82C8C118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8C120;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,33(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 33);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r28,4(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8c1a4
	if (!cr0.eq) goto loc_82C8C1A4;
	// bl 0x82c8b720
	ctx.lr = 0x82C8C144;
	sub_82C8B720(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addic. r11,r3,16
	xer.ca = ctx.r3.u32 > 4294967279;
	ctx.r11.s64 = ctx.r3.s64 + 16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8c160
	if (cr0.eq) goto loc_82C8C160;
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// ld r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + 24);
	// std r10,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r10.u64);
loc_82C8C160:
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// lbz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// lbz r11,33(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8c17c
	if (cr0.eq) goto loc_82C8C17C;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
loc_82C8C17C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8c118
	ctx.lr = 0x82C8C18C;
	sub_82C8C118(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8c118
	ctx.lr = 0x82C8C1A0;
	sub_82C8C118(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
loc_82C8C1A4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8C1B0"))) PPC_WEAK_FUNC(sub_82C8C1B0);
PPC_FUNC_IMPL(__imp__sub_82C8C1B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C8C1B8;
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
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82c8b720
	ctx.lr = 0x82C8C1D4;
	sub_82C8B720(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addic. r11,r3,16
	xer.ca = ctx.r3.u32 > 4294967279;
	ctx.r11.s64 = ctx.r3.s64 + 16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8c1f0
	if (cr0.eq) goto loc_82C8C1F0;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// ld r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r29.u32 + 8);
	// std r10,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r10.u64);
loc_82C8C1F0:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8bd30
	ctx.lr = 0x82C8C200;
	sub_82C8BD30(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8C20C"))) PPC_WEAK_FUNC(sub_82C8C20C);
PPC_FUNC_IMPL(__imp__sub_82C8C20C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8C210"))) PPC_WEAK_FUNC(sub_82C8C210);
PPC_FUNC_IMPL(__imp__sub_82C8C210) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x821bb0d8
	ctx.lr = 0x82C8C250;
	sub_821BB0D8(ctx, base);
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// addi r4,r30,64
	ctx.r4.s64 = ctx.r30.s64 + 64;
	// li r5,28
	ctx.r5.s64 = 28;
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// lwz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// lbz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 48);
	// stb r11,48(r31)
	PPC_STORE_U8(ctx.r31.u32 + 48, ctx.r11.u8);
	// lbz r11,49(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 49);
	// stb r11,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r11.u8);
	// ld r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 56);
	// std r11,56(r31)
	PPC_STORE_U64(ctx.r31.u32 + 56, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82C8C290;
	sub_82A12C20(ctx, base);
	// lwz r11,92(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lwz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// lwz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C8C2C4"))) PPC_WEAK_FUNC(sub_82C8C2C4);
PPC_FUNC_IMPL(__imp__sub_82C8C2C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8C2C8"))) PPC_WEAK_FUNC(sub_82C8C2C8);
PPC_FUNC_IMPL(__imp__sub_82C8C2C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r5,4(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8c314
	if (!cr0.eq) goto loc_82C8C314;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82C8C2EC:
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8c300
	if (!cr6.lt) goto loc_82C8C300;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82c8c308
	goto loc_82C8C308;
loc_82C8C300:
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C8C308:
	// lbz r9,33(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82c8c2ec
	if (cr0.eq) goto loc_82C8C2EC;
loc_82C8C314:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8c334
	if (cr6.eq) goto loc_82C8C334;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r9,16(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x82c8c358
	if (!cr6.lt) goto loc_82C8C358;
loc_82C8C334:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// std r10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x82c8c1b0
	ctx.lr = 0x82C8C354;
	sub_82C8C1B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_82C8C358:
	// addi r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 + 24;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8C36C"))) PPC_WEAK_FUNC(sub_82C8C36C);
PPC_FUNC_IMPL(__imp__sub_82C8C36C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8C370"))) PPC_WEAK_FUNC(sub_82C8C370);
PPC_FUNC_IMPL(__imp__sub_82C8C370) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,862
	ctx.r10.s64 = 56492032;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,76
	ctx.r9.s64 = 76;
	// ori r8,r10,20695
	ctx.r8.u64 = ctx.r10.u64 | 20695;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8c3a4
	if (!cr6.lt) goto loc_82C8C3A4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82C8C3A4:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82c8c3d4
	if (cr6.lt) goto loc_82C8C3D4;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82C8C3D4:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8c3e0
	if (!cr6.lt) goto loc_82C8C3E0;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82C8C3E0:
	// b 0x82c8c028
	sub_82C8C028(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8C3E4"))) PPC_WEAK_FUNC(sub_82C8C3E4);
PPC_FUNC_IMPL(__imp__sub_82C8C3E4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8C3E8"))) PPC_WEAK_FUNC(sub_82C8C3E8);
PPC_FUNC_IMPL(__imp__sub_82C8C3E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8C3F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r29,4(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82c8c118
	ctx.lr = 0x82C8C410;
	sub_82C8C118(ctx, base);
	// stw r3,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r3.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lbz r11,33(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8c47c
	if (!cr0.eq) goto loc_82C8C47C;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82c8c440
	goto loc_82C8C440;
loc_82C8C438:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C8C440:
	// lbz r8,33(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82c8c438
	if (cr0.eq) goto loc_82C8C438;
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82c8c468
	goto loc_82C8C468;
loc_82C8C460:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82C8C468:
	// lbz r8,33(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82c8c460
	if (cr0.eq) goto loc_82C8C460;
	// stw r10,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x82c8c488
	goto loc_82C8C488;
loc_82C8C47C:
	// stw r9,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r9.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
loc_82C8C488:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8C490"))) PPC_WEAK_FUNC(sub_82C8C490);
PPC_FUNC_IMPL(__imp__sub_82C8C490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C8C498;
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
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82c8c4e0
	if (cr6.lt) goto loc_82C8C4E0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r7,16
	ctx.r3.s64 = ctx.r7.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x82C8C4CC;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8C4D4;
	sub_821B0060(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x82C8C4E0;
	sub_82A0F810(ctx, base);
loc_82C8C4E0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8c50c
	if (!cr6.eq) goto loc_82C8C50C;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x82c8c544
	goto loc_82C8C544;
loc_82C8C50C:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8c530
	if (cr0.eq) goto loc_82C8C530;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8c548
	if (!cr6.eq) goto loc_82C8C548;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x82c8c548
	goto loc_82C8C548;
loc_82C8C530:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8c548
	if (!cr6.eq) goto loc_82C8C548;
loc_82C8C544:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_82C8C548:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8c648
	if (!cr0.eq) goto loc_82C8C648;
	// li r27,0
	ctx.r27.s64 = 0;
loc_82C8C564:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8c5c8
	if (!cr6.eq) goto loc_82C8C5C8;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8c5d8
	if (cr0.eq) goto loc_82C8C5D8;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8c5a0
	if (!cr6.eq) goto loc_82C8C5A0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823abe88
	ctx.lr = 0x82C8C5A0;
	sub_823ABE88(ctx, base);
loc_82C8C5A0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r29.u8);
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
	ctx.lr = 0x82C8C5C4;
	sub_823DD128(ctx, base);
	// b 0x82c8c638
	goto loc_82C8C638;
loc_82C8C5C8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8c5fc
	if (!cr0.eq) goto loc_82C8C5FC;
loc_82C8C5D8:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,44(r10)
	PPC_STORE_U8(ctx.r10.u32 + 44, ctx.r29.u8);
	// stb r29,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r29.u8);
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
	// b 0x82c8c638
	goto loc_82C8C638;
loc_82C8C5FC:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8c614
	if (!cr6.eq) goto loc_82C8C614;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823dd128
	ctx.lr = 0x82C8C614;
	sub_823DD128(ctx, base);
loc_82C8C614:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r29.u8);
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
	ctx.lr = 0x82C8C638;
	sub_823ABE88(ctx, base);
loc_82C8C638:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8c564
	if (cr0.eq) goto loc_82C8C564;
loc_82C8C648:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8C664"))) PPC_WEAK_FUNC(sub_82C8C664);
PPC_FUNC_IMPL(__imp__sub_82C8C664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8C668"))) PPC_WEAK_FUNC(sub_82C8C668);
PPC_FUNC_IMPL(__imp__sub_82C8C668) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8C690;
	sub_82C8BF78(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8C69C;
	sub_82C8C210(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8C6A8;
	sub_82C8C210(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82C8C6B8;
	sub_821BABE8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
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

__attribute__((alias("__imp__sub_82C8C6D0"))) PPC_WEAK_FUNC(sub_82C8C6D0);
PPC_FUNC_IMPL(__imp__sub_82C8C6D0) {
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
	ctx.lr = 0x82C8C6D8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// b 0x82c8c730
	goto loc_82C8C730;
loc_82C8C6F8:
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// mtctr r25
	ctr.u64 = ctx.r25.u64;
	// add r28,r11,r29
	ctx.r28.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x82C8C710;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8c740
	if (cr0.eq) goto loc_82C8C740;
	// mulli r11,r31,104
	ctx.r11.s64 = ctx.r31.s64 * 104;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8C728;
	sub_82C8C210(ctx, base);
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82C8C730:
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// addze r30,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r30.s64 = temp.s64;
	// blt cr6,0x82c8c6f8
	if (cr6.lt) goto loc_82C8C6F8;
loc_82C8C740:
	// mulli r11,r31,104
	ctx.r11.s64 = ctx.r31.s64 * 104;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8C750;
	sub_82C8C210(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8C758"))) PPC_WEAK_FUNC(sub_82C8C758);
PPC_FUNC_IMPL(__imp__sub_82C8C758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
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

__attribute__((alias("__imp__sub_82C8C774"))) PPC_WEAK_FUNC(sub_82C8C774);
PPC_FUNC_IMPL(__imp__sub_82C8C774) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8C778"))) PPC_WEAK_FUNC(sub_82C8C778);
PPC_FUNC_IMPL(__imp__sub_82C8C778) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8c7bc
	if (cr6.eq) goto loc_82C8C7BC;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82c8c7bc
	if (cr6.lt) goto loc_82C8C7BC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82c8c7c0
	if (!cr6.gt) goto loc_82C8C7C0;
loc_82C8C7BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8C7C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8c7f0
	if (cr0.eq) goto loc_82C8C7F0;
	// bl 0x82c9f798
	ctx.lr = 0x82C8C7CC;
	sub_82C9F798(ctx, base);
	// lwz r4,440(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// b 0x82c8c7e8
	goto loc_82C8C7E8;
loc_82C8C7D8:
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// beq cr6,0x82c8c80c
	if (cr6.eq) goto loc_82C8C80C;
	// addi r4,r4,104
	ctx.r4.s64 = ctx.r4.s64 + 104;
loc_82C8C7E8:
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8c7d8
	if (!cr6.eq) goto loc_82C8C7D8;
loc_82C8C7F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8C7F4:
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
loc_82C8C80C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8C814;
	sub_82C8C210(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8c7f4
	goto loc_82C8C7F4;
}

__attribute__((alias("__imp__sub_82C8C81C"))) PPC_WEAK_FUNC(sub_82C8C81C);
PPC_FUNC_IMPL(__imp__sub_82C8C81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8C820"))) PPC_WEAK_FUNC(sub_82C8C820);
PPC_FUNC_IMPL(__imp__sub_82C8C820) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82c8c858
	if (!cr6.lt) goto loc_82C8C858;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82c8c85c
	if (!cr6.gt) goto loc_82C8C85C;
loc_82C8C858:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C8C85C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c8c8a8
	if (cr0.eq) goto loc_82C8C8A8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,76
	ctx.r9.s64 = 76;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82c8c88c
	if (!cr6.eq) goto loc_82C8C88C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c370
	ctx.lr = 0x82C8C88C;
	sub_82C8C370(ctx, base);
loc_82C8C88C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,76
	ctx.r11.s64 = ctx.r30.s64 * 76;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8c8d8
	if (cr6.eq) goto loc_82C8C8D8;
	// b 0x82c8c8d0
	goto loc_82C8C8D0;
loc_82C8C8A8:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8c8c0
	if (!cr6.eq) goto loc_82C8C8C0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c370
	ctx.lr = 0x82C8C8C0;
	sub_82C8C370(ctx, base);
loc_82C8C8C0:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8c8d8
	if (cr6.eq) goto loc_82C8C8D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82C8C8D0:
	// li r5,76
	ctx.r5.s64 = 76;
	// bl 0x82a12c20
	ctx.lr = 0x82C8C8D8;
	sub_82A12C20(ctx, base);
loc_82C8C8D8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,76
	ctx.r11.s64 = ctx.r11.s64 + 76;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C8C8FC"))) PPC_WEAK_FUNC(sub_82C8C8FC);
PPC_FUNC_IMPL(__imp__sub_82C8C8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8C900"))) PPC_WEAK_FUNC(sub_82C8C900);
PPC_FUNC_IMPL(__imp__sub_82C8C900) {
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
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c8c944
	if (cr6.eq) goto loc_82C8C944;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x8300d860
	ctx.lr = 0x82C8C938;
	sub_8300D860(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c3e8
	ctx.lr = 0x82C8C944;
	sub_82C8C3E8(ctx, base);
loc_82C8C944:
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

__attribute__((alias("__imp__sub_82C8C960"))) PPC_WEAK_FUNC(sub_82C8C960);
PPC_FUNC_IMPL(__imp__sub_82C8C960) {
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
	// addi r31,r4,8
	ctx.r31.s64 = ctx.r4.s64 + 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// bl 0x821babe8
	ctx.lr = 0x82C8C984;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// bl 0x821babe8
	ctx.lr = 0x82C8C994;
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

__attribute__((alias("__imp__sub_82C8C9A8"))) PPC_WEAK_FUNC(sub_82C8C9A8);
PPC_FUNC_IMPL(__imp__sub_82C8C9A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8C9B0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r25,1
	ctx.r25.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,45(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8ca30
	if (!cr0.eq) goto loc_82C8CA30;
	// lwz r9,12(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// clrlwi r8,r6,24
	ctx.r8.u64 = ctx.r6.u32 & 0xFF;
loc_82C8C9E4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82c8ca04
	if (cr6.eq) goto loc_82C8CA04;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfze r29,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82c8ca10
	goto loc_82C8CA10;
loc_82C8CA04:
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r29,r10,31
	ctx.r29.u64 = ctx.r10.u32 & 0x1;
loc_82C8CA10:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c8ca20
	if (cr0.eq) goto loc_82C8CA20;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82c8ca24
	goto loc_82C8CA24;
loc_82C8CA20:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82C8CA24:
	// lbz r10,45(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8c9e4
	if (cr0.eq) goto loc_82C8C9E4;
loc_82C8CA30:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// beq 0x82c8ca84
	if (cr0.eq) goto loc_82C8CA84;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ca7c
	if (!cr6.eq) goto loc_82C8CA7C;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82C8CA58:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// bl 0x82c8c490
	ctx.lr = 0x82C8CA68;
	sub_82C8C490(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82c8cac4
	goto loc_82C8CAC4;
loc_82C8CA7C:
	// bl 0x82ff2e98
	ctx.lr = 0x82C8CA80;
	sub_82FF2E98(ctx, base);
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82C8CA84:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8caa0
	if (!cr6.lt) goto loc_82C8CAA0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82c8ca58
	goto loc_82C8CA58;
loc_82C8CAA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r28,16
	ctx.r3.s64 = ctx.r28.s64 + 16;
	// bl 0x821babe8
	ctx.lr = 0x82C8CAB0;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8CAB8;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_82C8CAC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8CAD0"))) PPC_WEAK_FUNC(sub_82C8CAD0);
PPC_FUNC_IMPL(__imp__sub_82C8CAD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C8CAD8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82C8CAFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8cb10
	if (cr0.eq) goto loc_82C8CB10;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8CB10;
	sub_82C8C668(ctx, base);
loc_82C8CB10:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x82C8CB20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8cb34
	if (cr0.eq) goto loc_82C8CB34;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8CB34;
	sub_82C8C668(ctx, base);
loc_82C8CB34:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r29
	ctr.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8CB44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8cb58
	if (cr0.eq) goto loc_82C8CB58;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8CB58;
	sub_82C8C668(ctx, base);
loc_82C8CB58:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8CB60"))) PPC_WEAK_FUNC(sub_82C8CB60);
PPC_FUNC_IMPL(__imp__sub_82C8CB60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8CB68;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// b 0x82c8cbc8
	goto loc_82C8CBC8;
loc_82C8CB8C:
	// mulli r11,r31,104
	ctx.r11.s64 = ctx.r31.s64 * 104;
	// mtctr r27
	ctr.u64 = ctx.r27.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r4,r3,-104
	ctx.r4.s64 = ctx.r3.s64 + -104;
	// bctrl 
	ctx.lr = 0x82C8CBA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8cbac
	if (cr0.eq) goto loc_82C8CBAC;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
loc_82C8CBAC:
	// mulli r10,r31,104
	ctx.r10.s64 = ctx.r31.s64 * 104;
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// add r4,r10,r29
	ctx.r4.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8CBC0;
	sub_82C8C210(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82C8CBC8:
	// rlwinm r31,r11,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r28.s32, xer);
	// blt cr6,0x82c8cb8c
	if (cr6.lt) goto loc_82C8CB8C;
	// bne cr6,0x82c8cbf4
	if (!cr6.eq) goto loc_82C8CBF4;
	// mulli r11,r28,104
	ctx.r11.s64 = ctx.r28.s64 * 104;
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// addi r4,r10,-104
	ctx.r4.s64 = ctx.r10.s64 + -104;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8CBF0;
	sub_82C8C210(ctx, base);
	// addi r30,r28,-1
	ctx.r30.s64 = ctx.r28.s64 + -1;
loc_82C8CBF4:
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8c6d0
	ctx.lr = 0x82C8CC0C;
	sub_82C8C6D0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8CC14"))) PPC_WEAK_FUNC(sub_82C8CC14);
PPC_FUNC_IMPL(__imp__sub_82C8CC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8CC18"))) PPC_WEAK_FUNC(sub_82C8CC18);
PPC_FUNC_IMPL(__imp__sub_82C8CC18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8CC20;
	__savegprlr_27(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// lwz r3,740(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c8cc4c
	if (!cr6.eq) goto loc_82C8CC4C;
loc_82C8CC44:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c8cde4
	goto loc_82C8CDE4;
loc_82C8CC4C:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82ca6388
	ctx.lr = 0x82C8CC60;
	sub_82CA6388(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8cde0
	if (cr0.eq) goto loc_82C8CDE0;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8cc44
	if (cr0.eq) goto loc_82C8CC44;
	// addi r30,r31,596
	ctx.r30.s64 = ctx.r31.s64 + 596;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8c820
	ctx.lr = 0x82C8CC84;
	sub_82C8C820(ctx, base);
	// lwz r11,600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 600);
	// lwz r10,596(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 596);
	// li r27,76
	ctx.r27.s64 = 76;
	// li r28,0
	ctx.r28.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r27
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8cde0
	if (cr0.eq) goto loc_82C8CDE0;
	// lis r29,-31945
	ctx.r29.s64 = -2093547520;
loc_82C8CCA4:
	// lwz r11,600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 600);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,76
	ctx.r5.s64 = 76;
	// addi r4,r11,-76
	ctx.r4.s64 = ctx.r11.s64 + -76;
	// bl 0x82a12c20
	ctx.lr = 0x82C8CCB8;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8ccd0
	if (cr6.eq) goto loc_82C8CCD0;
	// addi r11,r11,-76
	ctx.r11.s64 = ctx.r11.s64 + -76;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82C8CCD0:
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c8cd34
	if (!cr6.eq) goto loc_82C8CD34;
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82c8cd04
	if (cr6.lt) goto loc_82C8CD04;
	// li r9,7
	ctx.r9.s64 = 7;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r9,r8
	temp.u8 = (~ctx.r9.u32 + ctx.r8.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_82C8CD04:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8cdcc
	if (cr0.eq) goto loc_82C8CDCC;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r11,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r11.u32);
	// bl 0x82c8abf0
	ctx.lr = 0x82C8CD18;
	sub_82C8ABF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8cdcc
	if (!cr0.eq) goto loc_82C8CDCC;
	// addi r3,r31,664
	ctx.r3.s64 = ctx.r31.s64 + 664;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,60
	ctx.r5.s64 = 60;
	// bl 0x82a12c20
	ctx.lr = 0x82C8CD30;
	sub_82A12C20(ctx, base);
	// b 0x82c8cd84
	goto loc_82C8CD84;
loc_82C8CD34:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82c8cdb0
	if (!cr6.eq) goto loc_82C8CDB0;
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82c8cd64
	if (cr6.lt) goto loc_82C8CD64;
	// li r9,7
	ctx.r9.s64 = 7;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r9,r8
	temp.u8 = (~ctx.r9.u32 + ctx.r8.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_82C8CD64:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8cdcc
	if (cr0.eq) goto loc_82C8CDCC;
	// bl 0x82c9f798
	ctx.lr = 0x82C8CD70;
	sub_82C9F798(ctx, base);
	// stw r3,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r3.u32);
	// li r5,60
	ctx.r5.s64 = 60;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,664
	ctx.r3.s64 = ctx.r31.s64 + 664;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C8CD84;
	sub_82A0FBE0(ctx, base);
loc_82C8CD84:
	// lwz r11,6084(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8cd98
	if (cr6.eq) goto loc_82C8CD98;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// b 0x82c8cd9c
	goto loc_82C8CD9C;
loc_82C8CD98:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8CD9C:
	// stw r11,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r11.u32);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8CDAC;
	sub_82C8F950(ctx, base);
	// b 0x82c8cdcc
	goto loc_82C8CDCC;
loc_82C8CDB0:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82c8cdcc
	if (!cr6.eq) goto loc_82C8CDCC;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8cdcc
	if (!cr0.eq) goto loc_82C8CDCC;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r11,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r11.u32);
loc_82C8CDCC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw. r11,r11,r27
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r27.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8cca4
	if (!cr0.eq) goto loc_82C8CCA4;
loc_82C8CDE0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C8CDE4:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8CDEC"))) PPC_WEAK_FUNC(sub_82C8CDEC);
PPC_FUNC_IMPL(__imp__sub_82C8CDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8CDF0"))) PPC_WEAK_FUNC(sub_82C8CDF0);
PPC_FUNC_IMPL(__imp__sub_82C8CDF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C8CDF8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// beq cr6,0x82c8ce54
	if (cr6.eq) goto loc_82C8CE54;
	// addi r28,r3,8
	ctx.r28.s64 = ctx.r3.s64 + 8;
loc_82C8CE2C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8c960
	ctx.lr = 0x82C8CE3C;
	sub_82C8C960(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8CE44;
	sub_821B0060(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ce2c
	if (!cr6.eq) goto loc_82C8CE2C;
loc_82C8CE54:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8CE5C"))) PPC_WEAK_FUNC(sub_82C8CE5C);
PPC_FUNC_IMPL(__imp__sub_82C8CE5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8CE60"))) PPC_WEAK_FUNC(sub_82C8CE60);
PPC_FUNC_IMPL(__imp__sub_82C8CE60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8CE68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// beq cr6,0x82c8cec4
	if (cr6.eq) goto loc_82C8CEC4;
loc_82C8CE98:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// bl 0x821babe8
	ctx.lr = 0x82C8CEAC;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8CEB4;
	sub_821B0060(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ce98
	if (!cr6.eq) goto loc_82C8CE98;
loc_82C8CEC4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8CECC"))) PPC_WEAK_FUNC(sub_82C8CECC);
PPC_FUNC_IMPL(__imp__sub_82C8CECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8CED0"))) PPC_WEAK_FUNC(sub_82C8CED0);
PPC_FUNC_IMPL(__imp__sub_82C8CED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C8CED8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r28,0(r5)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8cf30
	if (cr6.eq) goto loc_82C8CF30;
	// lwz r11,4(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// addi r3,r30,8
	ctx.r3.s64 = ctx.r30.s64 + 8;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,4(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// bl 0x82c8c960
	ctx.lr = 0x82C8CF1C;
	sub_82C8C960(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C8CF24;
	sub_821B0060(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
loc_82C8CF30:
	// stw r28,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8CF40"))) PPC_WEAK_FUNC(sub_82C8CF40);
PPC_FUNC_IMPL(__imp__sub_82C8CF40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C8CF48;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,84
	ctx.r3.s64 = 84;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x821b0058
	ctx.lr = 0x82C8CF60;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c8cf8c
	if (cr0.eq) goto loc_82C8CF8C;
	// addic. r3,r31,8
	xer.ca = ctx.r31.u32 > 4294967287;
	ctx.r3.s64 = ctx.r31.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// beq 0x82c8cf80
	if (cr0.eq) goto loc_82C8CF80;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82c8bf08
	ctx.lr = 0x82C8CF80;
	sub_82C8BF08(ctx, base);
loc_82C8CF80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82C8CF8C:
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
	ctx.lr = 0x82C8CFA8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82C8CFA8"))) PPC_WEAK_FUNC(sub_82C8CFA8);
PPC_FUNC_IMPL(__imp__sub_82C8CFA8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c8cfe8
	if (cr6.eq) goto loc_82C8CFE8;
loc_82C8CFCC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,8
	ctx.r3.s64 = ctx.r31.s64 + 8;
	// bl 0x821babe8
	ctx.lr = 0x82C8CFDC;
	sub_821BABE8(ctx, base);
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82c8cfcc
	if (!cr6.eq) goto loc_82C8CFCC;
loc_82C8CFE8:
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

__attribute__((alias("__imp__sub_82C8D000"))) PPC_WEAK_FUNC(sub_82C8D000);
PPC_FUNC_IMPL(__imp__sub_82C8D000) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8D008;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8d044
	if (!cr6.eq) goto loc_82C8D044;
	// lwz r6,4(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
loc_82C8D02C:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82C8D030:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82C8D03C:
	// bl 0x82c8c490
	ctx.lr = 0x82C8D040;
	sub_82C8C490(ctx, base);
	// b 0x82c8d15c
	goto loc_82C8D15C;
loc_82C8D044:
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8d06c
	if (!cr6.eq) goto loc_82C8D06C;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8d13c
	if (!cr6.lt) goto loc_82C8D13C;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x82c8d02c
	goto loc_82C8D02C;
loc_82C8D06C:
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r25.u32, xer);
	// bne cr6,0x82c8d090
	if (!cr6.eq) goto loc_82C8D090;
	// lwz r6,8(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r10,12(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x82c8d13c
	if (!cr6.lt) goto loc_82C8D13C;
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82c8d030
	goto loc_82C8D030;
loc_82C8D090:
	// lwz r27,12(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r26,12(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c8d0f0
	if (!cr6.gt) goto loc_82C8D0F0;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ff2e98
	ctx.lr = 0x82C8D0AC;
	sub_82FF2E98(ctx, base);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bge cr6,0x82c8d0ec
	if (!cr6.lt) goto loc_82C8D0EC;
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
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
	// beq 0x82c8d0e0
	if (cr0.eq) goto loc_82C8D0E0;
loc_82C8D0D8:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82c8d03c
	goto loc_82C8D03C;
loc_82C8D0E0:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
loc_82C8D0E4:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82c8d03c
	goto loc_82C8D03C;
loc_82C8D0EC:
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r27.u32, xer);
loc_82C8D0F0:
	// bge cr6,0x82c8d13c
	if (!cr6.lt) goto loc_82C8D13C;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c3890
	ctx.lr = 0x82C8D100;
	sub_822C3890(ctx, base);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r6,r25
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r25.u32, xer);
	// beq cr6,0x82c8d118
	if (cr6.eq) goto loc_82C8D118;
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// bge cr6,0x82c8d13c
	if (!cr6.lt) goto loc_82C8D13C;
loc_82C8D118:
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
	// beq 0x82c8d0e4
	if (cr0.eq) goto loc_82C8D0E4;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// b 0x82c8d0d8
	goto loc_82C8D0D8;
loc_82C8D13C:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8c9a8
	ctx.lr = 0x82C8D150;
	sub_82C8C9A8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82C8D15C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D168"))) PPC_WEAK_FUNC(sub_82C8D168);
PPC_FUNC_IMPL(__imp__sub_82C8D168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C8D170;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r3,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r3.s64;
	// li r10,104
	ctx.r10.s64 = 104;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// ble cr6,0x82c8d1f4
	if (!cr6.gt) goto loc_82C8D1F4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// srawi r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mulli r29,r11,104
	ctx.r29.s64 = ctx.r11.s64 * 104;
	// mulli r26,r11,208
	ctx.r26.s64 = ctx.r11.s64 * 208;
	// add r27,r29,r3
	ctx.r27.u64 = ctx.r29.u64 + ctx.r3.u64;
	// add r5,r26,r3
	ctx.r5.u64 = ctx.r26.u64 + ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82c8cad0
	ctx.lr = 0x82C8D1B8;
	sub_82C8CAD0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// add r5,r29,r31
	ctx.r5.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// subf r3,r29,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r29.s64;
	// bl 0x82c8cad0
	ctx.lr = 0x82C8D1CC;
	sub_82C8CAD0(ctx, base);
	// subf r29,r29,r28
	ctx.r29.s64 = ctx.r28.s64 - ctx.r29.s64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// subf r3,r26,r28
	ctx.r3.s64 = ctx.r28.s64 - ctx.r26.s64;
	// bl 0x82c8cad0
	ctx.lr = 0x82C8D1E4;
	sub_82C8CAD0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82c8d1f8
	goto loc_82C8D1F8;
loc_82C8D1F4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_82C8D1F8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82c8cad0
	ctx.lr = 0x82C8D200;
	sub_82C8CAD0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D208"))) PPC_WEAK_FUNC(sub_82C8D208);
PPC_FUNC_IMPL(__imp__sub_82C8D208) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8D210;
	__savegprlr_27(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// li r10,104
	ctx.r10.s64 = 104;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// divw r28,r11,r10
	ctx.r28.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// srawi r11,r28,1
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 1;
	// addze. r31,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r31.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble 0x82c8d280
	if (!cr0.gt) goto loc_82C8D280;
	// mulli r11,r31,104
	ctx.r11.s64 = ctx.r31.s64 * 104;
	// add r30,r11,r3
	ctx.r30.u64 = ctx.r11.u64 + ctx.r3.u64;
loc_82C8D23C:
	// addi r30,r30,-104
	ctx.r30.s64 = ctx.r30.s64 + -104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8D250;
	sub_82C8BF78(ctx, base);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8cb60
	ctx.lr = 0x82C8D268;
	sub_82C8CB60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82C8D278;
	sub_821BABE8(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bgt cr6,0x82c8d23c
	if (cr6.gt) goto loc_82C8D23C;
loc_82C8D280:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D288"))) PPC_WEAK_FUNC(sub_82C8D288);
PPC_FUNC_IMPL(__imp__sub_82C8D288) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8D290;
	__savegprlr_25(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c8d36c
	if (cr6.eq) goto loc_82C8D36C;
	// addi r31,r3,104
	ctx.r31.s64 = ctx.r3.s64 + 104;
	// cmplw cr6,r31,r4
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c8d36c
	if (cr6.eq) goto loc_82C8D36C;
	// addi r27,r31,-104
	ctx.r27.s64 = ctx.r31.s64 + -104;
loc_82C8D2B8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8D2C8;
	sub_82C8BF78(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// bctrl 
	ctx.lr = 0x82C8D2D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8d30c
	if (cr0.eq) goto loc_82C8D30C;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r31.u32, xer);
	// beq cr6,0x82c8d304
	if (cr6.eq) goto loc_82C8D304;
loc_82C8D2EC:
	// addi r30,r30,-104
	ctx.r30.s64 = ctx.r30.s64 + -104;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r30,104
	ctx.r3.s64 = ctx.r30.s64 + 104;
	// bl 0x82c8c210
	ctx.lr = 0x82C8D2FC;
	sub_82C8C210(ctx, base);
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82c8d2ec
	if (!cr6.eq) goto loc_82C8D2EC;
loc_82C8D304:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x82c8d344
	goto loc_82C8D344;
loc_82C8D30C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// b 0x82c8d32c
	goto loc_82C8D32C;
loc_82C8D318:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8D320;
	sub_82C8C210(ctx, base);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// addi r30,r30,-104
	ctx.r30.s64 = ctx.r30.s64 + -104;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82C8D32C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// bctrl 
	ctx.lr = 0x82C8D338;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bne 0x82c8d318
	if (!cr0.eq) goto loc_82C8D318;
loc_82C8D344:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8c210
	ctx.lr = 0x82C8D34C;
	sub_82C8C210(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82C8D35C;
	sub_821BABE8(ctx, base);
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// addi r27,r27,104
	ctx.r27.s64 = ctx.r27.s64 + 104;
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r25.u32, xer);
	// bne cr6,0x82c8d2b8
	if (!cr6.eq) goto loc_82C8D2B8;
loc_82C8D36C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D374"))) PPC_WEAK_FUNC(sub_82C8D374);
PPC_FUNC_IMPL(__imp__sub_82C8D374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8D378"))) PPC_WEAK_FUNC(sub_82C8D378);
PPC_FUNC_IMPL(__imp__sub_82C8D378) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C8D380;
	__savegprlr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r4,-104
	ctx.r31.s64 = ctx.r4.s64 + -104;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8D3A0;
	sub_82C8BF78(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8D3AC;
	sub_82C8C210(ctx, base);
	// subf r11,r29,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r29.s64;
	// li r10,104
	ctx.r10.s64 = 104;
	// addi r11,r11,-104
	ctx.r11.s64 = ctx.r11.s64 + -104;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8cb60
	ctx.lr = 0x82C8D3D0;
	sub_82C8CB60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82C8D3E0;
	sub_821BABE8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D3E8"))) PPC_WEAK_FUNC(sub_82C8D3E8);
PPC_FUNC_IMPL(__imp__sub_82C8D3E8) {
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
	// addi r3,r3,548
	ctx.r3.s64 = ctx.r3.s64 + 548;
	// bl 0x82c8cdf0
	ctx.lr = 0x82C8D404;
	sub_82C8CDF0(ctx, base);
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// bl 0x82c8cdf0
	ctx.lr = 0x82C8D40C;
	sub_82C8CDF0(ctx, base);
	// addi r3,r31,572
	ctx.r3.s64 = ctx.r31.s64 + 572;
	// bl 0x82c8ce60
	ctx.lr = 0x82C8D414;
	sub_82C8CE60(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,584(r31)
	PPC_STORE_U8(ctx.r31.u32 + 584, ctx.r11.u8);
	// stb r11,593(r31)
	PPC_STORE_U8(ctx.r31.u32 + 593, ctx.r11.u8);
	// stw r11,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C8D438"))) PPC_WEAK_FUNC(sub_82C8D438);
PPC_FUNC_IMPL(__imp__sub_82C8D438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C8D440;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8d474
	if (cr0.eq) goto loc_82C8D474;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8d474
	if (cr0.eq) goto loc_82C8D474;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_82C8D474:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d54c
	if (!cr0.eq) goto loc_82C8D54C;
	// lbz r11,637(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 637);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8d49c
	if (!cr0.eq) goto loc_82C8D49C;
	// stb r28,637(r31)
	PPC_STORE_U8(ctx.r31.u32 + 637, ctx.r28.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8D498;
	sub_82C8F950(ctx, base);
	// b 0x82c8d4b4
	goto loc_82C8D4B4;
loc_82C8D49C:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,61
	ctx.r4.u64 = ctx.r4.u64 | 61;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8D4B4;
	sub_82C8FAA0(ctx, base);
loc_82C8D4B4:
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r11,6084(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8d4d8
	if (cr6.eq) goto loc_82C8D4D8;
	// stb r28,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r28.u8);
	// lwz r11,6084(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8d4d8
	if (cr6.eq) goto loc_82C8D4D8;
	// stb r28,97(r11)
	PPC_STORE_U8(ctx.r11.u32 + 97, ctx.r28.u8);
loc_82C8D4D8:
	// bl 0x82c8b028
	ctx.lr = 0x82C8D4DC;
	sub_82C8B028(ctx, base);
	// lwz r11,6084(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8d4ec
	if (cr6.eq) goto loc_82C8D4EC;
	// stb r29,100(r11)
	PPC_STORE_U8(ctx.r11.u32 + 100, ctx.r29.u8);
loc_82C8D4EC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b0d0
	ctx.lr = 0x82C8D4F8;
	sub_82C8B0D0(ctx, base);
	// addi r3,r31,408
	ctx.r3.s64 = ctx.r31.s64 + 408;
	// bl 0x82ca8200
	ctx.lr = 0x82C8D500;
	sub_82CA8200(ctx, base);
	// stw r29,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r29.u32);
	// stw r29,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8be98
	ctx.lr = 0x82C8D510;
	sub_82C8BE98(ctx, base);
	// stw r29,524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 524, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8D51C;
	sub_82C8D3E8(ctx, base);
	// lwz r11,736(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// stb r29,636(r31)
	PPC_STORE_U8(ctx.r31.u32 + 636, ctx.r29.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8d534
	if (cr6.eq) goto loc_82C8D534;
	// stb r28,12372(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12372, ctx.r28.u8);
	// stw r29,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r29.u32);
loc_82C8D534:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8d544
	if (cr6.eq) goto loc_82C8D544;
	// bl 0x82ca6e08
	ctx.lr = 0x82C8D544;
	sub_82CA6E08(ctx, base);
loc_82C8D544:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8d550
	goto loc_82C8D550;
loc_82C8D54C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8D550:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D558"))) PPC_WEAK_FUNC(sub_82C8D558);
PPC_FUNC_IMPL(__imp__sub_82C8D558) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8d58c
	if (cr6.eq) goto loc_82C8D58C;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8D584;
	sub_82C8CFA8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C8D58C;
	sub_821B0060(ctx, base);
loc_82C8D58C:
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

__attribute__((alias("__imp__sub_82C8D5B0"))) PPC_WEAK_FUNC(sub_82C8D5B0);
PPC_FUNC_IMPL(__imp__sub_82C8D5B0) {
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
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c8cf40
	ctx.lr = 0x82C8D5D8;
	sub_82C8CF40(ctx, base);
	// lis r10,862
	ctx.r10.s64 = 56492032;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r10,r10,20694
	ctx.r10.u64 = ctx.r10.u64 | 20694;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x82c8d5fc
	if (!cr6.lt) goto loc_82C8D5FC;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x82C8D5FC;
	sub_82A0F810(ctx, base);
loc_82C8D5FC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82C8D628"))) PPC_WEAK_FUNC(sub_82C8D628);
PPC_FUNC_IMPL(__imp__sub_82C8D628) {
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
	ctx.lr = 0x82C8D630;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r11,r4,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r4.s64;
	// li r10,104
	ctx.r10.s64 = 104;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r31,r11,r4
	ctx.r31.u64 = ctx.r11.u64 + ctx.r4.u64;
	// addi r5,r5,-104
	ctx.r5.s64 = ctx.r5.s64 + -104;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// bl 0x82c8d168
	ctx.lr = 0x82C8D670;
	sub_82C8D168(ctx, base);
	// addi r28,r31,104
	ctx.r28.s64 = ctx.r31.s64 + 104;
	// cmplw cr6,r25,r31
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r31.u32, xer);
	// bge cr6,0x82c8d6f4
	if (!cr6.lt) goto loc_82C8D6F4;
loc_82C8D67C:
	// addi r30,r31,-104
	ctx.r30.s64 = ctx.r31.s64 + -104;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82C8D690;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d6f4
	if (!cr0.eq) goto loc_82C8D6F4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8D6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d6f4
	if (!cr0.eq) goto loc_82C8D6F4;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// cmplw cr6,r25,r30
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r30.u32, xer);
	// blt cr6,0x82c8d67c
	if (cr6.lt) goto loc_82C8D67C;
	// b 0x82c8d6f4
	goto loc_82C8D6F4;
loc_82C8D6C0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bctrl 
	ctx.lr = 0x82C8D6D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d6fc
	if (!cr0.eq) goto loc_82C8D6FC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8D6E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d6fc
	if (!cr0.eq) goto loc_82C8D6FC;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
loc_82C8D6F4:
	// cmplw cr6,r28,r24
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r24.u32, xer);
	// blt cr6,0x82c8d6c0
	if (cr6.lt) goto loc_82C8D6C0;
loc_82C8D6FC:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// b 0x82c8d74c
	goto loc_82C8D74C;
loc_82C8D708:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8D718;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d748
	if (!cr0.eq) goto loc_82C8D748;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82C8D730;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d754
	if (!cr0.eq) goto loc_82C8D754;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
loc_82C8D744:
	// bl 0x82c8c668
	ctx.lr = 0x82C8D748;
	sub_82C8C668(ctx, base);
loc_82C8D748:
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
loc_82C8D74C:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// blt cr6,0x82c8d708
	if (cr6.lt) goto loc_82C8D708;
loc_82C8D754:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
	// ble cr6,0x82c8d7b4
	if (!cr6.gt) goto loc_82C8D7B4;
	// addi r29,r27,-104
	ctx.r29.s64 = ctx.r27.s64 + -104;
loc_82C8D760:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bctrl 
	ctx.lr = 0x82C8D770;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d7a0
	if (!cr0.eq) goto loc_82C8D7A0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mtctr r26
	ctr.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bctrl 
	ctx.lr = 0x82C8D788;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d7b0
	if (!cr0.eq) goto loc_82C8D7B0;
	// addi r31,r31,-104
	ctx.r31.s64 = ctx.r31.s64 + -104;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8D7A0;
	sub_82C8C668(ctx, base);
loc_82C8D7A0:
	// addi r27,r27,-104
	ctx.r27.s64 = ctx.r27.s64 + -104;
	// addi r29,r29,-104
	ctx.r29.s64 = ctx.r29.s64 + -104;
	// cmplw cr6,r25,r27
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r27.u32, xer);
	// blt cr6,0x82c8d760
	if (cr6.lt) goto loc_82C8D760;
loc_82C8D7B0:
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r25.u32, xer);
loc_82C8D7B4:
	// bne cr6,0x82c8d7ec
	if (!cr6.eq) goto loc_82C8D7EC;
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// beq cr6,0x82c8d830
	if (cr6.eq) goto loc_82C8D830;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r30.u32, xer);
	// beq cr6,0x82c8d7d4
	if (cr6.eq) goto loc_82C8D7D4;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8D7D4;
	sub_82C8C668(ctx, base);
loc_82C8D7D4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// b 0x82c8d81c
	goto loc_82C8D81C;
loc_82C8D7EC:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r24.u32, xer);
	// addi r27,r27,-104
	ctx.r27.s64 = ctx.r27.s64 + -104;
	// bne cr6,0x82c8d824
	if (!cr6.eq) goto loc_82C8D824;
	// addi r31,r31,-104
	ctx.r31.s64 = ctx.r31.s64 + -104;
	// cmplw cr6,r27,r31
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r31.u32, xer);
	// beq cr6,0x82c8d810
	if (cr6.eq) goto loc_82C8D810;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c8c668
	ctx.lr = 0x82C8D810;
	sub_82C8C668(ctx, base);
loc_82C8D810:
	// addi r28,r28,-104
	ctx.r28.s64 = ctx.r28.s64 + -104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82C8D81C:
	// bl 0x82c8c668
	ctx.lr = 0x82C8D820;
	sub_82C8C668(ctx, base);
	// b 0x82c8d74c
	goto loc_82C8D74C;
loc_82C8D824:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// b 0x82c8d744
	goto loc_82C8D744;
loc_82C8D830:
	// stw r31,0(r23)
	PPC_STORE_U32(ctx.r23.u32 + 0, ctx.r31.u32);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// stw r28,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r28.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D844"))) PPC_WEAK_FUNC(sub_82C8D844);
PPC_FUNC_IMPL(__imp__sub_82C8D844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8D848"))) PPC_WEAK_FUNC(sub_82C8D848);
PPC_FUNC_IMPL(__imp__sub_82C8D848) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8d8d8
	if (cr6.eq) goto loc_82C8D8D8;
	// lwz r10,740(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 740);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8d8d8
	if (cr6.eq) goto loc_82C8D8D8;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lwz r3,740(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 740);
	// bl 0x82ca5e90
	ctx.lr = 0x82C8D88C;
	sub_82CA5E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8d8d0
	if (cr0.eq) goto loc_82C8D8D0;
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8b128
	ctx.lr = 0x82C8D89C;
	sub_82C8B128(ctx, base);
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8be98
	ctx.lr = 0x82C8D8A4;
	sub_82C8BE98(ctx, base);
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8D8AC;
	sub_82C8D3E8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8f950
	ctx.lr = 0x82C8D8B8;
	sub_82C8F950(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
	// b 0x82c8d8dc
	goto loc_82C8D8DC;
loc_82C8D8D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c8d8dc
	goto loc_82C8D8DC;
loc_82C8D8D8:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82C8D8DC:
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

__attribute__((alias("__imp__sub_82C8D8F0"))) PPC_WEAK_FUNC(sub_82C8D8F0);
PPC_FUNC_IMPL(__imp__sub_82C8D8F0) {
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
	// bl 0x82c8d438
	ctx.lr = 0x82C8D908;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8d998
	if (!cr0.eq) goto loc_82C8D998;
	// lwz r11,736(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 736);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8d950
	if (!cr6.eq) goto loc_82C8D950;
	// li r3,12848
	ctx.r3.s64 = 12848;
	// bl 0x821b0058
	ctx.lr = 0x82C8D924;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8d938
	if (cr0.eq) goto loc_82C8D938;
	// bl 0x82c9f1d8
	ctx.lr = 0x82C8D930;
	sub_82C9F1D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c8d93c
	goto loc_82C8D93C;
loc_82C8D938:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C8D93C:
	// stw r4,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c8d950
	if (cr6.eq) goto loc_82C8D950;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C8D950;
	sub_821B1B88(ctx, base);
loc_82C8D950:
	// lbz r11,592(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 592);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8d998
	if (cr0.eq) goto loc_82C8D998;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8be98
	ctx.lr = 0x82C8D964;
	sub_82C8BE98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8D96C;
	sub_82C8D3E8(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8d97c
	if (cr6.eq) goto loc_82C8D97C;
	// bl 0x82ca5b18
	ctx.lr = 0x82C8D97C;
	sub_82CA5B18(ctx, base);
loc_82C8D97C:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,593(r31)
	PPC_STORE_U8(ctx.r31.u32 + 593, ctx.r11.u8);
	// li r4,12
	ctx.r4.s64 = 12;
	// stb r10,592(r31)
	PPC_STORE_U8(ctx.r31.u32 + 592, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8D998;
	sub_82C8F950(ctx, base);
loc_82C8D998:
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

__attribute__((alias("__imp__sub_82C8D9AC"))) PPC_WEAK_FUNC(sub_82C8D9AC);
PPC_FUNC_IMPL(__imp__sub_82C8D9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8D9B0"))) PPC_WEAK_FUNC(sub_82C8D9B0);
PPC_FUNC_IMPL(__imp__sub_82C8D9B0) {
	PPC_FUNC_PROLOGUE();
	// b 0x82c8d438
	sub_82C8D438(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8D9B4"))) PPC_WEAK_FUNC(sub_82C8D9B4);
PPC_FUNC_IMPL(__imp__sub_82C8D9B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8D9B8"))) PPC_WEAK_FUNC(sub_82C8D9B8);
PPC_FUNC_IMPL(__imp__sub_82C8D9B8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8d9e4
	if (cr6.eq) goto loc_82C8D9E4;
	// lbz r11,98(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// b 0x82c8d9e8
	goto loc_82C8D9E8;
loc_82C8D9E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8D9E8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8da18
	if (!cr0.eq) goto loc_82C8DA18;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c8d848
	ctx.lr = 0x82C8DA04;
	sub_82C8D848(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82c8da18
	if (cr0.eq) goto loc_82C8DA18;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8DA18;
	sub_82C8F950(ctx, base);
loc_82C8DA18:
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

__attribute__((alias("__imp__sub_82C8DA2C"))) PPC_WEAK_FUNC(sub_82C8DA2C);
PPC_FUNC_IMPL(__imp__sub_82C8DA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DA30"))) PPC_WEAK_FUNC(sub_82C8DA30);
PPC_FUNC_IMPL(__imp__sub_82C8DA30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8DA38;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x82c8da94
	if (cr6.eq) goto loc_82C8DA94;
	// lwz r29,4(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r29
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r29.u32, xer);
	// beq cr6,0x82c8da80
	if (cr6.eq) goto loc_82C8DA80;
loc_82C8DA64:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8DA70;
	sub_82C8C210(ctx, base);
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82c8da64
	if (!cr6.eq) goto loc_82C8DA64;
loc_82C8DA80:
	// addi r5,r28,12
	ctx.r5.s64 = ctx.r28.s64 + 12;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8DA90;
	sub_82C8CFA8(ctx, base);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
loc_82C8DA94:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8DAA0"))) PPC_WEAK_FUNC(sub_82C8DAA0);
PPC_FUNC_IMPL(__imp__sub_82C8DAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8DAA8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,630
	ctx.r11.s64 = 41287680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,10082
	ctx.r11.u64 = ctx.r11.u64 | 10082;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c8dad0
	if (!cr6.gt) goto loc_82C8DAD0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82C8DAD0;
	sub_82A0F810(ctx, base);
loc_82C8DAD0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,104
	ctx.r25.s64 = 104;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82c8db74
	if (!cr6.lt) goto loc_82C8DB74;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d55468
	ctx.lr = 0x82C8DAF8;
	sub_82D55468(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82c8db28
	goto loc_82C8DB28;
loc_82C8DB0C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x82c8db20
	if (cr6.eq) goto loc_82C8DB20;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8DB20;
	sub_82C8BF78(ctx, base);
loc_82C8DB20:
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
loc_82C8DB28:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82c8db0c
	if (!cr6.eq) goto loc_82C8DB0C;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r30,r11,r25
	ctx.r30.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// beq cr6,0x82c8db58
	if (cr6.eq) goto loc_82C8DB58;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8DB50;
	sub_82C8CFA8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C8DB58;
	sub_821B0060(ctx, base);
loc_82C8DB58:
	// mulli r10,r26,104
	ctx.r10.s64 = ctx.r26.s64 * 104;
	// stw r29,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r29.u32);
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82C8DB74:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8DB7C"))) PPC_WEAK_FUNC(sub_82C8DB7C);
PPC_FUNC_IMPL(__imp__sub_82C8DB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DB80"))) PPC_WEAK_FUNC(sub_82C8DB80);
PPC_FUNC_IMPL(__imp__sub_82C8DB80) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c8b798
	ctx.lr = 0x82C8DB9C;
	sub_82C8B798(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addic. r11,r3,12
	xer.ca = ctx.r3.u32 > 4294967283;
	ctx.r11.s64 = ctx.r3.s64 + 12;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8dbbc
	if (cr0.eq) goto loc_82C8DBBC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r31,4
	ctx.r4.s64 = ctx.r31.s64 + 4;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// bl 0x821ff498
	ctx.lr = 0x82C8DBBC;
	sub_821FF498(ctx, base);
loc_82C8DBBC:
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
}

__attribute__((alias("__imp__sub_82C8DBD8"))) PPC_WEAK_FUNC(sub_82C8DBD8);
PPC_FUNC_IMPL(__imp__sub_82C8DBD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8DBE0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r27,104
	ctx.r27.s64 = 104;
	// subf r30,r3,r4
	ctx.r30.s64 = ctx.r4.s64 - ctx.r3.s64;
	// b 0x82c8dc18
	goto loc_82C8DC18;
loc_82C8DBFC:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8d378
	ctx.lr = 0x82C8DC10;
	sub_82C8D378(ctx, base);
	// addi r30,r30,-104
	ctx.r30.s64 = ctx.r30.s64 + -104;
	// addi r31,r31,-104
	ctx.r31.s64 = ctx.r31.s64 + -104;
loc_82C8DC18:
	// divw r11,r30,r27
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r27.s32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bgt cr6,0x82c8dbfc
	if (cr6.gt) goto loc_82C8DBFC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8DC2C"))) PPC_WEAK_FUNC(sub_82C8DC2C);
PPC_FUNC_IMPL(__imp__sub_82C8DC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DC30"))) PPC_WEAK_FUNC(sub_82C8DC30);
PPC_FUNC_IMPL(__imp__sub_82C8DC30) {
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
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C8DC54;
	sub_821BABE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C8DC7C"))) PPC_WEAK_FUNC(sub_82C8DC7C);
PPC_FUNC_IMPL(__imp__sub_82C8DC7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DC80"))) PPC_WEAK_FUNC(sub_82C8DC80);
PPC_FUNC_IMPL(__imp__sub_82C8DC80) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8dd38
	if (cr6.eq) goto loc_82C8DD38;
	// addi r3,r11,548
	ctx.r3.s64 = ctx.r11.s64 + 548;
	// lwz r4,548(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82c8d5b0
	ctx.lr = 0x82C8DCB8;
	sub_82C8D5B0(ctx, base);
	// b 0x82c8dcd0
	goto loc_82C8DCD0;
loc_82C8DCBC:
	// lwz r10,548(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// addi r4,r11,548
	ctx.r4.s64 = ctx.r11.s64 + 548;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82c8ced0
	ctx.lr = 0x82C8DCD0;
	sub_82C8CED0(ctx, base);
loc_82C8DCD0:
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// lwz r10,552(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 552);
	// cmplwi cr6,r10,30
	cr6.compare<uint32_t>(ctx.r10.u32, 30, xer);
	// bgt cr6,0x82c8dcbc
	if (cr6.gt) goto loc_82C8DCBC;
	// addi r3,r11,560
	ctx.r3.s64 = ctx.r11.s64 + 560;
	// lwz r4,560(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82c8d5b0
	ctx.lr = 0x82C8DCF0;
	sub_82C8D5B0(ctx, base);
	// b 0x82c8dd08
	goto loc_82C8DD08;
loc_82C8DCF4:
	// lwz r10,560(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// addi r4,r11,560
	ctx.r4.s64 = ctx.r11.s64 + 560;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x82c8ced0
	ctx.lr = 0x82C8DD08;
	sub_82C8CED0(ctx, base);
loc_82C8DD08:
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// lwz r10,564(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 564);
	// cmplwi cr6,r10,30
	cr6.compare<uint32_t>(ctx.r10.u32, 30, xer);
	// bgt cr6,0x82c8dcf4
	if (cr6.gt) goto loc_82C8DCF4;
	// lbz r10,98(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 98);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8dd30
	if (!cr0.eq) goto loc_82C8DD30;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,584(r11)
	PPC_STORE_U8(ctx.r11.u32 + 584, ctx.r10.u8);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
loc_82C8DD30:
	// lwz r3,552(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 552);
	// b 0x82c8dd3c
	goto loc_82C8DD3C;
loc_82C8DD38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8DD3C:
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

__attribute__((alias("__imp__sub_82C8DD54"))) PPC_WEAK_FUNC(sub_82C8DD54);
PPC_FUNC_IMPL(__imp__sub_82C8DD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DD58"))) PPC_WEAK_FUNC(sub_82C8DD58);
PPC_FUNC_IMPL(__imp__sub_82C8DD58) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c8bc60
	ctx.lr = 0x82C8DD7C;
	sub_82C8BC60(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x823bbe50
	ctx.lr = 0x82C8DD84;
	sub_823BBE50(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82c8dda4
	if (cr6.lt) goto loc_82C8DDA4;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c8dda8
	goto loc_82C8DDA8;
loc_82C8DDA4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_82C8DDA8:
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82441428
	ctx.lr = 0x82C8DDB4;
	sub_82441428(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x821bb018
	ctx.lr = 0x82C8DDC8;
	sub_821BB018(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8dc80
	ctx.lr = 0x82C8DDD0;
	sub_82C8DC80(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82C8DDE0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x821babe8
	ctx.lr = 0x82C8DDF0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C8DE00;
	sub_821BABE8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

__attribute__((alias("__imp__sub_82C8DE18"))) PPC_WEAK_FUNC(sub_82C8DE18);
PPC_FUNC_IMPL(__imp__sub_82C8DE18) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82c8bc60
	ctx.lr = 0x82C8DE3C;
	sub_82C8BC60(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x823bbe50
	ctx.lr = 0x82C8DE44;
	sub_823BBE50(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82c8de64
	if (cr6.lt) goto loc_82C8DE64;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c8de68
	goto loc_82C8DE68;
loc_82C8DE64:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_82C8DE68:
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r4,r4,1
	ctx.r4.u64 = ctx.r4.u64 | 1;
	// bl 0x82441428
	ctx.lr = 0x82C8DE78;
	sub_82441428(ctx, base);
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x821bb018
	ctx.lr = 0x82C8DE8C;
	sub_821BB018(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8dc80
	ctx.lr = 0x82C8DE94;
	sub_82C8DC80(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x82C8DEA4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x821babe8
	ctx.lr = 0x82C8DEB4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C8DEC4;
	sub_821BABE8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

__attribute__((alias("__imp__sub_82C8DEDC"))) PPC_WEAK_FUNC(sub_82C8DEDC);
PPC_FUNC_IMPL(__imp__sub_82C8DEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8DEE0"))) PPC_WEAK_FUNC(sub_82C8DEE0);
PPC_FUNC_IMPL(__imp__sub_82C8DEE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,630
	ctx.r10.s64 = 41287680;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,104
	ctx.r9.s64 = 104;
	// ori r8,r10,10082
	ctx.r8.u64 = ctx.r10.u64 | 10082;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8df14
	if (!cr6.lt) goto loc_82C8DF14;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82C8DF14:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82c8df44
	if (cr6.lt) goto loc_82C8DF44;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82C8DF44:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8df50
	if (!cr6.lt) goto loc_82C8DF50;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82C8DF50:
	// b 0x82c8daa0
	sub_82C8DAA0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8DF54"))) PPC_WEAK_FUNC(sub_82C8DF54);
PPC_FUNC_IMPL(__imp__sub_82C8DF54) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8DF58"))) PPC_WEAK_FUNC(sub_82C8DF58);
PPC_FUNC_IMPL(__imp__sub_82C8DF58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82C8DF60;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c8e108
	if (cr6.eq) goto loc_82C8E108;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r26,104
	ctx.r26.s64 = 104;
	// lwz r28,4(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// subf r10,r11,r28
	ctx.r10.s64 = ctx.r28.s64 - ctx.r11.s64;
	// divw. r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82c8dfa4
	if (!cr0.eq) goto loc_82C8DFA4;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// bl 0x82c8da30
	ctx.lr = 0x82C8DFA0;
	sub_82C8DA30(ctx, base);
	// b 0x82c8e108
	goto loc_82C8E108;
loc_82C8DFA4:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r9,r3,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r9,r9,r26
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r26.s32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82c8e01c
	if (cr6.gt) goto loc_82C8E01C;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x82c8dfe8
	if (cr6.eq) goto loc_82C8DFE8;
loc_82C8DFCC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8DFD8;
	sub_82C8C210(ctx, base);
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r28.u32, xer);
	// bne cr6,0x82c8dfcc
	if (!cr6.eq) goto loc_82C8DFCC;
loc_82C8DFE8:
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8DFF8;
	sub_82C8CFA8(ctx, base);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r10,r10,r26
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r26.s32);
	// mulli r10,r10,104
	ctx.r10.s64 = ctx.r10.s64 * 104;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// b 0x82c8e108
	goto loc_82C8E108;
loc_82C8E01C:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r8,r3,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r3.s64;
	// divw r8,r8,r26
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r26.s32);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bgt cr6,0x82c8e098
	if (cr6.gt) goto loc_82C8E098;
	// mulli r10,r9,104
	ctx.r10.s64 = ctx.r9.s64 * 104;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x82c8e064
	if (cr6.eq) goto loc_82C8E064;
loc_82C8E048:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8c210
	ctx.lr = 0x82C8E054;
	sub_82C8C210(ctx, base);
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
	// addi r28,r28,104
	ctx.r28.s64 = ctx.r28.s64 + 104;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// bne cr6,0x82c8e048
	if (!cr6.eq) goto loc_82C8E048;
loc_82C8E064:
	// lwz r28,4(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x82c8e08c
	goto loc_82C8E08C;
loc_82C8E070:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8e084
	if (cr6.eq) goto loc_82C8E084;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8E084;
	sub_82C8BF78(ctx, base);
loc_82C8E084:
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
loc_82C8E08C:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82c8e070
	if (!cr6.eq) goto loc_82C8E070;
	// b 0x82c8e104
	goto loc_82C8E104;
loc_82C8E098:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e0b0
	if (cr6.eq) goto loc_82C8E0B0;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// bl 0x82c8cfa8
	ctx.lr = 0x82C8E0A8;
	sub_82C8CFA8(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C8E0B0;
	sub_821B0060(ctx, base);
loc_82C8E0B0:
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r4,r11,r26
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// bl 0x82c8b810
	ctx.lr = 0x82C8E0C8;
	sub_82C8B810(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8e108
	if (cr0.eq) goto loc_82C8E108;
	// lwz r28,4(r27)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r30,0(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c8e0fc
	goto loc_82C8E0FC;
loc_82C8E0E0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8e0f4
	if (cr6.eq) goto loc_82C8E0F4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8E0F4;
	sub_82C8BF78(ctx, base);
loc_82C8E0F4:
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// addi r29,r29,104
	ctx.r29.s64 = ctx.r29.s64 + 104;
loc_82C8E0FC:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x82c8e0e0
	if (!cr6.eq) goto loc_82C8E0E0;
loc_82C8E104:
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_82C8E108:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E114"))) PPC_WEAK_FUNC(sub_82C8E114);
PPC_FUNC_IMPL(__imp__sub_82C8E114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E118"))) PPC_WEAK_FUNC(sub_82C8E118);
PPC_FUNC_IMPL(__imp__sub_82C8E118) {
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
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82c8e150
	if (!cr6.lt) goto loc_82C8E150;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82c8e154
	if (!cr6.gt) goto loc_82C8E154;
loc_82C8E150:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C8E154:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c8e1a0
	if (cr0.eq) goto loc_82C8E1A0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,104
	ctx.r9.s64 = 104;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82c8e184
	if (!cr6.eq) goto loc_82C8E184;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8dee0
	ctx.lr = 0x82C8E184;
	sub_82C8DEE0(ctx, base);
loc_82C8E184:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e1cc
	if (cr6.eq) goto loc_82C8E1CC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 * 104;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82c8e1c8
	goto loc_82C8E1C8;
loc_82C8E1A0:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8e1b8
	if (!cr6.eq) goto loc_82C8E1B8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8dee0
	ctx.lr = 0x82C8E1B8;
	sub_82C8DEE0(ctx, base);
loc_82C8E1B8:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e1cc
	if (cr6.eq) goto loc_82C8E1CC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82C8E1C8:
	// bl 0x82c8bf78
	ctx.lr = 0x82C8E1CC;
	sub_82C8BF78(ctx, base);
loc_82C8E1CC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C8E1F0"))) PPC_WEAK_FUNC(sub_82C8E1F0);
PPC_FUNC_IMPL(__imp__sub_82C8E1F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8E1F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,4(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,45(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82c8e244
	if (!cr0.eq) goto loc_82C8E244;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
loc_82C8E21C:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8e230
	if (!cr6.lt) goto loc_82C8E230;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82c8e238
	goto loc_82C8E238;
loc_82C8E230:
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C8E238:
	// lbz r9,45(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82c8e21c
	if (cr0.eq) goto loc_82C8E21C;
loc_82C8E244:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8e260
	if (cr6.eq) goto loc_82C8E260;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c8e2c8
	if (!cr6.lt) goto loc_82C8E2C8;
loc_82C8E260:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82C8E270;
	sub_821BABE8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// bl 0x821ff498
	ctx.lr = 0x82C8E284;
	sub_821FF498(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8db80
	ctx.lr = 0x82C8E290;
	sub_82C8DB80(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8d000
	ctx.lr = 0x82C8E2A4;
	sub_82C8D000(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x821babe8
	ctx.lr = 0x82C8E2B8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x82C8E2C8;
	sub_821BABE8(ctx, base);
loc_82C8E2C8:
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E2D4"))) PPC_WEAK_FUNC(sub_82C8E2D4);
PPC_FUNC_IMPL(__imp__sub_82C8E2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E2D8"))) PPC_WEAK_FUNC(sub_82C8E2D8);
PPC_FUNC_IMPL(__imp__sub_82C8E2D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8E2E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,104
	ctx.r25.s64 = 104;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x82c8e3d0
	if (!cr6.gt) goto loc_82C8E3D0;
loc_82C8E308:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82c8e394
	if (!cr6.gt) goto loc_82C8E394;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c8d628
	ctx.lr = 0x82C8E324;
	sub_82C8D628(ctx, base);
	// srawi r11,r29,1
	xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 1;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r27,84(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r27,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r27.s64;
	// subf r10,r30,r26
	ctx.r10.s64 = ctx.r26.s64 - ctx.r30.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// divw r10,r10,r25
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r25.s32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x82c8e374
	if (!cr6.lt) goto loc_82C8E374;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8e2d8
	ctx.lr = 0x82C8E36C;
	sub_82C8E2D8(ctx, base);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// b 0x82c8e384
	goto loc_82C8E384;
loc_82C8E374:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c8e2d8
	ctx.lr = 0x82C8E380;
	sub_82C8E2D8(ctx, base);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82C8E384:
	// subf r11,r30,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r30.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// bgt cr6,0x82c8e308
	if (cr6.gt) goto loc_82C8E308;
loc_82C8E394:
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// ble cr6,0x82c8e3d0
	if (!cr6.gt) goto loc_82C8E3D0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82c8e3bc
	if (!cr6.gt) goto loc_82C8E3BC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8d208
	ctx.lr = 0x82C8E3BC;
	sub_82C8D208(ctx, base);
loc_82C8E3BC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8dbd8
	ctx.lr = 0x82C8E3CC;
	sub_82C8DBD8(ctx, base);
	// b 0x82c8e3ec
	goto loc_82C8E3EC;
loc_82C8E3D0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x82c8e3ec
	if (!cr6.gt) goto loc_82C8E3EC;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8d288
	ctx.lr = 0x82C8E3EC;
	sub_82C8D288(ctx, base);
loc_82C8E3EC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E3F4"))) PPC_WEAK_FUNC(sub_82C8E3F4);
PPC_FUNC_IMPL(__imp__sub_82C8E3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E3F8"))) PPC_WEAK_FUNC(sub_82C8E3F8);
PPC_FUNC_IMPL(__imp__sub_82C8E3F8) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// stb r11,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r11.u8);
	// bl 0x821bb0d8
	ctx.lr = 0x82C8E448;
	sub_821BB0D8(ctx, base);
	// addi r4,r31,44
	ctx.r4.s64 = ctx.r31.s64 + 44;
	// addi r3,r30,44
	ctx.r3.s64 = ctx.r30.s64 + 44;
	// bl 0x82c8df58
	ctx.lr = 0x82C8E454;
	sub_82C8DF58(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,64
	ctx.r9.s64 = ctx.r31.s64 + 64;
	// addi r8,r30,64
	ctx.r8.s64 = ctx.r30.s64 + 64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// stw r10,60(r30)
	PPC_STORE_U32(ctx.r30.u32 + 60, ctx.r10.u32);
loc_82C8E470:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82c8e470
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C8E470;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,68
	ctx.r9.s64 = ctx.r31.s64 + 68;
	// addi r8,r30,68
	ctx.r8.s64 = ctx.r30.s64 + 68;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C8E494:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82c8e494
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C8E494;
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
}

__attribute__((alias("__imp__sub_82C8E4C0"))) PPC_WEAK_FUNC(sub_82C8E4C0);
PPC_FUNC_IMPL(__imp__sub_82C8E4C0) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// bl 0x82c8df58
	ctx.lr = 0x82C8E508;
	sub_82C8DF58(ctx, base);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// li r5,60
	ctx.r5.s64 = 60;
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82C8E528;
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

__attribute__((alias("__imp__sub_82C8E544"))) PPC_WEAK_FUNC(sub_82C8E544);
PPC_FUNC_IMPL(__imp__sub_82C8E544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E548"))) PPC_WEAK_FUNC(sub_82C8E548);
PPC_FUNC_IMPL(__imp__sub_82C8E548) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82C8E550;
	__savegprlr_24(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8E55C;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8e59c
	if (cr0.eq) goto loc_82C8E59C;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,592(r30)
	PPC_STORE_U8(ctx.r30.u32 + 592, ctx.r11.u8);
	// bl 0x82c8be98
	ctx.lr = 0x82C8E574;
	sub_82C8BE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8E57C;
	sub_82C8D3E8(ctx, base);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e58c
	if (cr6.eq) goto loc_82C8E58C;
	// bl 0x82ca5b60
	ctx.lr = 0x82C8E58C;
	sub_82CA5B60(ctx, base);
loc_82C8E58C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82C8E590:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8E598;
	sub_82C8F950(ctx, base);
	// b 0x82c8e860
	goto loc_82C8E860;
loc_82C8E59C:
	// lbz r11,592(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 592);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8e5d8
	if (cr0.eq) goto loc_82C8E5D8;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,592(r30)
	PPC_STORE_U8(ctx.r30.u32 + 592, ctx.r11.u8);
	// bl 0x82c8be98
	ctx.lr = 0x82C8E5B8;
	sub_82C8BE98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8E5C0;
	sub_82C8D3E8(ctx, base);
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e5d0
	if (cr6.eq) goto loc_82C8E5D0;
	// bl 0x82ca5b60
	ctx.lr = 0x82C8E5D0;
	sub_82CA5B60(ctx, base);
loc_82C8E5D0:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82c8e590
	goto loc_82C8E590;
loc_82C8E5D8:
	// lbz r11,593(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 593);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8e850
	if (cr0.eq) goto loc_82C8E850;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r24,-31904(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r24,0
	cr0.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq 0x82c8e844
	if (cr0.eq) goto loc_82C8E844;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823dca20
	ctx.lr = 0x82C8E608;
	sub_823DCA20(ctx, base);
	// addi r27,r30,440
	ctx.r27.s64 = ctx.r30.s64 + 440;
	// li r25,-1
	ctx.r25.s64 = -1;
	// stw r26,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r26.u32);
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r26,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r26.u32);
	// lwz r31,440(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// b 0x82c8e660
	goto loc_82C8E660;
loc_82C8E624:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8E630;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,324
	ctx.r4.s64 = ctx.r1.s64 + 324;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c8e1f0
	ctx.lr = 0x82C8E63C;
	sub_82C8E1F0(ctx, base);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,328
	ctx.r4.s64 = ctx.r1.s64 + 328;
	// bl 0x821bb0d8
	ctx.lr = 0x82C8E64C;
	sub_821BB0D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,328
	ctx.r3.s64 = ctx.r1.s64 + 328;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8E660;
	sub_821BABE8(ctx, base);
loc_82C8E660:
	// lwz r11,444(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8e624
	if (!cr6.eq) goto loc_82C8E624;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82C8E670:
	// addi r28,r11,1
	ctx.r28.s64 = ctx.r11.s64 + 1;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x82C8E680;
	sub_823B4828(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c8e754
	if (cr0.eq) goto loc_82C8E754;
	// lwz r29,136(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// bl 0x82ff3d78
	ctx.lr = 0x82C8E6A0;
	sub_82FF3D78(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8e6d8
	if (cr6.eq) goto loc_82C8E6D8;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82ff3d78
	ctx.lr = 0x82C8E6C0;
	sub_82FF3D78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x824044b0
	ctx.lr = 0x82C8E6D4;
	sub_824044B0(ctx, base);
	// b 0x82c8e700
	goto loc_82C8E700;
loc_82C8E6D8:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8e700
	if (cr6.eq) goto loc_82C8E700;
	// addi r4,r31,228
	ctx.r4.s64 = ctx.r31.s64 + 228;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8221ef40
	ctx.lr = 0x82C8E6F4;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c8dd58
	ctx.lr = 0x82C8E700;
	sub_82C8DD58(ctx, base);
loc_82C8E700:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// bl 0x821babe8
	ctx.lr = 0x82C8E710;
	sub_821BABE8(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82ca8218
	ctx.lr = 0x82C8E718;
	sub_82CA8218(ctx, base);
	// stw r29,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r29.u32);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,228
	ctx.r4.s64 = ctx.r31.s64 + 228;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// bl 0x821bb0d8
	ctx.lr = 0x82C8E730;
	sub_821BB0D8(ctx, base);
	// ld r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 128);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// std r11,264(r1)
	PPC_STORE_U64(ctx.r1.u32 + 264, ctx.r11.u64);
	// bl 0x82c8e118
	ctx.lr = 0x82C8E744;
	sub_82C8E118(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// bl 0x821babe8
	ctx.lr = 0x82C8E754;
	sub_821BABE8(ctx, base);
loc_82C8E754:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplwi cr6,r28,8
	cr6.compare<uint32_t>(ctx.r28.u32, 8, xer);
	// blt cr6,0x82c8e670
	if (cr6.lt) goto loc_82C8E670;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,4(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8e7b4
	if (cr6.eq) goto loc_82C8E7B4;
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// b 0x82c8e7a8
	goto loc_82C8E7A8;
loc_82C8E780:
	// addi r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 16;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8221ef40
	ctx.lr = 0x82C8E78C;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82c8de18
	ctx.lr = 0x82C8E798;
	sub_82C8DE18(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x822c3890
	ctx.lr = 0x82C8E7A0;
	sub_822C3890(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82C8E7A8:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8e780
	if (!cr6.eq) goto loc_82C8E780;
	// b 0x82c8e800
	goto loc_82C8E800;
loc_82C8E7B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82C8E7C4;
	sub_821BABE8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82c9f738
	ctx.lr = 0x82C8E7CC;
	sub_82C9F738(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8e7f0
	if (cr0.eq) goto loc_82C8E7F0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8221ef40
	ctx.lr = 0x82C8E7E0;
	sub_8221EF40(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c9f798
	ctx.lr = 0x82C8E7E8;
	sub_82C9F798(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82c8dd58
	ctx.lr = 0x82C8E7F0;
	sub_82C8DD58(ctx, base);
loc_82C8E7F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x82C8E800;
	sub_821BABE8(ctx, base);
loc_82C8E800:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r6,4(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x82c8da30
	ctx.lr = 0x82C8E814;
	sub_82C8DA30(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c8df58
	ctx.lr = 0x82C8E820;
	sub_82C8DF58(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82c8d558
	ctx.lr = 0x82C8E828;
	sub_82C8D558(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82404428
	ctx.lr = 0x82C8E83C;
	sub_82404428(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x821b0060
	ctx.lr = 0x82C8E844;
	sub_821B0060(ctx, base);
loc_82C8E844:
	// stb r26,593(r30)
	PPC_STORE_U8(ctx.r30.u32 + 593, ctx.r26.u8);
	// bl 0x822dca78
	ctx.lr = 0x82C8E84C;
	sub_822DCA78(ctx, base);
	// stw r3,528(r30)
	PPC_STORE_U32(ctx.r30.u32 + 528, ctx.r3.u32);
loc_82C8E850:
	// lwz r3,740(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8e860
	if (cr6.eq) goto loc_82C8E860;
	// bl 0x82ca7e80
	ctx.lr = 0x82C8E860;
	sub_82CA7E80(ctx, base);
loc_82C8E860:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E868"))) PPC_WEAK_FUNC(sub_82C8E868);
PPC_FUNC_IMPL(__imp__sub_82C8E868) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8e8b0
	if (cr6.eq) goto loc_82C8E8B0;
	// mulli r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r10,132(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 132);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8e8b0
	if (cr0.eq) goto loc_82C8E8B0;
	// addi r4,r11,120
	ctx.r4.s64 = ctx.r11.s64 + 120;
	// bl 0x82c8e3f8
	ctx.lr = 0x82C8E8A8;
	sub_82C8E3F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8e8b4
	goto loc_82C8E8B4;
loc_82C8E8B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8E8B4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8E8C4"))) PPC_WEAK_FUNC(sub_82C8E8C4);
PPC_FUNC_IMPL(__imp__sub_82C8E8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8E8C8"))) PPC_WEAK_FUNC(sub_82C8E8C8);
PPC_FUNC_IMPL(__imp__sub_82C8E8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8e8e4
	if (cr6.eq) goto loc_82C8E8E4;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// b 0x82c8e8e8
	goto loc_82C8E8E8;
loc_82C8E8E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8E8E8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82c8e868
	sub_82C8E868(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8E8F0"))) PPC_WEAK_FUNC(sub_82C8E8F0);
PPC_FUNC_IMPL(__imp__sub_82C8E8F0) {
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
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8e91c
	if (cr6.eq) goto loc_82C8E91C;
	// addi r4,r11,424
	ctx.r4.s64 = ctx.r11.s64 + 424;
	// bl 0x82c8e4c0
	ctx.lr = 0x82C8E914;
	sub_82C8E4C0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c8e920
	goto loc_82C8E920;
loc_82C8E91C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8E920:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C8E930"))) PPC_WEAK_FUNC(sub_82C8E930);
PPC_FUNC_IMPL(__imp__sub_82C8E930) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C8E938;
	__savegprlr_25(ctx, base);
	// stwu r1,-784(r1)
	ea = -784 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// ori r30,r11,210
	ctx.r30.u64 = ctx.r11.u64 | 210;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r30,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r30.u32);
	// lwz r3,740(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c8e964
	if (!cr6.eq) goto loc_82C8E964;
loc_82C8E95C:
	// addi r1,r1,784
	ctx.r1.s64 = ctx.r1.s64 + 784;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82C8E964:
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stb r27,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// stw r27,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r27,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r27.u32);
	// stw r27,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r27.u32);
	// bl 0x82ca7708
	ctx.lr = 0x82C8E988;
	sub_82CA7708(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8ec78
	if (cr0.eq) goto loc_82C8EC78;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8ec6c
	if (cr0.eq) goto loc_82C8EC6C;
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// li r28,104
	ctx.r28.s64 = 104;
	// lwz r10,144(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r3,436(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 436);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r25,r11,r28
	ctx.r25.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// bl 0x82ca81c8
	ctx.lr = 0x82C8E9BC;
	sub_82CA81C8(ctx, base);
	// cmplw cr6,r25,r3
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r3.u32, xer);
	// ble cr6,0x82c8e9e0
	if (!cr6.gt) goto loc_82C8E9E0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82C8E9D0:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82c8d558
	ctx.lr = 0x82C8E9D8;
	sub_82C8D558(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82c8e95c
	goto loc_82C8E95C;
loc_82C8E9E0:
	// lis r11,-32055
	ctx.r11.s64 = -2100756480;
	// lwz r3,144(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// addi r6,r11,-20104
	ctx.r6.s64 = ctx.r11.s64 + -20104;
	// subf r11,r3,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r3.s64;
	// divw r5,r11,r28
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r28.s32);
	// bl 0x82c8e2d8
	ctx.lr = 0x82C8E9FC;
	sub_82C8E2D8(ctx, base);
	// lwz r11,440(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 440);
	// lwz r10,444(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 444);
	// addi r31,r29,440
	ctx.r31.s64 = ctx.r29.s64 + 440;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8eb60
	if (cr6.eq) goto loc_82C8EB60;
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823dca20
	ctx.lr = 0x82C8EA20;
	sub_823DCA20(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c8ea64
	goto loc_82C8EA64;
loc_82C8EA28:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8EA34;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,500
	ctx.r4.s64 = ctx.r1.s64 + 500;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c8e1f0
	ctx.lr = 0x82C8EA40;
	sub_82C8E1F0(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,504
	ctx.r4.s64 = ctx.r1.s64 + 504;
	// bl 0x821bb0d8
	ctx.lr = 0x82C8EA50;
	sub_821BB0D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,504
	ctx.r3.s64 = ctx.r1.s64 + 504;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8EA64;
	sub_821BABE8(ctx, base);
loc_82C8EA64:
	// lwz r11,444(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 444);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ea28
	if (!cr6.eq) goto loc_82C8EA28;
	// lwz r30,144(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// b 0x82c8eaf8
	goto loc_82C8EAF8;
loc_82C8EA78:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8EA84;
	sub_82C8BF78(ctx, base);
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82ff3d78
	ctx.lr = 0x82C8EA94;
	sub_82FF3D78(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c8eacc
	if (cr6.eq) goto loc_82C8EACC;
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82ff3d78
	ctx.lr = 0x82C8EAB4;
	sub_82FF3D78(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x824044b0
	ctx.lr = 0x82C8EAC8;
	sub_824044B0(ctx, base);
	// b 0x82c8eae4
	goto loc_82C8EAE4;
loc_82C8EACC:
	// addi r4,r1,280
	ctx.r4.s64 = ctx.r1.s64 + 280;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82C8EAD8;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,276(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// bl 0x82c8dd58
	ctx.lr = 0x82C8EAE4;
	sub_82C8DD58(ctx, base);
loc_82C8EAE4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,280
	ctx.r3.s64 = ctx.r1.s64 + 280;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8EAF8;
	sub_821BABE8(ctx, base);
loc_82C8EAF8:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ea78
	if (!cr6.eq) goto loc_82C8EA78;
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r30,0(r6)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// b 0x82c8eb3c
	goto loc_82C8EB3C;
loc_82C8EB14:
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82C8EB20;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x82c8de18
	ctx.lr = 0x82C8EB2C;
	sub_82C8DE18(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x822c3890
	ctx.lr = 0x82C8EB34;
	sub_822C3890(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r30,84(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82C8EB3C:
	// cmplw cr6,r30,r6
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r6.u32, xer);
	// bne cr6,0x82c8eb14
	if (!cr6.eq) goto loc_82C8EB14;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82404428
	ctx.lr = 0x82C8EB54;
	sub_82404428(ctx, base);
	// lwz r3,100(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x821b0060
	ctx.lr = 0x82C8EB5C;
	sub_821B0060(ctx, base);
	// b 0x82c8ec28
	goto loc_82C8EC28;
loc_82C8EB60:
	// bl 0x82c8abf0
	ctx.lr = 0x82C8EB64;
	sub_82C8ABF0(ctx, base);
	// lwz r30,144(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ebb4
	if (!cr0.eq) goto loc_82C8EBB4;
	// bl 0x82c9f798
	ctx.lr = 0x82C8EB74;
	sub_82C9F798(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82c8ebf0
	goto loc_82C8EBF0;
loc_82C8EB7C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8EB88;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,616
	ctx.r4.s64 = ctx.r1.s64 + 616;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82C8EB94;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,612(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 612);
	// bl 0x82c8dd58
	ctx.lr = 0x82C8EBA0;
	sub_82C8DD58(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,616
	ctx.r3.s64 = ctx.r1.s64 + 616;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8EBB4;
	sub_821BABE8(ctx, base);
loc_82C8EBB4:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8eb7c
	if (!cr6.eq) goto loc_82C8EB7C;
	// b 0x82c8ec28
	goto loc_82C8EC28;
loc_82C8EBC4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8EBD0;
	sub_82C8BF78(ctx, base);
	// lwz r11,388(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8ec00
	if (cr6.eq) goto loc_82C8EC00;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// addi r30,r30,104
	ctx.r30.s64 = ctx.r30.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8EBF0;
	sub_821BABE8(ctx, base);
loc_82C8EBF0:
	// lwz r11,148(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8ebc4
	if (!cr6.eq) goto loc_82C8EBC4;
	// b 0x82c8ec28
	goto loc_82C8EC28;
loc_82C8EC00:
	// addi r4,r1,392
	ctx.r4.s64 = ctx.r1.s64 + 392;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8221ef40
	ctx.lr = 0x82C8EC0C;
	sub_8221EF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,388(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// bl 0x82c8dd58
	ctx.lr = 0x82C8EC18;
	sub_82C8DD58(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// bl 0x821babe8
	ctx.lr = 0x82C8EC28;
	sub_821BABE8(ctx, base);
loc_82C8EC28:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82c8da30
	ctx.lr = 0x82C8EC3C;
	sub_82C8DA30(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8df58
	ctx.lr = 0x82C8EC48;
	sub_82C8DF58(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// b 0x82c8ec60
	goto loc_82C8EC60;
loc_82C8EC54:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82C8EC60:
	// lwz r9,444(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 444);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c8ec54
	if (!cr6.eq) goto loc_82C8EC54;
loc_82C8EC6C:
	// bl 0x822dca78
	ctx.lr = 0x82C8EC70;
	sub_822DCA78(ctx, base);
	// stw r3,528(r29)
	PPC_STORE_U32(ctx.r29.u32 + 528, ctx.r3.u32);
	// b 0x82c8ec7c
	goto loc_82C8EC7C;
loc_82C8EC78:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82C8EC7C:
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// b 0x82c8e9d0
	goto loc_82C8E9D0;
}

__attribute__((alias("__imp__sub_82C8EC84"))) PPC_WEAK_FUNC(sub_82C8EC84);
PPC_FUNC_IMPL(__imp__sub_82C8EC84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8EC88"))) PPC_WEAK_FUNC(sub_82C8EC88);
PPC_FUNC_IMPL(__imp__sub_82C8EC88) {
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
	// bl 0x82c8d438
	ctx.lr = 0x82C8ECA0;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ed58
	if (!cr0.eq) goto loc_82C8ED58;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8ed50
	if (cr6.eq) goto loc_82C8ED50;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82ca60b0
	ctx.lr = 0x82C8ECCC;
	sub_82CA60B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8ecf8
	if (cr0.eq) goto loc_82C8ECF8;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8ecf8
	if (cr0.eq) goto loc_82C8ECF8;
	// bl 0x822dca78
	ctx.lr = 0x82C8ECE4;
	sub_822DCA78(ctx, base);
	// addi r11,r3,30000
	ctx.r11.s64 = ctx.r3.s64 + 30000;
	// li r4,7
	ctx.r4.s64 = 7;
	// stw r11,536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 536, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8ECF8;
	sub_82C8F950(ctx, base);
loc_82C8ECF8:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8cc18
	ctx.lr = 0x82C8ED04;
	sub_82C8CC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ed20
	if (!cr0.eq) goto loc_82C8ED20;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8ED20;
	sub_82C8FAA0(ctx, base);
loc_82C8ED20:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8e930
	ctx.lr = 0x82C8ED2C;
	sub_82C8E930(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ed48
	if (!cr0.eq) goto loc_82C8ED48;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8ED48;
	sub_82C8FAA0(ctx, base);
loc_82C8ED48:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7e80
	ctx.lr = 0x82C8ED50;
	sub_82CA7E80(ctx, base);
loc_82C8ED50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8fb00
	ctx.lr = 0x82C8ED58;
	sub_82C8FB00(ctx, base);
loc_82C8ED58:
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

__attribute__((alias("__imp__sub_82C8ED6C"))) PPC_WEAK_FUNC(sub_82C8ED6C);
PPC_FUNC_IMPL(__imp__sub_82C8ED6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8ED70"))) PPC_WEAK_FUNC(sub_82C8ED70);
PPC_FUNC_IMPL(__imp__sub_82C8ED70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C8ED78;
	__savegprlr_27(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8ED84;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8efd8
	if (!cr0.eq) goto loc_82C8EFD8;
	// bl 0x823ba888
	ctx.lr = 0x82C8ED90;
	sub_823BA888(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c8efc0
	if (cr0.eq) goto loc_82C8EFC0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8efc0
	if (cr6.eq) goto loc_82C8EFC0;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// lis r10,507
	ctx.r10.s64 = 33226752;
	// ori r29,r10,210
	ctx.r29.u64 = ctx.r10.u64 | 210;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c8ef6c
	if (cr6.lt) goto loc_82C8EF6C;
	// beq cr6,0x82c8eea8
	if (cr6.eq) goto loc_82C8EEA8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c8ee64
	if (cr6.lt) goto loc_82C8EE64;
	// beq cr6,0x82c8ee00
	if (cr6.eq) goto loc_82C8EE00;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82c8eee4
	if (!cr6.lt) goto loc_82C8EEE4;
	// bl 0x822dca78
	ctx.lr = 0x82C8EDD4;
	sub_822DCA78(ctx, base);
	// lwz r11,540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 540);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c8ef00
	if (!cr6.gt) goto loc_82C8EF00;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82C8EDEC;
	sub_822DCA78(ctx, base);
	// stw r3,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,632(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 632);
	// bl 0x82c8f950
	ctx.lr = 0x82C8EDFC;
	sub_82C8F950(ctx, base);
	// b 0x82c8ee5c
	goto loc_82C8EE5C;
loc_82C8EE00:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82ca6300
	ctx.lr = 0x82C8EE18;
	sub_82CA6300(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8ef00
	if (cr0.eq) goto loc_82C8EF00;
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8ee48
	if (cr0.eq) goto loc_82C8EE48;
	// bl 0x82c8ae00
	ctx.lr = 0x82C8EE30;
	sub_82C8AE00(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x82C8EE34;
	sub_822DCA78(ctx, base);
	// addi r11,r3,100
	ctx.r11.s64 = ctx.r3.s64 + 100;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// b 0x82c8ef00
	goto loc_82C8EF00;
loc_82C8EE48:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EE5C;
	sub_82C8FAA0(ctx, base);
loc_82C8EE5C:
	// stw r30,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r30.u32);
	// b 0x82c8ef00
	goto loc_82C8EF00;
loc_82C8EE64:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x823ba8f0
	ctx.lr = 0x82C8EE6C;
	sub_823BA8F0(ctx, base);
	// lwz r11,184(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// ld r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// ld r5,136(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// ld r6,144(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// ld r7,152(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 152);
	// ld r8,160(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 160);
	// ld r9,168(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// ld r10,176(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 176);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x82ca6e58
	ctx.lr = 0x82C8EE98;
	sub_82CA6E58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8eee4
	if (cr0.eq) goto loc_82C8EEE4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c8efb8
	goto loc_82C8EFB8;
loc_82C8EEA8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823bad18
	ctx.lr = 0x82C8EEB0;
	sub_823BAD18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c8eedc
	if (!cr0.gt) goto loc_82C8EEDC;
	// bl 0x82c8abf0
	ctx.lr = 0x82C8EEBC;
	sub_82C8ABF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8eecc
	if (cr0.eq) goto loc_82C8EECC;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c8efb8
	goto loc_82C8EFB8;
loc_82C8EECC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,632(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 632);
	// bl 0x82c8f950
	ctx.lr = 0x82C8EED8;
	sub_82C8F950(ctx, base);
	// b 0x82c8eef8
	goto loc_82C8EEF8;
loc_82C8EEDC:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82c8ef00
	if (!cr6.lt) goto loc_82C8EF00;
loc_82C8EEE4:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EEF8;
	sub_82C8FAA0(ctx, base);
loc_82C8EEF8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r11.u32);
loc_82C8EF00:
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8efe0
	if (cr6.eq) goto loc_82C8EFE0;
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8cc18
	ctx.lr = 0x82C8EF1C;
	sub_82C8CC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ef38
	if (!cr0.eq) goto loc_82C8EF38;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EF38;
	sub_82C8FAA0(ctx, base);
loc_82C8EF38:
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8e930
	ctx.lr = 0x82C8EF44;
	sub_82C8E930(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8ef60
	if (!cr0.eq) goto loc_82C8EF60;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EF60;
	sub_82C8FAA0(ctx, base);
loc_82C8EF60:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7e80
	ctx.lr = 0x82C8EF68;
	sub_82CA7E80(ctx, base);
	// b 0x82c8efe0
	goto loc_82C8EFE0;
loc_82C8EF6C:
	// bl 0x82c8abf0
	ctx.lr = 0x82C8EF70;
	sub_82C8ABF0(ctx, base);
	// lwz r11,720(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 720);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// ld r4,664(r31)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r31.u32 + 664);
	// li r27,30000
	ctx.r27.s64 = 30000;
	// ld r5,672(r31)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r31.u32 + 672);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ld r6,680(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 680);
	// ld r7,688(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 688);
	// ld r8,696(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 696);
	// ld r9,704(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 704);
	// ld r10,712(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 712);
	// stb r28,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r28.u8);
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x823bac40
	ctx.lr = 0x82C8EFAC;
	sub_823BAC40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8eee4
	if (cr0.eq) goto loc_82C8EEE4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C8EFB8:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82c8ef00
	goto loc_82C8EF00;
loc_82C8EFC0:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8EFD8;
	sub_82C8FAA0(ctx, base);
loc_82C8EFD8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r11.u32);
loc_82C8EFE0:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8EFE8"))) PPC_WEAK_FUNC(sub_82C8EFE8);
PPC_FUNC_IMPL(__imp__sub_82C8EFE8) {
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
	ctx.lr = 0x82C8EFF0;
	__savegprlr_22(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c8d438
	ctx.lr = 0x82C8EFFC;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f090
	if (cr0.eq) goto loc_82C8F090;
	// lbz r11,544(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 544);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f024
	if (cr0.eq) goto loc_82C8F024;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,-24681(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24681, ctx.r28.u8);
	// stb r28,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r28.u8);
loc_82C8F024:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,6089(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6089, ctx.r28.u8);
	// bl 0x82c8b028
	ctx.lr = 0x82C8F034;
	sub_82C8B028(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6084(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8f04c
	if (cr6.eq) goto loc_82C8F04C;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r10.u8);
loc_82C8F04C:
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8f06c
	if (cr6.eq) goto loc_82C8F06C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C8F068;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r28.u32);
loc_82C8F06C:
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c8f860
	if (cr6.eq) goto loc_82C8F860;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C8F088;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r28.u32);
	// b 0x82c8f860
	goto loc_82C8F860;
loc_82C8F090:
	// lbz r11,636(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 636);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f11c
	if (cr0.eq) goto loc_82C8F11C;
	// lbz r11,544(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 544);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f0bc
	if (cr0.eq) goto loc_82C8F0BC;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,-24681(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24681, ctx.r28.u8);
	// stb r28,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r28.u8);
loc_82C8F0BC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r10,6089(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6089);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82c8f0d8
	if (cr0.eq) goto loc_82C8F0D8;
	// stb r28,6089(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6089, ctx.r28.u8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// bl 0x82c8b028
	ctx.lr = 0x82C8F0D8;
	sub_82C8B028(ctx, base);
loc_82C8F0D8:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,6084(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6084);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8f0f0
	if (cr6.eq) goto loc_82C8F0F0;
	// lbz r11,98(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 98);
	// b 0x82c8f0f4
	goto loc_82C8F0F4;
loc_82C8F0F0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F0F4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f06c
	if (cr0.eq) goto loc_82C8F06C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8f06c
	if (cr6.eq) goto loc_82C8F06C;
	// lbz r11,98(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f06c
	if (cr0.eq) goto loc_82C8F06C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,102(r10)
	PPC_STORE_U8(ctx.r10.u32 + 102, ctx.r11.u8);
	// b 0x82c8f06c
	goto loc_82C8F06C;
loc_82C8F11C:
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// ori r27,r11,210
	ctx.r27.u64 = ctx.r11.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// bl 0x82c8e930
	ctx.lr = 0x82C8F134;
	sub_82C8E930(ctx, base);
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8f160
	if (!cr6.eq) goto loc_82C8F160;
loc_82C8F140:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F148;
	sub_82C8B658(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8F15C;
	sub_82C8FAA0(ctx, base);
	// b 0x82c8f860
	goto loc_82C8F860;
loc_82C8F160:
	// bl 0x823ba888
	ctx.lr = 0x82C8F164;
	sub_823BA888(ctx, base);
	// mr. r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// beq 0x82c8f140
	if (cr0.eq) goto loc_82C8F140;
	// bl 0x822dca78
	ctx.lr = 0x82C8F170;
	sub_822DCA78(ctx, base);
	// lwz r10,536(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// ble cr6,0x82c8f190
	if (!cr6.gt) goto loc_82C8F190;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_82C8F190:
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// clrlwi. r22,r11,24
	ctx.r22.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// lis r29,-31945
	ctx.r29.s64 = -2093547520;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c8f228
	if (!cr0.eq) goto loc_82C8F228;
	// beq cr6,0x82c8f244
	if (cr6.eq) goto loc_82C8F244;
	// bl 0x8238fab8
	ctx.lr = 0x82C8F1AC;
	sub_8238FAB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f244
	if (cr0.eq) goto loc_82C8F244;
	// lwz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// li r10,1000
	ctx.r10.s64 = 1000;
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addi r11,r11,999
	ctx.r11.s64 = ctx.r11.s64 + 999;
	// divwu r4,r11,r10
	ctx.r4.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// bl 0x8238f950
	ctx.lr = 0x82C8F1D0;
	sub_8238F950(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// bl 0x8238fa18
	ctx.lr = 0x82C8F1E0;
	sub_8238FA18(ctx, base);
	// lwz r11,6084(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8f1f4
	if (cr6.eq) goto loc_82C8F1F4;
	// lbz r11,97(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 97);
	// b 0x82c8f1f8
	goto loc_82C8F1F8;
loc_82C8F1F4:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F1F8:
	// lwz r3,744(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 744);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f21c
	if (cr0.eq) goto loc_82C8F21C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238f9e8
	ctx.lr = 0x82C8F20C;
	sub_8238F9E8(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stb r26,6089(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6089, ctx.r26.u8);
	// b 0x82c8f244
	goto loc_82C8F244;
loc_82C8F21C:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238f9e8
	ctx.lr = 0x82C8F224;
	sub_8238F9E8(ctx, base);
	// b 0x82c8f244
	goto loc_82C8F244;
loc_82C8F228:
	// beq cr6,0x82c8f234
	if (cr6.eq) goto loc_82C8F234;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238f9e8
	ctx.lr = 0x82C8F234;
	sub_8238F9E8(ctx, base);
loc_82C8F234:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stb r28,6089(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6089, ctx.r28.u8);
	// bl 0x82c8b028
	ctx.lr = 0x82C8F244;
	sub_82C8B028(ctx, base);
loc_82C8F244:
	// lwz r11,748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8f304
	if (!cr6.eq) goto loc_82C8F304;
	// lwz r10,6084(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8f264
	if (cr6.eq) goto loc_82C8F264;
	// lbz r11,96(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 96);
	// b 0x82c8f268
	goto loc_82C8F268;
loc_82C8F264:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F268:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f308
	if (cr0.eq) goto loc_82C8F308;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-31285(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -31285);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8f308
	if (!cr0.eq) goto loc_82C8F308;
	// lis r11,968
	ctx.r11.s64 = 63438848;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r11,r11,6
	ctx.r11.u64 = ctx.r11.u64 | 6;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x8241e940
	ctx.lr = 0x82C8F298;
	sub_8241E940(ctx, base);
	// stw r3,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c8f304
	if (cr0.eq) goto loc_82C8F304;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x8241ea10
	ctx.lr = 0x82C8F2B0;
	sub_8241EA10(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// bl 0x8241eec0
	ctx.lr = 0x82C8F2BC;
	sub_8241EEC0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// bl 0x8241ecb0
	ctx.lr = 0x82C8F2C8;
	sub_8241ECB0(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// bl 0x8241ed90
	ctx.lr = 0x82C8F2D4;
	sub_8241ED90(ctx, base);
	// lwz r4,748(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c8f2e8
	if (cr6.eq) goto loc_82C8F2E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C8F2E8;
	sub_821B1B88(ctx, base);
loc_82C8F2E8:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// lbz r11,-24681(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8f304
	if (!cr0.eq) goto loc_82C8F304;
	// stb r26,-24681(r10)
	PPC_STORE_U8(ctx.r10.u32 + -24681, ctx.r26.u8);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stb r26,544(r31)
	PPC_STORE_U8(ctx.r31.u32 + 544, ctx.r26.u8);
loc_82C8F304:
	// lwz r10,6084(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
loc_82C8F308:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// li r23,80
	ctx.r23.s64 = 80;
	// mr r24,r26
	ctx.r24.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// bgt cr6,0x82c8f7d4
	if (cr6.gt) goto loc_82C8F7D4;
	// beq cr6,0x82c8f77c
	if (cr6.eq) goto loc_82C8F77C;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x82c8f838
	if (cr6.gt) goto loc_82C8F838;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,7736
	ctx.r12.s64 = ctx.r12.s64 + 7736;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// addi r12,r12,-3248
	ctx.r12.s64 = ctx.r12.s64 + -3248;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C8F350;
	case 1:
		goto loc_82C8F378;
	case 2:
		goto loc_82C8F3BC;
	case 3:
		goto loc_82C8F45C;
	case 4:
		goto loc_82C8F494;
	case 5:
		goto loc_82C8F4E8;
	case 6:
		goto loc_82C8F57C;
	case 7:
		goto loc_82C8F5B0;
	case 8:
		goto loc_82C8F5E8;
	case 9:
		goto loc_82C8F61C;
	case 10:
		goto loc_82C8F654;
	case 11:
		goto loc_82C8F838;
	case 12:
		goto loc_82C8F838;
	case 13:
		goto loc_82C8F838;
	case 14:
		goto loc_82C8F838;
	case 15:
		goto loc_82C8F838;
	case 16:
		goto loc_82C8F838;
	case 17:
		goto loc_82C8F838;
	case 18:
		goto loc_82C8F838;
	case 19:
		goto loc_82C8F838;
	case 20:
		goto loc_82C8F71C;
	case 21:
		goto loc_82C8F754;
	default:
		return;
	}
loc_82C8F350:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6cf8
	ctx.lr = 0x82C8F358;
	sub_82CA6CF8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF1;
loc_82C8F368:
	// rlwinm r11,r11,0,26,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
loc_82C8F36C:
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
loc_82C8F370:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82c8f838
	goto loc_82C8F838;
loc_82C8F378:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c8f4e0
	if (!cr6.eq) goto loc_82C8F4E0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6d80
	ctx.lr = 0x82C8F38C;
	sub_82CA6D80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f3ac
	if (cr0.eq) goto loc_82C8F3AC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6918
	ctx.lr = 0x82C8F3A0;
	sub_82CA6918(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// bne 0x82c8f3b0
	if (!cr0.eq) goto loc_82C8F3B0;
loc_82C8F3AC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F3B0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r12,-78
	ctx.r12.s64 = -78;
	// b 0x82c8f484
	goto loc_82C8F484;
loc_82C8F3BC:
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca5df0
	ctx.lr = 0x82C8F3DC;
	sub_82CA5DF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f40c
	if (cr0.eq) goto loc_82C8F40C;
	// lwz r4,524(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7350
	ctx.lr = 0x82C8F400;
	sub_82CA7350(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f40c
	if (cr0.eq) goto loc_82C8F40C;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_82C8F40C:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8f418
	if (!cr0.eq) goto loc_82C8F418;
	// stw r26,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r26.u32);
loc_82C8F418:
	// lwz r29,440(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// bl 0x82c9f798
	ctx.lr = 0x82C8F420;
	sub_82C9F798(ctx, base);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// bne cr6,0x82c8f438
	if (!cr6.eq) goto loc_82C8F438;
	// lwz r4,108(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// b 0x82c8f43c
	goto loc_82C8F43C;
loc_82C8F438:
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82C8F43C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7560
	ctx.lr = 0x82C8F448;
	sub_82CA7560(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF3;
	// b 0x82c8f368
	goto loc_82C8F368;
loc_82C8F45C:
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6028
	ctx.lr = 0x82C8F474;
	sub_82CA6028(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// li r12,-76
	ctx.r12.s64 = -76;
loc_82C8F484:
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// b 0x82c8f36c
	goto loc_82C8F36C;
loc_82C8F494:
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca61f0
	ctx.lr = 0x82C8F4B4;
	sub_82CA61F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c8f774
	if (cr0.eq) goto loc_82C8F774;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8f4d8
	if (!cr0.eq) goto loc_82C8F4D8;
	// stw r26,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r26.u32);
loc_82C8F4D8:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7700
	ctx.lr = 0x82C8F4E0;
	sub_82CA7700(ctx, base);
loc_82C8F4E0:
	// li r11,20
	ctx.r11.s64 = 20;
	// b 0x82c8f370
	goto loc_82C8F370;
loc_82C8F4E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x821babe8
	ctx.lr = 0x82C8F4F8;
	sub_821BABE8(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8c778
	ctx.lr = 0x82C8F504;
	sub_82C8C778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8f524
	if (!cr0.eq) goto loc_82C8F524;
	// stw r23,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r23.u32);
loc_82C8F510:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x821babe8
	ctx.lr = 0x82C8F520;
	sub_821BABE8(ctx, base);
	// b 0x82c8f838
	goto loc_82C8F838;
loc_82C8F524:
	// lwz r11,436(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82c8f53c
	if (cr6.eq) goto loc_82C8F53C;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// clrlwi r4,r11,31
	ctx.r4.u64 = ctx.r11.u32 & 0x1;
loc_82C8F53C:
	// lwz r11,232(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// bne cr6,0x82c8f550
	if (!cr6.eq) goto loc_82C8F550;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82c8f574
	goto loc_82C8F574;
loc_82C8F550:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6a50
	ctx.lr = 0x82C8F55C;
	sub_82CA6A50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r12,-74
	ctx.r12.s64 = -74;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
loc_82C8F574:
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// b 0x82c8f510
	goto loc_82C8F510;
loc_82C8F57C:
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca5f18
	ctx.lr = 0x82C8F594;
	sub_82CA5F18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,29,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7;
	// b 0x82c8f368
	goto loc_82C8F368;
loc_82C8F5B0:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c8f5c0
	if (cr6.eq) goto loc_82C8F5C0;
	// lbz r11,96(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 96);
	// b 0x82c8f5c4
	goto loc_82C8F5C4;
loc_82C8F5C0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82C8F5C4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6b70
	ctx.lr = 0x82C8F5D4;
	sub_82CA6B70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// b 0x82c8f368
	goto loc_82C8F368;
loc_82C8F5E8:
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca5fa0
	ctx.lr = 0x82C8F600;
	sub_82CA5FA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// b 0x82c8f368
	goto loc_82C8F368;
loc_82C8F61C:
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82c8f630
	if (cr6.eq) goto loc_82C8F630;
loc_82C8F628:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82c8f370
	goto loc_82C8F370;
loc_82C8F630:
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca6150
	ctx.lr = 0x82C8F648;
	sub_82CA6150(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// b 0x82c8f628
	goto loc_82C8F628;
loc_82C8F654:
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82c8f674
	if (cr6.eq) goto loc_82C8F674;
	// bl 0x822dca78
	ctx.lr = 0x82C8F664;
	sub_822DCA78(ctx, base);
	// lwz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 536);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,5000
	cr6.compare<uint32_t>(ctx.r11.u32, 5000, xer);
	// blt cr6,0x82c8f838
	if (cr6.lt) goto loc_82C8F838;
loc_82C8F674:
	// lwz r11,444(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 444);
	// li r10,104
	ctx.r10.s64 = 104;
	// lwz r9,440(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x82c8f6fc
	if (!cr6.gt) goto loc_82C8F6FC;
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca76f8
	ctx.lr = 0x82C8F698;
	sub_82CA76F8(ctx, base);
	// bl 0x821b3b10
	ctx.lr = 0x82C8F69C;
	sub_821B3B10(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c8f6e4
	if (cr0.eq) goto loc_82C8F6E4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b3b20
	ctx.lr = 0x82C8F6AC;
	sub_821B3B20(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r28,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r28.u64);
	// std r28,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r28.u64);
	// std r28,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r28.u64);
	// std r28,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r28.u64);
	// std r28,32(r11)
	PPC_STORE_U64(ctx.r11.u32 + 32, ctx.r28.u64);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x821b3b80
	ctx.lr = 0x82C8F6E0;
	sub_821B3B80(ctx, base);
	// stb r26,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r26.u8);
loc_82C8F6E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F6EC;
	sub_82C8B658(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8F6F8;
	sub_82C8F950(ctx, base);
	// b 0x82c8f838
	goto loc_82C8F838;
loc_82C8F6FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F704;
	sub_82C8B658(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca76f8
	ctx.lr = 0x82C8F70C;
	sub_82CA76F8(ctx, base);
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// li r5,4
	ctx.r5.s64 = 4;
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// b 0x82c8f82c
	goto loc_82C8F82C;
loc_82C8F71C:
	// lwz r11,640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 640);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82c8f838
	if (!cr6.eq) goto loc_82C8F838;
	// lwz r11,728(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 728);
	// li r5,30000
	ctx.r5.s64 = 30000;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// ori r4,r11,12
	ctx.r4.u64 = ctx.r11.u64 | 12;
	// bl 0x823badd8
	ctx.lr = 0x82C8F73C;
	sub_823BADD8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// rlwinm r11,r11,0,29,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFC7;
	// b 0x82c8f36c
	goto loc_82C8F36C;
loc_82C8F754:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823bae68
	ctx.lr = 0x82C8F75C;
	sub_823BAE68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c8f76c
	if (!cr0.gt) goto loc_82C8F76C;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82c8f370
	goto loc_82C8F370;
loc_82C8F76C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82c8f838
	if (!cr6.lt) goto loc_82C8F838;
loc_82C8F774:
	// stw r23,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r23.u32);
	// b 0x82c8f838
	goto loc_82C8F838;
loc_82C8F77C:
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// bl 0x82ca7700
	ctx.lr = 0x82C8F788;
	sub_82CA7700(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca76f8
	ctx.lr = 0x82C8F790;
	sub_82CA76F8(ctx, base);
	// lwz r11,6084(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6084);
	// li r4,30000
	ctx.r4.s64 = 30000;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stb r26,732(r11)
	PPC_STORE_U8(ctx.r11.u32 + 732, ctx.r26.u8);
	// bl 0x823bae90
	ctx.lr = 0x82C8F7A4;
	sub_823BAE90(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca69d0
	ctx.lr = 0x82C8F7AC;
	sub_82CA69D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f7bc
	if (cr0.eq) goto loc_82C8F7BC;
	// li r11,81
	ctx.r11.s64 = 81;
	// b 0x82c8f370
	goto loc_82C8F370;
loc_82C8F7BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F7C4;
	sub_82C8B658(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca76f8
	ctx.lr = 0x82C8F7CC;
	sub_82CA76F8(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x82c8f824
	goto loc_82C8F824;
loc_82C8F7D4:
	// cmplwi cr6,r11,81
	cr6.compare<uint32_t>(ctx.r11.u32, 81, xer);
	// bne cr6,0x82c8f838
	if (!cr6.eq) goto loc_82C8F838;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stb r28,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r28.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,740(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 740);
	// mr r24,r28
	ctx.r24.u64 = ctx.r28.u64;
	// bl 0x82ca5e90
	ctx.lr = 0x82C8F7F8;
	sub_82CA5E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f838
	if (cr0.eq) goto loc_82C8F838;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b658
	ctx.lr = 0x82C8F808;
	sub_82C8B658(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8b128
	ctx.lr = 0x82C8F810;
	sub_82C8B128(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8be98
	ctx.lr = 0x82C8F818;
	sub_82C8BE98(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8d3e8
	ctx.lr = 0x82C8F820;
	sub_82C8D3E8(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
loc_82C8F824:
	// lis r4,968
	ctx.r4.s64 = 63438848;
	// ori r4,r4,7
	ctx.r4.u64 = ctx.r4.u64 | 7;
loc_82C8F82C:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8F838;
	sub_82C8FAA0(ctx, base);
loc_82C8F838:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8fb00
	ctx.lr = 0x82C8F840;
	sub_82C8FB00(ctx, base);
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8f860
	if (cr0.eq) goto loc_82C8F860;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x82c8f860
	if (cr6.eq) goto loc_82C8F860;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(ctx.r11.u32, 80, xer);
	// bge cr6,0x82c8f860
	if (!cr6.lt) goto loc_82C8F860;
	// stw r23,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r23.u32);
loc_82C8F860:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8F868"))) PPC_WEAK_FUNC(sub_82C8F868);
PPC_FUNC_IMPL(__imp__sub_82C8F868) {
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
	// bl 0x82c8d438
	ctx.lr = 0x82C8F880;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8f8c8
	if (!cr0.eq) goto loc_82C8F8C8;
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8f8c0
	if (cr6.eq) goto loc_82C8F8C0;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c8cc18
	ctx.lr = 0x82C8F8AC;
	sub_82C8CC18(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8e930
	ctx.lr = 0x82C8F8B8;
	sub_82C8E930(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7e80
	ctx.lr = 0x82C8F8C0;
	sub_82CA7E80(ctx, base);
loc_82C8F8C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8fb00
	ctx.lr = 0x82C8F8C8;
	sub_82C8FB00(ctx, base);
loc_82C8F8C8:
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

__attribute__((alias("__imp__sub_82C8F8DC"))) PPC_WEAK_FUNC(sub_82C8F8DC);
PPC_FUNC_IMPL(__imp__sub_82C8F8DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8F8E0"))) PPC_WEAK_FUNC(sub_82C8F8E0);
PPC_FUNC_IMPL(__imp__sub_82C8F8E0) {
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
	// bl 0x82c8d438
	ctx.lr = 0x82C8F8F8;
	sub_82C8D438(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c8f938
	if (!cr0.eq) goto loc_82C8F938;
	// lwz r11,740(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8f938
	if (cr6.eq) goto loc_82C8F938;
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c8cc18
	ctx.lr = 0x82C8F924;
	sub_82C8CC18(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8e930
	ctx.lr = 0x82C8F930;
	sub_82C8E930(ctx, base);
	// lwz r3,740(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 740);
	// bl 0x82ca7e80
	ctx.lr = 0x82C8F938;
	sub_82CA7E80(ctx, base);
loc_82C8F938:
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

__attribute__((alias("__imp__sub_82C8F94C"))) PPC_WEAK_FUNC(sub_82C8F94C);
PPC_FUNC_IMPL(__imp__sub_82C8F94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C8F950"))) PPC_WEAK_FUNC(sub_82C8F950);
PPC_FUNC_IMPL(__imp__sub_82C8F950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82C8F958;
	__savegprlr_24(ctx, base);
	// lis r11,-32055
	ctx.r11.s64 = -2100756480;
	// lis r10,-32055
	ctx.r10.s64 = -2100756480;
	// addi r11,r11,-19272
	ctx.r11.s64 = ctx.r11.s64 + -19272;
	// addi r10,r10,-19120
	ctx.r10.s64 = ctx.r10.s64 + -19120;
	// lis r8,-32055
	ctx.r8.s64 = -2100756480;
	// stw r11,-172(r1)
	PPC_STORE_U32(ctx.r1.u32 + -172, ctx.r11.u32);
	// stw r10,-164(r1)
	PPC_STORE_U32(ctx.r1.u32 + -164, ctx.r10.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r8,r8,-10000
	ctx.r8.s64 = ctx.r8.s64 + -10000;
	// stw r11,-160(r1)
	PPC_STORE_U32(ctx.r1.u32 + -160, ctx.r11.u32);
	// lis r7,-32055
	ctx.r7.s64 = -2100756480;
	// stw r10,-152(r1)
	PPC_STORE_U32(ctx.r1.u32 + -152, ctx.r10.u32);
	// lis r6,-32055
	ctx.r6.s64 = -2100756480;
	// stw r8,-156(r1)
	PPC_STORE_U32(ctx.r1.u32 + -156, ctx.r8.u32);
	// addi r11,r7,-9808
	ctx.r11.s64 = ctx.r7.s64 + -9808;
	// addi r10,r6,-4984
	ctx.r10.s64 = ctx.r6.s64 + -4984;
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r11,-148(r1)
	PPC_STORE_U32(ctx.r1.u32 + -148, ctx.r11.u32);
	// lis r5,-32055
	ctx.r5.s64 = -2100756480;
	// stw r10,-140(r1)
	PPC_STORE_U32(ctx.r1.u32 + -140, ctx.r10.u32);
	// stw r8,-144(r1)
	PPC_STORE_U32(ctx.r1.u32 + -144, ctx.r8.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r8,r5,-4752
	ctx.r8.s64 = ctx.r5.s64 + -4752;
	// stw r11,-136(r1)
	PPC_STORE_U32(ctx.r1.u32 + -136, ctx.r11.u32);
	// lis r31,-32055
	ctx.r31.s64 = -2100756480;
	// stw r10,-128(r1)
	PPC_STORE_U32(ctx.r1.u32 + -128, ctx.r10.u32);
	// lis r30,-32055
	ctx.r30.s64 = -2100756480;
	// stw r8,-132(r1)
	PPC_STORE_U32(ctx.r1.u32 + -132, ctx.r8.u32);
	// addi r11,r31,-9800
	ctx.r11.s64 = ctx.r31.s64 + -9800;
	// addi r10,r30,-4120
	ctx.r10.s64 = ctx.r30.s64 + -4120;
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r11,-124(r1)
	PPC_STORE_U32(ctx.r1.u32 + -124, ctx.r11.u32);
	// lis r29,-32055
	ctx.r29.s64 = -2100756480;
	// stw r10,-116(r1)
	PPC_STORE_U32(ctx.r1.u32 + -116, ctx.r10.u32);
	// stw r8,-120(r1)
	PPC_STORE_U32(ctx.r1.u32 + -120, ctx.r8.u32);
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,9
	ctx.r10.s64 = 9;
	// addi r8,r29,-1944
	ctx.r8.s64 = ctx.r29.s64 + -1944;
	// stw r11,-112(r1)
	PPC_STORE_U32(ctx.r1.u32 + -112, ctx.r11.u32);
	// lis r28,-32055
	ctx.r28.s64 = -2100756480;
	// stw r10,-104(r1)
	PPC_STORE_U32(ctx.r1.u32 + -104, ctx.r10.u32);
	// lis r27,-32031
	ctx.r27.s64 = -2099183616;
	// stw r8,-108(r1)
	PPC_STORE_U32(ctx.r1.u32 + -108, ctx.r8.u32);
	// addi r11,r28,-1824
	ctx.r11.s64 = ctx.r28.s64 + -1824;
	// addi r10,r27,3728
	ctx.r10.s64 = ctx.r27.s64 + 3728;
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r11,-100(r1)
	PPC_STORE_U32(ctx.r1.u32 + -100, ctx.r11.u32);
	// lis r26,-32055
	ctx.r26.s64 = -2100756480;
	// stw r10,-92(r1)
	PPC_STORE_U32(ctx.r1.u32 + -92, ctx.r10.u32);
	// lis r25,-32055
	ctx.r25.s64 = -2100756480;
	// stw r8,-96(r1)
	PPC_STORE_U32(ctx.r1.u32 + -96, ctx.r8.u32);
	// li r11,11
	ctx.r11.s64 = 11;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,-88(r1)
	PPC_STORE_U32(ctx.r1.u32 + -88, ctx.r11.u32);
	// li r24,1
	ctx.r24.s64 = 1;
	// stw r10,-80(r1)
	PPC_STORE_U32(ctx.r1.u32 + -80, ctx.r10.u32);
	// addi r8,r26,-18984
	ctx.r8.s64 = ctx.r26.s64 + -18984;
	// stw r9,-176(r1)
	PPC_STORE_U32(ctx.r1.u32 + -176, ctx.r9.u32);
	// addi r7,r25,-6840
	ctx.r7.s64 = ctx.r25.s64 + -6840;
	// stw r24,-168(r1)
	PPC_STORE_U32(ctx.r1.u32 + -168, ctx.r24.u32);
	// stw r8,-84(r1)
	PPC_STORE_U32(ctx.r1.u32 + -84, ctx.r8.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// stw r7,-76(r1)
	PPC_STORE_U32(ctx.r1.u32 + -76, ctx.r7.u32);
	// addi r10,r1,-176
	ctx.r10.s64 = ctx.r1.s64 + -176;
loc_82C8FA64:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r4
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r4.s32, xer);
	// beq cr6,0x82c8fa84
	if (cr6.eq) goto loc_82C8FA84;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// blt cr6,0x82c8fa64
	if (cr6.lt) goto loc_82C8FA64;
	// b 0x82c8fa9c
	goto loc_82C8FA9C;
loc_82C8FA84:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r4,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r4.u32);
	// addi r10,r1,-172
	ctx.r10.s64 = ctx.r1.s64 + -172;
	// stw r9,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r9.u32);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
loc_82C8FA9C:
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8FAA0"))) PPC_WEAK_FUNC(sub_82C8FAA0);
PPC_FUNC_IMPL(__imp__sub_82C8FAA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C8FAA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmpwi cr6,r4,-2
	cr6.compare<int32_t>(ctx.r4.s32, -2, xer);
	// beq cr6,0x82c8fae8
	if (cr6.eq) goto loc_82C8FAE8;
	// addi r3,r3,612
	ctx.r3.s64 = ctx.r3.s64 + 612;
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// bl 0x8228d1c0
	ctx.lr = 0x82C8FAD0;
	sub_8228D1C0(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 628, ctx.r30.u32);
	// beq 0x82c8fae8
	if (cr0.eq) goto loc_82C8FAE8;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c8f950
	ctx.lr = 0x82C8FAE8;
	sub_82C8F950(ctx, base);
loc_82C8FAE8:
	// lwz r11,616(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 616);
	// lwz r10,612(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 612);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r3,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r11.s32 >> 2;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C8FB00"))) PPC_WEAK_FUNC(sub_82C8FB00);
PPC_FUNC_IMPL(__imp__sub_82C8FB00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82C8FB08;
	__savegprlr_23(ctx, base);
	// stwu r1,-944(r1)
	ea = -944 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x823ba888
	ctx.lr = 0x82C8FB14;
	sub_823BA888(ctx, base);
	// mr. r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// beq 0x82c8fba4
	if (cr0.eq) goto loc_82C8FBA4;
	// lis r25,-31945
	ctx.r25.s64 = -2093547520;
	// li r24,1
	ctx.r24.s64 = 1;
	// lwz r29,6084(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 6084);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8fb48
	if (cr6.eq) goto loc_82C8FB48;
	// lwz r11,88(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 88);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82c8fb48
	if (cr6.lt) goto loc_82C8FB48;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// ble cr6,0x82c8fb4c
	if (!cr6.gt) goto loc_82C8FB4C;
loc_82C8FB48:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8FB4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8fba4
	if (cr0.eq) goto loc_82C8FBA4;
	// lbz r11,732(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 732);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c8fba4
	if (!cr0.eq) goto loc_82C8FBA4;
	// lwz r11,640(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 640);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c8fe08
	if (cr6.lt) goto loc_82C8FE08;
	// beq cr6,0x82c8fdfc
	if (cr6.eq) goto loc_82C8FDFC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c8fbd0
	if (cr6.lt) goto loc_82C8FBD0;
	// beq cr6,0x82c8fbac
	if (cr6.eq) goto loc_82C8FBAC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82c8fba4
	if (cr6.lt) goto loc_82C8FBA4;
loc_82C8FB84:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8FB9C;
	sub_82C8FAA0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82C8FBA0:
	// stw r11,640(r28)
	PPC_STORE_U32(ctx.r28.u32 + 640, ctx.r11.u32);
loc_82C8FBA4:
	// addi r1,r1,944
	ctx.r1.s64 = ctx.r1.s64 + 944;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
loc_82C8FBAC:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x823bac18
	ctx.lr = 0x82C8FBB4;
	sub_823BAC18(ctx, base);
loc_82C8FBB4:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82c8fbc4
	if (!cr0.gt) goto loc_82C8FBC4;
loc_82C8FBBC:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c8fba0
	goto loc_82C8FBA0;
loc_82C8FBC4:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82c8fba4
	if (!cr6.lt) goto loc_82C8FBA4;
	// b 0x82c8fb84
	goto loc_82C8FB84;
loc_82C8FBD0:
	// lwz r11,660(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 660);
	// lwz r10,528(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 528);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c8fdf0
	if (!cr6.gt) goto loc_82C8FDF0;
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C8FBF0;
	sub_82A0FBE0(ctx, base);
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C8FC00;
	sub_82A0FBE0(ctx, base);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82c8b8a8
	ctx.lr = 0x82C8FC10;
	sub_82C8B8A8(ctx, base);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// lwz r31,440(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8fcb8
	if (cr6.eq) goto loc_82C8FCB8;
	// addi r30,r28,644
	ctx.r30.s64 = ctx.r28.s64 + 644;
loc_82C8FC24:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8FC30;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,532
	ctx.r4.s64 = ctx.r1.s64 + 532;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82c8c2c8
	ctx.lr = 0x82C8FC3C;
	sub_82C8C2C8(ctx, base);
	// ld r11,584(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// addi r5,r1,532
	ctx.r5.s64 = ctx.r1.s64 + 532;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// bl 0x82c8bcb0
	ctx.lr = 0x82C8FC58;
	sub_82C8BCB0(ctx, base);
	// lwz r11,648(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 648);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8fc98
	if (!cr6.eq) goto loc_82C8FC98;
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// addi r10,r1,312
	ctx.r10.s64 = ctx.r1.s64 + 312;
	// ld r9,584(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 584);
	// addi r8,r1,376
	ctx.r8.s64 = ctx.r1.s64 + 376;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r9,r11,r10
	PPC_STORE_U64(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u64);
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r24,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r24.u32);
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r11.u32);
loc_82C8FC98:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,536
	ctx.r3.s64 = ctx.r1.s64 + 536;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// bl 0x821babe8
	ctx.lr = 0x82C8FCAC;
	sub_821BABE8(ctx, base);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8fc24
	if (!cr6.eq) goto loc_82C8FC24;
loc_82C8FCB8:
	// lwz r11,648(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 648);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// stw r31,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r31.u32);
	// beq cr6,0x82c8fd34
	if (cr6.eq) goto loc_82C8FD34;
	// rotlwi r30,r11,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_82C8FCD0:
	// addi r5,r31,16
	ctx.r5.s64 = ctx.r31.s64 + 16;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,292
	ctx.r3.s64 = ctx.r1.s64 + 292;
	// bl 0x82c8bcb0
	ctx.lr = 0x82C8FCE0;
	sub_82C8BCB0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,276(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c8fd20
	if (!cr6.eq) goto loc_82C8FD20;
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// addi r10,r1,424
	ctx.r10.s64 = ctx.r1.s64 + 424;
	// ld r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// addi r8,r1,488
	ctx.r8.s64 = ctx.r1.s64 + 488;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stdx r9,r11,r10
	PPC_STORE_U64(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u64);
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r24,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r24.u32);
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r11.u32);
loc_82C8FD20:
	// addi r3,r1,260
	ctx.r3.s64 = ctx.r1.s64 + 260;
	// bl 0x82ff31e0
	ctx.lr = 0x82C8FD28;
	sub_82FF31E0(ctx, base);
	// lwz r31,260(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// bne cr6,0x82c8fcd0
	if (!cr6.eq) goto loc_82C8FCD0;
loc_82C8FD34:
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r28,644
	ctx.r3.s64 = ctx.r28.s64 + 644;
	// bl 0x82c8c900
	ctx.lr = 0x82C8FD40;
	sub_82C8C900(ctx, base);
	// lwz r11,304(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 304);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c8fd58
	if (!cr6.eq) goto loc_82C8FD58;
	// lwz r11,416(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 416);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8fdd4
	if (cr6.eq) goto loc_82C8FDD4;
loc_82C8FD58:
	// li r11,30000
	ctx.r11.s64 = 30000;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r11,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r11.u32);
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82C8FD70;
	sub_82A12C20(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r4,r1,360
	ctx.r4.s64 = ctx.r1.s64 + 360;
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a12c20
	ctx.lr = 0x82C8FD80;
	sub_82A12C20(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// ld r4,304(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 304);
	// ld r5,312(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 312);
	// ld r6,320(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 320);
	// ld r7,328(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 328);
	// ld r8,336(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 336);
	// ld r9,344(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 344);
	// ld r10,352(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 352);
	// bl 0x823bab50
	ctx.lr = 0x82C8FDA4;
	sub_823BAB50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8fdb4
	if (cr0.eq) goto loc_82C8FDB4;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c8fdd0
	goto loc_82C8FDD0;
loc_82C8FDB4:
	// lis r4,507
	ctx.r4.s64 = 33226752;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// ori r4,r4,210
	ctx.r4.u64 = ctx.r4.u64 | 210;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c8faa0
	ctx.lr = 0x82C8FDCC;
	sub_82C8FAA0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82C8FDD0:
	// stw r11,640(r28)
	PPC_STORE_U32(ctx.r28.u32 + 640, ctx.r11.u32);
loc_82C8FDD4:
	// lwz r6,276(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,260
	ctx.r3.s64 = ctx.r1.s64 + 260;
	// lwz r5,0(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x8300d860
	ctx.lr = 0x82C8FDE8;
	sub_8300D860(ctx, base);
	// lwz r3,276(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// bl 0x821b0060
	ctx.lr = 0x82C8FDF0;
	sub_821B0060(ctx, base);
loc_82C8FDF0:
	// lwz r11,528(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 528);
	// stw r11,660(r28)
	PPC_STORE_U32(ctx.r28.u32 + 660, ctx.r11.u32);
	// b 0x82c8fba4
	goto loc_82C8FBA4;
loc_82C8FDFC:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x823bab28
	ctx.lr = 0x82C8FE04;
	sub_823BAB28(ctx, base);
	// b 0x82c8fbb4
	goto loc_82C8FBB4;
loc_82C8FE08:
	// lwz r11,256(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 256);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82c8fe70
	if (!cr6.eq) goto loc_82C8FE70;
	// addi r30,r28,644
	ctx.r30.s64 = ctx.r28.s64 + 644;
	// lwz r31,440(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8300d808
	ctx.lr = 0x82C8FE24;
	sub_8300D808(ctx, base);
	// b 0x82c8fe60
	goto loc_82C8FE60;
loc_82C8FE28:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8FE34;
	sub_82C8BF78(ctx, base);
	// addi r4,r1,756
	ctx.r4.s64 = ctx.r1.s64 + 756;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c8c2c8
	ctx.lr = 0x82C8FE40;
	sub_82C8C2C8(ctx, base);
	// ld r11,808(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 808);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,760
	ctx.r3.s64 = ctx.r1.s64 + 760;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82C8FE60;
	sub_821BABE8(ctx, base);
loc_82C8FE60:
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8fe28
	if (!cr6.eq) goto loc_82C8FE28;
	// b 0x82c8fbbc
	goto loc_82C8FBBC;
loc_82C8FE70:
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// li r10,104
	ctx.r10.s64 = 104;
	// lwz r9,440(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw. r26,r11,r10
	ctx.r26.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x82c8fba4
	if (cr0.eq) goto loc_82C8FBA4;
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C8FE98;
	sub_82A0FBE0(ctx, base);
	// lwz r31,440(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x82c8ff08
	if (cr6.eq) goto loc_82C8FF08;
	// addi r27,r28,644
	ctx.r27.s64 = ctx.r28.s64 + 644;
	// addi r29,r1,484
	ctx.r29.s64 = ctx.r1.s64 + 484;
	// addi r30,r1,416
	ctx.r30.s64 = ctx.r1.s64 + 416;
loc_82C8FEB4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82c8bf78
	ctx.lr = 0x82C8FEC0;
	sub_82C8BF78(ctx, base);
	// ld r11,696(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 696);
	// addi r4,r1,644
	ctx.r4.s64 = ctx.r1.s64 + 644;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stdu r11,8(r30)
	ea = 8 + ctx.r30.u32;
	PPC_STORE_U64(ea, ctx.r11.u64);
	ctx.r30.u32 = ea;
	// stwu r24,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r24.u32);
	ctx.r29.u32 = ea;
	// bl 0x82c8c2c8
	ctx.lr = 0x82C8FED8;
	sub_82C8C2C8(ctx, base);
	// ld r11,696(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 696);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,648
	ctx.r3.s64 = ctx.r1.s64 + 648;
	// addi r31,r31,104
	ctx.r31.s64 = ctx.r31.s64 + 104;
	// std r11,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r11.u64);
	// bl 0x821babe8
	ctx.lr = 0x82C8FEF8;
	sub_821BABE8(ctx, base);
	// lwz r11,444(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 444);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c8feb4
	if (!cr6.eq) goto loc_82C8FEB4;
	// lwz r29,6084(r25)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r25.u32 + 6084);
loc_82C8FF08:
	// stw r26,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r26.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c8ff20
	if (cr6.eq) goto loc_82C8FF20;
	// lwz r3,436(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 436);
	// b 0x82c8ff24
	goto loc_82C8FF24;
loc_82C8FF20:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C8FF24:
	// bl 0x82ca81c8
	ctx.lr = 0x82C8FF28;
	sub_82CA81C8(ctx, base);
	// lwz r11,6084(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 6084);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c8ff40
	if (cr6.eq) goto loc_82C8FF40;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// b 0x82c8ff44
	goto loc_82C8FF44;
loc_82C8FF40:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C8FF44:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82c8ff50
	if (!cr6.eq) goto loc_82C8FF50;
	// li r30,10
	ctx.r30.s64 = 10;
loc_82C8FF50:
	// li r11,30000
	ctx.r11.s64 = 30000;
	// stw r30,728(r28)
	PPC_STORE_U32(ctx.r28.u32 + 728, ctx.r30.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// stw r11,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r11.u32);
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82C8FF6C;
	sub_82A12C20(ctx, base);
	// lwz r31,6084(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 6084);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r11,r31,464
	ctx.r11.s64 = ctx.r31.s64 + 464;
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// bl 0x82a12c20
	ctx.lr = 0x82C8FF84;
	sub_82A12C20(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// ld r6,464(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 464);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// ld r7,472(r31)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r31.u32 + 472);
	// ld r8,480(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 480);
	// ld r9,488(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 488);
	// ld r10,496(r31)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r31.u32 + 496);
	// bl 0x823baa50
	ctx.lr = 0x82C8FFA8;
	sub_823BAA50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c8fb84
	if (cr0.eq) goto loc_82C8FB84;
	// stw r24,640(r28)
	PPC_STORE_U32(ctx.r28.u32 + 640, ctx.r24.u32);
	// b 0x82c8fba4
	goto loc_82C8FBA4;
}

__attribute__((alias("__imp__sub_82C8FFB8"))) PPC_WEAK_FUNC(sub_82C8FFB8);
PPC_FUNC_IMPL(__imp__sub_82C8FFB8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c90000
	if (cr6.eq) goto loc_82C90000;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// stb r30,408(r11)
	PPC_STORE_U8(ctx.r11.u32 + 408, ctx.r30.u8);
	// lwz r3,6084(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// bl 0x82c8f950
	ctx.lr = 0x82C8FFF0;
	sub_82C8F950(ctx, base);
	// lwz r11,6084(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6084);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c90000
	if (cr6.eq) goto loc_82C90000;
	// stb r30,96(r11)
	PPC_STORE_U8(ctx.r11.u32 + 96, ctx.r30.u8);
loc_82C90000:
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

__attribute__((alias("__imp__sub_82C90018"))) PPC_WEAK_FUNC(sub_82C90018);
PPC_FUNC_IMPL(__imp__sub_82C90018) {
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
	// bl 0x82ca83c8
	ctx.lr = 0x82C90030;
	sub_82CA83C8(ctx, base);
	// stw r3,1332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1332, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82C90048"))) PPC_WEAK_FUNC(sub_82C90048);
PPC_FUNC_IMPL(__imp__sub_82C90048) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C90050;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x82ca83c8
	ctx.lr = 0x82C90064;
	sub_82CA83C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c90094
	if (cr0.eq) goto loc_82C90094;
	// lwz r11,1336(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1336);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82c90094
	if (!cr6.eq) goto loc_82C90094;
	// lwz r10,1332(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1332);
	// li r11,60
	ctx.r11.s64 = 60;
	// subf r10,r10,r3
	ctx.r10.s64 = ctx.r3.s64 - ctx.r10.s64;
	// subfc r10,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82C90094:
	// stw r29,1336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1336, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C900A4"))) PPC_WEAK_FUNC(sub_82C900A4);
PPC_FUNC_IMPL(__imp__sub_82C900A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C900A8"))) PPC_WEAK_FUNC(sub_82C900A8);
PPC_FUNC_IMPL(__imp__sub_82C900A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15100);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900B0"))) PPC_WEAK_FUNC(sub_82C900B0);
PPC_FUNC_IMPL(__imp__sub_82C900B0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,15197(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15197);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900B8"))) PPC_WEAK_FUNC(sub_82C900B8);
PPC_FUNC_IMPL(__imp__sub_82C900B8) {
	PPC_FUNC_PROLOGUE();
	// stw r4,15104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 15104, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900C0"))) PPC_WEAK_FUNC(sub_82C900C0);
PPC_FUNC_IMPL(__imp__sub_82C900C0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15104(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15104);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900C8"))) PPC_WEAK_FUNC(sub_82C900C8);
PPC_FUNC_IMPL(__imp__sub_82C900C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15208(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15208);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900D0"))) PPC_WEAK_FUNC(sub_82C900D0);
PPC_FUNC_IMPL(__imp__sub_82C900D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15212(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15212);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900D8"))) PPC_WEAK_FUNC(sub_82C900D8);
PPC_FUNC_IMPL(__imp__sub_82C900D8) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,15200(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15200);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900E0"))) PPC_WEAK_FUNC(sub_82C900E0);
PPC_FUNC_IMPL(__imp__sub_82C900E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// addi r3,r11,388
	ctx.r3.s64 = ctx.r11.s64 + 388;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C900FC"))) PPC_WEAK_FUNC(sub_82C900FC);
PPC_FUNC_IMPL(__imp__sub_82C900FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90100"))) PPC_WEAK_FUNC(sub_82C90100);
PPC_FUNC_IMPL(__imp__sub_82C90100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// addi r3,r11,396
	ctx.r3.s64 = ctx.r11.s64 + 396;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9011C"))) PPC_WEAK_FUNC(sub_82C9011C);
PPC_FUNC_IMPL(__imp__sub_82C9011C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90120"))) PPC_WEAK_FUNC(sub_82C90120);
PPC_FUNC_IMPL(__imp__sub_82C90120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r3,393(r11)
	PPC_STORE_U8(ctx.r11.u32 + 393, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C90138"))) PPC_WEAK_FUNC(sub_82C90138);
PPC_FUNC_IMPL(__imp__sub_82C90138) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6096(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r3,404(r11)
	PPC_STORE_U8(ctx.r11.u32 + 404, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C90150"))) PPC_WEAK_FUNC(sub_82C90150);
PPC_FUNC_IMPL(__imp__sub_82C90150) {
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
	// lwz r10,15320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,15300
	ctx.r11.s64 = ctx.r3.s64 + 15300;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c90178
	if (cr6.lt) goto loc_82C90178;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C90178:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f31518
	ctx.lr = 0x82C90180;
	sub_82F31518(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r10,15328
	ctx.r10.s64 = 15328;
	// lfd f0,7304(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7304);
	// fmul f0,f1,f0
	ctx.f0.f64 = ctx.f1.f64 * ctx.f0.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.f0.u32);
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

