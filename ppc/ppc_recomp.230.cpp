#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82EB6DD8"))) PPC_WEAK_FUNC(sub_82EB6DD8);
PPC_FUNC_IMPL(__imp__sub_82EB6DD8) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7944
	ctx.r11.s64 = ctx.r11.s64 + 7944;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82EB6E04;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb6e14
	if (cr0.eq) goto loc_82EB6E14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB6E14;
	sub_821B0060(ctx, base);
loc_82EB6E14:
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

__attribute__((alias("__imp__sub_82EB6E30"))) PPC_WEAK_FUNC(sub_82EB6E30);
PPC_FUNC_IMPL(__imp__sub_82EB6E30) {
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
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb6e6c
	if (!cr0.eq) goto loc_82EB6E6C;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x8241cea8
	ctx.lr = 0x82EB6E5C;
	sub_8241CEA8(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241cea8
	ctx.lr = 0x82EB6E6C;
	sub_8241CEA8(ctx, base);
loc_82EB6E6C:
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

__attribute__((alias("__imp__sub_82EB6E80"))) PPC_WEAK_FUNC(sub_82EB6E80);
PPC_FUNC_IMPL(__imp__sub_82EB6E80) {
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
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb6ec8
	if (cr0.eq) goto loc_82EB6EC8;
	// bl 0x824166a8
	ctx.lr = 0x82EB6EA0;
	sub_824166A8(ctx, base);
	// lis r5,41
	ctx.r5.s64 = 2686976;
	// li r4,6
	ctx.r4.s64 = 6;
	// ori r5,r5,62
	ctx.r5.u64 = ctx.r5.u64 | 62;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82EB6EB4;
	sub_824165D0(ctx, base);
	// lwz r3,960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 960);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb6ee4
	if (cr6.eq) goto loc_82EB6EE4;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eb6edc
	goto loc_82EB6EDC;
loc_82EB6EC8:
	// bl 0x824166a8
	ctx.lr = 0x82EB6ECC;
	sub_824166A8(ctx, base);
	// lwz r3,960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 960);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb6ee4
	if (cr6.eq) goto loc_82EB6EE4;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EB6EDC:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82427fc0
	ctx.lr = 0x82EB6EE4;
	sub_82427FC0(ctx, base);
loc_82EB6EE4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb6e30
	ctx.lr = 0x82EB6EF0;
	sub_82EB6E30(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// ori r4,r4,98
	ctx.r4.u64 = ctx.r4.u64 | 98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EB6F04;
	sub_82416AC0(ctx, base);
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

__attribute__((alias("__imp__sub_82EB6F18"))) PPC_WEAK_FUNC(sub_82EB6F18);
PPC_FUNC_IMPL(__imp__sub_82EB6F18) {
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
	// lwz r3,960(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 960);
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x82eb6f64
	if (cr0.eq) goto loc_82EB6F64;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82427ad0
	ctx.lr = 0x82EB6F44;
	sub_82427AD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 960);
	// bl 0x82427d68
	ctx.lr = 0x82EB6F54;
	sub_82427D68(ctx, base);
	// lwz r3,960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 960);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82eb6f68
	goto loc_82EB6F68;
loc_82EB6F64:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EB6F68:
	// bl 0x82427ef0
	ctx.lr = 0x82EB6F6C;
	sub_82427EF0(ctx, base);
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

__attribute__((alias("__imp__sub_82EB6F80"))) PPC_WEAK_FUNC(sub_82EB6F80);
PPC_FUNC_IMPL(__imp__sub_82EB6F80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EB6F88;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// bl 0x8241cc38
	ctx.lr = 0x82EB6F98;
	sub_8241CC38(ctx, base);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// addi r30,r31,648
	ctx.r30.s64 = ctx.r31.s64 + 648;
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// li r5,14
	ctx.r5.s64 = 14;
	// bl 0x82287cd0
	ctx.lr = 0x82EB6FB4;
	sub_82287CD0(ctx, base);
	// addi r29,r31,752
	ctx.r29.s64 = ctx.r31.s64 + 752;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,14
	ctx.r5.s64 = 14;
	// bl 0x82287cd0
	ctx.lr = 0x82EB6FC8;
	sub_82287CD0(ctx, base);
	// addi r28,r31,856
	ctx.r28.s64 = ctx.r31.s64 + 856;
	// li r5,14
	ctx.r5.s64 = 14;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82287cd0
	ctx.lr = 0x82EB6FDC;
	sub_82287CD0(ctx, base);
	// addi r3,r31,440
	ctx.r3.s64 = ctx.r31.s64 + 440;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB6FEC;
	sub_82A12C20(ctx, base);
	// addi r3,r31,544
	ctx.r3.s64 = ctx.r31.s64 + 544;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB6FFC;
	sub_82A12C20(ctx, base);
	// addi r3,r31,336
	ctx.r3.s64 = ctx.r31.s64 + 336;
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB700C;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,332
	ctx.r4.s64 = ctx.r31.s64 + 332;
	// lwz r3,960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 960);
	// bl 0x82428788
	ctx.lr = 0x82EB701C;
	sub_82428788(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB7024"))) PPC_WEAK_FUNC(sub_82EB7024);
PPC_FUNC_IMPL(__imp__sub_82EB7024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7028"))) PPC_WEAK_FUNC(sub_82EB7028);
PPC_FUNC_IMPL(__imp__sub_82EB7028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EB7030;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,320(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x8241cc38
	ctx.lr = 0x82EB7044;
	sub_8241CC38(ctx, base);
	// lbz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 324);
	// addi r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r30,r9,24
	ctx.r30.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb7068
	if (cr6.lt) goto loc_82EB7068;
	// bne cr6,0x82eb706c
	if (!cr6.eq) goto loc_82EB706C;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82eb706c
	goto loc_82EB706C;
loc_82EB7068:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EB706C:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// mulli r10,r10,104
	ctx.r10.s64 = ctx.r10.s64 * 104;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r4,14
	ctx.r4.s64 = 14;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82287c08
	ctx.lr = 0x82EB7084;
	sub_82287C08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eb7098
	if (cr6.eq) goto loc_82EB7098;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EB7098:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB70A4"))) PPC_WEAK_FUNC(sub_82EB70A4);
PPC_FUNC_IMPL(__imp__sub_82EB70A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB70A8"))) PPC_WEAK_FUNC(sub_82EB70A8);
PPC_FUNC_IMPL(__imp__sub_82EB70A8) {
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
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb7214
	if (cr6.lt) goto loc_82EB7214;
	// beq cr6,0x82eb71f4
	if (cr6.eq) goto loc_82EB71F4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82eb71b0
	if (cr6.lt) goto loc_82EB71B0;
	// beq cr6,0x82eb7228
	if (cr6.eq) goto loc_82EB7228;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82eb7170
	if (cr6.lt) goto loc_82EB7170;
	// bne cr6,0x82eb7228
	if (!cr6.eq) goto loc_82EB7228;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82eb6e80
	ctx.lr = 0x82EB70F4;
	sub_82EB6E80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb7028
	ctx.lr = 0x82EB70FC;
	sub_82EB7028(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eb7160
	if (!cr6.eq) goto loc_82EB7160;
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// addi r4,r31,648
	ctx.r4.s64 = ctx.r31.s64 + 648;
	// li r5,104
	ctx.r5.s64 = 104;
	// addi r3,r11,108
	ctx.r3.s64 = ctx.r11.s64 + 108;
	// bl 0x82a12c20
	ctx.lr = 0x82EB711C;
	sub_82A12C20(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// addi r4,r31,752
	ctx.r4.s64 = ctx.r31.s64 + 752;
	// addi r3,r11,212
	ctx.r3.s64 = ctx.r11.s64 + 212;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB7130;
	sub_82A12C20(ctx, base);
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// addi r4,r31,856
	ctx.r4.s64 = ctx.r31.s64 + 856;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB7144;
	sub_82A12C20(ctx, base);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// addi r5,r31,324
	ctx.r5.s64 = ctx.r31.s64 + 324;
	// ori r4,r4,86
	ctx.r4.u64 = ctx.r4.u64 | 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EB7158;
	sub_82416AC0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eb7164
	goto loc_82EB7164;
loc_82EB7160:
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EB7164:
	// stw r11,976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 976, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eb722c
	goto loc_82EB722C;
loc_82EB7170:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb6e80
	ctx.lr = 0x82EB717C;
	sub_82EB6E80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb7028
	ctx.lr = 0x82EB7184;
	sub_82EB7028(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eb71a0
	if (!cr6.eq) goto loc_82EB71A0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// lwz r3,960(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 960);
	// bl 0x82428788
	ctx.lr = 0x82EB71A0;
	sub_82428788(ctx, base);
loc_82EB71A0:
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r11,976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 976, ctx.r11.u32);
	// b 0x82eb722c
	goto loc_82EB722C;
loc_82EB71B0:
	// lbz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 324);
	// addi r30,r31,324
	ctx.r30.s64 = ctx.r31.s64 + 324;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82eb71c8
	if (!cr6.eq) goto loc_82EB71C8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82eb71cc
	goto loc_82EB71CC;
loc_82EB71C8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82EB71CC:
	// stb r11,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r11.u8);
	// lis r4,1024
	ctx.r4.s64 = 67108864;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// ori r4,r4,96
	ctx.r4.u64 = ctx.r4.u64 | 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x82EB71E4;
	sub_82416AC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// bl 0x82eb6770
	ctx.lr = 0x82EB71F0;
	sub_82EB6770(ctx, base);
	// b 0x82eb721c
	goto loc_82EB721C;
loc_82EB71F4:
	// lbz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 324);
	// addi r30,r31,324
	ctx.r30.s64 = ctx.r31.s64 + 324;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eb720c
	if (!cr0.eq) goto loc_82EB720C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82eb71cc
	goto loc_82EB71CC;
loc_82EB720C:
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// b 0x82eb71cc
	goto loc_82EB71CC;
loc_82EB7214:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb6f80
	ctx.lr = 0x82EB721C;
	sub_82EB6F80(ctx, base);
loc_82EB721C:
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,240(r10)
	PPC_STORE_U8(ctx.r10.u32 + 240, ctx.r11.u8);
loc_82EB7228:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB722C:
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

__attribute__((alias("__imp__sub_82EB7244"))) PPC_WEAK_FUNC(sub_82EB7244);
PPC_FUNC_IMPL(__imp__sub_82EB7244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7248"))) PPC_WEAK_FUNC(sub_82EB7248);
PPC_FUNC_IMPL(__imp__sub_82EB7248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 240);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB7260"))) PPC_WEAK_FUNC(sub_82EB7260);
PPC_FUNC_IMPL(__imp__sub_82EB7260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EB7268;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r3,960
	ctx.r11.s64 = ctx.r3.s64 + 960;
	// addi r10,r10,8072
	ctx.r10.s64 = ctx.r10.s64 + 8072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,2
	ctx.r29.s64 = 2;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// addi r30,r11,12
	ctx.r30.s64 = ctx.r11.s64 + 12;
loc_82EB7288:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r30,r30,-104
	ctx.r30.s64 = ctx.r30.s64 + -104;
	// li r5,23
	ctx.r5.s64 = 23;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b00b0
	ctx.lr = 0x82EB72A4;
	sub_821B00B0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x82eb7288
	if (!cr0.lt) goto loc_82EB7288;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// bl 0x822196b0
	ctx.lr = 0x82EB72B4;
	sub_822196B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421510
	ctx.lr = 0x82EB72BC;
	sub_82421510(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB72C4"))) PPC_WEAK_FUNC(sub_82EB72C4);
PPC_FUNC_IMPL(__imp__sub_82EB72C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB72C8"))) PPC_WEAK_FUNC(sub_82EB72C8);
PPC_FUNC_IMPL(__imp__sub_82EB72C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EB72D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,8228
	ctx.r3.s64 = ctx.r11.s64 + 8228;
	// bl 0x82443b68
	ctx.lr = 0x82EB72E4;
	sub_82443B68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82EB72EC;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x82EB7300;
	sub_82448E40(ctx, base);
	// stw r3,964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 964, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82EB730C;
	sub_824491D0(ctx, base);
	// stw r3,968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 968, ctx.r3.u32);
	// bl 0x82eb6a30
	ctx.lr = 0x82EB7314;
	sub_82EB6A30(ctx, base);
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,968(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 968);
	// bl 0x8241a9c0
	ctx.lr = 0x82EB7324;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x82EB7330;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,968(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 968);
	// bl 0x82449618
	ctx.lr = 0x82EB733C;
	sub_82449618(ctx, base);
	// stw r3,972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 972, ctx.r3.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x8244cc80
	ctx.lr = 0x82EB734C;
	sub_8244CC80(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x82EB7358;
	sub_8241CA98(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r11,15520
	ctx.r28.s64 = ctx.r11.s64 + 15520;
	// addi r27,r10,7916
	ctx.r27.s64 = ctx.r10.s64 + 7916;
loc_82EB736C:
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,972(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 972);
	// lhzx r4,r11,r27
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r27.u32);
	// bl 0x8244cdf8
	ctx.lr = 0x82EB737C;
	sub_8244CDF8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824458c8
	ctx.lr = 0x82EB7384;
	sub_824458C8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a10960
	ctx.lr = 0x82EB739C;
	sub_82A10960(ctx, base);
	// lwz r11,176(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 176);
	// addi r3,r29,176
	ctx.r3.s64 = ctx.r29.s64 + 176;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB73B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x82eb736c
	if (cr6.lt) goto loc_82EB736C;
	// lbz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 324);
	// li r4,14
	ctx.r4.s64 = 14;
	// mulli r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 * 104;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,648
	ctx.r3.s64 = ctx.r11.s64 + 648;
	// bl 0x82287c08
	ctx.lr = 0x82EB73DC;
	sub_82287C08(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r3,972(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 972);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// bl 0x8244d280
	ctx.lr = 0x82EB73F0;
	sub_8244D280(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb6f18
	ctx.lr = 0x82EB73FC;
	sub_82EB6F18(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb6e80
	ctx.lr = 0x82EB7408;
	sub_82EB6E80(ctx, base);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r4,964(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 964);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82EB741C;
	sub_82416C20(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB7428"))) PPC_WEAK_FUNC(sub_82EB7428);
PPC_FUNC_IMPL(__imp__sub_82EB7428) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EB7430;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// bl 0x82421468
	ctx.lr = 0x82EB7448;
	sub_82421468(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stb r29,324(r31)
	PPC_STORE_U8(ctx.r31.u32 + 324, ctx.r29.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// sth r28,326(r31)
	PPC_STORE_U16(ctx.r31.u32 + 326, ctx.r28.u16);
	// addi r11,r11,8072
	ctx.r11.s64 = ctx.r11.s64 + 8072;
	// stw r27,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r27.u32);
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// addi r29,r31,332
	ctx.r29.s64 = ctx.r31.s64 + 332;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82274070
	ctx.lr = 0x82EB7474;
	sub_82274070(ctx, base);
	// addi r28,r31,648
	ctx.r28.s64 = ctx.r31.s64 + 648;
	// li r27,2
	ctx.r27.s64 = 2;
	// addi r26,r28,12
	ctx.r26.s64 = ctx.r28.s64 + 12;
loc_82EB7480:
	// lis r11,-32229
	ctx.r11.s64 = -2112159744;
	// li r5,23
	ctx.r5.s64 = 23;
	// addi r6,r11,29760
	ctx.r6.s64 = ctx.r11.s64 + 29760;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0070
	ctx.lr = 0x82EB7498;
	sub_821B0070(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r26,r26,104
	ctx.r26.s64 = ctx.r26.s64 + 104;
	// bge 0x82eb7480
	if (!cr0.lt) goto loc_82EB7480;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r30,960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 960, ctx.r30.u32);
	// stw r30,964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 964, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// addi r11,r11,8256
	ctx.r11.s64 = ctx.r11.s64 + 8256;
	// stw r30,968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 968, ctx.r30.u32);
	// stw r30,972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 972, ctx.r30.u32);
	// ori r4,r4,195
	ctx.r4.u64 = ctx.r4.u64 | 195;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 976, ctx.r30.u32);
	// bl 0x82416c18
	ctx.lr = 0x82EB74D4;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,190
	ctx.r4.u64 = ctx.r4.u64 | 190;
	// bl 0x82416c18
	ctx.lr = 0x82EB74E4;
	sub_82416C18(ctx, base);
	// li r5,104
	ctx.r5.s64 = 104;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r30,328(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// addi r4,r30,108
	ctx.r4.s64 = ctx.r30.s64 + 108;
	// bl 0x82a12c20
	ctx.lr = 0x82EB74F8;
	sub_82A12C20(ctx, base);
	// addi r4,r30,212
	ctx.r4.s64 = ctx.r30.s64 + 212;
	// addi r3,r31,752
	ctx.r3.s64 = ctx.r31.s64 + 752;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB7508;
	sub_82A12C20(ctx, base);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// addi r3,r31,856
	ctx.r3.s64 = ctx.r31.s64 + 856;
	// li r5,104
	ctx.r5.s64 = 104;
	// bl 0x82a12c20
	ctx.lr = 0x82EB7518;
	sub_82A12C20(ctx, base);
	// li r5,316
	ctx.r5.s64 = 316;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB7528;
	sub_82A12C20(ctx, base);
	// bl 0x82e2e8d8
	ctx.lr = 0x82EB752C;
	sub_82E2E8D8(ctx, base);
	// bl 0x82e2e930
	ctx.lr = 0x82EB7530;
	sub_82E2E930(ctx, base);
	// stw r3,960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 960, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB7540"))) PPC_WEAK_FUNC(sub_82EB7540);
PPC_FUNC_IMPL(__imp__sub_82EB7540) {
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
	// bl 0x82eb7260
	ctx.lr = 0x82EB7560;
	sub_82EB7260(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb7570
	if (cr0.eq) goto loc_82EB7570;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB7570;
	sub_821B0060(ctx, base);
loc_82EB7570:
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

__attribute__((alias("__imp__sub_82EB758C"))) PPC_WEAK_FUNC(sub_82EB758C);
PPC_FUNC_IMPL(__imp__sub_82EB758C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7590"))) PPC_WEAK_FUNC(sub_82EB7590);
PPC_FUNC_IMPL(__imp__sub_82EB7590) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8280
	ctx.r11.s64 = ctx.r11.s64 + 8280;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x82EB75BC;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb75cc
	if (cr0.eq) goto loc_82EB75CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB75CC;
	sub_821B0060(ctx, base);
loc_82EB75CC:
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

__attribute__((alias("__imp__sub_82EB75E8"))) PPC_WEAK_FUNC(sub_82EB75E8);
PPC_FUNC_IMPL(__imp__sub_82EB75E8) {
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
	// bl 0x82421468
	ctx.lr = 0x82EB7600;
	sub_82421468(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8416
	ctx.r10.s64 = ctx.r10.s64 + 8416;
	// addi r9,r9,8404
	ctx.r9.s64 = ctx.r9.s64 + 8404;
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// ori r4,r4,194
	ctx.r4.u64 = ctx.r4.u64 | 194;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// bl 0x82416c18
	ctx.lr = 0x82EB7640;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,195
	ctx.r4.u64 = ctx.r4.u64 | 195;
	// bl 0x82416c18
	ctx.lr = 0x82EB7650;
	sub_82416C18(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,189
	ctx.r4.u64 = ctx.r4.u64 | 189;
	// bl 0x82416c18
	ctx.lr = 0x82EB7660;
	sub_82416C18(ctx, base);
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

__attribute__((alias("__imp__sub_82EB7678"))) PPC_WEAK_FUNC(sub_82EB7678);
PPC_FUNC_IMPL(__imp__sub_82EB7678) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,8416
	ctx.r11.s64 = ctx.r11.s64 + 8416;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x82421510
	sub_82421510(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB7688"))) PPC_WEAK_FUNC(sub_82EB7688);
PPC_FUNC_IMPL(__imp__sub_82EB7688) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB76A4;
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
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB76C0"))) PPC_WEAK_FUNC(sub_82EB76C0);
PPC_FUNC_IMPL(__imp__sub_82EB76C0) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB76E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82eb76f4
	if (!cr0.gt) goto loc_82EB76F4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// ble cr6,0x82eb7748
	if (!cr6.gt) goto loc_82EB7748;
loc_82EB76F4:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r11,240(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82eb7728
	if (cr6.eq) goto loc_82EB7728;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82eb7714
	if (cr6.eq) goto loc_82EB7714;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb7748
	goto loc_82EB7748;
loc_82EB7714:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// lwz r11,168(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 168);
	// b 0x82eb7738
	goto loc_82EB7738;
loc_82EB7728:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// lwz r11,164(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 164);
loc_82EB7738:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB7744;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,2
	ctx.r3.s64 = 2;
loc_82EB7748:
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

__attribute__((alias("__imp__sub_82EB775C"))) PPC_WEAK_FUNC(sub_82EB775C);
PPC_FUNC_IMPL(__imp__sub_82EB775C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7760"))) PPC_WEAK_FUNC(sub_82EB7760);
PPC_FUNC_IMPL(__imp__sub_82EB7760) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,336(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82416ac0
	sub_82416AC0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB776C"))) PPC_WEAK_FUNC(sub_82EB776C);
PPC_FUNC_IMPL(__imp__sub_82EB776C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7770"))) PPC_WEAK_FUNC(sub_82EB7770);
PPC_FUNC_IMPL(__imp__sub_82EB7770) {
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
	// lwz r11,240(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eb779c
	if (!cr6.eq) goto loc_82EB779C;
	// bl 0x8241ca90
	ctx.lr = 0x82EB7794;
	sub_8241CA90(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
loc_82EB779C:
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

__attribute__((alias("__imp__sub_82EB77B0"))) PPC_WEAK_FUNC(sub_82EB77B0);
PPC_FUNC_IMPL(__imp__sub_82EB77B0) {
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
	// li r3,244
	ctx.r3.s64 = 244;
	// bl 0x821b0058
	ctx.lr = 0x82EB77C8;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82eb77f4
	if (cr0.eq) goto loc_82EB77F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ddc0
	ctx.lr = 0x82EB77D8;
	sub_8241DDC0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,8280
	ctx.r11.s64 = ctx.r11.s64 + 8280;
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82eb77f8
	goto loc_82EB77F8;
loc_82EB77F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB77F8:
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

__attribute__((alias("__imp__sub_82EB780C"))) PPC_WEAK_FUNC(sub_82EB780C);
PPC_FUNC_IMPL(__imp__sub_82EB780C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7810"))) PPC_WEAK_FUNC(sub_82EB7810);
PPC_FUNC_IMPL(__imp__sub_82EB7810) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8416
	ctx.r11.s64 = ctx.r11.s64 + 8416;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x82EB783C;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb784c
	if (cr0.eq) goto loc_82EB784C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB784C;
	sub_821B0060(ctx, base);
loc_82EB784C:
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

__attribute__((alias("__imp__sub_82EB7868"))) PPC_WEAK_FUNC(sub_82EB7868);
PPC_FUNC_IMPL(__imp__sub_82EB7868) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,7868
	ctx.r3.s64 = ctx.r11.s64 + 7868;
	// bl 0x82443b68
	ctx.lr = 0x82EB788C;
	sub_82443B68(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x82EB7894;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82448e40
	ctx.lr = 0x82EB78A8;
	sub_82448E40(ctx, base);
	// stw r3,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824491d0
	ctx.lr = 0x82EB78B4;
	sub_824491D0(ctx, base);
	// stw r3,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r3.u32);
	// bl 0x82eb77b0
	ctx.lr = 0x82EB78BC;
	sub_82EB77B0(ctx, base);
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r4,328(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x8241a9c0
	ctx.lr = 0x82EB78CC;
	sub_8241A9C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,320(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x82421890
	ctx.lr = 0x82EB78D8;
	sub_82421890(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,328(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// bl 0x82449618
	ctx.lr = 0x82EB78E4;
	sub_82449618(ctx, base);
	// stw r3,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x8241ca98
	ctx.lr = 0x82EB78F4;
	sub_8241CA98(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,160(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB7908;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,324(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82EB791C;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82EB7938"))) PPC_WEAK_FUNC(sub_82EB7938);
PPC_FUNC_IMPL(__imp__sub_82EB7938) {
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
	// bl 0x82eb8348
	ctx.lr = 0x82EB7950;
	sub_82EB8348(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8616
	ctx.r10.s64 = ctx.r10.s64 + 8616;
	// addi r9,r9,8600
	ctx.r9.s64 = ctx.r9.s64 + 8600;
	// stw r11,6220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6220, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stb r11,6272(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6272, ctx.r11.u8);
	// stw r11,6276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6276, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82EB7990"))) PPC_WEAK_FUNC(sub_82EB7990);
PPC_FUNC_IMPL(__imp__sub_82EB7990) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82eb79b8
	if (!cr6.eq) goto loc_82EB79B8;
loc_82EB79B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb7a28
	goto loc_82EB7A28;
loc_82EB79B8:
	// li r3,6280
	ctx.r3.s64 = 6280;
	// bl 0x821b0058
	ctx.lr = 0x82EB79C0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eb79d4
	if (cr0.eq) goto loc_82EB79D4;
	// bl 0x82eb7938
	ctx.lr = 0x82EB79CC;
	sub_82EB7938(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eb79d8
	goto loc_82EB79D8;
loc_82EB79D4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EB79D8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82eb79b0
	if (cr6.eq) goto loc_82EB79B0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB79F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb7a18
	if (!cr0.eq) goto loc_82EB7A18;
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
	ctx.lr = 0x82EB7A14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eb79b0
	goto loc_82EB79B0;
loc_82EB7A18:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EB7A24;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EB7A28:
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

__attribute__((alias("__imp__sub_82EB7A40"))) PPC_WEAK_FUNC(sub_82EB7A40);
PPC_FUNC_IMPL(__imp__sub_82EB7A40) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r9,-31959
	ctx.r9.s64 = -2094465024;
	// divwu r8,r10,r11
	ctx.r8.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// addi r11,r9,-23480
	ctx.r11.s64 = ctx.r9.s64 + -23480;
	// mulli r9,r8,3
	ctx.r9.s64 = ctx.r8.s64 * 3;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r9,3,21,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0x7F8;
	// stb r9,6272(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6272, ctx.r9.u8);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,6260(r3)
	PPC_STORE_U32(ctx.r3.u32 + 6260, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB7A74"))) PPC_WEAK_FUNC(sub_82EB7A74);
PPC_FUNC_IMPL(__imp__sub_82EB7A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7A78"))) PPC_WEAK_FUNC(sub_82EB7A78);
PPC_FUNC_IMPL(__imp__sub_82EB7A78) {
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
	ctx.lr = 0x82EB7A80;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82eb81a8
	ctx.lr = 0x82EB7A90;
	sub_82EB81A8(ctx, base);
	// bl 0x82305bc8
	ctx.lr = 0x82EB7A94;
	sub_82305BC8(ctx, base);
	// bl 0x82305f10
	ctx.lr = 0x82EB7A98;
	sub_82305F10(ctx, base);
	// lwz r8,94(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 94);
	// clrldi r9,r3,32
	ctx.r9.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,98(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 98);
	// lwz r10,90(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 90);
	// lis r27,-32245
	ctx.r27.s64 = -2113208320;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lhz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lfs f0,8596(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8596);
	ctx.f0.f64 = double(temp.f32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lhz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r9,88(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lhz r5,86(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lfs f31,19284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f31.f64 = double(temp.f32);
	// lhz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// add r7,r10,r5
	ctx.r7.u64 = ctx.r10.u64 + ctx.r5.u64;
	// lbz r4,6224(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6224);
	// add r8,r9,r31
	ctx.r8.u64 = ctx.r9.u64 + ctx.r31.u64;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// rotlwi r10,r7,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// divw r6,r8,r31
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r31.s32);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// divw r5,r7,r5
	ctx.r5.s32 = PPCDivide(ctx.r7.s32, ctx.r5.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r5,r5,r11
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r11.s32);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lhz r26,94(r1)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
	// mullw r6,r6,r31
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r31.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// twllei r11,0
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// andc r9,r31,r9
	ctx.r9.u64 = ctx.r31.u64 & ~ctx.r9.u64;
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// subf r10,r5,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r5.s64;
	// twllei r31,0
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// twlgei r9,-1
	// clrlwi r29,r8,16
	ctx.r29.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r11,-1
	// clrlwi r28,r10,16
	ctx.r28.u64 = ctx.r10.u32 & 0xFFFF;
	// bne 0x82eb7b98
	if (!cr0.eq) goto loc_82EB7B98;
	// lwz r11,90(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 90);
	// lwz r10,94(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 94);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lhz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eb7b98
	if (!cr6.eq) goto loc_82EB7B98;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82eb7c30
	goto loc_82EB7C30;
loc_82EB7B98:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eb81a8
	ctx.lr = 0x82EB7BA0;
	sub_82EB81A8(ctx, base);
	// lbz r11,6224(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6224);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82eb7c38
	if (!cr6.lt) goto loc_82EB7C38;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82eb7e38
	ctx.lr = 0x82EB7BC0;
	sub_82EB7E38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb7c38
	if (!cr0.eq) goto loc_82EB7C38;
	// lwz r11,6276(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6276);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82eb7c94
	if (!cr6.eq) goto loc_82EB7C94;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r10,r28,16
	ctx.r10.u64 = ctx.r28.u32 & 0xFFFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// twllei r31,0
	// addi r9,r11,-4
	ctx.r9.s64 = ctx.r11.s64 + -4;
	// divw r8,r9,r31
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r31.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82eb7c94
	if (cr6.lt) goto loc_82EB7C94;
	// lwz r3,-20916(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20916);
	// li r4,3
	ctx.r4.s64 = 3;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB7C2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EB7C30:
	// stw r11,6276(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6276, ctx.r11.u32);
	// b 0x82eb7c94
	goto loc_82EB7C94;
loc_82EB7C38:
	// clrlwi r10,r26,16
	ctx.r10.u64 = ctx.r26.u32 & 0xFFFF;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r9,r28,16
	ctx.r9.u64 = ctx.r28.u32 & 0xFFFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// twllei r31,0
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// twlgei r11,-1
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eb7c94
	if (!cr6.eq) goto loc_82EB7C94;
	// lwz r3,-20916(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,8596(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8596);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB7C94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EB7C94:
	// lwz r11,6276(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6276);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82eb7d28
	if (cr6.eq) goto loc_82EB7D28;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82eb7d0c
	if (cr6.eq) goto loc_82EB7D0C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82eb7ce4
	if (cr6.eq) goto loc_82EB7CE4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82eb7d6c
	if (!cr6.eq) goto loc_82EB7D6C;
	// lwz r3,-20916(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20916);
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB7CD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EB7CD4:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb7d6c
	if (cr0.eq) goto loc_82EB7D6C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82eb7d68
	goto loc_82EB7D68;
loc_82EB7CE4:
	// lwz r3,-20916(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB7CFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb7d6c
	if (cr0.eq) goto loc_82EB7D6C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82eb7d68
	goto loc_82EB7D68;
loc_82EB7D0C:
	// lwz r3,-20916(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB7D24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eb7cd4
	goto loc_82EB7CD4;
loc_82EB7D28:
	// lwz r11,90(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 90);
	// lwz r10,94(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 94);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lhz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eb7d6c
	if (!cr6.eq) goto loc_82EB7D6C;
	// lwz r3,-20916(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20916);
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB7D64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EB7D68:
	// stw r11,6276(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6276, ctx.r11.u32);
loc_82EB7D6C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB7D78"))) PPC_WEAK_FUNC(sub_82EB7D78);
PPC_FUNC_IMPL(__imp__sub_82EB7D78) {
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
	// bl 0x82eb8b78
	ctx.lr = 0x82EB7D90;
	sub_82EB8B78(ctx, base);
	// lwz r11,6248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6248);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82eb7da4
	if (!cr6.eq) goto loc_82EB7DA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb7a78
	ctx.lr = 0x82EB7DA4;
	sub_82EB7A78(ctx, base);
loc_82EB7DA4:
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

__attribute__((alias("__imp__sub_82EB7DB8"))) PPC_WEAK_FUNC(sub_82EB7DB8);
PPC_FUNC_IMPL(__imp__sub_82EB7DB8) {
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
	// bl 0x82eb8a20
	ctx.lr = 0x82EB7DD8;
	sub_82EB8A20(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb7de8
	if (cr0.eq) goto loc_82EB7DE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB7DE8;
	sub_821B0060(ctx, base);
loc_82EB7DE8:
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

__attribute__((alias("__imp__sub_82EB7E04"))) PPC_WEAK_FUNC(sub_82EB7E04);
PPC_FUNC_IMPL(__imp__sub_82EB7E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7E08"))) PPC_WEAK_FUNC(sub_82EB7E08);
PPC_FUNC_IMPL(__imp__sub_82EB7E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// li r11,1
	ctx.r11.s64 = 1;
	// clrlwi. r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lbz r10,6264(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6264);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x82eb7e2c
	if (cr0.eq) goto loc_82EB7E2C;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// b 0x82eb7e30
	goto loc_82EB7E30;
loc_82EB7E2C:
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
loc_82EB7E30:
	// stb r11,6264(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6264, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB7E38"))) PPC_WEAK_FUNC(sub_82EB7E38);
PPC_FUNC_IMPL(__imp__sub_82EB7E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r10,6264(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6264);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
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

__attribute__((alias("__imp__sub_82EB7E54"))) PPC_WEAK_FUNC(sub_82EB7E54);
PPC_FUNC_IMPL(__imp__sub_82EB7E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7E58"))) PPC_WEAK_FUNC(sub_82EB7E58);
PPC_FUNC_IMPL(__imp__sub_82EB7E58) {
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
	// lbz r11,6252(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eb7edc
	if (cr6.lt) goto loc_82EB7EDC;
	// beq cr6,0x82eb7ec0
	if (cr6.eq) goto loc_82EB7EC0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82eb7e9c
	if (cr6.lt) goto loc_82EB7E9C;
	// bne cr6,0x82eb7f10
	if (!cr6.eq) goto loc_82EB7F10;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,6252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6252, ctx.r11.u8);
	// b 0x82eb7f14
	goto loc_82EB7F14;
loc_82EB7E9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82522838
	ctx.lr = 0x82EB7EA4;
	sub_82522838(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb7f10
	if (cr0.eq) goto loc_82EB7F10;
	// li r11,3
	ctx.r11.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,6252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6252, ctx.r11.u8);
	// bl 0x825228c0
	ctx.lr = 0x82EB7EBC;
	sub_825228C0(ctx, base);
	// b 0x82eb7f10
	goto loc_82EB7F10;
loc_82EB7EC0:
	// lwz r3,6256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// bl 0x82307b00
	ctx.lr = 0x82EB7EC8;
	sub_82307B00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb7f10
	if (cr0.eq) goto loc_82EB7F10;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,6252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6252, ctx.r11.u8);
	// b 0x82eb7f10
	goto loc_82EB7F10;
loc_82EB7EDC:
	// lwz r11,6260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6260);
	// lbz r10,6224(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6224);
	// lwz r3,6256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// rotlwi r10,r10,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x823091a0
	ctx.lr = 0x82EB7EF8;
	sub_823091A0(ctx, base);
	// lwz r11,6256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r30,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r30.u32);
	// lwz r3,6256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// bl 0x823092b0
	ctx.lr = 0x82EB7F0C;
	sub_823092B0(ctx, base);
	// stb r30,6252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6252, ctx.r30.u8);
loc_82EB7F10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB7F14:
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

__attribute__((alias("__imp__sub_82EB7F2C"))) PPC_WEAK_FUNC(sub_82EB7F2C);
PPC_FUNC_IMPL(__imp__sub_82EB7F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB7F30"))) PPC_WEAK_FUNC(sub_82EB7F30);
PPC_FUNC_IMPL(__imp__sub_82EB7F30) {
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
	// lwz r9,6260(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6260);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,6224(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6224);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82eb7f7c
	if (cr6.lt) goto loc_82EB7F7C;
	// rotlwi r8,r11,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// divw r7,r11,r10
	ctx.r7.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// mullw r7,r7,r10
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// twllei r10,0
	// andc r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r8.u64;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// twlgei r10,-1
loc_82EB7F7C:
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r3,6256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x823091a0
	ctx.lr = 0x82EB7F90;
	sub_823091A0(ctx, base);
	// lwz r10,6256(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
	// lwz r3,6256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// bl 0x823092b0
	ctx.lr = 0x82EB7FA4;
	sub_823092B0(ctx, base);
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

__attribute__((alias("__imp__sub_82EB7FB8"))) PPC_WEAK_FUNC(sub_82EB7FB8);
PPC_FUNC_IMPL(__imp__sub_82EB7FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EB7FC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,6264(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6264);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// rlwinm. r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb8000
	if (!cr0.eq) goto loc_82EB8000;
	// lfs f1,6268(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 6268);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x82EB7FE0;
	sub_82523578(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523be8
	ctx.lr = 0x82EB7FE8;
	sub_82523BE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523510
	ctx.lr = 0x82EB7FF8;
	sub_82523510(ctx, base);
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stfs f1,320(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 320, temp.u32);
loc_82EB8000:
	// lwz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// lwz r8,98(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r9,90(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 90);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lbz r10,6264(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6264);
	// rlwinm. r11,r10,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lhz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lhz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// stw r6,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// lhz r6,88(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// subf r8,r6,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r6.s64;
	// lhz r30,86(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// add r6,r9,r5
	ctx.r6.u64 = ctx.r9.u64 + ctx.r5.u64;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// add r5,r8,r30
	ctx.r5.u64 = ctx.r8.u64 + ctx.r30.u64;
	// rotlwi r9,r6,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// divw r4,r6,r11
	ctx.r4.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// divw r3,r5,r30
	ctx.r3.s32 = PPCDivide(ctx.r5.s32, ctx.r30.s32);
	// rotlwi r8,r5,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r5.u32, 1);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// mullw r4,r4,r11
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r11.s32);
	// twllei r11,0
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// mullw r3,r3,r30
	ctx.r3.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r30.s32);
	// andc r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// subf r9,r4,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r4.s64;
	// andc r8,r30,r8
	ctx.r8.u64 = ctx.r30.u64 & ~ctx.r8.u64;
	// subf r6,r3,r5
	ctx.r6.s64 = ctx.r5.s64 - ctx.r3.s64;
	// twllei r30,0
	// twlgei r11,-1
	// clrlwi r29,r9,16
	ctx.r29.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r8,-1
	// clrlwi r28,r6,16
	ctx.r28.u64 = ctx.r6.u32 & 0xFFFF;
	// beq 0x82eb8188
	if (cr0.eq) goto loc_82EB8188;
	// rlwinm. r11,r10,30,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb8188
	if (!cr0.eq) goto loc_82EB8188;
	// ori r11,r10,4
	ctx.r11.u64 = ctx.r10.u64 | 4;
	// stb r11,6264(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6264, ctx.r11.u8);
	// bl 0x82305bc8
	ctx.lr = 0x82EB80B8;
	sub_82305BC8(ctx, base);
	// bl 0x82305f10
	ctx.lr = 0x82EB80BC;
	sub_82305F10(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// clrlwi r11,r28,16
	ctx.r11.u64 = ctx.r28.u32 & 0xFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,8712(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8712);
	ctx.f0.f64 = double(temp.f32);
	// clrlwi r9,r29,16
	ctx.r9.u64 = ctx.r29.u32 & 0xFFFF;
	// twllei r30,0
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lhz r10,94(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 94);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// divw r7,r8,r30
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r30.s32);
	// rotlwi r11,r8,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r30
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r30.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r11,-1
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// ble cr6,0x82eb8188
	if (!cr6.gt) goto loc_82EB8188;
	// lwz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 90);
	// lhz r8,100(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 100);
	// twllei r8,0
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lhz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// twllei r11,0
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// divw r7,r9,r11
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// divw r7,r9,r8
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// twlgei r10,-1
	// sth r9,98(r31)
	PPC_STORE_U16(ctx.r31.u32 + 98, ctx.r9.u16);
	// twlgei r11,-1
loc_82EB8188:
	// clrlwi r11,r28,16
	ctx.r11.u64 = ctx.r28.u32 & 0xFFFF;
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eb819c
	if (!cr6.eq) goto loc_82EB819C;
	// li r27,1
	ctx.r27.s64 = 1;
loc_82EB819C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB81A8"))) PPC_WEAK_FUNC(sub_82EB81A8);
PPC_FUNC_IMPL(__imp__sub_82EB81A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,6260(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6260);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb81bc
	if (cr6.eq) goto loc_82EB81BC;
	// lbz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// blr 
	return;
loc_82EB81BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB81C4"))) PPC_WEAK_FUNC(sub_82EB81C4);
PPC_FUNC_IMPL(__imp__sub_82EB81C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB81C8"))) PPC_WEAK_FUNC(sub_82EB81C8);
PPC_FUNC_IMPL(__imp__sub_82EB81C8) {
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
	// bl 0x823090e8
	ctx.lr = 0x82EB81E8;
	sub_823090E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb81f8
	if (cr0.eq) goto loc_82EB81F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB81F8;
	sub_821B0060(ctx, base);
loc_82EB81F8:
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

__attribute__((alias("__imp__sub_82EB8214"))) PPC_WEAK_FUNC(sub_82EB8214);
PPC_FUNC_IMPL(__imp__sub_82EB8214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8218"))) PPC_WEAK_FUNC(sub_82EB8218);
PPC_FUNC_IMPL(__imp__sub_82EB8218) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EB8220;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r3,16
	ctx.r30.s64 = ctx.r3.s64 + 16;
	// li r31,479
	ctx.r31.s64 = 479;
loc_82EB8230:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,312
	ctx.r4.s64 = 312;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0070
	ctx.lr = 0x82EB8248;
	sub_821B0070(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
	// bge 0x82eb8230
	if (!cr0.lt) goto loc_82EB8230;
	// lis r5,57
	ctx.r5.s64 = 3735552;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,50704
	ctx.r5.u64 = ctx.r5.u64 | 50704;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EB8268;
	sub_82A0FBE0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB8274"))) PPC_WEAK_FUNC(sub_82EB8274);
PPC_FUNC_IMPL(__imp__sub_82EB8274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8278"))) PPC_WEAK_FUNC(sub_82EB8278);
PPC_FUNC_IMPL(__imp__sub_82EB8278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82EB8280;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,57
	ctx.r11.s64 = 3735552;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r31,r11,50704
	ctx.r31.u64 = ctx.r11.u64 | 50704;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0058
	ctx.lr = 0x82EB8298;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eb82ac
	if (cr0.eq) goto loc_82EB82AC;
	// bl 0x82eb8218
	ctx.lr = 0x82EB82A4;
	sub_82EB8218(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82eb82b0
	goto loc_82EB82B0;
loc_82EB82AC:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82EB82B0:
	// li r25,1
	ctx.r25.s64 = 1;
	// std r31,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r31.u64);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r6,56(r26)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// stb r25,60(r26)
	PPC_STORE_U8(ctx.r26.u32 + 60, ctx.r25.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r5,52(r26)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r26.u32 + 52);
	// bl 0x82309e88
	ctx.lr = 0x82EB82D0;
	sub_82309E88(ctx, base);
	// ld r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// cmpld cr6,r11,r31
	cr6.compare<uint64_t>(ctx.r11.u64, ctx.r31.u64, xer);
	// beq cr6,0x82eb8300
	if (cr6.eq) goto loc_82EB8300;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EB82E0:
	// stb r25,60(r26)
	PPC_STORE_U8(ctx.r26.u32 + 60, ctx.r25.u8);
	// lwz r3,52(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 52);
	// bl 0x821b0060
	ctx.lr = 0x82EB82EC;
	sub_821B0060(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB82F4;
	sub_821B0060(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82EB8300:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r30,r27,16
	ctx.r30.s64 = ctx.r27.s64 + 16;
	// li r31,480
	ctx.r31.s64 = 480;
	// lwz r28,-24576(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24576);
	// addis r29,r28,16
	ctx.r29.s64 = ctx.r28.s64 + 1048576;
	// addi r29,r29,6672
	ctx.r29.s64 = ctx.r29.s64 + 6672;
loc_82EB8318:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8252fe90
	ctx.lr = 0x82EB8324;
	sub_8252FE90(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
	// addi r29,r29,7888
	ctx.r29.s64 = ctx.r29.s64 + 7888;
	// bne 0x82eb8318
	if (!cr0.eq) goto loc_82EB8318;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// sth r11,4(r28)
	PPC_STORE_U16(ctx.r28.u32 + 4, ctx.r11.u16);
	// b 0x82eb82e0
	goto loc_82EB82E0;
}

__attribute__((alias("__imp__sub_82EB8344"))) PPC_WEAK_FUNC(sub_82EB8344);
PPC_FUNC_IMPL(__imp__sub_82EB8344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8348"))) PPC_WEAK_FUNC(sub_82EB8348);
PPC_FUNC_IMPL(__imp__sub_82EB8348) {
	PPC_FUNC_PROLOGUE();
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82521978
	ctx.lr = 0x82EB8368;
	sub_82521978(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r31,6228
	ctx.r3.s64 = ctx.r31.s64 + 6228;
	// addi r11,r11,8744
	ctx.r11.s64 = ctx.r11.s64 + 8744;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821bd230
	ctx.lr = 0x82EB8380;
	sub_821BD230(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r30.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB838C;
	sub_822DCA78(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,6252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6252, ctx.r30.u8);
	// stw r30,6256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6256, ctx.r30.u32);
	// stw r30,6260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6260, ctx.r30.u32);
	// lfs f0,19276(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,6220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6220, ctx.r30.u32);
	// stfs f0,6268(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 6268, temp.u32);
	// stb r30,6224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6224, ctx.r30.u8);
	// stb r30,6264(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6264, ctx.r30.u8);
	// stb r30,6265(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6265, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82EB83D4"))) PPC_WEAK_FUNC(sub_82EB83D4);
PPC_FUNC_IMPL(__imp__sub_82EB83D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB83D8"))) PPC_WEAK_FUNC(sub_82EB83D8);
PPC_FUNC_IMPL(__imp__sub_82EB83D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x82EB83E0;
	__savegprlr_16(ctx, base);
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8247bff8
	ctx.lr = 0x82EB83E8;
	sub_8247BFF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb83f8
	if (cr0.eq) goto loc_82EB83F8;
	// bl 0x8247bf30
	ctx.lr = 0x82EB83F4;
	sub_8247BF30(ctx, base);
	// b 0x82eb83fc
	goto loc_82EB83FC;
loc_82EB83F8:
	// bl 0x8247bf90
	ctx.lr = 0x82EB83FC;
	sub_8247BF90(ctx, base);
loc_82EB83FC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r3,3424
	ctx.r3.s64 = 3424;
	// lwz r16,-20652(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bl 0x821b0058
	ctx.lr = 0x82EB840C;
	sub_821B0058(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// li r17,0
	ctx.r17.s64 = 0;
	// beq 0x82eb8424
	if (cr0.eq) goto loc_82EB8424;
	// addi r3,r30,3136
	ctx.r3.s64 = ctx.r30.s64 + 3136;
	// bl 0x82295e90
	ctx.lr = 0x82EB8420;
	sub_82295E90(ctx, base);
	// b 0x82eb8428
	goto loc_82EB8428;
loc_82EB8424:
	// mr r30,r17
	ctx.r30.u64 = ctx.r17.u64;
loc_82EB8428:
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x828da690
	ctx.lr = 0x82EB8430;
	sub_828DA690(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,3424
	ctx.r5.s64 = 3424;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB8440;
	sub_82A12C20(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82EB8444;
	sub_82278508(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,7(r30)
	PPC_STORE_U8(ctx.r30.u32 + 7, ctx.r11.u8);
	// addis r3,r3,6
	ctx.r3.s64 = ctx.r3.s64 + 393216;
	// addi r3,r3,7992
	ctx.r3.s64 = ctx.r3.s64 + 7992;
	// bl 0x8227da10
	ctx.lr = 0x82EB845C;
	sub_8227DA10(ctx, base);
	// bl 0x8227e628
	ctx.lr = 0x82EB8460;
	sub_8227E628(ctx, base);
	// stw r3,3420(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3420, ctx.r3.u32);
	// bl 0x8227d9e8
	ctx.lr = 0x82EB8468;
	sub_8227D9E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eb8494
	if (cr0.eq) goto loc_82EB8494;
	// li r11,5
	ctx.r11.s64 = 5;
	// addis r10,r31,6
	ctx.r10.s64 = ctx.r31.s64 + 393216;
	// addi r9,r30,3145
	ctx.r9.s64 = ctx.r30.s64 + 3145;
	// addi r10,r10,9476
	ctx.r10.s64 = ctx.r10.s64 + 9476;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EB8488:
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// stbu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82eb8488
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EB8488;
loc_82EB8494:
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x821b74b8
	ctx.lr = 0x82EB849C;
	sub_821B74B8(ctx, base);
	// bl 0x8227c808
	ctx.lr = 0x82EB84A0;
	sub_8227C808(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// bl 0x82274ff8
	ctx.lr = 0x82EB84A8;
	sub_82274FF8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// mr r24,r17
	ctx.r24.u64 = ctx.r17.u64;
	// addi r21,r30,232
	ctx.r21.s64 = ctx.r30.s64 + 232;
	// lwz r18,32492(r11)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32492);
loc_82EB84BC:
	// clrlwi r31,r24,24
	ctx.r31.u64 = ctx.r24.u32 & 0xFF;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822750b0
	ctx.lr = 0x82EB84CC;
	sub_822750B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x822750b0
	ctx.lr = 0x82EB84DC;
	sub_822750B0(ctx, base);
	// addi r25,r3,13484
	ctx.r25.s64 = ctx.r3.s64 + 13484;
	// addi r3,r25,180
	ctx.r3.s64 = ctx.r25.s64 + 180;
	// bl 0x82335c08
	ctx.lr = 0x82EB84E8;
	sub_82335C08(ctx, base);
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// add r22,r31,r3
	ctx.r22.u64 = ctx.r31.u64 + ctx.r3.u64;
	// mr r28,r17
	ctx.r28.u64 = ctx.r17.u64;
	// addi r21,r21,1452
	ctx.r21.s64 = ctx.r21.s64 + 1452;
loc_82EB84F8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,132
	ctx.r5.s64 = 132;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB8508;
	sub_82A12C20(ctx, base);
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82274ad0
	ctx.lr = 0x82EB8514;
	sub_82274AD0(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r26,312
	ctx.r4.s64 = ctx.r26.s64 + 312;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB8528;
	sub_82A12C20(ctx, base);
	// lwz r10,292(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// lbz r11,184(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 184);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r10,r10,0,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF00;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r11,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82EB854C;
	sub_82A12C20(ctx, base);
	// addi r23,r26,68
	ctx.r23.s64 = ctx.r26.s64 + 68;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822766b0
	ctx.lr = 0x82EB8560;
	sub_822766B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,45
	ctx.r5.s64 = 45;
	// addi r3,r1,163
	ctx.r3.s64 = ctx.r1.s64 + 163;
	// bl 0x82a130a8
	ctx.lr = 0x82EB8570;
	sub_82A130A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r26,180(r26)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r26.u32 + 180);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// stb r17,208(r1)
	PPC_STORE_U8(ctx.r1.u32 + 208, ctx.r17.u8);
	// bl 0x822766d0
	ctx.lr = 0x82EB8588;
	sub_822766D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,15
	ctx.r5.s64 = 15;
	// addi r3,r1,209
	ctx.r3.s64 = ctx.r1.s64 + 209;
	// bl 0x82a130a8
	ctx.lr = 0x82EB8598;
	sub_82A130A8(ctx, base);
	// lbz r11,20(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 20);
	// stb r26,161(r1)
	PPC_STORE_U8(ctx.r1.u32 + 161, ctx.r26.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r17,224(r1)
	PPC_STORE_U8(ctx.r1.u32 + 224, ctx.r17.u8);
	// li r5,132
	ctx.r5.s64 = 132;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r11,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82EB85B8;
	sub_82A12C20(ctx, base);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r27,r27,132
	ctx.r27.s64 = ctx.r27.s64 + 132;
	// cmpwi cr6,r28,11
	cr6.compare<int32_t>(ctx.r28.s32, 11, xer);
	// blt cr6,0x82eb84f8
	if (cr6.lt) goto loc_82EB84F8;
	// lhz r27,0(r29)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8227d0d8
	ctx.lr = 0x82EB85D8;
	sub_8227D0D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x8227b480
	ctx.lr = 0x82EB85E4;
	sub_8227B480(ctx, base);
	// mulli r11,r31,112
	ctx.r11.s64 = ctx.r31.s64 * 112;
	// add r28,r11,r30
	ctx.r28.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r28,12
	ctx.r3.s64 = ctx.r28.s64 + 12;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x82a12c20
	ctx.lr = 0x82EB85FC;
	sub_82A12C20(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x8227d8c8
	ctx.lr = 0x82EB8608;
	sub_8227D8C8(ctx, base);
	// clrlwi r11,r24,16
	ctx.r11.u64 = ctx.r24.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// mulli r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 * 112;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// stb r3,85(r11)
	PPC_STORE_U8(ctx.r11.u32 + 85, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r27,8(r28)
	PPC_STORE_U32(ctx.r28.u32 + 8, ctx.r27.u32);
	// lbz r11,14852(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 14852);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82287b68
	ctx.lr = 0x82EB8634;
	sub_82287B68(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828db940
	ctx.lr = 0x82EB8644;
	sub_828DB940(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82287b68
	ctx.lr = 0x82EB8650;
	sub_82287B68(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828db958
	ctx.lr = 0x82EB8660;
	sub_828DB958(ctx, base);
	// lbz r10,178(r25)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + 178);
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
loc_82EB8668:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r8,r9,r25
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r25.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eb8688
	if (cr6.eq) goto loc_82EB8688;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x82eb8668
	if (cr6.lt) goto loc_82EB8668;
	// b 0x82eb868c
	goto loc_82EB868C;
loc_82EB8688:
	// stb r9,84(r28)
	PPC_STORE_U8(ctx.r28.u32 + 84, ctx.r9.u8);
loc_82EB868C:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(ctx.r24.s32, 2, xer);
	// blt cr6,0x82eb84bc
	if (cr6.lt) goto loc_82EB84BC;
	// addi r3,r16,944
	ctx.r3.s64 = ctx.r16.s64 + 944;
	// li r5,3424
	ctx.r5.s64 = 3424;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82EB86A8;
	sub_82A12C20(ctx, base);
	// addi r3,r16,5008
	ctx.r3.s64 = ctx.r16.s64 + 5008;
	// bl 0x8251e9d0
	ctx.lr = 0x82EB86B0;
	sub_8251E9D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB86B8;
	sub_821B0060(ctx, base);
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB86C0"))) PPC_WEAK_FUNC(sub_82EB86C0);
PPC_FUNC_IMPL(__imp__sub_82EB86C0) {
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
	// bl 0x82eb83d8
	ctx.lr = 0x82EB86D8;
	sub_82EB83D8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,103(r31)
	PPC_STORE_U8(ctx.r31.u32 + 103, ctx.r11.u8);
	// lwz r11,6220(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6220);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82eb86f8
	if (cr6.eq) goto loc_82EB86F8;
	// lbz r11,6264(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6264);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stb r11,6264(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6264, ctx.r11.u8);
loc_82EB86F8:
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

__attribute__((alias("__imp__sub_82EB870C"))) PPC_WEAK_FUNC(sub_82EB870C);
PPC_FUNC_IMPL(__imp__sub_82EB870C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8710"))) PPC_WEAK_FUNC(sub_82EB8710);
PPC_FUNC_IMPL(__imp__sub_82EB8710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EB8718;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r9,6260(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6260);
	// li r8,60
	ctx.r8.s64 = 60;
	// lbz r10,6224(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6224);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rotlwi r10,r10,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// lwz r29,-24576(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24576);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r8,2(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2, ctx.r8.u8);
	// bl 0x8247bff8
	ctx.lr = 0x82EB8748;
	sub_8247BFF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8758
	if (cr0.eq) goto loc_82EB8758;
	// bl 0x8247bf30
	ctx.lr = 0x82EB8754;
	sub_8247BF30(ctx, base);
	// b 0x82eb875c
	goto loc_82EB875C;
loc_82EB8758:
	// bl 0x8247bf90
	ctx.lr = 0x82EB875C;
	sub_8247BF90(ctx, base);
loc_82EB875C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,-20652(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bl 0x828da6a8
	ctx.lr = 0x82EB876C;
	sub_828DA6A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb83d8
	ctx.lr = 0x82EB8774;
	sub_82EB83D8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82522770
	ctx.lr = 0x82EB8780;
	sub_82522770(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825240a8
	ctx.lr = 0x82EB8788;
	sub_825240A8(ctx, base);
	// li r5,480
	ctx.r5.s64 = 480;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d9090
	ctx.lr = 0x82EB8798;
	sub_828D9090(ctx, base);
	// lhz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eb8834
	if (cr0.eq) goto loc_82EB8834;
	// lwz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// lhz r8,96(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 96);
	// twllei r8,0
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// twllei r11,0
	// divw r7,r9,r11
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// divw r6,r9,r11
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r9,r11,r6
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r6.u64;
	// twllei r11,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// divw r6,r10,r8
	ctx.r6.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r6,r6,r8
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r6,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r6.s64;
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// twlgei r7,-1
	// sth r10,94(r31)
	PPC_STORE_U16(ctx.r31.u32 + 94, ctx.r10.u16);
	// twlgei r9,-1
	// twlgei r11,-1
loc_82EB8834:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82524230
	ctx.lr = 0x82EB883C;
	sub_82524230(ctx, base);
	// lhz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eb88e8
	if (cr0.eq) goto loc_82EB88E8;
	// lwz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// lhz r8,100(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 100);
	// twllei r8,0
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r7,82(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// lhz r10,6(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 6);
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// twllei r11,0
	// add r9,r10,r7
	ctx.r9.u64 = ctx.r10.u64 + ctx.r7.u64;
	// twllei r11,0
	// divw r7,r9,r7
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// divw r6,r9,r11
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r9,r11,r6
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r6.u64;
	// divw r6,r10,r8
	ctx.r6.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r6,r6,r8
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r6,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r6.s64;
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// twlgei r7,-1
	// sth r10,98(r31)
	PPC_STORE_U16(ctx.r31.u32 + 98, ctx.r10.u16);
	// twlgei r9,-1
	// twlgei r11,-1
loc_82EB88E8:
	// lbz r11,13(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 13);
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
	// lbz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// bl 0x8275e8d8
	ctx.lr = 0x82EB88FC;
	sub_8275E8D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82524318
	ctx.lr = 0x82EB8904;
	sub_82524318(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lbz r4,105(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275f908
	ctx.lr = 0x82EB8914;
	sub_8275F908(ctx, base);
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r29,385(r11)
	PPC_STORE_U8(ctx.r11.u32 + 385, ctx.r29.u8);
	// lwz r10,6160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// lwz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// stw r11,1024(r10)
	PPC_STORE_U32(ctx.r10.u32 + 1024, ctx.r11.u32);
	// lwz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// lwz r10,6160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stw r11,1028(r10)
	PPC_STORE_U32(ctx.r10.u32 + 1028, ctx.r11.u32);
	// lwz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lhz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// bl 0x82523420
	ctx.lr = 0x82EB894C;
	sub_82523420(ctx, base);
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,6268(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 6268, temp.u32);
	// bl 0x82523810
	ctx.lr = 0x82EB895C;
	sub_82523810(ctx, base);
	// stb r29,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB8968"))) PPC_WEAK_FUNC(sub_82EB8968);
PPC_FUNC_IMPL(__imp__sub_82EB8968) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82521cc0
	ctx.lr = 0x82EB8984;
	sub_82521CC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb8994
	if (!cr0.eq) goto loc_82EB8994;
loc_82EB898C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb8a04
	goto loc_82EB8A04;
loc_82EB8994:
	// lis r3,73
	ctx.r3.s64 = 4784128;
	// ori r3,r3,57360
	ctx.r3.u64 = ctx.r3.u64 | 57360;
	// bl 0x821b0058
	ctx.lr = 0x82EB89A0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eb89b0
	if (cr0.eq) goto loc_82EB89B0;
	// bl 0x8252c0e0
	ctx.lr = 0x82EB89AC;
	sub_8252C0E0(ctx, base);
	// b 0x82eb89b4
	goto loc_82EB89B4;
loc_82EB89B0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB89B4:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-24576
	ctx.r11.s64 = ctx.r11.s64 + -24576;
	// stw r3,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// beq cr6,0x82eb898c
	if (cr6.eq) goto loc_82EB898C;
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0058
	ctx.lr = 0x82EB89D0;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82eb89f4
	if (cr0.eq) goto loc_82EB89F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x82EB89E0;
	sub_82309030(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,8732
	ctx.r10.s64 = ctx.r10.s64 + 8732;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x82eb89f8
	goto loc_82EB89F8;
loc_82EB89F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EB89F8:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// stw r11,6256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6256, ctx.r11.u32);
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82EB8A04:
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

__attribute__((alias("__imp__sub_82EB8A1C"))) PPC_WEAK_FUNC(sub_82EB8A1C);
PPC_FUNC_IMPL(__imp__sub_82EB8A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8A20"))) PPC_WEAK_FUNC(sub_82EB8A20);
PPC_FUNC_IMPL(__imp__sub_82EB8A20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EB8A28;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// addi r11,r11,8744
	ctx.r11.s64 = ctx.r11.s64 + 8744;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r31,-24576(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24576);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82eb8a64
	if (cr6.eq) goto loc_82EB8A64;
	// addi r3,r31,6128
	ctx.r3.s64 = ctx.r31.s64 + 6128;
	// bl 0x82288500
	ctx.lr = 0x82EB8A54;
	sub_82288500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EB8A5C;
	sub_821B0060(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-24576(r29)
	PPC_STORE_U32(ctx.r29.u32 + -24576, ctx.r11.u32);
loc_82EB8A64:
	// lwz r3,6256(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb8a8c
	if (cr6.eq) goto loc_82EB8A8C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8A84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6256, ctx.r11.u32);
loc_82EB8A8C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-760
	ctx.r11.s64 = ctx.r11.s64 + -760;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,6228(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6228, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r10,6232(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6232, ctx.r10.u32);
	// bl 0x82521c50
	ctx.lr = 0x82EB8AAC;
	sub_82521C50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB8AB4"))) PPC_WEAK_FUNC(sub_82EB8AB4);
PPC_FUNC_IMPL(__imp__sub_82EB8AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8AB8"))) PPC_WEAK_FUNC(sub_82EB8AB8);
PPC_FUNC_IMPL(__imp__sub_82EB8AB8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82523be8
	ctx.lr = 0x82EB8AD0;
	sub_82523BE8(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,72
	ctx.r9.u64 = ctx.r9.u64 | 72;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// beq cr6,0x82eb8b08
	if (cr6.eq) goto loc_82EB8B08;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82EB8B08;
	sub_821B14C8(ctx, base);
loc_82EB8B08:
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

__attribute__((alias("__imp__sub_82EB8B1C"))) PPC_WEAK_FUNC(sub_82EB8B1C);
PPC_FUNC_IMPL(__imp__sub_82EB8B1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8B20"))) PPC_WEAK_FUNC(sub_82EB8B20);
PPC_FUNC_IMPL(__imp__sub_82EB8B20) {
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
	// li r10,3
	ctx.r10.s64 = 3;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// beq cr6,0x82eb8b64
	if (cr6.eq) goto loc_82EB8B64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82EB8B64;
	sub_821B14C8(ctx, base);
loc_82EB8B64:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB8B74"))) PPC_WEAK_FUNC(sub_82EB8B74);
PPC_FUNC_IMPL(__imp__sub_82EB8B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8B78"))) PPC_WEAK_FUNC(sub_82EB8B78);
PPC_FUNC_IMPL(__imp__sub_82EB8B78) {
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
	// lwz r11,6248(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6248);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82eb8d68
	if (cr6.gt) goto loc_82EB8D68;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,8720
	ctx.r12.s64 = ctx.r12.s64 + 8720;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,-29760
	ctx.r12.s64 = ctx.r12.s64 + -29760;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EB8BC0;
	case 1:
		goto loc_82EB8BEC;
	case 2:
		goto loc_82EB8C04;
	case 3:
		goto loc_82EB8C28;
	case 4:
		goto loc_82EB8C48;
	case 5:
		goto loc_82EB8C70;
	case 6:
		goto loc_82EB8C88;
	case 7:
		goto loc_82EB8CA0;
	case 8:
		goto loc_82EB8CC4;
	case 9:
		goto loc_82EB8CD4;
	case 10:
		goto loc_82EB8CF4;
	case 11:
		goto loc_82EB8D50;
	default:
		return;
	}
loc_82EB8BC0:
	// lbz r11,6265(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6265);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eb8d68
	if (cr0.eq) goto loc_82EB8D68;
	// bl 0x823085b8
	ctx.lr = 0x82EB8BD0;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8d68
	if (cr0.eq) goto loc_82EB8D68;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EB8BDC:
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8BE4;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
	// b 0x82eb8d68
	goto loc_82EB8D68;
loc_82EB8BEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb86c0
	ctx.lr = 0x82EB8BF4;
	sub_82EB86C0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8C00;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82EB8C04:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82521e40
	ctx.lr = 0x82EB8C10;
	sub_82521E40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8d68
	if (cr0.eq) goto loc_82EB8D68;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8C24;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82EB8C28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb7e58
	ctx.lr = 0x82EB8C30;
	sub_82EB7E58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8d68
	if (cr0.eq) goto loc_82EB8D68;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8C44;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82EB8C48:
	// bl 0x823085b8
	ctx.lr = 0x82EB8C4C;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8d68
	if (cr0.eq) goto loc_82EB8D68;
	// lbz r11,6265(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6265);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eb8d68
	if (!cr0.eq) goto loc_82EB8D68;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8C6C;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82EB8C70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb8710
	ctx.lr = 0x82EB8C78;
	sub_82EB8710(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8C84;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82EB8C88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825239c0
	ctx.lr = 0x82EB8C90;
	sub_825239C0(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8C9C;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82EB8CA0:
	// bl 0x823085b8
	ctx.lr = 0x82EB8CA4;
	sub_823085B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8d68
	if (cr0.eq) goto loc_82EB8D68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb8ab8
	ctx.lr = 0x82EB8CB4;
	sub_82EB8AB8(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8CC0;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82EB8CC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb7f30
	ctx.lr = 0x82EB8CCC;
	sub_82EB7F30(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82eb8bdc
	goto loc_82EB8BDC;
loc_82EB8CD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb7fb8
	ctx.lr = 0x82EB8CDC;
	sub_82EB7FB8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8d68
	if (cr0.eq) goto loc_82EB8D68;
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r11,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r11.u32);
	// bl 0x822dca78
	ctx.lr = 0x82EB8CF0;
	sub_822DCA78(ctx, base);
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82EB8CF4:
	// lbz r11,6224(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6224);
	// li r9,0
	ctx.r9.s64 = 0;
	// lbz r10,6264(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6264);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm. r8,r10,31,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,6224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6224, ctx.r11.u8);
	// bne 0x82eb8d34
	if (!cr0.eq) goto loc_82EB8D34;
	// lwz r8,6260(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6260);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbz r8,4(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82eb8d38
	if (cr6.lt) goto loc_82EB8D38;
	// clrlwi. r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r9,6224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6224, ctx.r9.u8);
	// bne 0x82eb8d38
	if (!cr0.eq) goto loc_82EB8D38;
loc_82EB8D34:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82EB8D38:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8d48
	if (cr0.eq) goto loc_82EB8D48;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82eb8bdc
	goto loc_82EB8BDC;
loc_82EB8D48:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82eb8bdc
	goto loc_82EB8BDC;
loc_82EB8D50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523118
	ctx.lr = 0x82EB8D58;
	sub_82523118(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb8d68
	if (cr0.eq) goto loc_82EB8D68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb8b20
	ctx.lr = 0x82EB8D68;
	sub_82EB8B20(ctx, base);
loc_82EB8D68:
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

__attribute__((alias("__imp__sub_82EB8D7C"))) PPC_WEAK_FUNC(sub_82EB8D7C);
PPC_FUNC_IMPL(__imp__sub_82EB8D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8D80"))) PPC_WEAK_FUNC(sub_82EB8D80);
PPC_FUNC_IMPL(__imp__sub_82EB8D80) {
	PPC_FUNC_PROLOGUE();
	// b 0x82eb8b78
	sub_82EB8B78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB8D84"))) PPC_WEAK_FUNC(sub_82EB8D84);
PPC_FUNC_IMPL(__imp__sub_82EB8D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8D88"))) PPC_WEAK_FUNC(sub_82EB8D88);
PPC_FUNC_IMPL(__imp__sub_82EB8D88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EB8D90;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stb r4,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r4.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r5,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r5.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// ori r10,r10,15
	ctx.r10.u64 = ctx.r10.u64 | 15;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r28,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r28.u32);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// addi r30,r3,24
	ctx.r30.s64 = ctx.r3.s64 + 24;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r28,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r28.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828da990
	ctx.lr = 0x82EB8DD0;
	sub_828DA990(ctx, base);
	// addi r27,r30,3304
	ctx.r27.s64 = ctx.r30.s64 + 3304;
	// li r29,32
	ctx.r29.s64 = 32;
loc_82EB8DD8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828d44d8
	ctx.lr = 0x82EB8DE0;
	sub_828D44D8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r27,r27,56
	ctx.r27.s64 = ctx.r27.s64 + 56;
	// bne 0x82eb8dd8
	if (!cr0.eq) goto loc_82EB8DD8;
	// stw r28,5096(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5096, ctx.r28.u32);
	// addi r29,r31,5124
	ctx.r29.s64 = ctx.r31.s64 + 5124;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828da990
	ctx.lr = 0x82EB8DFC;
	sub_828DA990(ctx, base);
	// addi r27,r29,3304
	ctx.r27.s64 = ctx.r29.s64 + 3304;
	// li r30,32
	ctx.r30.s64 = 32;
loc_82EB8E04:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828d44d8
	ctx.lr = 0x82EB8E0C;
	sub_828D44D8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r27,r27,56
	ctx.r27.s64 = ctx.r27.s64 + 56;
	// bne 0x82eb8e04
	if (!cr0.eq) goto loc_82EB8E04;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,5096(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5096, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB8E28"))) PPC_WEAK_FUNC(sub_82EB8E28);
PPC_FUNC_IMPL(__imp__sub_82EB8E28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,8880
	ctx.r3.s64 = ctx.r11.s64 + 8880;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB8E34"))) PPC_WEAK_FUNC(sub_82EB8E34);
PPC_FUNC_IMPL(__imp__sub_82EB8E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8E38"))) PPC_WEAK_FUNC(sub_82EB8E38);
PPC_FUNC_IMPL(__imp__sub_82EB8E38) {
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
	// bl 0x8286ff70
	ctx.lr = 0x82EB8E54;
	sub_8286FF70(ctx, base);
	// bl 0x8296ed98
	ctx.lr = 0x82EB8E58;
	sub_8296ED98(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,2712(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2712);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8E70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,2716(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2716);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8E88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,2720(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2720);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8EA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,2724
	ctx.r4.s64 = ctx.r31.s64 + 2724;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8EB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,2764(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2764);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB8ED0;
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

__attribute__((alias("__imp__sub_82EB8EE8"))) PPC_WEAK_FUNC(sub_82EB8EE8);
PPC_FUNC_IMPL(__imp__sub_82EB8EE8) {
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
	// lwz r3,2776(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2776);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb8f0c
	if (cr6.eq) goto loc_82EB8F0C;
	// bl 0x82ecf6f0
	ctx.lr = 0x82EB8F0C;
	sub_82ECF6F0(ctx, base);
loc_82EB8F0C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8286c188
	ctx.lr = 0x82EB8F14;
	sub_8286C188(ctx, base);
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

__attribute__((alias("__imp__sub_82EB8F28"))) PPC_WEAK_FUNC(sub_82EB8F28);
PPC_FUNC_IMPL(__imp__sub_82EB8F28) {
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
	// lwz r3,220(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 220);
	// bl 0x82526958
	ctx.lr = 0x82EB8F48;
	sub_82526958(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82873528
	ctx.lr = 0x82EB8F50;
	sub_82873528(ctx, base);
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

__attribute__((alias("__imp__sub_82EB8F64"))) PPC_WEAK_FUNC(sub_82EB8F64);
PPC_FUNC_IMPL(__imp__sub_82EB8F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB8F68"))) PPC_WEAK_FUNC(sub_82EB8F68);
PPC_FUNC_IMPL(__imp__sub_82EB8F68) {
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
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0bf0
	ctx.lr = 0x82EB8F7C;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb8f8c
	if (!cr0.eq) goto loc_82EB8F8C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb8fb0
	goto loc_82EB8FB0;
loc_82EB8F8C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828836f8
	ctx.lr = 0x82EB8FAC;
	sub_828836F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EB8FB0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB8FC0"))) PPC_WEAK_FUNC(sub_82EB8FC0);
PPC_FUNC_IMPL(__imp__sub_82EB8FC0) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bgt cr6,0x82eb9198
	if (cr6.gt) goto loc_82EB9198;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,8904
	ctx.r12.s64 = ctx.r12.s64 + 8904;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,-28660
	ctx.r12.s64 = ctx.r12.s64 + -28660;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EB900C;
	case 1:
		goto loc_82EB9024;
	case 2:
		goto loc_82EB9038;
	case 3:
		goto loc_82EB904C;
	case 4:
		goto loc_82EB9060;
	case 5:
		goto loc_82EB9074;
	case 6:
		goto loc_82EB9088;
	case 7:
		goto loc_82EB909C;
	case 8:
		goto loc_82EB90B0;
	case 9:
		goto loc_82EB90C4;
	case 10:
		goto loc_82EB90F8;
	case 11:
		goto loc_82EB910C;
	case 12:
		goto loc_82EB9120;
	case 13:
		goto loc_82EB9148;
	case 14:
		goto loc_82EB9134;
	case 15:
		goto loc_82EB915C;
	case 16:
		goto loc_82EB9198;
	case 17:
		goto loc_82EB9170;
	case 18:
		goto loc_82EB9184;
	default:
		return;
	}
loc_82EB900C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881d38
	ctx.lr = 0x82EB9014;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB901C:
	// bl 0x82881e10
	ctx.lr = 0x82EB9020;
	sub_82881E10(ctx, base);
	// b 0x82eb91a0
	goto loc_82EB91A0;
loc_82EB9024:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881d38
	ctx.lr = 0x82EB902C;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9038:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881d38
	ctx.lr = 0x82EB9040;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB904C:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881d38
	ctx.lr = 0x82EB9054;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9060:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82881d38
	ctx.lr = 0x82EB9068;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9074:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881d38
	ctx.lr = 0x82EB907C;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9088:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881d38
	ctx.lr = 0x82EB9090;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB909C:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881d38
	ctx.lr = 0x82EB90A4;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB90B0:
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881d38
	ctx.lr = 0x82EB90B8;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB90C4:
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB90CC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb90f8
	if (!cr0.eq) goto loc_82EB90F8;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EB90DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb90f8
	if (!cr0.eq) goto loc_82EB90F8;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881d38
	ctx.lr = 0x82EB90EC;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,20
	ctx.r3.s64 = 20;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB90F8:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881d38
	ctx.lr = 0x82EB9100;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,24
	ctx.r3.s64 = 24;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB910C:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881d38
	ctx.lr = 0x82EB9114;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,30
	ctx.r3.s64 = 30;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9120:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881d38
	ctx.lr = 0x82EB9128;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,28
	ctx.r3.s64 = 28;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9134:
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881d38
	ctx.lr = 0x82EB913C;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9148:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881d38
	ctx.lr = 0x82EB9150;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,31
	ctx.r3.s64 = 31;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB915C:
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881d38
	ctx.lr = 0x82EB9164;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9170:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881d38
	ctx.lr = 0x82EB9178;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,45
	ctx.r3.s64 = 45;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9184:
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881d38
	ctx.lr = 0x82EB918C;
	sub_82881D38(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,46
	ctx.r3.s64 = 46;
	// b 0x82eb901c
	goto loc_82EB901C;
loc_82EB9198:
	// li r31,0
	ctx.r31.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB91A0:
	// stb r31,2648(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2648, ctx.r31.u8);
	// stb r3,2649(r30)
	PPC_STORE_U8(ctx.r30.u32 + 2649, ctx.r3.u8);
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

__attribute__((alias("__imp__sub_82EB91C0"))) PPC_WEAK_FUNC(sub_82EB91C0);
PPC_FUNC_IMPL(__imp__sub_82EB91C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EB91C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2624(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2624);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r29,15
	ctx.r29.s64 = 15;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// cmplwi cr6,r11,46
	cr6.compare<uint32_t>(ctx.r11.u32, 46, xer);
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// bgt cr6,0x82eb9340
	if (cr6.gt) goto loc_82EB9340;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,8928
	ctx.r12.s64 = ctx.r12.s64 + 8928;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,-28132
	ctx.r12.s64 = ctx.r12.s64 + -28132;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EB921C;
	case 1:
		goto loc_82EB9238;
	case 2:
		goto loc_82EB924C;
	case 3:
		goto loc_82EB9260;
	case 4:
		goto loc_82EB9274;
	case 5:
		goto loc_82EB9288;
	case 6:
		goto loc_82EB929C;
	case 7:
		goto loc_82EB92B0;
	case 8:
		goto loc_82EB92C4;
	case 9:
		goto loc_82EB92D8;
	case 10:
		goto loc_82EB9320;
	case 11:
		goto loc_82EB938C;
	case 12:
		goto loc_82EB93A0;
	case 13:
		goto loc_82EB93B4;
	case 14:
		goto loc_82EB93C8;
	case 15:
		goto loc_82EB93DC;
	case 16:
		goto loc_82EB93F0;
	case 17:
		goto loc_82EB9404;
	case 18:
		goto loc_82EB9340;
	case 19:
		goto loc_82EB9340;
	case 20:
		goto loc_82EB9340;
	case 21:
		goto loc_82EB9340;
	case 22:
		goto loc_82EB9340;
	case 23:
		goto loc_82EB9340;
	case 24:
		goto loc_82EB9340;
	case 25:
		goto loc_82EB9340;
	case 26:
		goto loc_82EB9340;
	case 27:
		goto loc_82EB9340;
	case 28:
		goto loc_82EB9340;
	case 29:
		goto loc_82EB9340;
	case 30:
		goto loc_82EB9340;
	case 31:
		goto loc_82EB9340;
	case 32:
		goto loc_82EB9340;
	case 33:
		goto loc_82EB9340;
	case 34:
		goto loc_82EB9340;
	case 35:
		goto loc_82EB9340;
	case 36:
		goto loc_82EB9340;
	case 37:
		goto loc_82EB9340;
	case 38:
		goto loc_82EB9340;
	case 39:
		goto loc_82EB9340;
	case 40:
		goto loc_82EB9340;
	case 41:
		goto loc_82EB9340;
	case 42:
		goto loc_82EB9340;
	case 43:
		goto loc_82EB9340;
	case 44:
		goto loc_82EB9340;
	case 45:
		goto loc_82EB9340;
	case 46:
		goto loc_82EB9418;
	default:
		return;
	}
loc_82EB921C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9224;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB922C:
	// bl 0x82881fc0
	ctx.lr = 0x82EB9230;
	sub_82881FC0(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r3.u32);
	// b 0x82eb9348
	goto loc_82EB9348;
loc_82EB9238:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9240;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB924C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9254;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9260:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9268;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9274:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82881ee8
	ctx.lr = 0x82EB927C;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9288:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9290;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB929C:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881ee8
	ctx.lr = 0x82EB92A4;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB92B0:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881ee8
	ctx.lr = 0x82EB92B8;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB92C4:
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881ee8
	ctx.lr = 0x82EB92CC;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB92D8:
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB92E0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb930c
	if (!cr0.eq) goto loc_82EB930C;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EB92F0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb930c
	if (!cr0.eq) goto loc_82EB930C;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9300;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,20
	ctx.r3.s64 = 20;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB930C:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9314;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9320:
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9328;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9340
	if (!cr0.eq) goto loc_82EB9340;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9338;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb930c
	if (cr0.eq) goto loc_82EB930C;
loc_82EB9340:
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_82EB9348:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828752f0
	ctx.lr = 0x82EB9350;
	sub_828752F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eb9360
	if (cr0.eq) goto loc_82EB9360;
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_82EB9360:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82eb945c
	if (cr6.eq) goto loc_82EB945C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82eb942c
	if (cr6.eq) goto loc_82EB942C;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82eb942c
	if (cr6.eq) goto loc_82EB942C;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82eb942c
	if (cr6.eq) goto loc_82EB942C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82eb9450
	goto loc_82EB9450;
loc_82EB938C:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9394;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,30
	ctx.r3.s64 = 30;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93A0:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93A8;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,28
	ctx.r3.s64 = 28;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93B4:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93BC;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,31
	ctx.r3.s64 = 31;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93C8:
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93D0;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,32
	ctx.r3.s64 = 32;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93DC:
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93E4;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB93F0:
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82881ee8
	ctx.lr = 0x82EB93F8;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9404:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ee8
	ctx.lr = 0x82EB940C;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,45
	ctx.r3.s64 = 45;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB9418:
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881ee8
	ctx.lr = 0x82EB9420;
	sub_82881EE8(ctx, base);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// li r3,46
	ctx.r3.s64 = 46;
	// b 0x82eb922c
	goto loc_82EB922C;
loc_82EB942C:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x825259e8
	ctx.lr = 0x82EB9434;
	sub_825259E8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82eb9458
	if (cr6.eq) goto loc_82EB9458;
	// lbz r11,757(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eb9458
	if (!cr0.eq) goto loc_82EB9458;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EB9450:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82eb945c
	goto loc_82EB945C;
loc_82EB9458:
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
loc_82EB945C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB9468"))) PPC_WEAK_FUNC(sub_82EB9468);
PPC_FUNC_IMPL(__imp__sub_82EB9468) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EB9470;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,396
	ctx.r30.s64 = 396;
	// addi r29,r3,2650
	ctx.r29.s64 = ctx.r3.s64 + 2650;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_82EB9480:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EB9484:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb949c
	if (cr6.eq) goto loc_82EB949C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EB949C;
	sub_8287F418(ctx, base);
loc_82EB949C:
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb94b8
	if (cr6.eq) goto loc_82EB94B8;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82eb94bc
	if (!cr0.eq) goto loc_82EB94BC;
loc_82EB94B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EB94BC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stbx r11,r29,r31
	PPC_STORE_U8(ctx.r29.u32 + ctx.r31.u32, ctx.r11.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82eb9484
	if (cr6.lt) goto loc_82EB9484;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,11
	ctx.r29.s64 = ctx.r29.s64 + 11;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82eb9480
	if (cr6.lt) goto loc_82EB9480;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB94E8"))) PPC_WEAK_FUNC(sub_82EB94E8);
PPC_FUNC_IMPL(__imp__sub_82EB94E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EB94F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,396
	ctx.r30.s64 = 396;
	// addi r29,r3,2650
	ctx.r29.s64 = ctx.r3.s64 + 2650;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_82EB9500:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EB9504:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb951c
	if (cr6.eq) goto loc_82EB951C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EB951C;
	sub_8287F418(ctx, base);
loc_82EB951C:
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82eb9530
	if (cr6.eq) goto loc_82EB9530;
	// lbzx r10,r29,r31
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r31.u32);
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82EB9530:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82eb9504
	if (cr6.lt) goto loc_82EB9504;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,11
	ctx.r29.s64 = ctx.r29.s64 + 11;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82eb9500
	if (cr6.lt) goto loc_82EB9500;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EB9554"))) PPC_WEAK_FUNC(sub_82EB9554);
PPC_FUNC_IMPL(__imp__sub_82EB9554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9558"))) PPC_WEAK_FUNC(sub_82EB9558);
PPC_FUNC_IMPL(__imp__sub_82EB9558) {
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
	// bl 0x82305bc8
	ctx.lr = 0x82EB9568;
	sub_82305BC8(ctx, base);
	// bl 0x82433ed0
	ctx.lr = 0x82EB956C;
	sub_82433ED0(ctx, base);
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

__attribute__((alias("__imp__sub_82EB9580"))) PPC_WEAK_FUNC(sub_82EB9580);
PPC_FUNC_IMPL(__imp__sub_82EB9580) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9590"))) PPC_WEAK_FUNC(sub_82EB9590);
PPC_FUNC_IMPL(__imp__sub_82EB9590) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eb95e0
	if (cr6.eq) goto loc_82EB95E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB95CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82eb95e0
	if (!cr6.eq) goto loc_82EB95E0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eb9b88
	goto loc_82EB9B88;
loc_82EB95E0:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82eb98cc
	if (cr6.eq) goto loc_82EB98CC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82eb9614
	if (cr6.eq) goto loc_82EB9614;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82eb9b84
	if (!cr6.eq) goto loc_82EB9B84;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9604;
	sub_82881CE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82eb9b84
	goto loc_82EB9B84;
loc_82EB9614:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881ce8
	ctx.lr = 0x82EB961C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82EB962C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881ce8
	ctx.lr = 0x82EB963C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881ce8
	ctx.lr = 0x82EB964C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881ce8
	ctx.lr = 0x82EB965C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881ce8
	ctx.lr = 0x82EB966C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881ce8
	ctx.lr = 0x82EB967C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EB968C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EB969C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96AC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96BC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96CC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96EC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82881ce8
	ctx.lr = 0x82EB96FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82881ce8
	ctx.lr = 0x82EB970C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82881ce8
	ctx.lr = 0x82EB971C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ce8
	ctx.lr = 0x82EB972C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82881ce8
	ctx.lr = 0x82EB973C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82EB974C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82EB975C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ce8
	ctx.lr = 0x82EB976C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82881ce8
	ctx.lr = 0x82EB977C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB978C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881ce8
	ctx.lr = 0x82EB979C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97AC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97BC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97CC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97EC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82881ce8
	ctx.lr = 0x82EB97FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82881ce8
	ctx.lr = 0x82EB980C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82881ce8
	ctx.lr = 0x82EB981C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82881ce8
	ctx.lr = 0x82EB982C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82881ce8
	ctx.lr = 0x82EB983C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82881ce8
	ctx.lr = 0x82EB984C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EB985C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EB986C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82881ce8
	ctx.lr = 0x82EB987C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881ce8
	ctx.lr = 0x82EB988C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881ce8
	ctx.lr = 0x82EB989C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881ce8
	ctx.lr = 0x82EB98AC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,1836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1836);
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b84
	if (!cr0.eq) goto loc_82EB9B84;
	// b 0x82eb9b78
	goto loc_82EB9B78;
loc_82EB98CC:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881ce8
	ctx.lr = 0x82EB98D4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82EB98E4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881ce8
	ctx.lr = 0x82EB98F4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9904;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9914;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9924;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9934;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9944;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9954;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9964;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9974;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9984;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9994;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99A4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99B4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99C4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99D4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99E4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ce8
	ctx.lr = 0x82EB99F4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A04;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A14;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A24;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A34;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A44;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A54;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A64;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A74;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A84;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9A94;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AA4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AB4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AC4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AD4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AE4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9AF4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B04;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B14;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B24;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B34;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B44;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b80
	if (!cr0.eq) goto loc_82EB9B80;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B54;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B64;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eb9b78
	if (!cr0.eq) goto loc_82EB9B78;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9B74;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82EB9B78:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82eb9b84
	goto loc_82EB9B84;
loc_82EB9B80:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EB9B84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EB9B88:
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

__attribute__((alias("__imp__sub_82EB9BA0"))) PPC_WEAK_FUNC(sub_82EB9BA0);
PPC_FUNC_IMPL(__imp__sub_82EB9BA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9bc4
	if (!cr6.eq) goto loc_82EB9BC4;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82EB9BC4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9BCC"))) PPC_WEAK_FUNC(sub_82EB9BCC);
PPC_FUNC_IMPL(__imp__sub_82EB9BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9BD0"))) PPC_WEAK_FUNC(sub_82EB9BD0);
PPC_FUNC_IMPL(__imp__sub_82EB9BD0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9c10
	if (!cr6.eq) goto loc_82EB9C10;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82eb9c10
	if (!cr0.eq) goto loc_82EB9C10;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EB9C04;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82eb9c14
	if (!cr0.eq) goto loc_82EB9C14;
loc_82EB9C10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EB9C14:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9C24"))) PPC_WEAK_FUNC(sub_82EB9C24);
PPC_FUNC_IMPL(__imp__sub_82EB9C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9C28"))) PPC_WEAK_FUNC(sub_82EB9C28);
PPC_FUNC_IMPL(__imp__sub_82EB9C28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9c4c
	if (!cr6.eq) goto loc_82EB9C4C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9C4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9C54"))) PPC_WEAK_FUNC(sub_82EB9C54);
PPC_FUNC_IMPL(__imp__sub_82EB9C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9C58"))) PPC_WEAK_FUNC(sub_82EB9C58);
PPC_FUNC_IMPL(__imp__sub_82EB9C58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9c7c
	if (!cr6.eq) goto loc_82EB9C7C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9C7C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9C84"))) PPC_WEAK_FUNC(sub_82EB9C84);
PPC_FUNC_IMPL(__imp__sub_82EB9C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9C88"))) PPC_WEAK_FUNC(sub_82EB9C88);
PPC_FUNC_IMPL(__imp__sub_82EB9C88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9cac
	if (!cr6.eq) goto loc_82EB9CAC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9CAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9CB4"))) PPC_WEAK_FUNC(sub_82EB9CB4);
PPC_FUNC_IMPL(__imp__sub_82EB9CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9CB8"))) PPC_WEAK_FUNC(sub_82EB9CB8);
PPC_FUNC_IMPL(__imp__sub_82EB9CB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9cdc
	if (!cr6.eq) goto loc_82EB9CDC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9CDC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9CE4"))) PPC_WEAK_FUNC(sub_82EB9CE4);
PPC_FUNC_IMPL(__imp__sub_82EB9CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9CE8"))) PPC_WEAK_FUNC(sub_82EB9CE8);
PPC_FUNC_IMPL(__imp__sub_82EB9CE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9d0c
	if (!cr6.eq) goto loc_82EB9D0C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9D0C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9D14"))) PPC_WEAK_FUNC(sub_82EB9D14);
PPC_FUNC_IMPL(__imp__sub_82EB9D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9D18"))) PPC_WEAK_FUNC(sub_82EB9D18);
PPC_FUNC_IMPL(__imp__sub_82EB9D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9d3c
	if (!cr6.eq) goto loc_82EB9D3C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9D3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9D44"))) PPC_WEAK_FUNC(sub_82EB9D44);
PPC_FUNC_IMPL(__imp__sub_82EB9D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9D48"))) PPC_WEAK_FUNC(sub_82EB9D48);
PPC_FUNC_IMPL(__imp__sub_82EB9D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9d6c
	if (!cr6.eq) goto loc_82EB9D6C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9D6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9D74"))) PPC_WEAK_FUNC(sub_82EB9D74);
PPC_FUNC_IMPL(__imp__sub_82EB9D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9D78"))) PPC_WEAK_FUNC(sub_82EB9D78);
PPC_FUNC_IMPL(__imp__sub_82EB9D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9d9c
	if (!cr6.eq) goto loc_82EB9D9C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9D9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9DA4"))) PPC_WEAK_FUNC(sub_82EB9DA4);
PPC_FUNC_IMPL(__imp__sub_82EB9DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9DA8"))) PPC_WEAK_FUNC(sub_82EB9DA8);
PPC_FUNC_IMPL(__imp__sub_82EB9DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9dcc
	if (!cr6.eq) goto loc_82EB9DCC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9DCC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9DD4"))) PPC_WEAK_FUNC(sub_82EB9DD4);
PPC_FUNC_IMPL(__imp__sub_82EB9DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9DD8"))) PPC_WEAK_FUNC(sub_82EB9DD8);
PPC_FUNC_IMPL(__imp__sub_82EB9DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9dfc
	if (!cr6.eq) goto loc_82EB9DFC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9DFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9E04"))) PPC_WEAK_FUNC(sub_82EB9E04);
PPC_FUNC_IMPL(__imp__sub_82EB9E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9E08"))) PPC_WEAK_FUNC(sub_82EB9E08);
PPC_FUNC_IMPL(__imp__sub_82EB9E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9e2c
	if (!cr6.eq) goto loc_82EB9E2C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9E2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9E34"))) PPC_WEAK_FUNC(sub_82EB9E34);
PPC_FUNC_IMPL(__imp__sub_82EB9E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9E38"))) PPC_WEAK_FUNC(sub_82EB9E38);
PPC_FUNC_IMPL(__imp__sub_82EB9E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9e5c
	if (!cr6.eq) goto loc_82EB9E5C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9E5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9E64"))) PPC_WEAK_FUNC(sub_82EB9E64);
PPC_FUNC_IMPL(__imp__sub_82EB9E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9E68"))) PPC_WEAK_FUNC(sub_82EB9E68);
PPC_FUNC_IMPL(__imp__sub_82EB9E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9e8c
	if (!cr6.eq) goto loc_82EB9E8C;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9E8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9E94"))) PPC_WEAK_FUNC(sub_82EB9E94);
PPC_FUNC_IMPL(__imp__sub_82EB9E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9E98"))) PPC_WEAK_FUNC(sub_82EB9E98);
PPC_FUNC_IMPL(__imp__sub_82EB9E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82eb9ebc
	if (!cr6.eq) goto loc_82EB9EBC;
	// lbz r11,2624(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2624);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82EB9EBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9EC4"))) PPC_WEAK_FUNC(sub_82EB9EC4);
PPC_FUNC_IMPL(__imp__sub_82EB9EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EB9EC8"))) PPC_WEAK_FUNC(sub_82EB9EC8);
PPC_FUNC_IMPL(__imp__sub_82EB9EC8) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2648(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2648);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9ED0"))) PPC_WEAK_FUNC(sub_82EB9ED0);
PPC_FUNC_IMPL(__imp__sub_82EB9ED0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2649(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2649);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EB9ED8"))) PPC_WEAK_FUNC(sub_82EB9ED8);
PPC_FUNC_IMPL(__imp__sub_82EB9ED8) {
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
	ctx.lr = 0x82EB9EE0;
	__savegprlr_23(ctx, base);
	// stfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f29.u64);
	// stfd f30,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r29,r5,16
	ctx.r29.u64 = ctx.r5.u32 & 0xFFFF;
	// fctidz f0,f1
	ctx.f0.s64 = (ctx.f1.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// bl 0x827b71c8
	ctx.lr = 0x82EB9F20;
	sub_827B71C8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EB9F30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsh r23,r3
	ctx.r23.s64 = ctx.r3.s16;
	// rlwinm r4,r31,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829ded98
	ctx.lr = 0x82EB9F40;
	sub_829DED98(ctx, base);
	// rlwinm r11,r31,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f29,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f29.f64 = double(temp.f32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lfs f30,19276(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f30.f64 = double(temp.f32);
	// fsubs f13,f31,f13
	ctx.f13.f64 = double(float(ctx.f31.f64 - ctx.f13.f64));
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f31,f29
	cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// bge cr6,0x82eb9f88
	if (!cr6.lt) goto loc_82EB9F88;
	// fmr f31,f29
	ctx.f31.f64 = ctx.f29.f64;
	// b 0x82eb9f94
	goto loc_82EB9F94;
loc_82EB9F88:
	// fcmpu cr6,f31,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// ble cr6,0x82eb9f94
	if (!cr6.gt) goto loc_82EB9F94;
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
loc_82EB9F94:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r29,r31,2
	ctx.r29.s64 = ctx.r31.s64 + 2;
	// bl 0x827b71d0
	ctx.lr = 0x82EB9FA0;
	sub_827B71D0(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r29.u32, xer);
	// ble cr6,0x82eba098
	if (!cr6.gt) goto loc_82EBA098;
	// clrlwi. r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eba098
	if (cr0.eq) goto loc_82EBA098;
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// beq cr6,0x82eba098
	if (cr6.eq) goto loc_82EBA098;
	// rlwinm r4,r29,31,1,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829ded98
	ctx.lr = 0x82EB9FC4;
	sub_829DED98(ctx, base);
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lha r11,0(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 0));
	// fsubs f0,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f31.f64));
	// lha r10,0(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 0));
	// beq 0x82eba004
	if (cr0.eq) goto loc_82EBA004;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fnmadds f13,f13,f0,f12
	ctx.f13.f64 = double(float(-(ctx.f13.f64 * ctx.f0.f64 + ctx.f12.f64)));
	// b 0x82eba02c
	goto loc_82EBA02C;
loc_82EBA004:
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fmadds f13,f13,f0,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f12.f64));
loc_82EBA02C:
	// stfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lha r10,2(r28)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 2));
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lha r11,2(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fnmadds f13,f12,f0,f13
	ctx.f13.f64 = double(float(-(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64)));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lha r10,4(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// lha r11,4(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 4));
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fnmadds f0,f12,f0,f13
	ctx.f0.f64 = double(float(-(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64)));
	// b 0x82eba108
	goto loc_82EBA108;
loc_82EBA098:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lha r11,0(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 0));
	// beq 0x82eba0b8
	if (cr0.eq) goto loc_82EBA0B8;
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82eba0c0
	goto loc_82EBA0C0;
loc_82EBA0B8:
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
loc_82EBA0C0:
	// fcfid f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lha r11,2(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 2));
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lha r11,4(r28)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r28.u32 + 4));
	// neg r11,r11
	ctx.r11.s64 = -ctx.r11.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
loc_82EBA108:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,16384
	ctx.r11.s64 = ctx.r11.s64 + 16384;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,9000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9000);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822c1a18
	ctx.lr = 0x82EBA13C;
	sub_822C1A18(ctx, base);
	// lfs f0,148(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 148);
	ctx.f0.f64 = double(temp.f32);
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lfs f13,144(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// lfs f12,152(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// stfs f30,188(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stfs f13,176(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f0,180(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f12,184(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// beq 0x82eba1c4
	if (cr0.eq) goto loc_82EBA1C4;
	// lwz r11,116(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 116);
	// addi r3,r27,116
	ctx.r3.s64 = ctx.r27.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA178;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x827b1a28
	ctx.lr = 0x82EBA184;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eba190
	if (cr0.eq) goto loc_82EBA190;
	// lwz r30,1440(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1440);
loc_82EBA190:
	// extsh r4,r23
	ctx.r4.s64 = ctx.r23.s16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82259af8
	ctx.lr = 0x82EBA19C;
	sub_82259AF8(ctx, base);
	// lfs f0,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f0,f12
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fmuls f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
loc_82EBA1C4:
	// stfs f30,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a43b90
	ctx.lr = 0x82EBA1D8;
	sub_82A43B90(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,132(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 132, temp.u32);
	// stfs f12,140(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 140, temp.u32);
	// lfs f0,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f13,136(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 136, temp.u32);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f29,-104(r1)
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA210"))) PPC_WEAK_FUNC(sub_82EBA210);
PPC_FUNC_IMPL(__imp__sub_82EBA210) {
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
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lbz r11,128(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 128);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82eba240
	if (cr6.lt) goto loc_82EBA240;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBA240:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,13
	ctx.r5.s64 = 13;
	// li r4,208
	ctx.r4.s64 = 208;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// sth r9,1792(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1792, ctx.r9.u16);
	// sth r8,472(r3)
	PPC_STORE_U16(ctx.r3.u32 + 472, ctx.r8.u16);
	// bl 0x82ed47f0
	ctx.lr = 0x82EBA264;
	sub_82ED47F0(ctx, base);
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

__attribute__((alias("__imp__sub_82EBA278"))) PPC_WEAK_FUNC(sub_82EBA278);
PPC_FUNC_IMPL(__imp__sub_82EBA278) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EBA280;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r10,36(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// lwzx r3,r8,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82eba2b4
	if (!cr6.eq) goto loc_82EBA2B4;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x82eba2c0
	goto loc_82EBA2C0;
loc_82EBA2B4:
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// bl 0x8287f470
	ctx.lr = 0x82EBA2BC;
	sub_8287F470(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82EBA2C0:
	// lwz r11,1476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// li r29,0
	ctx.r29.s64 = 0;
	// lbz r10,57(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 57);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82eba2dc
	if (!cr6.eq) goto loc_82EBA2DC;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82eba2f0
	goto loc_82EBA2F0;
loc_82EBA2DC:
	// lwz r10,1476(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// lbz r10,57(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 57);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x82eba2f0
	if (!cr6.eq) goto loc_82EBA2F0;
	// li r29,2
	ctx.r29.s64 = 2;
loc_82EBA2F0:
	// lwz r10,1476(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// lbz r10,58(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 58);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82eba304
	if (!cr6.eq) goto loc_82EBA304;
	// li r29,3
	ctx.r29.s64 = 3;
loc_82EBA304:
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// rlwinm r9,r9,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// srawi r9,r9,24
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFFFFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 24;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi r28,r9,24
	ctx.r28.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r27,r11,27,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi r26,r10,27
	ctx.r26.u64 = ctx.r10.u32 & 0x1F;
	// bl 0x828d83f8
	ctx.lr = 0x82EBA330;
	sub_828D83F8(ctx, base);
	// bl 0x8221b500
	ctx.lr = 0x82EBA334;
	sub_8221B500(ctx, base);
	// lwz r11,1476(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1476);
	// mulli r10,r26,228
	ctx.r10.s64 = ctx.r26.s64 * 228;
	// lbz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// mulli r11,r27,7572
	ctx.r11.s64 = ctx.r27.s64 * 7572;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addic r10,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lhz r11,480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// and r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 & ctx.r28.u64;
	// stb r29,61(r31)
	PPC_STORE_U8(ctx.r31.u32 + 61, ctx.r29.u8);
	// stb r10,62(r31)
	PPC_STORE_U8(ctx.r31.u32 + 62, ctx.r10.u8);
	// stb r11,63(r31)
	PPC_STORE_U8(ctx.r31.u32 + 63, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA370"))) PPC_WEAK_FUNC(sub_82EBA370);
PPC_FUNC_IMPL(__imp__sub_82EBA370) {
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
	// bl 0x827903b0
	ctx.lr = 0x82EBA388;
	sub_827903B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r31,r11,-20784
	ctx.r31.s64 = ctx.r11.s64 + -20784;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bne 0x82eba3a4
	if (!cr0.eq) goto loc_82EBA3A4;
	// lwz r10,400(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// b 0x82eba3a8
	goto loc_82EBA3A8;
loc_82EBA3A4:
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
loc_82EBA3A8:
	// lwz r3,17024(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 17024);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eba3c8
	if (cr6.eq) goto loc_82EBA3C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA3C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82EBA3C8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82872380
	ctx.lr = 0x82EBA3D4;
	sub_82872380(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8279d8e8
	ctx.lr = 0x82EBA3DC;
	sub_8279D8E8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82eba3f8
	if (cr6.eq) goto loc_82EBA3F8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA3F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBA3F8:
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82872380
	ctx.lr = 0x82EBA404;
	sub_82872380(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8279d8e8
	ctx.lr = 0x82EBA40C;
	sub_8279D8E8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82eba428
	if (cr6.eq) goto loc_82EBA428;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA428;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBA428:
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

__attribute__((alias("__imp__sub_82EBA440"))) PPC_WEAK_FUNC(sub_82EBA440);
PPC_FUNC_IMPL(__imp__sub_82EBA440) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EBA45C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eba478
	if (cr0.eq) goto loc_82EBA478;
	// lbz r11,2624(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// addi r11,r11,-15
	ctx.r11.s64 = ctx.r11.s64 + -15;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82eba47c
	goto loc_82EBA47C;
loc_82EBA478:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBA47C:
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

__attribute__((alias("__imp__sub_82EBA490"))) PPC_WEAK_FUNC(sub_82EBA490);
PPC_FUNC_IMPL(__imp__sub_82EBA490) {
	PPC_FUNC_PROLOGUE();
	// b 0x82876208
	sub_82876208(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA494"))) PPC_WEAK_FUNC(sub_82EBA494);
PPC_FUNC_IMPL(__imp__sub_82EBA494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA498"))) PPC_WEAK_FUNC(sub_82EBA498);
PPC_FUNC_IMPL(__imp__sub_82EBA498) {
	PPC_FUNC_PROLOGUE();
	// b 0x82876898
	sub_82876898(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA49C"))) PPC_WEAK_FUNC(sub_82EBA49C);
PPC_FUNC_IMPL(__imp__sub_82EBA49C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA4A0"))) PPC_WEAK_FUNC(sub_82EBA4A0);
PPC_FUNC_IMPL(__imp__sub_82EBA4A0) {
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
	// bl 0x82876168
	ctx.lr = 0x82EBA4C0;
	sub_82876168(ctx, base);
	// lbz r11,191(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 191);
	// stb r11,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EBA4E0"))) PPC_WEAK_FUNC(sub_82EBA4E0);
PPC_FUNC_IMPL(__imp__sub_82EBA4E0) {
	PPC_FUNC_PROLOGUE();
	// li r3,84
	ctx.r3.s64 = 84;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA4E8"))) PPC_WEAK_FUNC(sub_82EBA4E8);
PPC_FUNC_IMPL(__imp__sub_82EBA4E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r4,r11,2624
	ctx.r4.s64 = ctx.r11.s64 + 2624;
	// bne 0x82eba504
	if (!cr0.eq) goto loc_82EBA504;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EBA504:
	// li r5,84
	ctx.r5.s64 = 84;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBA50C"))) PPC_WEAK_FUNC(sub_82EBA50C);
PPC_FUNC_IMPL(__imp__sub_82EBA50C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA510"))) PPC_WEAK_FUNC(sub_82EBA510);
PPC_FUNC_IMPL(__imp__sub_82EBA510) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r3,r11,2624
	ctx.r3.s64 = ctx.r11.s64 + 2624;
	// bne 0x82eba53c
	if (!cr0.eq) goto loc_82EBA53C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBA53C:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lbz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eba550
	if (cr6.eq) goto loc_82EBA550;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EBA550:
	// li r5,84
	ctx.r5.s64 = 84;
	// bl 0x82a12c20
	ctx.lr = 0x82EBA558;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA578"))) PPC_WEAK_FUNC(sub_82EBA578);
PPC_FUNC_IMPL(__imp__sub_82EBA578) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r10,177(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x82eba5d4
	if (!cr6.eq) goto loc_82EBA5D4;
	// lbz r10,2624(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82eba5c4
	if (cr6.lt) goto loc_82EBA5C4;
	// beq cr6,0x82eba5b4
	if (cr6.eq) goto loc_82EBA5B4;
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// bne cr6,0x82eba5d4
	if (!cr6.eq) goto loc_82EBA5D4;
	// lwz r3,2764(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eba5d4
	if (cr6.eq) goto loc_82EBA5D4;
	// b 0x82ed29a0
	sub_82ED29A0(ctx, base);
	return;
loc_82EBA5B4:
	// lwz r3,2716(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2716);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eba5d4
	if (cr6.eq) goto loc_82EBA5D4;
	// b 0x82ecada0
	sub_82ECADA0(ctx, base);
	return;
loc_82EBA5C4:
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eba5d4
	if (cr6.eq) goto loc_82EBA5D4;
	// b 0x82ed0558
	sub_82ED0558(ctx, base);
	return;
loc_82EBA5D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBA5DC"))) PPC_WEAK_FUNC(sub_82EBA5DC);
PPC_FUNC_IMPL(__imp__sub_82EBA5DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA5E0"))) PPC_WEAK_FUNC(sub_82EBA5E0);
PPC_FUNC_IMPL(__imp__sub_82EBA5E0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82ed6958
	ctx.lr = 0x82EBA604;
	sub_82ED6958(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82eba614
	if (!cr0.eq) goto loc_82EBA614;
loc_82EBA60C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eba674
	goto loc_82EBA674;
loc_82EBA614:
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x821b0058
	ctx.lr = 0x82EBA61C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eba634
	if (cr0.eq) goto loc_82EBA634;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8279dc50
	ctx.lr = 0x82EBA62C;
	sub_8279DC50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eba638
	goto loc_82EBA638;
loc_82EBA634:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBA638:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82eba65c
	if (!cr6.eq) goto loc_82EBA65C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA658;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eba60c
	goto loc_82EBA60C;
loc_82EBA65C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA670;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBA674:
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

__attribute__((alias("__imp__sub_82EBA68C"))) PPC_WEAK_FUNC(sub_82EBA68C);
PPC_FUNC_IMPL(__imp__sub_82EBA68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA690"))) PPC_WEAK_FUNC(sub_82EBA690);
PPC_FUNC_IMPL(__imp__sub_82EBA690) {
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
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// li r5,0
	ctx.r5.s64 = 0;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// bl 0x82ed6958
	ctx.lr = 0x82EBA6C4;
	sub_82ED6958(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82eba6d4
	if (!cr0.eq) goto loc_82EBA6D4;
loc_82EBA6CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eba738
	goto loc_82EBA738;
loc_82EBA6D4:
	// li r3,148
	ctx.r3.s64 = 148;
	// bl 0x821b0058
	ctx.lr = 0x82EBA6DC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eba6f8
	if (cr0.eq) goto loc_82EBA6F8;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8279de68
	ctx.lr = 0x82EBA6F0;
	sub_8279DE68(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eba6fc
	goto loc_82EBA6FC;
loc_82EBA6F8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBA6FC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82eba720
	if (!cr6.eq) goto loc_82EBA720;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA71C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eba6cc
	goto loc_82EBA6CC;
loc_82EBA720:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA734;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBA738:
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

__attribute__((alias("__imp__sub_82EBA750"))) PPC_WEAK_FUNC(sub_82EBA750);
PPC_FUNC_IMPL(__imp__sub_82EBA750) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82ed6958
	ctx.lr = 0x82EBA774;
	sub_82ED6958(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82eba784
	if (!cr0.eq) goto loc_82EBA784;
loc_82EBA77C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eba7e4
	goto loc_82EBA7E4;
loc_82EBA784:
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x821b0058
	ctx.lr = 0x82EBA78C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eba7a4
	if (cr0.eq) goto loc_82EBA7A4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8279fdc0
	ctx.lr = 0x82EBA79C;
	sub_8279FDC0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eba7a8
	goto loc_82EBA7A8;
loc_82EBA7A4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBA7A8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82eba7cc
	if (!cr6.eq) goto loc_82EBA7CC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA7C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eba77c
	goto loc_82EBA77C;
loc_82EBA7CC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA7E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBA7E4:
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

__attribute__((alias("__imp__sub_82EBA7FC"))) PPC_WEAK_FUNC(sub_82EBA7FC);
PPC_FUNC_IMPL(__imp__sub_82EBA7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA800"))) PPC_WEAK_FUNC(sub_82EBA800);
PPC_FUNC_IMPL(__imp__sub_82EBA800) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82ed6958
	ctx.lr = 0x82EBA828;
	sub_82ED6958(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82eba838
	if (!cr0.eq) goto loc_82EBA838;
loc_82EBA830:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eba89c
	goto loc_82EBA89C;
loc_82EBA838:
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x821b0058
	ctx.lr = 0x82EBA840;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eba85c
	if (cr0.eq) goto loc_82EBA85C;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8273a800
	ctx.lr = 0x82EBA854;
	sub_8273A800(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eba860
	goto loc_82EBA860;
loc_82EBA85C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBA860:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82eba884
	if (!cr6.eq) goto loc_82EBA884;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA880;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eba830
	goto loc_82EBA830;
loc_82EBA884:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBA898;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBA89C:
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

__attribute__((alias("__imp__sub_82EBA8B4"))) PPC_WEAK_FUNC(sub_82EBA8B4);
PPC_FUNC_IMPL(__imp__sub_82EBA8B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA8B8"))) PPC_WEAK_FUNC(sub_82EBA8B8);
PPC_FUNC_IMPL(__imp__sub_82EBA8B8) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,23
	ctx.r11.s64 = 23;
	// addi r9,r10,9004
	ctx.r9.s64 = ctx.r10.s64 + 9004;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EBA8EC:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82eba8ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBA8EC;
	// clrlwi. r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eba904
	if (cr0.eq) goto loc_82EBA904;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBA904;
	sub_821B0060(ctx, base);
loc_82EBA904:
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

__attribute__((alias("__imp__sub_82EBA91C"))) PPC_WEAK_FUNC(sub_82EBA91C);
PPC_FUNC_IMPL(__imp__sub_82EBA91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBA920"))) PPC_WEAK_FUNC(sub_82EBA920);
PPC_FUNC_IMPL(__imp__sub_82EBA920) {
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
	// bl 0x8286a720
	ctx.lr = 0x82EBA938;
	sub_8286A720(ctx, base);
	// addi r3,r31,2624
	ctx.r3.s64 = ctx.r31.s64 + 2624;
	// li r5,84
	ctx.r5.s64 = 84;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EBA948;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,9056
	ctx.r11.s64 = ctx.r11.s64 + 9056;
	// addi r10,r10,9028
	ctx.r10.s64 = ctx.r10.s64 + 9028;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,2724
	ctx.r3.s64 = ctx.r31.s64 + 2724;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// bl 0x82ed8610
	ctx.lr = 0x82EBA968;
	sub_82ED8610(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r9,21
	ctx.r9.s64 = 21;
	// addi r8,r10,9008
	ctx.r8.s64 = ctx.r10.s64 + 9008;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r9,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r9.u8);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// addi r8,r31,2627
	ctx.r8.s64 = ctx.r31.s64 + 2627;
	// stb r11,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r11,2648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2648, ctx.r11.u8);
	// stb r11,2649(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2649, ctx.r11.u8);
	// stb r11,2784(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2784, ctx.r11.u8);
loc_82EBA9A0:
	// stbx r9,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82eba9a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBA9A0;
	// addi r9,r31,2650
	ctx.r9.s64 = ctx.r31.s64 + 2650;
	// li r7,2
	ctx.r7.s64 = 2;
loc_82EBA9B4:
	// li r8,11
	ctx.r8.s64 = 11;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82EBA9C0:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82eba9c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBA9C0;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,11
	ctx.r9.s64 = ctx.r9.s64 + 11;
	// bne 0x82eba9b4
	if (!cr0.eq) goto loc_82EBA9B4;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// stb r11,2694(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2694, ctx.r11.u8);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r11,2700(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2700, ctx.r11.u8);
	// stb r11,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,2696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2696, ctx.r9.u32);
	// stw r11,2780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2780, ctx.r11.u32);
	// stw r31,-24568(r10)
	PPC_STORE_U32(ctx.r10.u32 + -24568, ctx.r31.u32);
	// stw r11,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r11.u32);
	// stb r11,2785(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2785, ctx.r11.u8);
	// stw r11,2772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2772, ctx.r11.u32);
	// stw r11,2716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2716, ctx.r11.u32);
	// stw r11,2720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2720, ctx.r11.u32);
	// stw r11,2764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2764, ctx.r11.u32);
	// stw r11,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r11.u32);
	// stw r11,2768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2768, ctx.r11.u32);
	// stw r11,2712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2712, ctx.r11.u32);
	// stw r11,2776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2776, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82EBAA38"))) PPC_WEAK_FUNC(sub_82EBAA38);
PPC_FUNC_IMPL(__imp__sub_82EBAA38) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82ebb730
	sub_82EBB730(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBAA40"))) PPC_WEAK_FUNC(sub_82EBAA40);
PPC_FUNC_IMPL(__imp__sub_82EBAA40) {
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
	// lwz r3,2780(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2780);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,9056
	ctx.r11.s64 = ctx.r11.s64 + 9056;
	// addi r10,r10,9028
	ctx.r10.s64 = ctx.r10.s64 + 9028;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// beq cr6,0x82ebaa90
	if (cr6.eq) goto loc_82EBAA90;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBAA90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBAA90:
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ebaac8
	if (cr6.eq) goto loc_82EBAAC8;
	// lwz r3,2708(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2708);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ebaac8
	if (cr6.eq) goto loc_82EBAAC8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBAAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r11.u32);
loc_82EBAAC8:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,2724
	ctx.r3.s64 = ctx.r31.s64 + 2724;
	// stw r11,-24568(r30)
	PPC_STORE_U32(ctx.r30.u32 + -24568, ctx.r11.u32);
	// bl 0x8296f1a0
	ctx.lr = 0x82EBAAD8;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8286aa28
	ctx.lr = 0x82EBAAE0;
	sub_8286AA28(ctx, base);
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

__attribute__((alias("__imp__sub_82EBAAF8"))) PPC_WEAK_FUNC(sub_82EBAAF8);
PPC_FUNC_IMPL(__imp__sub_82EBAAF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EBAB00;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82883c50
	ctx.lr = 0x82EBAB0C;
	sub_82883C50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebab1c
	if (!cr0.eq) goto loc_82EBAB1C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebacdc
	goto loc_82EBACDC;
loc_82EBAB1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecf290
	ctx.lr = 0x82EBAB24;
	sub_82ECF290(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee07c8
	ctx.lr = 0x82EBAB2C;
	sub_82EE07C8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,84
	ctx.r4.s64 = ctx.r31.s64 + 84;
	// bne cr6,0x82ebab40
	if (!cr6.eq) goto loc_82EBAB40;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82EBAB40:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x82EBAB4C;
	sub_82879128(ctx, base);
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x821b0058
	ctx.lr = 0x82EBAB54;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebab88
	if (cr0.eq) goto loc_82EBAB88;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r11,24
	ctx.r11.s64 = 24;
	// addi r9,r10,9004
	ctx.r9.s64 = ctx.r10.s64 + 9004;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EBAB7C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ebab7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBAB7C;
	// b 0x82ebab8c
	goto loc_82EBAB8C;
loc_82EBAB88:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82EBAB8C:
	// stw r3,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed1858
	ctx.lr = 0x82EBAB98;
	sub_82ED1858(ctx, base);
	// stw r3,2712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2712, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecb7e8
	ctx.lr = 0x82EBABA4;
	sub_82ECB7E8(ctx, base);
	// stw r3,2716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2716, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edf5e8
	ctx.lr = 0x82EBABB0;
	sub_82EDF5E8(ctx, base);
	// stw r3,2720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2720, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eded10
	ctx.lr = 0x82EBABBC;
	sub_82EDED10(ctx, base);
	// stw r3,2768(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2768, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed35a8
	ctx.lr = 0x82EBABC8;
	sub_82ED35A8(ctx, base);
	// stw r3,2764(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2764, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eddbb0
	ctx.lr = 0x82EBABD4;
	sub_82EDDBB0(ctx, base);
	// stw r3,2772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2772, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edbf40
	ctx.lr = 0x82EBABE0;
	sub_82EDBF40(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed0210
	ctx.lr = 0x82EBABE8;
	sub_82ED0210(ctx, base);
	// stw r3,2776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2776, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edb6d0
	ctx.lr = 0x82EBABF4;
	sub_82EDB6D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82edacd8
	ctx.lr = 0x82EBABFC;
	sub_82EDACD8(ctx, base);
	// bl 0x8296ed98
	ctx.lr = 0x82EBAC00;
	sub_8296ED98(ctx, base);
	// lwz r11,2780(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2780);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ebac44
	if (!cr6.eq) goto loc_82EBAC44;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0058
	ctx.lr = 0x82EBAC18;
	sub_821B0058(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82ebac3c
	if (cr0.eq) goto loc_82EBAC3C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8296f158
	ctx.lr = 0x82EBAC28;
	sub_8296F158(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r10,r10,8836
	ctx.r10.s64 = ctx.r10.s64 + 8836;
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// b 0x82ebac40
	goto loc_82EBAC40;
loc_82EBAC3C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82EBAC40:
	// stw r11,2780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2780, ctx.r11.u32);
loc_82EBAC44:
	// lwz r4,2780(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2780);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ebac64
	if (cr6.eq) goto loc_82EBAC64;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBAC64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBAC64:
	// li r10,21
	ctx.r10.s64 = 21;
	// stb r30,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r30.u8);
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,2648(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2648, ctx.r30.u8);
	// addi r9,r31,2627
	ctx.r9.s64 = ctx.r31.s64 + 2627;
	// stb r30,2649(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2649, ctx.r30.u8);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r30,2784(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2784, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EBAC8C:
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ebac8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBAC8C;
	// addi r10,r31,2650
	ctx.r10.s64 = ctx.r31.s64 + 2650;
	// li r8,2
	ctx.r8.s64 = 2;
loc_82EBACA0:
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82EBACAC:
	// stbx r30,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ebacac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBACAC;
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 + 11;
	// bne 0x82ebaca0
	if (!cr0.eq) goto loc_82EBACA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// stb r30,2694(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2694, ctx.r30.u8);
	// stb r30,2700(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2700, ctx.r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,2696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2696, ctx.r11.u32);
	// stb r30,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r30.u8);
loc_82EBACDC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBACE4"))) PPC_WEAK_FUNC(sub_82EBACE4);
PPC_FUNC_IMPL(__imp__sub_82EBACE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBACE8"))) PPC_WEAK_FUNC(sub_82EBACE8);
PPC_FUNC_IMPL(__imp__sub_82EBACE8) {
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
	// bl 0x8296f1a0
	ctx.lr = 0x82EBAD08;
	sub_8296F1A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebad18
	if (cr0.eq) goto loc_82EBAD18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBAD18;
	sub_821B0060(ctx, base);
loc_82EBAD18:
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

__attribute__((alias("__imp__sub_82EBAD34"))) PPC_WEAK_FUNC(sub_82EBAD34);
PPC_FUNC_IMPL(__imp__sub_82EBAD34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBAD38"))) PPC_WEAK_FUNC(sub_82EBAD38);
PPC_FUNC_IMPL(__imp__sub_82EBAD38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,11
	ctx.r9.u64 = ctx.r9.u64 | 11;
	// lfs f0,17388(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17388);
	ctx.f0.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x822715b8
	ctx.lr = 0x82EBADA0;
	sub_822715B8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBADB0"))) PPC_WEAK_FUNC(sub_82EBADB0);
PPC_FUNC_IMPL(__imp__sub_82EBADB0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8286b718
	ctx.lr = 0x82EBADC8;
	sub_8286B718(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// fmr f12,f0
	ctx.f12.f64 = ctx.f0.f64;
	// lbz r11,2624(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebae44
	if (!cr0.eq) goto loc_82EBAE44;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r10,2648(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// lwz r9,2708(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ebae04
	if (cr6.lt) goto loc_82EBAE04;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBAE04:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebae44
	if (cr6.eq) goto loc_82EBAE44;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x82ebae28
	if (cr6.lt) goto loc_82EBAE28;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBAE28:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82ebae70
	goto loc_82EBAE70;
loc_82EBAE44:
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebae70
	if (cr6.eq) goto loc_82EBAE70;
	// lwz r10,124(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// addi r3,r11,124
	ctx.r3.s64 = ctx.r11.s64 + 124;
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBAE64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
loc_82EBAE70:
	// li r10,14
	ctx.r10.s64 = 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EBAE84:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82ebae84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBAE84;
	// lis r11,-32020
	ctx.r11.s64 = -2098462720;
	// stfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-21192
	ctx.r11.s64 = ctx.r11.s64 + -21192;
	// stfs f12,92(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82EBAEB4;
	sub_82879A10(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBAEC8"))) PPC_WEAK_FUNC(sub_82EBAEC8);
PPC_FUNC_IMPL(__imp__sub_82EBAEC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebaee4
	if (!cr6.eq) goto loc_82EBAEE4;
	// blr 
	return;
loc_82EBAEE4:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x8287f470
	sub_8287F470(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBAEEC"))) PPC_WEAK_FUNC(sub_82EBAEEC);
PPC_FUNC_IMPL(__imp__sub_82EBAEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBAEF0"))) PPC_WEAK_FUNC(sub_82EBAEF0);
PPC_FUNC_IMPL(__imp__sub_82EBAEF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebaf0c
	if (!cr6.eq) goto loc_82EBAF0C;
	// blr 
	return;
loc_82EBAF0C:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// b 0x8287f418
	sub_8287F418(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBAF14"))) PPC_WEAK_FUNC(sub_82EBAF14);
PPC_FUNC_IMPL(__imp__sub_82EBAF14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBAF18"))) PPC_WEAK_FUNC(sub_82EBAF18);
PPC_FUNC_IMPL(__imp__sub_82EBAF18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r10,420(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 420);
	// subfc r11,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// addi r11,r11,22
	ctx.r11.s64 = ctx.r11.s64 + 22;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x8279d7b8
	sub_8279D7B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBAF3C"))) PPC_WEAK_FUNC(sub_82EBAF3C);
PPC_FUNC_IMPL(__imp__sub_82EBAF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBAF40"))) PPC_WEAK_FUNC(sub_82EBAF40);
PPC_FUNC_IMPL(__imp__sub_82EBAF40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EBAF48;
	__savegprlr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ebaf74
	if (cr6.eq) goto loc_82EBAF74;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ebaf78
	if (!cr6.eq) goto loc_82EBAF78;
loc_82EBAF74:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EBAF78:
	// lwz r11,420(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 420);
	// lwz r3,88(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// bl 0x8279d7b8
	ctx.lr = 0x82EBAF84;
	sub_8279D7B8(ctx, base);
	// addi r11,r30,99
	ctx.r11.s64 = ctx.r30.s64 + 99;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r28,r11,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r31,1
	ctx.r31.s64 = 1;
	// stb r10,128(r3)
	PPC_STORE_U8(ctx.r3.u32 + 128, ctx.r10.u8);
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
loc_82EBAFA0:
	// lwzx r3,r28,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r27.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ebafb4
	if (cr6.eq) goto loc_82EBAFB4;
	// addi r4,r31,-1
	ctx.r4.s64 = ctx.r31.s64 + -1;
	// bl 0x8287f418
	ctx.lr = 0x82EBAFB4;
	sub_8287F418(ctx, base);
loc_82EBAFB4:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stb r11,128(r3)
	PPC_STORE_U8(ctx.r3.u32 + 128, ctx.r11.u8);
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(ctx.r31.s32, 12, xer);
	// blt cr6,0x82ebafa0
	if (cr6.lt) goto loc_82EBAFA0;
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r9,r31,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r8,r11,99
	ctx.r8.s64 = ctx.r11.s64 + 99;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r28,r8,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r11,-4
	ctx.r29.s64 = ctx.r11.s64 + -4;
loc_82EBAFF0:
	// lwzx r3,r28,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r27.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ebb004
	if (cr6.eq) goto loc_82EBB004;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EBB004;
	sub_8287F418(ctx, base);
loc_82EBB004:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// stwu r3,4(r29)
	ea = 4 + ctx.r29.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r29.u32 = ea;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stb r11,128(r3)
	PPC_STORE_U8(ctx.r3.u32 + 128, ctx.r11.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82ebaff0
	if (cr6.lt) goto loc_82EBAFF0;
	// lwz r10,2708(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 2708);
	// li r11,23
	ctx.r11.s64 = 23;
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82EBB038:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ebb038
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBB038;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB04C"))) PPC_WEAK_FUNC(sub_82EBB04C);
PPC_FUNC_IMPL(__imp__sub_82EBB04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB050"))) PPC_WEAK_FUNC(sub_82EBB050);
PPC_FUNC_IMPL(__imp__sub_82EBB050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EBB058;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r28,2626(r3)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2626);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EBB068:
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// li r10,3
	ctx.r10.s64 = 3;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// stb r10,2673(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2673, ctx.r10.u8);
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// blt cr6,0x82ebb068
	if (cr6.lt) goto loc_82EBB068;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EBB08C:
	// add r29,r30,r31
	ctx.r29.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r11,2627(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2627);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// stb r11,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r11.u8);
	// beq cr6,0x82ebb0d4
	if (cr6.eq) goto loc_82EBB0D4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82eb91c0
	ctx.lr = 0x82EBB0AC;
	sub_82EB91C0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebb0c0
	if (cr6.eq) goto loc_82EBB0C0;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,2673(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2673, ctx.r11.u8);
loc_82EBB0C0:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// blt cr6,0x82ebb08c
	if (cr6.lt) goto loc_82EBB08C;
loc_82EBB0D4:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// stb r28,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r28.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,2627(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2627);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// bne cr6,0x82ebb0f8
	if (!cr6.eq) goto loc_82EBB0F8;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82ebb0fc
	goto loc_82EBB0FC;
loc_82EBB0F8:
	// lbz r11,2673(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2673);
loc_82EBB0FC:
	// stb r11,2672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2672, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB108"))) PPC_WEAK_FUNC(sub_82EBB108);
PPC_FUNC_IMPL(__imp__sub_82EBB108) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EBB110;
	__savegprlr_26(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r30,255
	ctx.r30.s64 = 255;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ebb1cc
	if (cr6.eq) goto loc_82EBB1CC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ebb2d4
	if (!cr6.eq) goto loc_82EBB2D4;
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// bl 0x825259e8
	ctx.lr = 0x82EBB140;
	sub_825259E8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebb2d4
	if (cr6.eq) goto loc_82EBB2D4;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82525a10
	ctx.lr = 0x82EBB15C;
	sub_82525A10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82525a08
	ctx.lr = 0x82EBB168;
	sub_82525A08(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// ori r10,r10,20
	ctx.r10.u64 = ctx.r10.u64 | 20;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r11,26200
	ctx.r3.s64 = ctx.r11.s64 + 26200;
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stb r31,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r31.u8);
	// li r5,36
	ctx.r5.s64 = 36;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// bl 0x8287b660
	ctx.lr = 0x82EBB1C0;
	sub_8287B660(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// b 0x82ebb2d0
	goto loc_82EBB2D0;
loc_82EBB1CC:
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r3,220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// bl 0x82526bb0
	ctx.lr = 0x82EBB1DC;
	sub_82526BB0(ctx, base);
	// lwz r9,-20784(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,757(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebb264
	if (!cr0.eq) goto loc_82EBB264;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r8,-24568(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
loc_82EBB1F8:
	// cmpwi cr6,r30,255
	cr6.compare<int32_t>(ctx.r30.s32, 255, xer);
	// bne cr6,0x82ebb264
	if (!cr6.eq) goto loc_82EBB264;
	// lwz r11,2704(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2704);
	// slw r10,r29,r26
	ctx.r10.u64 = ctx.r26.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r26.u8 & 0x3F));
	// and. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb258
	if (cr0.eq) goto loc_82EBB258;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// lwz r10,208(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 208);
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r7,59(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 59);
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r30,220(r10)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + 220);
	// cmpw cr6,r7,r30
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r30.s32, xer);
	// beq cr6,0x82ebb258
	if (cr6.eq) goto loc_82EBB258;
	// lwz r10,208(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 208);
	// lbz r7,60(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 60);
	// cmpw cr6,r7,r30
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r30.s32, xer);
	// beq cr6,0x82ebb258
	if (cr6.eq) goto loc_82EBB258;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r11,193(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 193);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82ebb258
	if (!cr6.eq) goto loc_82EBB258;
	// li r30,255
	ctx.r30.s64 = 255;
loc_82EBB258:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,8
	cr6.compare<int32_t>(ctx.r26.s32, 8, xer);
	// blt cr6,0x82ebb1f8
	if (cr6.lt) goto loc_82EBB1F8;
loc_82EBB264:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// ori r9,r9,20
	ctx.r9.u64 = ctx.r9.u64 | 20;
	// stb r29,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r29.u8);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// stb r31,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r31.u8);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stb r31,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r31.u8);
	// stb r31,161(r1)
	PPC_STORE_U8(ctx.r1.u32 + 161, ctx.r31.u8);
	// bl 0x8287b660
	ctx.lr = 0x82EBB2B4;
	sub_8287B660(ctx, base);
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBB2CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
loc_82EBB2D0:
	// stb r29,2552(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2552, ctx.r29.u8);
loc_82EBB2D4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB2DC"))) PPC_WEAK_FUNC(sub_82EBB2DC);
PPC_FUNC_IMPL(__imp__sub_82EBB2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB2E0"))) PPC_WEAK_FUNC(sub_82EBB2E0);
PPC_FUNC_IMPL(__imp__sub_82EBB2E0) {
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
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r8,r4,24
	ctx.r8.u64 = ctx.r4.u32 & 0xFF;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// ori r9,r9,67
	ctx.r9.u64 = ctx.r9.u64 | 67;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x82EBB32C;
	sub_8287B660(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBB33C"))) PPC_WEAK_FUNC(sub_82EBB33C);
PPC_FUNC_IMPL(__imp__sub_82EBB33C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB340"))) PPC_WEAK_FUNC(sub_82EBB340);
PPC_FUNC_IMPL(__imp__sub_82EBB340) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EBB348;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,556(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebb388
	if (!cr6.eq) goto loc_82EBB388;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x82ebb394
	goto loc_82EBB394;
loc_82EBB388:
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// bl 0x8287f470
	ctx.lr = 0x82EBB390;
	sub_8287F470(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82EBB394:
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82ebb3b8
	if (cr6.lt) goto loc_82EBB3B8;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// ble cr6,0x82ebb3b0
	if (!cr6.gt) goto loc_82EBB3B0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82ebb3b8
	if (!cr6.eq) goto loc_82EBB3B8;
loc_82EBB3B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebb4b8
	goto loc_82EBB4B8;
loc_82EBB3B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749068
	ctx.lr = 0x82EBB3C0;
	sub_82749068(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// beq 0x82ebb3dc
	if (cr0.eq) goto loc_82EBB3DC;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebb3b0
	if (cr6.eq) goto loc_82EBB3B0;
loc_82EBB3DC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ed7ef8
	ctx.lr = 0x82EBB3E4;
	sub_82ED7EF8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82553250
	ctx.lr = 0x82EBB3F0;
	sub_82553250(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb408
	if (cr0.eq) goto loc_82EBB408;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a2f20
	ctx.lr = 0x82EBB400;
	sub_825A2F20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb4b4
	if (cr0.eq) goto loc_82EBB4B4;
loc_82EBB408:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// ble cr6,0x82ebb4b4
	if (!cr6.gt) goto loc_82EBB4B4;
	// lbz r11,263(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebb4b4
	if (!cr0.eq) goto loc_82EBB4B4;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82ebb47c
	if (!cr6.eq) goto loc_82EBB47C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lfs f13,11184(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9900(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9900);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f12,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ebb4b4
	if (cr6.lt) goto loc_82EBB4B4;
	// lfs f11,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,-10340(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ebb4b4
	if (cr6.lt) goto loc_82EBB4B4;
loc_82EBB47C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8257eba8
	ctx.lr = 0x82EBB484;
	sub_8257EBA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebb4b4
	if (!cr0.eq) goto loc_82EBB4B4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8257dde8
	ctx.lr = 0x82EBB494;
	sub_8257DDE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebb4b4
	if (!cr0.eq) goto loc_82EBB4B4;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,15
	ctx.r5.s64 = 15;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EBB4B0;
	sub_82ED47F0(ctx, base);
	// li r27,1
	ctx.r27.s64 = 1;
loc_82EBB4B4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82EBB4B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB4C0"))) PPC_WEAK_FUNC(sub_82EBB4C0);
PPC_FUNC_IMPL(__imp__sub_82EBB4C0) {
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
	ctx.lr = 0x82EBB4C8;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,0
	ctx.r25.s64 = 0;
	// stb r25,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r25.u8);
	// stb r25,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r25.u8);
	// bl 0x827903b0
	ctx.lr = 0x82EBB4DC;
	sub_827903B0(ctx, base);
	// clrlwi r27,r3,24
	ctx.r27.u64 = ctx.r3.u32 & 0xFF;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
loc_82EBB4E8:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// li r5,1
	ctx.r5.s64 = 1;
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749a60
	ctx.lr = 0x82EBB4FC;
	sub_82749A60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb510
	if (cr0.eq) goto loc_82EBB510;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
loc_82EBB510:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82ebb4e8
	if (cr6.lt) goto loc_82EBB4E8;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebb534
	if (!cr6.eq) goto loc_82EBB534;
	// li r28,2
	ctx.r28.s64 = 2;
	// b 0x82ebb53c
	goto loc_82EBB53C;
loc_82EBB534:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82EBB53C:
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
loc_82EBB550:
	// lbz r11,2208(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2208);
	// clrlwi r4,r31,24
	ctx.r4.u64 = ctx.r31.u32 & 0xFF;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x827904a8
	ctx.lr = 0x82EBB564;
	sub_827904A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// stwu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r30.u32 = ea;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82ebb550
	if (cr6.lt) goto loc_82EBB550;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82ebb5fc
	if (cr6.lt) goto loc_82EBB5FC;
	// lwz r11,88(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82ebb5bc
	if (!cr6.eq) goto loc_82EBB5BC;
	// li r10,2
	ctx.r10.s64 = 2;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 & ctx.r27.u64;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x82ebb60c
	goto loc_82EBB60C;
loc_82EBB5BC:
	// clrlwi r9,r27,24
	ctx.r9.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x82ebb5d0
	if (cr6.eq) goto loc_82EBB5D0;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ebb5f4
	if (cr6.lt) goto loc_82EBB5F4;
loc_82EBB5D0:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82ebb5e8
	if (cr6.eq) goto loc_82EBB5E8;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82ebb5e8
	if (cr6.gt) goto loc_82EBB5E8;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82ebb5f4
	if (!cr6.eq) goto loc_82EBB5F4;
loc_82EBB5E8:
	// li r31,1
	ctx.r31.s64 = 1;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x82ebb60c
	goto loc_82EBB60C;
loc_82EBB5F4:
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// b 0x82ebb60c
	goto loc_82EBB60C;
loc_82EBB5FC:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82EBB60C:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ebb658
	if (cr6.eq) goto loc_82EBB658;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ebb650
	if (cr6.eq) goto loc_82EBB650;
	// ble cr6,0x82ebb724
	if (!cr6.gt) goto loc_82EBB724;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x82ebb648
	if (!cr6.gt) goto loc_82EBB648;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82ebb640
	if (cr6.eq) goto loc_82EBB640;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bne cr6,0x82ebb724
	if (!cr6.eq) goto loc_82EBB724;
	// li r28,28
	ctx.r28.s64 = 28;
	// b 0x82ebb65c
	goto loc_82EBB65C;
loc_82EBB640:
	// li r28,29
	ctx.r28.s64 = 29;
	// b 0x82ebb65c
	goto loc_82EBB65C;
loc_82EBB648:
	// li r28,26
	ctx.r28.s64 = 26;
	// b 0x82ebb65c
	goto loc_82EBB65C;
loc_82EBB650:
	// li r28,25
	ctx.r28.s64 = 25;
	// b 0x82ebb65c
	goto loc_82EBB65C;
loc_82EBB658:
	// li r28,1
	ctx.r28.s64 = 1;
loc_82EBB65C:
	// li r3,5100
	ctx.r3.s64 = 5100;
	// bl 0x821b0058
	ctx.lr = 0x82EBB664;
	sub_821B0058(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,5100
	ctx.r3.s64 = 5100;
	// bl 0x821b0058
	ctx.lr = 0x82EBB670;
	sub_821B0058(ctx, base);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82872468
	ctx.lr = 0x82EBB688;
	sub_82872468(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// bl 0x82872468
	ctx.lr = 0x82EBB698;
	sub_82872468(ctx, base);
	// li r3,10224
	ctx.r3.s64 = 10224;
	// bl 0x821b0058
	ctx.lr = 0x82EBB6A0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebb6bc
	if (cr0.eq) goto loc_82EBB6BC;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82eb8d88
	ctx.lr = 0x82EBB6B4;
	sub_82EB8D88(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ebb6c0
	goto loc_82EBB6C0;
loc_82EBB6BC:
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
loc_82EBB6C0:
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// bl 0x82a12c20
	ctx.lr = 0x82EBB6D0;
	sub_82A12C20(ctx, base);
	// li r5,5100
	ctx.r5.s64 = 5100;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,5124
	ctx.r3.s64 = ctx.r31.s64 + 5124;
	// bl 0x82a12c20
	ctx.lr = 0x82EBB6E0;
	sub_82A12C20(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,10224
	ctx.r5.s64 = 10224;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x82EBB6F4;
	sub_8287B5D8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ebb714
	if (cr6.eq) goto loc_82EBB714;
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
	ctx.lr = 0x82EBB714;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBB714:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBB71C;
	sub_821B0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBB724;
	sub_821B0060(ctx, base);
loc_82EBB724:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBB72C"))) PPC_WEAK_FUNC(sub_82EBB72C);
PPC_FUNC_IMPL(__imp__sub_82EBB72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB730"))) PPC_WEAK_FUNC(sub_82EBB730);
PPC_FUNC_IMPL(__imp__sub_82EBB730) {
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
	// bl 0x82ebaa40
	ctx.lr = 0x82EBB750;
	sub_82EBAA40(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb760
	if (cr0.eq) goto loc_82EBB760;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82EBB760;
	sub_821B0060(ctx, base);
loc_82EBB760:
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

__attribute__((alias("__imp__sub_82EBB77C"))) PPC_WEAK_FUNC(sub_82EBB77C);
PPC_FUNC_IMPL(__imp__sub_82EBB77C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBB780"))) PPC_WEAK_FUNC(sub_82EBB780);
PPC_FUNC_IMPL(__imp__sub_82EBB780) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EBB788;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,21
	ctx.r10.s64 = 21;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,2626(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2626, ctx.r30.u8);
	// addi r24,r3,2627
	ctx.r24.s64 = ctx.r3.s64 + 2627;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EBB7A8:
	// stbx r10,r24,r11
	PPC_STORE_U8(ctx.r24.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ebb7a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBB7A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874cf8
	ctx.lr = 0x82EBB7BC;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r27,2
	ctx.r27.s64 = 2;
	// li r26,3
	ctx.r26.s64 = 3;
	// li r25,5
	ctx.r25.s64 = 5;
	// beq 0x82ebb950
	if (cr0.eq) goto loc_82EBB950;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB7D8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb7f4
	if (cr0.eq) goto loc_82EBB7F4;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r27,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r27.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r27,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r27.u8);
	// b 0x82ebb878
	goto loc_82EBB878;
loc_82EBB7F4:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB7FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb818
	if (cr0.eq) goto loc_82EBB818;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r26,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r26.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r26,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r26.u8);
	// b 0x82ebb878
	goto loc_82EBB878;
loc_82EBB818:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB820;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb83c
	if (cr0.eq) goto loc_82EBB83C;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r25,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r25.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r25,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r25.u8);
	// b 0x82ebb878
	goto loc_82EBB878;
loc_82EBB83C:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB844;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb854
	if (cr0.eq) goto loc_82EBB854;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82ebb868
	goto loc_82EBB868;
loc_82EBB854:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB85C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb894
	if (cr0.eq) goto loc_82EBB894;
	// li r10,17
	ctx.r10.s64 = 17;
loc_82EBB868:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
loc_82EBB878:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebb894
	if (cr6.lt) goto loc_82EBB894;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB894:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB89C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,16
	ctx.r29.s64 = 16;
	// beq 0x82ebb8d4
	if (cr0.eq) goto loc_82EBB8D4;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r29,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r29.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r29,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r29.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebb8d4
	if (cr6.lt) goto loc_82EBB8D4;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB8D4:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB8DC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb8fc
	if (cr0.eq) goto loc_82EBB8FC;
	// li r10,7
	ctx.r10.s64 = 7;
loc_82EBB8E8:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// b 0x82ebb934
	goto loc_82EBB934;
loc_82EBB8FC:
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB904;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb914
	if (cr0.eq) goto loc_82EBB914;
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x82ebb8e8
	goto loc_82EBB8E8;
loc_82EBB914:
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB91C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb950
	if (cr0.eq) goto loc_82EBB950;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r29,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r29.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r29,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r29.u8);
loc_82EBB934:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebb950
	if (cr6.lt) goto loc_82EBB950;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB950:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB958;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,15
	ctx.r28.s64 = 15;
	// bne 0x82ebb984
	if (!cr0.eq) goto loc_82EBB984;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB96C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebb984
	if (!cr0.eq) goto loc_82EBB984;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB97C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebb9ec
	if (cr0.eq) goto loc_82EBB9EC;
loc_82EBB984:
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EBB98C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r30,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r30.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r30,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r30.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq 0x82ebb9e4
	if (cr0.eq) goto loc_82EBB9E4;
	// blt cr6,0x82ebb9c0
	if (cr6.lt) goto loc_82EBB9C0;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB9C0:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r28,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r28.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r28,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r28.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
loc_82EBB9E4:
	// blt cr6,0x82ebb9ec
	if (cr6.lt) goto loc_82EBB9EC;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBB9EC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874cf8
	ctx.lr = 0x82EBB9F4;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba0c
	if (!cr0.eq) goto loc_82EBBA0C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874e28
	ctx.lr = 0x82EBBA04;
	sub_82874E28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbc80
	if (cr0.eq) goto loc_82EBBC80;
loc_82EBBA0C:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA14;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,9
	ctx.r29.s64 = 9;
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA28;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA38;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA48;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA58;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA68;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA78;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebba90
	if (!cr0.eq) goto loc_82EBBA90;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBA88;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbb2c
	if (cr0.eq) goto loc_82EBBB2C;
loc_82EBBA90:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r10,1
	ctx.r10.s64 = 1;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbac0
	if (cr6.lt) goto loc_82EBBAC0;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBAC0:
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBAC8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbb00
	if (!cr0.eq) goto loc_82EBBB00;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBAD8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbb00
	if (!cr0.eq) goto loc_82EBBB00;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBAE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbb00
	if (!cr0.eq) goto loc_82EBBB00;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBAF8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbb2c
	if (cr0.eq) goto loc_82EBBB2C;
loc_82EBBB00:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r29,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r29.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r29,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r29.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbb2c
	if (cr6.lt) goto loc_82EBBB2C;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBB2C:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBB34;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbbb0
	if (!cr0.eq) goto loc_82EBBBB0;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBB44;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbbb0
	if (!cr0.eq) goto loc_82EBBBB0;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBB54;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbb6c
	if (!cr0.eq) goto loc_82EBBB6C;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBB64;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbbe0
	if (cr0.eq) goto loc_82EBBBE0;
loc_82EBBB6C:
	// lbz r10,2626(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r11,10
	ctx.r11.s64 = 10;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stb r11,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r11.u8);
	// stb r11,2627(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2627, ctx.r11.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbb9c
	if (cr6.lt) goto loc_82EBBB9C;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBB9C:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r29,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r29.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r29,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r29.u8);
	// b 0x82ebbbc4
	goto loc_82EBBBC4;
loc_82EBBBB0:
	// lbz r10,2626(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r11,10
	ctx.r11.s64 = 10;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stb r11,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r11.u8);
	// stb r11,2627(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2627, ctx.r11.u8);
loc_82EBBBC4:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// blt cr6,0x82ebbbe0
	if (cr6.lt) goto loc_82EBBBE0;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBBE0:
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBBE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbc30
	if (cr0.eq) goto loc_82EBBC30;
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBBF8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbc30
	if (!cr0.eq) goto loc_82EBBC30;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r10,11
	ctx.r10.s64 = 11;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbc30
	if (cr6.lt) goto loc_82EBBC30;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBC30:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBC38;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbc50
	if (!cr0.eq) goto loc_82EBBC50;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBC48;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbc80
	if (cr0.eq) goto loc_82EBBC80;
loc_82EBBC50:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r10,12
	ctx.r10.s64 = 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbc80
	if (cr6.lt) goto loc_82EBBC80;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBC80:
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBC88;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,33
	ctx.r3.s64 = 33;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBC98;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCA8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCB8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,38
	ctx.r3.s64 = 38;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCC8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCD8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,34
	ctx.r3.s64 = 34;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBCF8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD08;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD18;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,42
	ctx.r3.s64 = 42;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD28;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbe08
	if (!cr0.eq) goto loc_82EBBE08;
	// li r3,46
	ctx.r3.s64 = 46;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD38;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbd58
	if (cr0.eq) goto loc_82EBBD58;
	// li r10,18
	ctx.r10.s64 = 18;
loc_82EBBD44:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// b 0x82ebbe18
	goto loc_82EBBE18;
loc_82EBBD58:
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBD60;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbdb0
	if (cr0.eq) goto loc_82EBBDB0;
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r10,13
	ctx.r10.s64 = 13;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// stb r10,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r10.u8);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbd98
	if (cr6.lt) goto loc_82EBBD98;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBD98:
	// lbz r10,2626(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// li r11,14
	ctx.r11.s64 = 14;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stb r11,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r11.u8);
	// stb r11,2627(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2627, ctx.r11.u8);
	// b 0x82ebbe18
	goto loc_82EBBE18;
loc_82EBBDB0:
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBDB8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbde0
	if (cr0.eq) goto loc_82EBBDE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874cf8
	ctx.lr = 0x82EBBDC8;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbd98
	if (!cr0.eq) goto loc_82EBBD98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874d68
	ctx.lr = 0x82EBBDD8;
	sub_82874D68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebbd98
	if (!cr0.eq) goto loc_82EBBD98;
loc_82EBBDE0:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82881ce8
	ctx.lr = 0x82EBBDE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbe34
	if (cr0.eq) goto loc_82EBBE34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82874cf8
	ctx.lr = 0x82EBBDF8;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebbe34
	if (cr0.eq) goto loc_82EBBE34;
	// li r10,4
	ctx.r10.s64 = 4;
	// b 0x82ebbd44
	goto loc_82EBBD44;
loc_82EBBE08:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// stb r28,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r28.u8);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r28,2627(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2627, ctx.r28.u8);
loc_82EBBE18:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// blt cr6,0x82ebbe34
	if (cr6.lt) goto loc_82EBBE34;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBBE34:
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// stb r30,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 0);
	// stb r10,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r10.u8);
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r4,2624(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// bl 0x82eb8fc0
	ctx.lr = 0x82EBBE58;
	sub_82EB8FC0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ebbe74
	if (cr6.eq) goto loc_82EBBE74;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82ebbe7c
	if (!cr6.eq) goto loc_82EBBE7C;
loc_82EBBE74:
	// addi r3,r31,2724
	ctx.r3.s64 = ctx.r31.s64 + 2724;
	// bl 0x82ed8900
	ctx.lr = 0x82EBBE7C;
	sub_82ED8900(ctx, base);
loc_82EBBE7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb9468
	ctx.lr = 0x82EBBE84;
	sub_82EB9468(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebb050
	ctx.lr = 0x82EBBE8C;
	sub_82EBB050(ctx, base);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// ori r31,r10,9
	ctx.r31.u64 = ctx.r10.u64 | 9;
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r30.u32);
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r31,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r31.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stb r30,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r30.u8);
	// stw r27,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r27.u32);
	// stb r30,148(r1)
	PPC_STORE_U8(ctx.r1.u32 + 148, ctx.r30.u8);
	// stw r27,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r27.u32);
	// stb r30,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r30.u8);
	// stw r27,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r27.u32);
	// stb r30,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r30.u8);
	// stw r27,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r27.u32);
	// stb r30,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r30.u8);
	// stb r30,173(r1)
	PPC_STORE_U8(ctx.r1.u32 + 173, ctx.r30.u8);
	// stb r30,174(r1)
	PPC_STORE_U8(ctx.r1.u32 + 174, ctx.r30.u8);
	// stb r30,175(r1)
	PPC_STORE_U8(ctx.r1.u32 + 175, ctx.r30.u8);
	// stw r26,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r26.u32);
	// bl 0x828c6e60
	ctx.lr = 0x82EBBEF4;
	sub_828C6E60(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,19
	ctx.r10.s64 = 19;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stb r25,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r25.u8);
	// stb r30,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r30.u8);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// bl 0x82788d10
	ctx.lr = 0x82EBBF28;
	sub_82788D10(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// bl 0x828836d0
	ctx.lr = 0x82EBBF44;
	sub_828836D0(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r11,144
	ctx.r3.s64 = ctx.r11.s64 + 144;
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x828836f8
	ctx.lr = 0x82EBBF60;
	sub_828836F8(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBBF68"))) PPC_WEAK_FUNC(sub_82EBBF68);
PPC_FUNC_IMPL(__imp__sub_82EBBF68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,21
	ctx.r10.s64 = 21;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r3,2627
	ctx.r9.s64 = ctx.r3.s64 + 2627;
	// stb r11,2626(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2626, ctx.r11.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82EBBF88:
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ebbf88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBBF88;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8286a348
	ctx.lr = 0x82EBBFA4;
	sub_8286A348(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82878090
	ctx.lr = 0x82EBBFAC;
	sub_82878090(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBBFC0"))) PPC_WEAK_FUNC(sub_82EBBFC0);
PPC_FUNC_IMPL(__imp__sub_82EBBFC0) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ebc094
	if (!cr6.eq) goto loc_82EBC094;
	// bl 0x82eba5e0
	ctx.lr = 0x82EBBFE8;
	sub_82EBA5E0(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ebc00c
	if (cr0.eq) goto loc_82EBC00C;
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82EBC000;
	sub_8279D7F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC00C;
	sub_8246B908(ctx, base);
loc_82EBC00C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82eba690
	ctx.lr = 0x82EBC014;
	sub_82EBA690(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ebc038
	if (cr0.eq) goto loc_82EBC038;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82EBC02C;
	sub_8279D7F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC038;
	sub_8246B908(ctx, base);
loc_82EBC038:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82eba690
	ctx.lr = 0x82EBC040;
	sub_82EBA690(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ebc064
	if (cr0.eq) goto loc_82EBC064;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82EBC058;
	sub_8279D7F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC064;
	sub_8246B908(ctx, base);
loc_82EBC064:
	// bl 0x82eba750
	ctx.lr = 0x82EBC068;
	sub_82EBA750(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82ebc08c
	if (cr0.eq) goto loc_82EBC08C;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82EBC080;
	sub_8279D7F0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC08C;
	sub_8246B908(ctx, base);
loc_82EBC08C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82EBC094:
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

__attribute__((alias("__imp__sub_82EBC0B0"))) PPC_WEAK_FUNC(sub_82EBC0B0);
PPC_FUNC_IMPL(__imp__sub_82EBC0B0) {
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
	// lwz r11,16060(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16060);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82eba800
	ctx.lr = 0x82EBC0D0;
	sub_82EBA800(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,17024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17024, ctx.r3.u32);
	// bne 0x82ebc0e4
	if (!cr0.eq) goto loc_82EBC0E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebc0fc
	goto loc_82EBC0FC;
loc_82EBC0E4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8273a9d8
	ctx.lr = 0x82EBC0EC;
	sub_8273A9D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,17024(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17024);
	// bl 0x8246b908
	ctx.lr = 0x82EBC0F8;
	sub_8246B908(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBC0FC:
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

__attribute__((alias("__imp__sub_82EBC110"))) PPC_WEAK_FUNC(sub_82EBC110);
PPC_FUNC_IMPL(__imp__sub_82EBC110) {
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
	// bl 0x8279fec0
	ctx.lr = 0x82EBC128;
	sub_8279FEC0(ctx, base);
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebc13c
	if (cr0.eq) goto loc_82EBC13C;
	// bl 0x82ebbfc0
	ctx.lr = 0x82EBC138;
	sub_82EBBFC0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBC13C:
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

__attribute__((alias("__imp__sub_82EBC150"))) PPC_WEAK_FUNC(sub_82EBC150);
PPC_FUNC_IMPL(__imp__sub_82EBC150) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EBC158;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,16060(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16060);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828386a0
	ctx.lr = 0x82EBC168;
	sub_828386A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,17028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17028, ctx.r3.u32);
	// bne 0x82ebc17c
	if (!cr0.eq) goto loc_82EBC17C;
loc_82EBC174:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebc224
	goto loc_82EBC224;
loc_82EBC17C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82EBC184;
	sub_8246B908(ctx, base);
	// addi r5,r31,15188
	ctx.r5.s64 = ctx.r31.s64 + 15188;
	// addi r4,r31,14964
	ctx.r4.s64 = ctx.r31.s64 + 14964;
	// lwz r3,17028(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17028);
	// bl 0x8283bb90
	ctx.lr = 0x82EBC194;
	sub_8283BB90(ctx, base);
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// li r29,0
	ctx.r29.s64 = 0;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addi r30,r31,16888
	ctx.r30.s64 = ctx.r31.s64 + 16888;
	// addi r28,r31,116
	ctx.r28.s64 = ctx.r31.s64 + 116;
	// subfe r27,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r27.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82EBC1AC:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ed6958
	ctx.lr = 0x82EBC1BC;
	sub_82ED6958(ctx, base);
	// stw r3,-124(r30)
	PPC_STORE_U32(ctx.r30.u32 + -124, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// beq 0x82ebc174
	if (cr0.eq) goto loc_82EBC174;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// bl 0x82865068
	ctx.lr = 0x82EBC1D4;
	sub_82865068(ctx, base);
	// lwz r4,-124(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -124);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ebc1e8
	if (cr6.eq) goto loc_82EBC1E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EBC1E8;
	sub_821B1B88(ctx, base);
loc_82EBC1E8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-124(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -124);
	// bl 0x8246b908
	ctx.lr = 0x82EBC1F4;
	sub_8246B908(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// bl 0x8246b908
	ctx.lr = 0x82EBC200;
	sub_8246B908(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,464
	ctx.r28.s64 = ctx.r28.s64 + 464;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x82ebc1ac
	if (cr6.lt) goto loc_82EBC1AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc0b0
	ctx.lr = 0x82EBC218;
	sub_82EBC0B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82EBC224:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC22C"))) PPC_WEAK_FUNC(sub_82EBC22C);
PPC_FUNC_IMPL(__imp__sub_82EBC22C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC230"))) PPC_WEAK_FUNC(sub_82EBC230);
PPC_FUNC_IMPL(__imp__sub_82EBC230) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r10,1539
	ctx.r10.s64 = 100859904;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EBC274;
	sub_821B14C8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 820);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBC288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82EBC29C"))) PPC_WEAK_FUNC(sub_82EBC29C);
PPC_FUNC_IMPL(__imp__sub_82EBC29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC2A0"))) PPC_WEAK_FUNC(sub_82EBC2A0);
PPC_FUNC_IMPL(__imp__sub_82EBC2A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EBC2A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2701(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2701);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebc318
	if (cr0.eq) goto loc_82EBC318;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,608(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 608);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBC2D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebc2e8
	if (!cr0.eq) goto loc_82EBC2E8;
loc_82EBC2E0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebc538
	goto loc_82EBC538;
loc_82EBC2E8:
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r9,2627(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2627);
	// stb r9,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r9.u8);
	// lbz r11,2673(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2673);
	// stb r11,2672(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2672, ctx.r11.u8);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lbz r4,2624(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// bl 0x82eb8fc0
	ctx.lr = 0x82EBC314;
	sub_82EB8FC0(ctx, base);
	// stb r29,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r29.u8);
loc_82EBC318:
	// lbz r10,2624(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// cmplwi cr6,r10,9
	cr6.compare<uint32_t>(ctx.r10.u32, 9, xer);
	// bne cr6,0x82ebc364
	if (!cr6.eq) goto loc_82EBC364;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r29,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r29.u32);
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// stb r28,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r28.u8);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r29,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r29.u8);
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82EBC360;
	sub_821B14C8(ctx, base);
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
loc_82EBC364:
	// lbz r11,2624(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bgt cr6,0x82ebc534
	if (cr6.gt) goto loc_82EBC534;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,8976
	ctx.r12.s64 = ctx.r12.s64 + 8976;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,-15464
	ctx.r12.s64 = ctx.r12.s64 + -15464;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EBC398;
	case 1:
		goto loc_82EBC3A4;
	case 2:
		goto loc_82EBC3B0;
	case 3:
		goto loc_82EBC3B0;
	case 4:
		goto loc_82EBC3B0;
	case 5:
		goto loc_82EBC3B0;
	case 6:
		goto loc_82EBC3B0;
	case 7:
		goto loc_82EBC3B0;
	case 8:
		goto loc_82EBC3B0;
	case 9:
		goto loc_82EBC3BC;
	case 10:
		goto loc_82EBC3BC;
	case 11:
		goto loc_82EBC3BC;
	case 12:
		goto loc_82EBC3BC;
	case 13:
		goto loc_82EBC3C8;
	case 14:
		goto loc_82EBC3D0;
	case 15:
		goto loc_82EBC3DC;
	case 16:
		goto loc_82EBC3E8;
	case 17:
		goto loc_82EBC3B0;
	case 18:
		goto loc_82EBC3F0;
	case 19:
		goto loc_82EBC3FC;
	case 20:
		goto loc_82EBC404;
	default:
		return;
	}
loc_82EBC398:
	// lwz r3,2712(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2712);
	// bl 0x82ed2478
	ctx.lr = 0x82EBC3A0;
	sub_82ED2478(ctx, base);
	// b 0x82ebc42c
	goto loc_82EBC42C;
loc_82EBC3A4:
	// lis r11,1540
	ctx.r11.s64 = 100925440;
loc_82EBC3A8:
	// ori r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 | 5;
	// b 0x82ebc40c
	goto loc_82EBC40C;
loc_82EBC3B0:
	// addi r3,r31,2724
	ctx.r3.s64 = ctx.r31.s64 + 2724;
	// bl 0x82ed9818
	ctx.lr = 0x82EBC3B8;
	sub_82ED9818(ctx, base);
	// b 0x82ebc42c
	goto loc_82EBC42C;
loc_82EBC3BC:
	// lis r11,1541
	ctx.r11.s64 = 100990976;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// b 0x82ebc40c
	goto loc_82EBC40C;
loc_82EBC3C8:
	// lis r11,1539
	ctx.r11.s64 = 100859904;
	// b 0x82ebc3a8
	goto loc_82EBC3A8;
loc_82EBC3D0:
	// lis r11,1539
	ctx.r11.s64 = 100859904;
loc_82EBC3D4:
	// ori r11,r11,7
	ctx.r11.u64 = ctx.r11.u64 | 7;
	// b 0x82ebc40c
	goto loc_82EBC40C;
loc_82EBC3DC:
	// lwz r3,2764(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2764);
	// bl 0x82ed3e30
	ctx.lr = 0x82EBC3E4;
	sub_82ED3E30(ctx, base);
	// b 0x82ebc42c
	goto loc_82EBC42C;
loc_82EBC3E8:
	// stb r28,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r28.u8);
	// b 0x82ebc42c
	goto loc_82EBC42C;
loc_82EBC3F0:
	// lis r11,1542
	ctx.r11.s64 = 101056512;
	// ori r11,r11,3
	ctx.r11.u64 = ctx.r11.u64 | 3;
	// b 0x82ebc40c
	goto loc_82EBC40C;
loc_82EBC3FC:
	// lis r11,1543
	ctx.r11.s64 = 101122048;
	// b 0x82ebc3d4
	goto loc_82EBC3D4;
loc_82EBC404:
	// lis r11,1543
	ctx.r11.s64 = 101122048;
	// ori r11,r11,17
	ctx.r11.u64 = ctx.r11.u64 | 17;
loc_82EBC40C:
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC428;
	sub_821B14C8(ctx, base);
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
loc_82EBC42C:
	// lbz r11,2625(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2625);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebc2e0
	if (cr0.eq) goto loc_82EBC2E0;
	// stb r29,2700(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2700, ctx.r29.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82eb91c0
	ctx.lr = 0x82EBC448;
	sub_82EB91C0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebc470
	if (cr6.eq) goto loc_82EBC470;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ebb108
	ctx.lr = 0x82EBC460;
	sub_82EBB108(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// stb r10,125(r11)
	PPC_STORE_U8(ctx.r11.u32 + 125, ctx.r10.u8);
loc_82EBC470:
	// stb r29,2625(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2625, ctx.r29.u8);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82EBC48C;
	sub_828836D0(ctx, base);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r30,21
	ctx.r30.s64 = 21;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r11.u8);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// ble cr6,0x82ebc4ac
	if (!cr6.gt) goto loc_82EBC4AC;
	// stb r30,2626(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2626, ctx.r30.u8);
loc_82EBC4AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb94e8
	ctx.lr = 0x82EBC4B4;
	sub_82EB94E8(ctx, base);
	// lbz r11,2626(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2626);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bge cr6,0x82ebc4dc
	if (!cr6.lt) goto loc_82EBC4DC;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,2627(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2627);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x82ebc4dc
	if (cr6.eq) goto loc_82EBC4DC;
	// stb r28,2701(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2701, ctx.r28.u8);
	// b 0x82ebc2e0
	goto loc_82EBC2E0;
loc_82EBC4DC:
	// lbz r11,2624(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2624);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebc514
	if (cr6.eq) goto loc_82EBC514;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// ble cr6,0x82ebc528
	if (!cr6.gt) goto loc_82EBC528;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// ble cr6,0x82ebc500
	if (!cr6.gt) goto loc_82EBC500;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x82ebc528
	if (!cr6.eq) goto loc_82EBC528;
loc_82EBC500:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r10,r10,4584
	ctx.r10.s64 = ctx.r10.s64 + 4584;
	// stb r28,42(r10)
	PPC_STORE_U8(ctx.r10.u32 + 42, ctx.r28.u8);
	// b 0x82ebc528
	goto loc_82EBC528;
loc_82EBC514:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 672);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBC528;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EBC528:
	// stb r30,2624(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2624, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebbf68
	ctx.lr = 0x82EBC534;
	sub_82EBBF68(ctx, base);
loc_82EBC534:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBC538:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC540"))) PPC_WEAK_FUNC(sub_82EBC540);
PPC_FUNC_IMPL(__imp__sub_82EBC540) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebc594
	if (!cr6.eq) goto loc_82EBC594;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC594;
	sub_821B14C8(ctx, base);
loc_82EBC594:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC5A4"))) PPC_WEAK_FUNC(sub_82EBC5A4);
PPC_FUNC_IMPL(__imp__sub_82EBC5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC5A8"))) PPC_WEAK_FUNC(sub_82EBC5A8);
PPC_FUNC_IMPL(__imp__sub_82EBC5A8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebc600
	if (!cr6.eq) goto loc_82EBC600;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC600;
	sub_821B14C8(ctx, base);
loc_82EBC600:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC610"))) PPC_WEAK_FUNC(sub_82EBC610);
PPC_FUNC_IMPL(__imp__sub_82EBC610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC668;
	sub_821B14C8(ctx, base);
	// lhz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC67C"))) PPC_WEAK_FUNC(sub_82EBC67C);
PPC_FUNC_IMPL(__imp__sub_82EBC67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC680"))) PPC_WEAK_FUNC(sub_82EBC680);
PPC_FUNC_IMPL(__imp__sub_82EBC680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC6D8;
	sub_821B14C8(ctx, base);
	// lbz r3,98(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 98);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC6EC"))) PPC_WEAK_FUNC(sub_82EBC6EC);
PPC_FUNC_IMPL(__imp__sub_82EBC6EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC6F0"))) PPC_WEAK_FUNC(sub_82EBC6F0);
PPC_FUNC_IMPL(__imp__sub_82EBC6F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,1540
	ctx.r8.s64 = 100925440;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r8,r8,8
	ctx.r8.u64 = ctx.r8.u64 | 8;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC748;
	sub_821B14C8(ctx, base);
	// lbz r3,99(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 99);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC75C"))) PPC_WEAK_FUNC(sub_82EBC75C);
PPC_FUNC_IMPL(__imp__sub_82EBC75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC760"))) PPC_WEAK_FUNC(sub_82EBC760);
PPC_FUNC_IMPL(__imp__sub_82EBC760) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,255
	ctx.r11.s64 = 255;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC7A4;
	sub_821B14C8(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC7BC"))) PPC_WEAK_FUNC(sub_82EBC7BC);
PPC_FUNC_IMPL(__imp__sub_82EBC7BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC7C0"))) PPC_WEAK_FUNC(sub_82EBC7C0);
PPC_FUNC_IMPL(__imp__sub_82EBC7C0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC804;
	sub_821B14C8(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC81C"))) PPC_WEAK_FUNC(sub_82EBC81C);
PPC_FUNC_IMPL(__imp__sub_82EBC81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC820"))) PPC_WEAK_FUNC(sub_82EBC820);
PPC_FUNC_IMPL(__imp__sub_82EBC820) {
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
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,1541
	ctx.r9.s64 = 100990976;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,6
	ctx.r9.u64 = ctx.r9.u64 | 6;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC860;
	sub_821B14C8(ctx, base);
	// lbz r3,96(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBC874"))) PPC_WEAK_FUNC(sub_82EBC874);
PPC_FUNC_IMPL(__imp__sub_82EBC874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBC878"))) PPC_WEAK_FUNC(sub_82EBC878);
PPC_FUNC_IMPL(__imp__sub_82EBC878) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EBC880;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r29,2708(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// bl 0x8273c350
	ctx.lr = 0x82EBC8A8;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebc8bc
	if (cr6.lt) goto loc_82EBC8BC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82EBC8BC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r9,33(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,1541
	ctx.r7.s64 = 100990976;
	// addi r8,r8,10428
	ctx.r8.s64 = ctx.r8.s64 + 10428;
	// ori r7,r7,11
	ctx.r7.u64 = ctx.r7.u64 | 11;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r9,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r9.u8);
	// stw r6,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r6.u32);
	// stb r10,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r10.u8);
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC908;
	sub_821B14C8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC910"))) PPC_WEAK_FUNC(sub_82EBC910);
PPC_FUNC_IMPL(__imp__sub_82EBC910) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EBC918;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r29,2708(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// bl 0x8273c350
	ctx.lr = 0x82EBC940;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebc954
	if (cr6.lt) goto loc_82EBC954;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82EBC954:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r8,1541
	ctx.r8.s64 = 100990976;
	// addi r9,r9,10428
	ctx.r9.s64 = ctx.r9.s64 + 10428;
	// ori r8,r8,12
	ctx.r8.u64 = ctx.r8.u64 | 12;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r10,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r10.u8);
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82EBC998;
	sub_821B14C8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC9A0"))) PPC_WEAK_FUNC(sub_82EBC9A0);
PPC_FUNC_IMPL(__imp__sub_82EBC9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82ebc9bc
	if (cr6.eq) goto loc_82EBC9BC;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82ebc9b8
	if (cr6.eq) goto loc_82EBC9B8;
	// b 0x8286d758
	sub_8286D758(ctx, base);
	return;
loc_82EBC9B8:
	// b 0x82ebc878
	sub_82EBC878(ctx, base);
	return;
loc_82EBC9BC:
	// b 0x82ebc910
	sub_82EBC910(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBC9C0"))) PPC_WEAK_FUNC(sub_82EBC9C0);
PPC_FUNC_IMPL(__imp__sub_82EBC9C0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82876080
	ctx.lr = 0x82EBC9E0;
	sub_82876080(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r3,-52(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -52);
	// lis r9,1536
	ctx.r9.s64 = 100663296;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,20482
	ctx.r9.u64 = ctx.r9.u64 | 20482;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// beq cr6,0x82ebca20
	if (cr6.eq) goto loc_82EBCA20;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82EBCA20;
	sub_821B14C8(ctx, base);
loc_82EBCA20:
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// stb r11,191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 191, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EBCA40"))) PPC_WEAK_FUNC(sub_82EBCA40);
PPC_FUNC_IMPL(__imp__sub_82EBCA40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EBCA48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebca68
	if (!cr6.eq) goto loc_82EBCA68;
loc_82EBCA60:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebcb24
	goto loc_82EBCB24;
loc_82EBCA68:
	// li r3,17204
	ctx.r3.s64 = 17204;
	// bl 0x821b0058
	ctx.lr = 0x82EBCA70;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebca8c
	if (cr0.eq) goto loc_82EBCA8C;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287b748
	ctx.lr = 0x82EBCA84;
	sub_8287B748(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ebca90
	goto loc_82EBCA90;
loc_82EBCA8C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBCA90:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ebca60
	if (cr6.eq) goto loc_82EBCA60;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc150
	ctx.lr = 0x82EBCAA0;
	sub_82EBC150(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebcac4
	if (!cr0.eq) goto loc_82EBCAC4;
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
	ctx.lr = 0x82EBCAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ebca60
	goto loc_82EBCA60;
loc_82EBCAC4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82EBCAD0;
	sub_821B1B88(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// stb r11,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r11.u8);
	// stb r11,50(r31)
	PPC_STORE_U8(ctx.r31.u32 + 50, ctx.r11.u8);
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// bne cr6,0x82ebcb08
	if (!cr6.eq) goto loc_82EBCB08;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,18420
	ctx.r5.s64 = ctx.r11.s64 + 18420;
	// b 0x82ebcb10
	goto loc_82EBCB10;
loc_82EBCB08:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r5,r11,18428
	ctx.r5.s64 = ctx.r11.s64 + 18428;
loc_82EBCB10:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r4,r11,-31304
	ctx.r4.s64 = ctx.r11.s64 + -31304;
	// bl 0x8296f240
	ctx.lr = 0x82EBCB20;
	sub_8296F240(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82EBCB24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBCB2C"))) PPC_WEAK_FUNC(sub_82EBCB2C);
PPC_FUNC_IMPL(__imp__sub_82EBCB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCB30"))) PPC_WEAK_FUNC(sub_82EBCB30);
PPC_FUNC_IMPL(__imp__sub_82EBCB30) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBCB5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebca40
	ctx.lr = 0x82EBCB6C;
	sub_82EBCA40(ctx, base);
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

__attribute__((alias("__imp__sub_82EBCB84"))) PPC_WEAK_FUNC(sub_82EBCB84);
PPC_FUNC_IMPL(__imp__sub_82EBCB84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCB88"))) PPC_WEAK_FUNC(sub_82EBCB88);
PPC_FUNC_IMPL(__imp__sub_82EBCB88) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ebcbe8
	if (cr6.lt) goto loc_82EBCBE8;
	// beq cr6,0x82ebcbc8
	if (cr6.eq) goto loc_82EBCBC8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ebcbd8
	if (cr6.lt) goto loc_82EBCBD8;
	// b 0x82ebcbf0
	goto loc_82EBCBF0;
loc_82EBCBC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eb8f68
	ctx.lr = 0x82EBCBD0;
	sub_82EB8F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebcbf0
	if (cr0.eq) goto loc_82EBCBF0;
loc_82EBCBD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc2a0
	ctx.lr = 0x82EBCBE0;
	sub_82EBC2A0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82ebcbf0
	goto loc_82EBCBF0;
loc_82EBCBE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebb780
	ctx.lr = 0x82EBCBF0;
	sub_82EBB780(ctx, base);
loc_82EBCBF0:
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

__attribute__((alias("__imp__sub_82EBCC0C"))) PPC_WEAK_FUNC(sub_82EBCC0C);
PPC_FUNC_IMPL(__imp__sub_82EBCC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCC10"))) PPC_WEAK_FUNC(sub_82EBCC10);
PPC_FUNC_IMPL(__imp__sub_82EBCC10) {
	PPC_FUNC_PROLOGUE();
	// b 0x82ee1670
	sub_82EE1670(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBCC14"))) PPC_WEAK_FUNC(sub_82EBCC14);
PPC_FUNC_IMPL(__imp__sub_82EBCC14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCC18"))) PPC_WEAK_FUNC(sub_82EBCC18);
PPC_FUNC_IMPL(__imp__sub_82EBCC18) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82EBCC30;
	sub_82EE2F80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ecd808
	ctx.lr = 0x82EBCC3C;
	sub_82ECD808(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCC54;
	sub_82ECD728(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,7
	ctx.r4.s64 = 7;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebcca8
	if (cr0.eq) goto loc_82EBCCA8;
	// li r4,5
	ctx.r4.s64 = 5;
loc_82EBCCA8:
	// bl 0x82ecd728
	ctx.lr = 0x82EBCCAC;
	sub_82ECD728(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82EBCCC8"))) PPC_WEAK_FUNC(sub_82EBCCC8);
PPC_FUNC_IMPL(__imp__sub_82EBCCC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EBCCD0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// lbz r11,777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebcd04
	if (cr6.lt) goto loc_82EBCD04;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBCD04:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f2,152(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EBCD20;
	sub_82548210(ctx, base);
	// lis r11,64
	ctx.r11.s64 = 4194304;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ebcdc0
	if (cr6.gt) goto loc_82EBCDC0;
	// lbz r11,173(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// lbz r10,173(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebcdc0
	if (!cr6.eq) goto loc_82EBCDC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82EBCD44;
	sub_82EE2F80(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EBCD50;
	sub_82ECD808(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCD68;
	sub_82ECD728(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebcebc
	if (!cr0.eq) goto loc_82EBCEBC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCDBC;
	sub_82ECD728(ctx, base);
	// b 0x82ebcebc
	goto loc_82EBCEBC;
loc_82EBCDC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee2f80
	ctx.lr = 0x82EBCDC8;
	sub_82EE2F80(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r28,1
	ctx.r28.s64 = 65536;
	// ori r29,r11,32768
	ctx.r29.u64 = ctx.r11.u64 | 32768;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ebcdf8
	if (!cr6.gt) goto loc_82EBCDF8;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EBCDF8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(ctx.r11.u32, 512, xer);
	// bge cr6,0x82ebce68
	if (!cr6.lt) goto loc_82EBCE68;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,4864
	cr6.compare<int32_t>(ctx.r11.s32, 4864, xer);
	// ble cr6,0x82ebce68
	if (!cr6.gt) goto loc_82EBCE68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBCE20;
	sub_825480F8(ctx, base);
	// clrlwi r10,r30,16
	ctx.r10.u64 = ctx.r30.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ebce44
	if (!cr6.gt) goto loc_82EBCE44;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EBCE44:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,18204
	cr6.compare<uint32_t>(ctx.r11.u32, 18204, xer);
	// ble cr6,0x82ebce68
	if (!cr6.gt) goto loc_82EBCE68;
	// li r4,2258
	ctx.r4.s64 = 2258;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EBCE5C;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ebce68
	if (!cr0.eq) goto loc_82EBCE68;
	// li r26,2258
	ctx.r26.s64 = 2258;
loc_82EBCE68:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EBCE74;
	sub_82ECD808(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r11,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCE8C;
	sub_82ECD728(ctx, base);
	// extsh. r11,r26
	ctx.r11.s64 = ctx.r26.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebcebc
	if (cr0.eq) goto loc_82EBCEBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBCEA4;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EBCEB8;
	sub_82ECD728(ctx, base);
	// sth r26,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r26.u16);
loc_82EBCEBC:
	// li r11,4
	ctx.r11.s64 = 4;
	// lfs f13,144(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,152(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1776(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1776, temp.u32);
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// stfs f13,1772(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1772, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBCEDC"))) PPC_WEAK_FUNC(sub_82EBCEDC);
PPC_FUNC_IMPL(__imp__sub_82EBCEDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBCEE0"))) PPC_WEAK_FUNC(sub_82EBCEE0);
PPC_FUNC_IMPL(__imp__sub_82EBCEE0) {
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
	ctx.lr = 0x82EBCEE8;
	__savegprlr_15(ctx, base);
	// stfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -152, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lis r17,-31944
	ctx.r17.s64 = -2093481984;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r9,-20784(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lwz r11,-24568(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + -24568);
	// lwz r8,420(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// lwz r10,2708(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lbz r11,778(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 778);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebcf20
	if (cr6.lt) goto loc_82EBCF20;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBCF20:
	// lwz r8,424(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lhz r11,584(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 584);
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ebcf54
	if (cr6.eq) goto loc_82EBCF54;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebcf54
	if (cr6.eq) goto loc_82EBCF54;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ebcf54
	if (cr6.eq) goto loc_82EBCF54;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82ebd49c
	if (!cr6.eq) goto loc_82EBD49C;
loc_82EBCF54:
	// lbz r11,177(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// lbz r10,128(r19)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r19.u32 + 128);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebd49c
	if (!cr6.eq) goto loc_82EBD49C;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lfs f31,17968(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// li r20,1
	ctx.r20.s64 = 1;
	// li r18,22
	ctx.r18.s64 = 22;
	// ori r28,r7,32768
	ctx.r28.u64 = ctx.r7.u64 | 32768;
	// lis r24,1
	ctx.r24.s64 = 65536;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// ori r23,r6,49152
	ctx.r23.u64 = ctx.r6.u64 | 49152;
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// addi r25,r11,25788
	ctx.r25.s64 = ctx.r11.s64 + 25788;
	// addi r22,r10,26320
	ctx.r22.s64 = ctx.r10.s64 + 26320;
loc_82EBCFA0:
	// lwz r10,-24568(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + -24568);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// cmplwi cr6,r20,23
	cr6.compare<uint32_t>(ctx.r20.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ebcfb8
	if (cr6.lt) goto loc_82EBCFB8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBCFB8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,131(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebd490
	if (cr0.eq) goto loc_82EBD490;
	// lwz r11,944(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ebcfec
	if (cr6.eq) goto loc_82EBCFEC;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82ebcff0
	if (!cr0.eq) goto loc_82EBCFF0;
loc_82EBCFEC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EBCFF0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebd490
	if (cr0.eq) goto loc_82EBD490;
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addi r8,r22,130
	ctx.r8.s64 = ctx.r22.s64 + 130;
	// rlwinm r11,r10,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r7,r11,-1
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// lbzx r8,r7,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r8.u32);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82ebd490
	if (cr0.eq) goto loc_82EBD490;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r8,r8,99
	ctx.r8.s64 = ctx.r8.s64 + 99;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lbz r8,172(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 172);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82ebd490
	if (cr0.eq) goto loc_82EBD490;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 124);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebd490
	if (!cr0.eq) goto loc_82EBD490;
	// lwz r11,-20820(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20820);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,424(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lfs f2,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lhz r31,540(r10)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 540);
	// bl 0x825480f8
	ctx.lr = 0x82EBD090;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd0b0
	if (!cr6.gt) goto loc_82EBD0B0;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD0B0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,30720
	cr6.compare<uint32_t>(ctx.r11.u32, 30720, xer);
	// bge cr6,0x82ebd48c
	if (!cr6.lt) goto loc_82EBD48C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r31,168(r30)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lfs f2,152(r19)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBD0D0;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd0f0
	if (!cr6.gt) goto loc_82EBD0F0;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD0F0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// bge cr6,0x82ebd48c
	if (!cr6.lt) goto loc_82EBD48C;
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// cmpwi cr6,r11,4864
	cr6.compare<int32_t>(ctx.r11.s32, 4864, xer);
	// blt cr6,0x82ebd13c
	if (cr6.lt) goto loc_82EBD13C;
	// lhz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// lhz r11,170(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd12c
	if (!cr6.gt) goto loc_82EBD12C;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD12C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// blt cr6,0x82ebd140
	if (cr6.lt) goto loc_82EBD140;
loc_82EBD13C:
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EBD140:
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lha r16,174(r30)
	ctx.r16.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 174));
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82885950
	ctx.lr = 0x82EBD150;
	sub_82885950(ctx, base);
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mullw. r11,r3,r11
	ctx.r11.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x82ebd194
	if (!cr0.lt) goto loc_82EBD194;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebd48c
	if (!cr0.eq) goto loc_82EBD48C;
	// lhz r10,170(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// lhz r11,486(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 486);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd188
	if (!cr6.gt) goto loc_82EBD188;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD188:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bgt cr6,0x82ebd48c
	if (cr6.gt) goto loc_82EBD48C;
loc_82EBD194:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82552f40
	ctx.lr = 0x82EBD19C;
	sub_82552F40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebd48c
	if (!cr0.eq) goto loc_82EBD48C;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// addi r10,r22,168
	ctx.r10.s64 = ctx.r22.s64 + 168;
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lfsx f13,r11,r10
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,2048
	cr6.compare<int32_t>(ctx.r11.s32, 2048, xer);
	// bgt cr6,0x82ebd48c
	if (cr6.gt) goto loc_82EBD48C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,152(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EBD1EC;
	sub_82548210(ctx, base);
	// lis r11,9
	ctx.r11.s64 = 589824;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ebd48c
	if (cr6.lt) goto loc_82EBD48C;
	// lha r11,174(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 174));
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lwz r9,-20784(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x82ebd490
	if (!cr6.lt) goto loc_82EBD490;
	// lfs f13,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82ebd490
	if (!cr6.lt) goto loc_82EBD490;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebd334
	if (cr0.eq) goto loc_82EBD334;
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// lbz r10,32(r25)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + 32);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r10,r10,r11
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// stb r11,485(r30)
	PPC_STORE_U8(ctx.r30.u32 + 485, ctx.r11.u8);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addi r31,r11,124
	ctx.r31.s64 = ctx.r11.s64 + 124;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD2A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD2C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD2D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f2,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,0(r16)
	temp.u32 = PPC_LOAD_U32(ctx.r16.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBD2E8;
	sub_825480F8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD300;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f2,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,0(r15)
	temp.u32 = PPC_LOAD_U32(ctx.r15.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBD310;
	sub_825480F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// li r6,447
	ctx.r6.s64 = 447;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,4
	ctx.r8.s64 = 4;
	// bl 0x825ca310
	ctx.lr = 0x82EBD32C;
	sub_825CA310(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82ebd47c
	goto loc_82EBD47C;
loc_82EBD334:
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// blt cr6,0x82ebd358
	if (cr6.lt) goto loc_82EBD358;
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// ble cr6,0x82ebd350
	if (!cr6.gt) goto loc_82EBD350;
	// cmplwi cr6,r11,40960
	cr6.compare<uint32_t>(ctx.r11.u32, 40960, xer);
	// blt cr6,0x82ebd358
	if (cr6.lt) goto loc_82EBD358;
loc_82EBD350:
	// cmplwi cr6,r11,57344
	cr6.compare<uint32_t>(ctx.r11.u32, 57344, xer);
	// ble cr6,0x82ebd434
	if (!cr6.gt) goto loc_82EBD434;
loc_82EBD358:
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// addi r11,r10,16384
	ctx.r11.s64 = ctx.r10.s64 + 16384;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd378
	if (!cr6.gt) goto loc_82EBD378;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD378:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// blt cr6,0x82ebd390
	if (cr6.lt) goto loc_82EBD390;
	// li r11,16384
	ctx.r11.s64 = 16384;
	// sth r11,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r11.u16);
	// b 0x82ebd3bc
	goto loc_82EBD3BC;
loc_82EBD390:
	// add r11,r10,r23
	ctx.r11.u64 = ctx.r10.u64 + ctx.r23.u64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// ble cr6,0x82ebd3ac
	if (!cr6.gt) goto loc_82EBD3AC;
	// subf r11,r11,r24
	ctx.r11.s64 = ctx.r24.s64 - ctx.r11.s64;
loc_82EBD3AC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// blt cr6,0x82ebd434
	if (cr6.lt) goto loc_82EBD434;
	// sth r23,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r23.u16);
loc_82EBD3BC:
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82ebd414
	if (cr6.lt) goto loc_82EBD414;
	// beq cr6,0x82ebd40c
	if (cr6.eq) goto loc_82EBD40C;
	// li r27,2228
	ctx.r27.s64 = 2228;
	// b 0x82ebd418
	goto loc_82EBD418;
loc_82EBD40C:
	// li r27,2332
	ctx.r27.s64 = 2332;
	// b 0x82ebd418
	goto loc_82EBD418;
loc_82EBD414:
	// li r27,2309
	ctx.r27.s64 = 2309;
loc_82EBD418:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EBD424;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ebd468
	if (!cr0.gt) goto loc_82EBD468;
	// li r27,0
	ctx.r27.s64 = 0;
	// b 0x82ebd468
	goto loc_82EBD468;
loc_82EBD434:
	// li r4,2308
	ctx.r4.s64 = 2308;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4ff0
	ctx.lr = 0x82EBD440;
	sub_82ED4FF0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ebd468
	if (!cr0.eq) goto loc_82EBD468;
	// li r4,1792
	ctx.r4.s64 = 1792;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed4d08
	ctx.lr = 0x82EBD454;
	sub_82ED4D08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebd468
	if (!cr0.eq) goto loc_82EBD468;
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// li r27,2308
	ctx.r27.s64 = 2308;
	// sth r11,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r11.u16);
loc_82EBD468:
	// extsh. r11,r27
	ctx.r11.s64 = ctx.r27.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebd48c
	if (cr0.eq) goto loc_82EBD48C;
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// li r5,2
	ctx.r5.s64 = 2;
	// sth r11,170(r30)
	PPC_STORE_U16(ctx.r30.u32 + 170, ctx.r11.u16);
loc_82EBD47C:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EBD48C;
	sub_82ED47F0(ctx, base);
loc_82EBD48C:
	// lwz r9,-20784(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
loc_82EBD490:
	// addic. r18,r18,-1
	xer.ca = ctx.r18.u32 > 0;
	ctx.r18.s64 = ctx.r18.s64 + -1;
	cr0.compare<int32_t>(ctx.r18.s32, 0, xer);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// bne 0x82ebcfa0
	if (!cr0.eq) goto loc_82EBCFA0;
loc_82EBD49C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBD4A8"))) PPC_WEAK_FUNC(sub_82EBD4A8);
PPC_FUNC_IMPL(__imp__sub_82EBD4A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebd4c8
	if (!cr6.eq) goto loc_82EBD4C8;
	// b 0x82ebcc18
	sub_82EBCC18(ctx, base);
	return;
loc_82EBD4C8:
	// b 0x82ebccc8
	sub_82EBCCC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBD4CC"))) PPC_WEAK_FUNC(sub_82EBD4CC);
PPC_FUNC_IMPL(__imp__sub_82EBD4CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBD4D0"))) PPC_WEAK_FUNC(sub_82EBD4D0);
PPC_FUNC_IMPL(__imp__sub_82EBD4D0) {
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
	ctx.lr = 0x82EBD4D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r30,r3,116
	ctx.r30.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bctrl 
	ctx.lr = 0x82EBD508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBD50C;
	sub_827B23B0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r10,420(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 420);
	// lbz r10,650(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 650);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ebd540
	if (!cr0.eq) goto loc_82EBD540;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82ebd544
	if (cr0.eq) goto loc_82EBD544;
loc_82EBD540:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBD544:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebd6f8
	if (!cr0.eq) goto loc_82EBD6F8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9904(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9904);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82ebd58c
	if (cr6.gt) goto loc_82EBD58C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ebd5f0
	if (!cr6.gt) goto loc_82EBD5F0;
loc_82EBD58C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EBD5A0;
	sub_825480F8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lfs f2,152(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EBD5B4;
	sub_825480F8(ctx, base);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// ori r10,r9,32768
	ctx.r10.u64 = ctx.r9.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ebd5e4
	if (!cr6.gt) goto loc_82EBD5E4;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EBD5E4:
	// rlwinm r11,r11,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF00;
	// cmplwi cr6,r11,34560
	cr6.compare<uint32_t>(ctx.r11.u32, 34560, xer);
	// bgt cr6,0x82ebd6f8
	if (cr6.gt) goto loc_82EBD6F8;
loc_82EBD5F0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// bne cr6,0x82ebd6f8
	if (!cr6.eq) goto loc_82EBD6F8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD620;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBD624;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,857
	cr6.compare<uint32_t>(ctx.r3.u32, 857, xer);
	// bgt cr6,0x82ebd64c
	if (cr6.gt) goto loc_82EBD64C;
	// beq cr6,0x82ebd6f8
	if (cr6.eq) goto loc_82EBD6F8;
	// cmplwi cr6,r3,755
	cr6.compare<uint32_t>(ctx.r3.u32, 755, xer);
	// beq cr6,0x82ebd6f8
	if (cr6.eq) goto loc_82EBD6F8;
	// cmplwi cr6,r3,770
	cr6.compare<uint32_t>(ctx.r3.u32, 770, xer);
	// beq cr6,0x82ebd6f8
	if (cr6.eq) goto loc_82EBD6F8;
	// cmplwi cr6,r3,792
	cr6.compare<uint32_t>(ctx.r3.u32, 792, xer);
loc_82EBD644:
	// beq cr6,0x82ebd6f8
	if (cr6.eq) goto loc_82EBD6F8;
	// b 0x82ebd678
	goto loc_82EBD678;
loc_82EBD64C:
	// cmplwi cr6,r3,861
	cr6.compare<uint32_t>(ctx.r3.u32, 861, xer);
	// blt cr6,0x82ebd678
	if (cr6.lt) goto loc_82EBD678;
	// cmplwi cr6,r3,862
	cr6.compare<uint32_t>(ctx.r3.u32, 862, xer);
	// ble cr6,0x82ebd6f8
	if (!cr6.gt) goto loc_82EBD6F8;
	// cmplwi cr6,r3,1578
	cr6.compare<uint32_t>(ctx.r3.u32, 1578, xer);
	// beq cr6,0x82ebd66c
	if (cr6.eq) goto loc_82EBD66C;
	// cmplwi cr6,r3,1581
	cr6.compare<uint32_t>(ctx.r3.u32, 1581, xer);
	// b 0x82ebd644
	goto loc_82EBD644;
loc_82EBD66C:
	// bl 0x82ecab58
	ctx.lr = 0x82EBD670;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebd6f8
	if (cr0.eq) goto loc_82EBD6F8;
loc_82EBD678:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD68C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ebd6f8
	if (!cr6.gt) goto loc_82EBD6F8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// lwz r30,28(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD6C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,4(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EBD6D0;
	sub_8226F680(ctx, base);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// bne cr6,0x82ebd6e4
	if (!cr6.eq) goto loc_82EBD6E4;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
loc_82EBD6E4:
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// bgt cr6,0x82ebd6f8
	if (cr6.gt) goto loc_82EBD6F8;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// ble cr6,0x82ebd6fc
	if (!cr6.gt) goto loc_82EBD6FC;
loc_82EBD6F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBD6FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBD704"))) PPC_WEAK_FUNC(sub_82EBD704);
PPC_FUNC_IMPL(__imp__sub_82EBD704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBD708"))) PPC_WEAK_FUNC(sub_82EBD708);
PPC_FUNC_IMPL(__imp__sub_82EBD708) {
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
	ctx.lr = 0x82EBD710;
	__savegprlr_18(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r19,280
	ctx.r19.s64 = 280;
	// ori r29,r10,32768
	ctx.r29.u64 = ctx.r10.u64 | 32768;
	// li r27,-1
	ctx.r27.s64 = -1;
	// lis r25,-31944
	ctx.r25.s64 = -2093481984;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lis r22,-32239
	ctx.r22.s64 = -2112815104;
	// lis r21,-32239
	ctx.r21.s64 = -2112815104;
	// addi r28,r11,25788
	ctx.r28.s64 = ctx.r11.s64 + 25788;
loc_82EBD740:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBD750;
	sub_82563980(ctx, base);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,600(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 600);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD770;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebda30
	if (!cr0.eq) goto loc_82EBDA30;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ebda30
	if (cr6.gt) goto loc_82EBDA30;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ebda30
	if (cr6.gt) goto loc_82EBDA30;
	// addi r24,r20,1
	ctx.r24.s64 = ctx.r20.s64 + 1;
	// cmpwi cr6,r24,23
	cr6.compare<int32_t>(ctx.r24.s32, 23, xer);
	// bge cr6,0x82ebda30
	if (!cr6.lt) goto loc_82EBDA30;
	// add r23,r19,r31
	ctx.r23.u64 = ctx.r19.u64 + ctx.r31.u64;
loc_82EBD7B0:
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBD7C0;
	sub_82563980(ctx, base);
	// lwz r11,-20784(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,600(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 600);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBD7E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebda20
	if (!cr0.eq) goto loc_82EBDA20;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ebda20
	if (cr6.gt) goto loc_82EBDA20;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ebda20
	if (cr6.gt) goto loc_82EBDA20;
	// lbz r9,628(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 628);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x82ebd828
	if (!cr6.eq) goto loc_82EBD828;
	// lbz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 628);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ebda20
	if (cr6.eq) goto loc_82EBDA20;
loc_82EBD828:
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x82ebd860
	if (cr6.eq) goto loc_82EBD860;
	// lbz r10,2648(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// lbz r8,128(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ebd860
	if (cr6.eq) goto loc_82EBD860;
	// lbz r8,628(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 628);
	// cmplwi cr6,r8,255
	cr6.compare<uint32_t>(ctx.r8.u32, 255, xer);
	// beq cr6,0x82ebd860
	if (cr6.eq) goto loc_82EBD860;
	// lbz r8,128(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// li r10,208
	ctx.r10.s64 = 208;
	// bne cr6,0x82ebd864
	if (!cr6.eq) goto loc_82EBD864;
loc_82EBD860:
	// li r10,416
	ctx.r10.s64 = 416;
loc_82EBD864:
	// mullw r10,r10,r10
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r10.s32);
	// lfs f0,0(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x82ebda20
	if (cr6.gt) goto loc_82EBDA20;
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x82ebd954
	if (cr6.eq) goto loc_82EBD954;
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lbz r9,2648(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ebd954
	if (cr6.eq) goto loc_82EBD954;
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// addi r10,r10,114
	ctx.r10.s64 = ctx.r10.s64 + 114;
	// lhz r9,170(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// li r5,16384
	ctx.r5.s64 = 16384;
	// addi r11,r11,114
	ctx.r11.s64 = ctx.r11.s64 + 114;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + ctx.r29.u64;
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// lhzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r31.u32);
	// lhzx r3,r10,r30
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r30.u32);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r11,r27
	temp.u8 = ~ctx.r27.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r27.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8259a668
	ctx.lr = 0x82EBD8E8;
	sub_8259A668(ctx, base);
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// bl 0x82881090
	ctx.lr = 0x82EBD8F4;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,40(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// li r4,512
	ctx.r4.s64 = 512;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f12,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82EBD928;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,40(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
loc_82EBD954:
	// lbz r10,628(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 628);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x82ebda20
	if (cr6.eq) goto loc_82EBDA20;
	// lbz r10,128(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// lbz r11,2648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebda20
	if (cr6.eq) goto loc_82EBDA20;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// addi r10,r10,114
	ctx.r10.s64 = ctx.r10.s64 + 114;
	// lhz r9,170(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// li r5,16384
	ctx.r5.s64 = 16384;
	// addi r11,r11,114
	ctx.r11.s64 = ctx.r11.s64 + 114;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + ctx.r29.u64;
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// lhzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r30.u32);
	// lhzx r3,r10,r31
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r31.u32);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r11,r27
	temp.u8 = ~ctx.r27.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r27.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8259a668
	ctx.lr = 0x82EBD9B8;
	sub_8259A668(ctx, base);
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// bl 0x82881090
	ctx.lr = 0x82EBD9C4;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,40(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// li r4,512
	ctx.r4.s64 = 512;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f13,104(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f12,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,144(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 144, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82EBD9F8;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,40(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f12,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// stfs f0,152(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 152, temp.u32);
loc_82EBDA20:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// cmpwi cr6,r24,23
	cr6.compare<int32_t>(ctx.r24.s32, 23, xer);
	// blt cr6,0x82ebd7b0
	if (cr6.lt) goto loc_82EBD7B0;
loc_82EBDA30:
	// addi r19,r19,4
	ctx.r19.s64 = ctx.r19.s64 + 4;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// cmpwi cr6,r19,372
	cr6.compare<int32_t>(ctx.r19.s32, 372, xer);
	// blt cr6,0x82ebd740
	if (cr6.lt) goto loc_82EBD740;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBDA48"))) PPC_WEAK_FUNC(sub_82EBDA48);
PPC_FUNC_IMPL(__imp__sub_82EBDA48) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ebda74
	if (cr6.eq) goto loc_82EBDA74;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebdbac
	if (!cr6.eq) goto loc_82EBDBAC;
loc_82EBDA74:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDA8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebdbb4
	if (cr0.eq) goto loc_82EBDBB4;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDAA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDAC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ebdbac
	if (cr0.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDAE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDAFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDB88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82ebdbac
	if (cr6.eq) goto loc_82EBDBAC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDBA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ebdbb4
	if (!cr6.eq) goto loc_82EBDBB4;
loc_82EBDBAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ebdbb8
	goto loc_82EBDBB8;
loc_82EBDBB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBDBB8:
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

__attribute__((alias("__imp__sub_82EBDBCC"))) PPC_WEAK_FUNC(sub_82EBDBCC);
PPC_FUNC_IMPL(__imp__sub_82EBDBCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBDBD0"))) PPC_WEAK_FUNC(sub_82EBDBD0);
PPC_FUNC_IMPL(__imp__sub_82EBDBD0) {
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
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r8,r11,25788
	ctx.r8.s64 = ctx.r11.s64 + 25788;
	// addi r11,r10,26320
	ctx.r11.s64 = ctx.r10.s64 + 26320;
	// lbz r10,32(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ebdc9c
	if (cr6.lt) goto loc_82EBDC9C;
	// lbz r10,260(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 260);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebdc9c
	if (!cr0.eq) goto loc_82EBDC9C;
	// lbz r11,1226(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1226);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebdc9c
	if (cr0.eq) goto loc_82EBDC9C;
	// lwz r11,60(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ebdc9c
	if (cr6.eq) goto loc_82EBDC9C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// lbz r11,777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebdc50
	if (cr6.lt) goto loc_82EBDC50;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBDC50:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ebdc9c
	if (cr6.eq) goto loc_82EBDC9C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82798e90
	ctx.lr = 0x82EBDC78;
	sub_82798E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebdc9c
	if (cr0.eq) goto loc_82EBDC9C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82798e90
	ctx.lr = 0x82EBDC90;
	sub_82798E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82ebdca0
	if (cr0.eq) goto loc_82EBDCA0;
loc_82EBDC9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBDCA0:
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

__attribute__((alias("__imp__sub_82EBDCB4"))) PPC_WEAK_FUNC(sub_82EBDCB4);
PPC_FUNC_IMPL(__imp__sub_82EBDCB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBDCB8"))) PPC_WEAK_FUNC(sub_82EBDCB8);
PPC_FUNC_IMPL(__imp__sub_82EBDCB8) {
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
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebdd64
	if (!cr0.eq) goto loc_82EBDD64;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBDCD4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebdd64
	if (cr6.eq) goto loc_82EBDD64;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBDCE4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebdd64
	if (cr6.eq) goto loc_82EBDD64;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebdd64
	if (!cr6.eq) goto loc_82EBDD64;
	// lhz r10,1210(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1210);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebdd64
	if (!cr0.eq) goto loc_82EBDD64;
	// lbz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x82ebdd64
	if (!cr6.eq) goto loc_82EBDD64;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBDD3C;
	sub_82563980(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDD54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBDD58;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2386
	cr6.compare<uint32_t>(ctx.r3.u32, 2386, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82ebdd68
	if (cr6.eq) goto loc_82EBDD68;
loc_82EBDD64:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBDD68:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBDD78"))) PPC_WEAK_FUNC(sub_82EBDD78);
PPC_FUNC_IMPL(__imp__sub_82EBDD78) {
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
	ctx.lr = 0x82EBDD80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebdf14
	if (cr0.eq) goto loc_82EBDF14;
	// lbz r11,129(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 129);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82ebdf04
	if (cr6.eq) goto loc_82EBDF04;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82ebdf04
	if (cr6.eq) goto loc_82EBDF04;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// beq cr6,0x82ebdf04
	if (cr6.eq) goto loc_82EBDF04;
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(ctx.r11.s32, 27, xer);
	// beq cr6,0x82ebdf04
	if (cr6.eq) goto loc_82EBDF04;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// cmpwi cr6,r11,130
	cr6.compare<int32_t>(ctx.r11.s32, 130, xer);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// bne cr6,0x82ebde08
	if (!cr6.eq) goto loc_82EBDE08;
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r10,584(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 584);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82ebde08
	if (cr6.lt) goto loc_82EBDE08;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bgt cr6,0x82ebde08
	if (cr6.gt) goto loc_82EBDE08;
	// lwz r10,-20820(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20820);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ebdf04
	if (cr6.lt) goto loc_82EBDF04;
loc_82EBDE08:
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// lhz r28,540(r3)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r3.u32 + 540);
	// bl 0x8259a378
	ctx.lr = 0x82EBDE1C;
	sub_8259A378(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// ori r9,r9,32768
	ctx.r9.u64 = ctx.r9.u64 | 32768;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// ble cr6,0x82ebde48
	if (!cr6.gt) goto loc_82EBDE48;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
loc_82EBDE48:
	// lwz r11,-20820(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20820);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r31,r10,16
	ctx.r31.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r10,r11,36
	ctx.r10.s64 = ctx.r11.s64 + 36;
	// lfs f2,48(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EBDE64;
	sub_82548210(ctx, base);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82ebde90
	if (cr6.gt) goto loc_82EBDE90;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplwi cr6,r10,4096
	cr6.compare<uint32_t>(ctx.r10.u32, 4096, xer);
	// bgt cr6,0x82ebde90
	if (cr6.gt) goto loc_82EBDE90;
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r10,532(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 532);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt cr6,0x82ebdf04
	if (cr6.gt) goto loc_82EBDF04;
loc_82EBDE90:
	// lbz r10,131(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 131);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ebdeec
	if (cr0.eq) goto loc_82EBDEEC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,260(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDEB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebdeec
	if (!cr0.eq) goto loc_82EBDEEC;
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,4864
	cr6.compare<int32_t>(ctx.r11.s32, 4864, xer);
	// blt cr6,0x82ebdf0c
	if (cr6.lt) goto loc_82EBDF0C;
	// li r4,512
	ctx.r4.s64 = 512;
	// bl 0x82ed4c30
	ctx.lr = 0x82EBDED0;
	sub_82ED4C30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebdf04
	if (!cr0.eq) goto loc_82EBDF04;
	// li r4,1536
	ctx.r4.s64 = 1536;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82EBDEE0:
	// bl 0x82ed4c30
	ctx.lr = 0x82EBDEE4;
	sub_82ED4C30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebdf04
	if (!cr0.eq) goto loc_82EBDF04;
loc_82EBDEEC:
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ebdf30
	if (!cr6.eq) goto loc_82EBDF30;
	// lbz r11,130(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 130);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// blt cr6,0x82ebdf30
	if (cr6.lt) goto loc_82EBDF30;
loc_82EBDF04:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ebdf34
	goto loc_82EBDF34;
loc_82EBDF0C:
	// li r4,768
	ctx.r4.s64 = 768;
	// b 0x82ebdee0
	goto loc_82EBDEE0;
loc_82EBDF14:
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ebdf30
	if (!cr6.eq) goto loc_82EBDF30;
	// lbz r11,130(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 130);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bge cr6,0x82ebdf34
	if (!cr6.lt) goto loc_82EBDF34;
loc_82EBDF30:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBDF34:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBDF3C"))) PPC_WEAK_FUNC(sub_82EBDF3C);
PPC_FUNC_IMPL(__imp__sub_82EBDF3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBDF40"))) PPC_WEAK_FUNC(sub_82EBDF40);
PPC_FUNC_IMPL(__imp__sub_82EBDF40) {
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
	ctx.lr = 0x82EBDF48;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,944(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EBDF64;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDF74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// bne cr6,0x82ebe260
	if (!cr6.eq) goto loc_82EBE260;
	// addi r31,r31,116
	ctx.r31.s64 = ctx.r31.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDF94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBDF98;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDFA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ebe260
	if (!cr6.gt) goto loc_82EBE260;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDFC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBDFC8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDFDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBDFF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBDFF8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE008;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ebe260
	if (!cr6.gt) goto loc_82EBE260;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE028;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE03C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1127
	cr6.compare<int32_t>(ctx.r3.s32, 1127, xer);
	// beq cr6,0x82ebe078
	if (cr6.eq) goto loc_82EBE078;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE05C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1480
	cr6.compare<int32_t>(ctx.r3.s32, 1480, xer);
	// bne cr6,0x82ebe260
	if (!cr6.eq) goto loc_82EBE260;
loc_82EBE078:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lfs f31,-27468(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27468);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x82ebe130
	if (cr6.eq) goto loc_82EBE130;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE09C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,4(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lwz r28,28(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EBE0AC;
	sub_8226F680(ctx, base);
	// cmpw cr6,r28,r3
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ebe130
	if (!cr6.gt) goto loc_82EBE130;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE0C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,4(r30)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lwa r28,28(r11)
	ctx.r28.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 28));
	// bl 0x8226f680
	ctx.lr = 0x82EBE0D8;
	sub_8226F680(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE0F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r10,r27
	ctx.r10.s64 = ctx.r27.s32;
	// std r28,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r28.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfs f0,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f0,f31,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f12.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ebe130
	if (!cr6.lt) goto loc_82EBE130;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ebe264
	goto loc_82EBE264;
loc_82EBE130:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebe260
	if (cr0.eq) goto loc_82EBE260;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ebe260
	if (cr6.eq) goto loc_82EBE260;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE154;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r29,28(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE170;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r11,4(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lfs f30,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f30.f64 = double(temp.f32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8226f680
	ctx.lr = 0x82EBE180;
	sub_8226F680(ctx, base);
	// std r29,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r29.u64);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fsubs f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ebe260
	if (!cr6.gt) goto loc_82EBE260;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE1C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r29,28(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE1DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,4(r30)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 4));
	// lfs f30,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x8226f680
	ctx.lr = 0x82EBE1EC;
	sub_8226F680(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r29,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r29.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// li r3,1
	ctx.r3.s64 = 1;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fsubs f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f30.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fctiwz f12,f12
	ctx.f12.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwa r11,84(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 84));
	// fmadds f0,f0,f31,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f13.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x82ebe264
	if (cr6.lt) goto loc_82EBE264;
loc_82EBE260:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBE264:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EBE274"))) PPC_WEAK_FUNC(sub_82EBE274);
PPC_FUNC_IMPL(__imp__sub_82EBE274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE278"))) PPC_WEAK_FUNC(sub_82EBE278);
PPC_FUNC_IMPL(__imp__sub_82EBE278) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// li r11,22
	ctx.r11.s64 = 22;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
loc_82EBE294:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// blt cr6,0x82ebe2a4
	if (cr6.lt) goto loc_82EBE2A4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBE2A4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,1744(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1744);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, xer);
	// bne cr6,0x82ebe2c0
	if (!cr6.eq) goto loc_82EBE2C0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_82EBE2C0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82ebe294
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EBE294;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBE2CC"))) PPC_WEAK_FUNC(sub_82EBE2CC);
PPC_FUNC_IMPL(__imp__sub_82EBE2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE2D0"))) PPC_WEAK_FUNC(sub_82EBE2D0);
PPC_FUNC_IMPL(__imp__sub_82EBE2D0) {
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
	// bl 0x825619a0
	ctx.lr = 0x82EBE2E8;
	sub_825619A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebe308
	if (!cr0.eq) goto loc_82EBE308;
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// blt cr6,0x82ebe308
	if (cr6.lt) goto loc_82EBE308;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bgt cr6,0x82ebe308
	if (cr6.gt) goto loc_82EBE308;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82EBE308:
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

__attribute__((alias("__imp__sub_82EBE31C"))) PPC_WEAK_FUNC(sub_82EBE31C);
PPC_FUNC_IMPL(__imp__sub_82EBE31C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE320"))) PPC_WEAK_FUNC(sub_82EBE320);
PPC_FUNC_IMPL(__imp__sub_82EBE320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,1848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBE340"))) PPC_WEAK_FUNC(sub_82EBE340);
PPC_FUNC_IMPL(__imp__sub_82EBE340) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82ebe3ac
	if (cr6.eq) goto loc_82EBE3AC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ebe3ac
	if (cr6.eq) goto loc_82EBE3AC;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82ebe3ac
	if (cr6.eq) goto loc_82EBE3AC;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
loc_82EBE3AC:
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE3C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE3C8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE3D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82ebe470
	if (cr6.eq) goto loc_82EBE470;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE3F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE3F8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE408;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x82ebe470
	if (cr6.eq) goto loc_82EBE470;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE424;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE428;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE438;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x82ebe470
	if (cr6.eq) goto loc_82EBE470;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE454;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE458;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE468;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,12
	cr6.compare<int32_t>(ctx.r3.s32, 12, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
loc_82EBE470:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE484;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBE488;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ebe4c0
	if (cr0.eq) goto loc_82EBE4C0;
	// cmpwi cr6,r3,559
	cr6.compare<int32_t>(ctx.r3.s32, 559, xer);
	// beq cr6,0x82ebe4c0
	if (cr6.eq) goto loc_82EBE4C0;
	// cmpwi cr6,r3,728
	cr6.compare<int32_t>(ctx.r3.s32, 728, xer);
	// beq cr6,0x82ebe4c0
	if (cr6.eq) goto loc_82EBE4C0;
	// cmpwi cr6,r3,1709
	cr6.compare<int32_t>(ctx.r3.s32, 1709, xer);
	// beq cr6,0x82ebe4c0
	if (cr6.eq) goto loc_82EBE4C0;
	// cmpwi cr6,r3,1737
	cr6.compare<int32_t>(ctx.r3.s32, 1737, xer);
	// bne cr6,0x82ebe4c4
	if (!cr6.eq) goto loc_82EBE4C4;
loc_82EBE4C0:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EBE4C4:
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

__attribute__((alias("__imp__sub_82EBE4E0"))) PPC_WEAK_FUNC(sub_82EBE4E0);
PPC_FUNC_IMPL(__imp__sub_82EBE4E0) {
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBE50C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// beq cr6,0x82ebe51c
	if (cr6.eq) goto loc_82EBE51C;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// bne cr6,0x82ebe568
	if (!cr6.eq) goto loc_82EBE568;
loc_82EBE51C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgt cr6,0x82ebe568
	if (cr6.gt) goto loc_82EBE568;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82EBE568:
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// subfe r3,r11,r31
	temp.u8 = (~ctx.r11.u32 + ctx.r31.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r31.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r31.u64 + xer.ca;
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

__attribute__((alias("__imp__sub_82EBE584"))) PPC_WEAK_FUNC(sub_82EBE584);
PPC_FUNC_IMPL(__imp__sub_82EBE584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE588"))) PPC_WEAK_FUNC(sub_82EBE588);
PPC_FUNC_IMPL(__imp__sub_82EBE588) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// addi r3,r30,1872
	ctx.r3.s64 = ctx.r30.s64 + 1872;
	// bl 0x8273c200
	ctx.lr = 0x82EBE5B0;
	sub_8273C200(ctx, base);
	// lbz r11,757(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 757);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe778
	if (!cr0.eq) goto loc_82EBE778;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE5C4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebe778
	if (cr6.eq) goto loc_82EBE778;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE5D4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebe778
	if (cr6.eq) goto loc_82EBE778;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// lwz r9,-20784(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// cmpwi cr6,r8,10
	cr6.compare<int32_t>(ctx.r8.s32, 10, xer);
	// bgt cr6,0x82ebe63c
	if (cr6.gt) goto loc_82EBE63C;
	// lwz r8,436(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// bne cr6,0x82ebe700
	if (!cr6.eq) goto loc_82EBE700;
loc_82EBE63C:
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// cmpwi cr6,r8,40
	cr6.compare<int32_t>(ctx.r8.s32, 40, xer);
	// bgt cr6,0x82ebe684
	if (cr6.gt) goto loc_82EBE684;
	// lwz r8,436(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 436);
	// cmpwi cr6,r8,4
	cr6.compare<int32_t>(ctx.r8.s32, 4, xer);
	// beq cr6,0x82ebe700
	if (cr6.eq) goto loc_82EBE700;
loc_82EBE684:
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// bgt cr6,0x82ebe778
	if (cr6.gt) goto loc_82EBE778;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r8,192
	ctx.r8.s64 = 12582912;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// rlwinm r11,r11,0,8,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE00000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82ebe778
	if (cr6.lt) goto loc_82EBE778;
loc_82EBE700:
	// lbz r11,1235(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe778
	if (!cr0.eq) goto loc_82EBE778;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,81(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe778
	if (!cr0.eq) goto loc_82EBE778;
	// lwz r11,192(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 192);
	// lbz r11,37(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 37);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe778
	if (!cr0.eq) goto loc_82EBE778;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,116(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,124(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ebe750
	if (!cr6.gt) goto loc_82EBE750;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ebe760
	if (cr6.gt) goto loc_82EBE760;
loc_82EBE750:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ebe794
	if (!cr6.lt) goto loc_82EBE794;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82ebe794
	if (!cr6.lt) goto loc_82EBE794;
loc_82EBE760:
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebe7a4
	if (!cr6.eq) goto loc_82EBE7A4;
loc_82EBE778:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBE77C:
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
loc_82EBE794:
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebe778
	if (cr0.eq) goto loc_82EBE778;
loc_82EBE7A4:
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ebe77c
	goto loc_82EBE77C;
}

__attribute__((alias("__imp__sub_82EBE7B4"))) PPC_WEAK_FUNC(sub_82EBE7B4);
PPC_FUNC_IMPL(__imp__sub_82EBE7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBE7B8"))) PPC_WEAK_FUNC(sub_82EBE7B8);
PPC_FUNC_IMPL(__imp__sub_82EBE7B8) {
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
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebe8e4
	if (!cr0.eq) goto loc_82EBE8E4;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE7D4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebe8e4
	if (cr6.eq) goto loc_82EBE8E4;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE7E4;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebe8e4
	if (cr6.eq) goto loc_82EBE8E4;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebe8e4
	if (!cr6.eq) goto loc_82EBE8E4;
	// lhz r10,1210(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1210);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebe8e4
	if (!cr0.eq) goto loc_82EBE8E4;
	// lbz r11,1833(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebe8e4
	if (!cr6.eq) goto loc_82EBE8E4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// lbz r11,777(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ebe854
	if (cr6.lt) goto loc_82EBE854;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBE854:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,1848(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1848);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82ebe8e4
	if (!cr6.eq) goto loc_82EBE8E4;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBE880;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBE884;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2206
	cr6.compare<uint32_t>(ctx.r3.u32, 2206, xer);
	// blt cr6,0x82ebe8e4
	if (cr6.lt) goto loc_82EBE8E4;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,3
	ctx.r10.s64 = 3;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,10
	ctx.r8.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r11,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 31;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// adde r3,r8,r11
	temp.u8 = (ctx.r8.u32 + ctx.r11.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ebe8e8
	goto loc_82EBE8E8;
loc_82EBE8E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBE8E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBE8F8"))) PPC_WEAK_FUNC(sub_82EBE8F8);
PPC_FUNC_IMPL(__imp__sub_82EBE8F8) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebea08
	if (!cr0.eq) goto loc_82EBEA08;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE91C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebea08
	if (cr6.eq) goto loc_82EBEA08;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBE92C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebea08
	if (cr6.eq) goto loc_82EBEA08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82885e50
	ctx.lr = 0x82EBE940;
	sub_82885E50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebea08
	if (!cr0.eq) goto loc_82EBEA08;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebea08
	if (!cr6.eq) goto loc_82EBEA08;
	// lhz r11,1210(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1210);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebea08
	if (!cr0.eq) goto loc_82EBEA08;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r4,777(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// bl 0x82563980
	ctx.lr = 0x82EBE990;
	sub_82563980(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(ctx.r11.s32, 20, xer);
	// bge cr6,0x82ebea08
	if (!cr6.lt) goto loc_82EBEA08;
	// lbz r11,1833(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1833);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebea08
	if (!cr6.eq) goto loc_82EBEA08;
	// lbz r11,1235(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebea08
	if (!cr0.eq) goto loc_82EBEA08;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82798e90
	ctx.lr = 0x82EBE9FC;
	sub_82798E90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82ebea0c
	if (!cr0.eq) goto loc_82EBEA0C;
loc_82EBEA08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBEA0C:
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

__attribute__((alias("__imp__sub_82EBEA20"))) PPC_WEAK_FUNC(sub_82EBEA20);
PPC_FUNC_IMPL(__imp__sub_82EBEA20) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebea50
	if (!cr6.eq) goto loc_82EBEA50;
	// bl 0x82ebdbd0
	ctx.lr = 0x82EBEA44;
	sub_82EBDBD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82ebea54
	if (!cr0.eq) goto loc_82EBEA54;
loc_82EBEA50:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBEA54:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EBEA64"))) PPC_WEAK_FUNC(sub_82EBEA64);
PPC_FUNC_IMPL(__imp__sub_82EBEA64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBEA68"))) PPC_WEAK_FUNC(sub_82EBEA68);
PPC_FUNC_IMPL(__imp__sub_82EBEA68) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebeb88
	if (!cr0.eq) goto loc_82EBEB88;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEA8C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebeb88
	if (cr6.eq) goto loc_82EBEB88;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEA9C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebeb88
	if (cr6.eq) goto loc_82EBEB88;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebeb88
	if (!cr6.eq) goto loc_82EBEB88;
	// lhz r10,1210(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1210);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebeb88
	if (!cr0.eq) goto loc_82EBEB88;
	// lbz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82ebeb88
	if (!cr6.eq) goto loc_82EBEB88;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lbz r4,112(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBEAF4;
	sub_82563980(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBEB0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBEB10;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2364
	cr6.compare<uint32_t>(ctx.r3.u32, 2364, xer);
	// beq cr6,0x82ebeb80
	if (cr6.eq) goto loc_82EBEB80;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebeb88
	if (!cr0.eq) goto loc_82EBEB88;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x82ebeb88
	if (!cr6.lt) goto loc_82EBEB88;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 616);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82ebeb88
	if (!cr6.eq) goto loc_82EBEB88;
loc_82EBEB80:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ebeb8c
	goto loc_82EBEB8C;
loc_82EBEB88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBEB8C:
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

__attribute__((alias("__imp__sub_82EBEBA4"))) PPC_WEAK_FUNC(sub_82EBEBA4);
PPC_FUNC_IMPL(__imp__sub_82EBEBA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBEBA8"))) PPC_WEAK_FUNC(sub_82EBEBA8);
PPC_FUNC_IMPL(__imp__sub_82EBEBA8) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebed48
	if (!cr0.eq) goto loc_82EBED48;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEBC8;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebed48
	if (cr6.eq) goto loc_82EBED48;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEBD8;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebed48
	if (cr6.eq) goto loc_82EBED48;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f13,11172(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11172);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7644(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f13,120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bgt cr6,0x82ebed48
	if (cr6.gt) goto loc_82EBED48;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ebed48
	if (cr6.gt) goto loc_82EBED48;
	// lbz r10,1833(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1833);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x82ebed48
	if (cr6.eq) goto loc_82EBED48;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// li r8,5
	ctx.r8.s64 = 5;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// divw r10,r10,r8
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebed48
	if (!cr6.eq) goto loc_82EBED48;
	// lhz r10,1210(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 1210);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebed48
	if (!cr0.eq) goto loc_82EBED48;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,-20784(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r10,424(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lhz r10,584(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 584);
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// beq cr6,0x82ebec8c
	if (cr6.eq) goto loc_82EBEC8C;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x82ebed48
	if (!cr6.eq) goto loc_82EBED48;
loc_82EBEC8C:
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ebeca8
	if (cr6.lt) goto loc_82EBECA8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBECA8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r3,r9,432
	ctx.r3.s64 = ctx.r9.s64 + 432;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// bl 0x82563980
	ctx.lr = 0x82EBECC0;
	sub_82563980(ctx, base);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,6544
	ctx.r3.s64 = ctx.r11.s64 + 6544;
	// bl 0x827bcda0
	ctx.lr = 0x82EBECD0;
	sub_827BCDA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebed48
	if (cr0.eq) goto loc_82EBED48;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82ebed48
	if (!cr6.eq) goto loc_82EBED48;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bne cr6,0x82ebed48
	if (!cr6.eq) goto loc_82EBED48;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,7
	ctx.r10.s64 = 7;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,10
	ctx.r8.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// srawi r11,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 31;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// adde r3,r8,r11
	temp.u8 = (ctx.r8.u32 + ctx.r11.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ebed4c
	goto loc_82EBED4C;
loc_82EBED48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBED4C:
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

__attribute__((alias("__imp__sub_82EBED60"))) PPC_WEAK_FUNC(sub_82EBED60);
PPC_FUNC_IMPL(__imp__sub_82EBED60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82EBED68;
	__savegprlr_24(ctx, base);
	// stfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f29.u64);
	// stfd f30,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r30,r11,25788
	ctx.r30.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ebef00
	if (cr6.eq) goto loc_82EBEF00;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEDA0;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebef00
	if (cr6.eq) goto loc_82EBEF00;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBEDB0;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebef00
	if (cr6.eq) goto loc_82EBEF00;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 32);
	// addi r25,r10,26320
	ctx.r25.s64 = ctx.r10.s64 + 26320;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,48(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 48);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ebef00
	if (!cr6.eq) goto loc_82EBEF00;
	// lhz r11,1210(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 1210);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EBEDE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827e5c48
	ctx.lr = 0x82EBEDF0;
	sub_827E5C48(ctx, base);
	// bl 0x827e5880
	ctx.lr = 0x82EBEDF4;
	sub_827E5880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82ebede8
	if (cr6.lt) goto loc_82EBEDE8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82885e50
	ctx.lr = 0x82EBEE10;
	sub_82885E50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// lbz r11,81(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebef00
	if (!cr0.eq) goto loc_82EBEF00;
	// lbz r11,280(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 280);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ebef00
	if (!cr6.eq) goto loc_82EBEF00;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lbz r4,112(r25)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r25.u32 + 112);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBEE44;
	sub_82563980(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// li r27,0
	ctx.r27.s64 = 0;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// li r29,0
	ctx.r29.s64 = 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r24,r11,2,0,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_82EBEE74:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwzx r3,r24,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebee8c
	if (!cr6.eq) goto loc_82EBEE8C;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ebee98
	goto loc_82EBEE98;
loc_82EBEE8C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EBEE94;
	sub_8287F418(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82EBEE98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,124(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,116(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EBEEA8;
	sub_82548210(ctx, base);
	// lis r11,625
	ctx.r11.s64 = 40960000;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ebeec4
	if (cr6.gt) goto loc_82EBEEC4;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebeec4
	if (cr0.eq) goto loc_82EBEEC4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
loc_82EBEEC4:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBEED4;
	sub_82563980(ctx, base);
	// bl 0x8257d4f8
	ctx.lr = 0x82EBEED8;
	sub_8257D4F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebeee4
	if (cr0.eq) goto loc_82EBEEE4;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82EBEEE4:
	// cmpwi cr6,r27,5
	cr6.compare<int32_t>(ctx.r27.s32, 5, xer);
	// blt cr6,0x82ebeef4
	if (cr6.lt) goto loc_82EBEEF4;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebef18
	if (!cr0.eq) goto loc_82EBEF18;
loc_82EBEEF4:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x82ebee74
	if (cr6.lt) goto loc_82EBEE74;
loc_82EBEF00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBEF04:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
loc_82EBEF18:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r3,112(r25)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + 112);
	// lwz r31,688(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 688);
	// bl 0x825639b8
	ctx.lr = 0x82EBEF28;
	sub_825639B8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8250a568
	ctx.lr = 0x82EBEF38;
	sub_8250A568(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8273c350
	ctx.lr = 0x82EBEF40;
	sub_8273C350(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// addi r3,r1,105
	ctx.r3.s64 = ctx.r1.s64 + 105;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82EBEF64;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r29,0
	ctx.r29.s64 = 0;
	// lfs f29,26876(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26876);
	ctx.f29.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f31,f29
	ctx.f31.f64 = ctx.f29.f64;
	// lfs f30,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f30.f64 = double(temp.f32);
loc_82EBEF7C:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwzx r3,r24,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ebef94
	if (!cr6.eq) goto loc_82EBEF94;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82ebefa0
	goto loc_82EBEFA0;
loc_82EBEF94:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8287f418
	ctx.lr = 0x82EBEF9C;
	sub_8287F418(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82EBEFA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82545760
	ctx.lr = 0x82EBEFA8;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf054
	if (cr0.eq) goto loc_82EBF054;
	// lbz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebf054
	if (cr6.eq) goto loc_82EBF054;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EBEFCC;
	sub_82563980(ctx, base);
	// bl 0x8257d4f8
	ctx.lr = 0x82EBEFD0;
	sub_8257D4F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf054
	if (cr0.eq) goto loc_82EBF054;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBEFE0;
	sub_827B23B0(ctx, base);
	// bl 0x82251540
	ctx.lr = 0x82EBEFE4;
	sub_82251540(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r10,944(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f30.f64;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lwz r11,28(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ebf024
	if (cr6.eq) goto loc_82EBF024;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
loc_82EBF024:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// beq cr6,0x82ebf034
	if (cr6.eq) goto loc_82EBF034;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82ebf03c
	if (!cr6.lt) goto loc_82EBF03C;
loc_82EBF034:
	// lbz r28,128(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// fmr f31,f0
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f0.f64;
loc_82EBF03C:
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r9,r1,104
	ctx.r9.s64 = ctx.r1.s64 + 104;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// clrlwi r26,r8,24
	ctx.r26.u64 = ctx.r8.u32 & 0xFF;
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
loc_82EBF054:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x82ebef7c
	if (cr6.lt) goto loc_82EBEF7C;
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf0c0
	if (!cr0.eq) goto loc_82EBF0C0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi r9,r26,24
	ctx.r9.u64 = ctx.r26.u32 & 0xFF;
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,29,27,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r7.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r9,r11,r9
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r28,r11,r8
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
loc_82EBF0C0:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf0d4
	if (cr0.eq) goto loc_82EBF0D4;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x82ebf0d8
	if (cr6.lt) goto loc_82EBF0D8;
loc_82EBF0D4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EBF0D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf0f4
	if (!cr0.eq) goto loc_82EBF0F4;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf0f4
	if (cr0.eq) goto loc_82EBF0F4;
	// lbz r3,112(r25)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r25.u32 + 112);
	// bl 0x825639b8
	ctx.lr = 0x82EBF0F0;
	sub_825639B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_82EBF0F4:
	// clrlwi r3,r28,24
	ctx.r3.u64 = ctx.r28.u32 & 0xFF;
	// b 0x82ebef04
	goto loc_82EBEF04;
}

__attribute__((alias("__imp__sub_82EBF0FC"))) PPC_WEAK_FUNC(sub_82EBF0FC);
PPC_FUNC_IMPL(__imp__sub_82EBF0FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EBF100"))) PPC_WEAK_FUNC(sub_82EBF100);
PPC_FUNC_IMPL(__imp__sub_82EBF100) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebf2ac
	if (!cr0.eq) goto loc_82EBF2AC;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBF124;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ebf2ac
	if (cr6.eq) goto loc_82EBF2AC;
	// bl 0x8227a2d0
	ctx.lr = 0x82EBF134;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ebf2ac
	if (cr6.eq) goto loc_82EBF2AC;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lwz r10,48(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
	// lhz r11,1210(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1210);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ebf2ac
	if (!cr0.eq) goto loc_82EBF2AC;
	// lbz r11,1833(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1833);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
	// lbz r11,1832(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r3,r11,650
	ctx.r3.s64 = ctx.r11.s64 + 650;
	// bl 0x8273c200
	ctx.lr = 0x82EBF19C;
	sub_8273C200(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF1B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF1B8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2305
	cr6.compare<uint32_t>(ctx.r3.u32, 2305, xer);
	// blt cr6,0x82ebf2ac
	if (cr6.lt) goto loc_82EBF2AC;
	// cmplwi cr6,r3,2307
	cr6.compare<uint32_t>(ctx.r3.u32, 2307, xer);
	// ble cr6,0x82ebf1e0
	if (!cr6.gt) goto loc_82EBF1E0;
	// cmplwi cr6,r3,2313
	cr6.compare<uint32_t>(ctx.r3.u32, 2313, xer);
	// beq cr6,0x82ebf1e0
	if (cr6.eq) goto loc_82EBF1E0;
	// cmplwi cr6,r3,2321
	cr6.compare<uint32_t>(ctx.r3.u32, 2321, xer);
	// beq cr6,0x82ebf1e0
	if (cr6.eq) goto loc_82EBF1E0;
	// cmplwi cr6,r3,2340
	cr6.compare<uint32_t>(ctx.r3.u32, 2340, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
loc_82EBF1E0:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x82ebf2ac
	if (cr6.gt) goto loc_82EBF2AC;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 648);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
	// bl 0x82ecab58
	ctx.lr = 0x82EBF240;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf2ac
	if (!cr0.eq) goto loc_82EBF2AC;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r11,8176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8176);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebf2ac
	if (cr6.eq) goto loc_82EBF2AC;
	// addi r3,r30,1872
	ctx.r3.s64 = ctx.r30.s64 + 1872;
	// bl 0x8273c200
	ctx.lr = 0x82EBF264;
	sub_8273C200(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824f73a0
	ctx.lr = 0x82EBF274;
	sub_824F73A0(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ebf2a4
	if (!cr6.lt) goto loc_82EBF2A4;
	// lbz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 172);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebf2ac
	if (!cr6.eq) goto loc_82EBF2AC;
loc_82EBF2A4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ebf2b0
	goto loc_82EBF2B0;
loc_82EBF2AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EBF2B0:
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

__attribute__((alias("__imp__sub_82EBF2C8"))) PPC_WEAK_FUNC(sub_82EBF2C8);
PPC_FUNC_IMPL(__imp__sub_82EBF2C8) {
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
	ctx.lr = 0x82EBF2D0;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ebf308
	if (!cr0.eq) goto loc_82EBF308;
	// lwz r11,1848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// lhz r11,170(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 170);
	// lhz r10,168(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// b 0x82ec00e4
	goto loc_82EC00E4;
loc_82EBF308:
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r23,r11,26320
	ctx.r23.s64 = ctx.r11.s64 + 26320;
	// lwz r11,-20784(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// lwz r11,684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// lbz r11,85(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 85);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ebf334
	if (cr0.eq) goto loc_82EBF334;
	// lbz r11,1225(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1225);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
loc_82EBF334:
	// lwz r11,116(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// addi r27,r28,116
	ctx.r27.s64 = ctx.r28.s64 + 116;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF34C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF350;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,991
	cr6.compare<uint32_t>(ctx.r3.u32, 991, xer);
	// bgt cr6,0x82ebf6b4
	if (cr6.gt) goto loc_82EBF6B4;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,559
	cr6.compare<uint32_t>(ctx.r3.u32, 559, xer);
	// bgt cr6,0x82ebf57c
	if (cr6.gt) goto loc_82EBF57C;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,58
	cr6.compare<uint32_t>(ctx.r3.u32, 58, xer);
	// bgt cr6,0x82ebf52c
	if (cr6.gt) goto loc_82EBF52C;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ebf554
	if (cr6.eq) goto loc_82EBF554;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,20
	cr6.compare<uint32_t>(ctx.r3.u32, 20, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,22
	cr6.compare<uint32_t>(ctx.r3.u32, 22, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,44
	cr6.compare<uint32_t>(ctx.r3.u32, 44, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,52
	cr6.compare<uint32_t>(ctx.r3.u32, 52, xer);
loc_82EBF3A0:
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
loc_82EBF3A4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ebe340
	ctx.lr = 0x82EBF3AC;
	sub_82EBE340(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf574
	if (!cr0.eq) goto loc_82EBF574;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF3C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF3CC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF3E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ebf440
	if (cr0.eq) goto loc_82EBF440;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF3FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,0(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 0));
	// lwz r30,28(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBF40C;
	sub_8226F680(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ebf440
	if (cr6.lt) goto loc_82EBF440;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF428;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,2(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 2));
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBF438;
	sub_8226F680(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// ble cr6,0x82ec0310
	if (!cr6.gt) goto loc_82EC0310;
loc_82EBF440:
	// lis r25,-31944
	ctx.r25.s64 = -2093481984;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r29,1
	ctx.r29.s64 = 65536;
	// ori r30,r11,32768
	ctx.r30.u64 = ctx.r11.u64 | 32768;
	// lis r26,-32239
	ctx.r26.s64 = -2112815104;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf890
	if (cr0.eq) goto loc_82EBF890;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x82ebfc50
	if (!cr6.eq) goto loc_82EBFC50;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF480;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF484;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF4A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF4A4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF4C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF4C4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,25
	cr6.compare<uint32_t>(ctx.r3.u32, 25, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF4E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF4E4;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebf91c
	if (cr0.eq) goto loc_82EBF91C;
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebfc50
	if (!cr6.eq) goto loc_82EBFC50;
	// lhz r10,168(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lhz r11,170(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ebf51c
	if (!cr6.gt) goto loc_82EBF51C;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EBF51C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82ebfc50
	if (!cr6.lt) goto loc_82EBFC50;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF52C:
	// cmplwi cr6,r3,193
	cr6.compare<uint32_t>(ctx.r3.u32, 193, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,277
	cr6.compare<uint32_t>(ctx.r3.u32, 277, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,290
	cr6.compare<uint32_t>(ctx.r3.u32, 290, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,423
	cr6.compare<uint32_t>(ctx.r3.u32, 423, xer);
	// beq cr6,0x82ebf5b8
	if (cr6.eq) goto loc_82EBF5B8;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
loc_82EBF554:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// ble cr6,0x82ebf574
	if (!cr6.gt) goto loc_82EBF574;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec0310
	if (!cr0.eq) goto loc_82EC0310;
loc_82EBF574:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ec0314
	goto loc_82EC0314;
loc_82EBF57C:
	// cmplwi cr6,r3,630
	cr6.compare<uint32_t>(ctx.r3.u32, 630, xer);
	// bgt cr6,0x82ebf5d8
	if (cr6.gt) goto loc_82EBF5D8;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,580
	cr6.compare<uint32_t>(ctx.r3.u32, 580, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,589
	cr6.compare<uint32_t>(ctx.r3.u32, 589, xer);
	// ble cr6,0x82ebf3a4
	if (!cr6.gt) goto loc_82EBF3A4;
	// cmplwi cr6,r3,591
	cr6.compare<uint32_t>(ctx.r3.u32, 591, xer);
	// ble cr6,0x82ec0310
	if (!cr6.gt) goto loc_82EC0310;
	// cmplwi cr6,r3,606
	cr6.compare<uint32_t>(ctx.r3.u32, 606, xer);
	// beq cr6,0x82ebf5c8
	if (cr6.eq) goto loc_82EBF5C8;
	// cmplwi cr6,r3,611
	cr6.compare<uint32_t>(ctx.r3.u32, 611, xer);
	// beq cr6,0x82ebf5b8
	if (cr6.eq) goto loc_82EBF5B8;
	// cmplwi cr6,r3,612
	cr6.compare<uint32_t>(ctx.r3.u32, 612, xer);
	// b 0x82ebf3a0
	goto loc_82EBF3A0;
loc_82EBF5B8:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,512
	cr6.compare<int32_t>(ctx.r11.s32, 512, xer);
	// bgt cr6,0x82ebf440
	if (cr6.gt) goto loc_82EBF440;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF5C8:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,5120
	cr6.compare<int32_t>(ctx.r11.s32, 5120, xer);
loc_82EBF5D0:
	// bge cr6,0x82ebf440
	if (!cr6.lt) goto loc_82EBF440;
	// b 0x82ec0310
	goto loc_82EC0310;
loc_82EBF5D8:
	// cmplwi cr6,r3,682
	cr6.compare<uint32_t>(ctx.r3.u32, 682, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,728
	cr6.compare<uint32_t>(ctx.r3.u32, 728, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,732
	cr6.compare<uint32_t>(ctx.r3.u32, 732, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,733
	cr6.compare<uint32_t>(ctx.r3.u32, 733, xer);
	// ble cr6,0x82ebf3a4
	if (!cr6.gt) goto loc_82EBF3A4;
	// cmplwi cr6,r3,735
	cr6.compare<uint32_t>(ctx.r3.u32, 735, xer);
	// ble cr6,0x82ebf574
	if (!cr6.gt) goto loc_82EBF574;
	// cmplwi cr6,r3,927
	cr6.compare<uint32_t>(ctx.r3.u32, 927, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
loc_82EBF608:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF61C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF620;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF638;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF654;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// ble cr6,0x82ec0310
	if (!cr6.gt) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF670;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF674;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF68C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
loc_82EBF6AC:
	// bge cr6,0x82ec0310
	if (!cr6.lt) goto loc_82EC0310;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF6B4:
	// cmplwi cr6,r3,1710
	cr6.compare<uint32_t>(ctx.r3.u32, 1710, xer);
	// bgt cr6,0x82ebf824
	if (cr6.gt) goto loc_82EBF824;
	// beq cr6,0x82ebf78c
	if (cr6.eq) goto loc_82EBF78C;
	// cmplwi cr6,r3,1599
	cr6.compare<uint32_t>(ctx.r3.u32, 1599, xer);
	// bgt cr6,0x82ebf704
	if (cr6.gt) goto loc_82EBF704;
	// beq cr6,0x82ebf554
	if (cr6.eq) goto loc_82EBF554;
	// cmplwi cr6,r3,1019
	cr6.compare<uint32_t>(ctx.r3.u32, 1019, xer);
	// beq cr6,0x82ebf608
	if (cr6.eq) goto loc_82EBF608;
	// cmplwi cr6,r3,1022
	cr6.compare<uint32_t>(ctx.r3.u32, 1022, xer);
	// beq cr6,0x82ebf608
	if (cr6.eq) goto loc_82EBF608;
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// cmplwi cr6,r3,1546
	cr6.compare<uint32_t>(ctx.r3.u32, 1546, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1551
	cr6.compare<uint32_t>(ctx.r3.u32, 1551, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,2304
	cr6.compare<int32_t>(ctx.r11.s32, 2304, xer);
loc_82EBF6FC:
	// bgt cr6,0x82ebf440
	if (cr6.gt) goto loc_82EBF440;
	// b 0x82ec0310
	goto loc_82EC0310;
loc_82EBF704:
	// cmplwi cr6,r3,1696
	cr6.compare<uint32_t>(ctx.r3.u32, 1696, xer);
	// beq cr6,0x82ebf78c
	if (cr6.eq) goto loc_82EBF78C;
	// cmplwi cr6,r3,1700
	cr6.compare<uint32_t>(ctx.r3.u32, 1700, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1701
	cr6.compare<uint32_t>(ctx.r3.u32, 1701, xer);
	// beq cr6,0x82ebf72c
	if (cr6.eq) goto loc_82EBF72C;
	// cmplwi cr6,r3,1702
	cr6.compare<uint32_t>(ctx.r3.u32, 1702, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1709
	cr6.compare<uint32_t>(ctx.r3.u32, 1709, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
loc_82EBF72C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF740;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF744;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF75C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF778;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82ec0310
	if (cr6.gt) goto loc_82EC0310;
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,4352
	cr6.compare<int32_t>(ctx.r11.s32, 4352, xer);
	// b 0x82ebf5d0
	goto loc_82EBF5D0;
loc_82EBF78C:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,5248
	cr6.compare<int32_t>(ctx.r11.s32, 5248, xer);
	// blt cr6,0x82ec0310
	if (cr6.lt) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF7AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBF7B0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF7C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ebf440
	if (cr0.eq) goto loc_82EBF440;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF7E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,0(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 0));
	// lwz r30,28(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBF7F0;
	sub_8226F680(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ebf440
	if (cr6.lt) goto loc_82EBF440;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF80C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,2(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 2));
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBF81C;
	sub_8226F680(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// b 0x82ebf6fc
	goto loc_82EBF6FC;
loc_82EBF824:
	// cmplwi cr6,r3,2001
	cr6.compare<uint32_t>(ctx.r3.u32, 2001, xer);
	// bgt cr6,0x82ebf85c
	if (cr6.gt) goto loc_82EBF85C;
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1889
	cr6.compare<uint32_t>(ctx.r3.u32, 1889, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1918
	cr6.compare<uint32_t>(ctx.r3.u32, 1918, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1959
	cr6.compare<uint32_t>(ctx.r3.u32, 1959, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1992
	cr6.compare<uint32_t>(ctx.r3.u32, 1992, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,1995
	cr6.compare<uint32_t>(ctx.r3.u32, 1995, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// b 0x82ebf3a4
	goto loc_82EBF3A4;
loc_82EBF85C:
	// cmplwi cr6,r3,2017
	cr6.compare<uint32_t>(ctx.r3.u32, 2017, xer);
	// blt cr6,0x82ebf3a4
	if (cr6.lt) goto loc_82EBF3A4;
	// cmplwi cr6,r3,2018
	cr6.compare<uint32_t>(ctx.r3.u32, 2018, xer);
	// ble cr6,0x82ebf574
	if (!cr6.gt) goto loc_82EBF574;
	// cmplwi cr6,r3,2040
	cr6.compare<uint32_t>(ctx.r3.u32, 2040, xer);
	// beq cr6,0x82ebf554
	if (cr6.eq) goto loc_82EBF554;
	// cmplwi cr6,r3,2183
	cr6.compare<uint32_t>(ctx.r3.u32, 2183, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r3,2251
	cr6.compare<uint32_t>(ctx.r3.u32, 2251, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// cmplwi cr6,r3,2286
	cr6.compare<uint32_t>(ctx.r3.u32, 2286, xer);
	// bne cr6,0x82ebf3a4
	if (!cr6.eq) goto loc_82EBF3A4;
	// b 0x82ec0310
	goto loc_82EC0310;
loc_82EBF890:
	// lwz r11,1848(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1848);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ebf92c
	if (cr6.eq) goto loc_82EBF92C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF8B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF8B4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF8D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF8D4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ebf91c
	if (cr6.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF8F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF8F4;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebf91c
	if (cr0.eq) goto loc_82EBF91C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF910;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF914;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2040
	cr6.compare<uint32_t>(ctx.r3.u32, 2040, xer);
	// bne cr6,0x82ebf92c
	if (!cr6.eq) goto loc_82EBF92C;
loc_82EBF91C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,160(r28)
	PPC_STORE_U32(ctx.r28.u32 + 160, ctx.r11.u32);
	// b 0x82ec0314
	goto loc_82EC0314;
loc_82EBF92C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82881ce8
	ctx.lr = 0x82EBF934;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebfc50
	if (!cr0.eq) goto loc_82EBFC50;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// lbz r11,2648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2648);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ebfbcc
	if (!cr6.eq) goto loc_82EBFBCC;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF964;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBF968;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1083
	cr6.compare<uint32_t>(ctx.r3.u32, 1083, xer);
	// beq cr6,0x82ebfd5c
	if (cr6.eq) goto loc_82EBFD5C;
	// cmplwi cr6,r3,1445
	cr6.compare<uint32_t>(ctx.r3.u32, 1445, xer);
	// beq cr6,0x82ebfd2c
	if (cr6.eq) goto loc_82EBFD2C;
	// cmplwi cr6,r3,1519
	cr6.compare<uint32_t>(ctx.r3.u32, 1519, xer);
	// ble cr6,0x82ebf9fc
	if (!cr6.gt) goto loc_82EBF9FC;
	// cmplwi cr6,r3,1525
	cr6.compare<uint32_t>(ctx.r3.u32, 1525, xer);
	// ble cr6,0x82ebf9dc
	if (!cr6.gt) goto loc_82EBF9DC;
	// cmplwi cr6,r3,1560
	cr6.compare<uint32_t>(ctx.r3.u32, 1560, xer);
	// beq cr6,0x82ebf99c
	if (cr6.eq) goto loc_82EBF99C;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// bne cr6,0x82ebf9fc
	if (!cr6.eq) goto loc_82EBF9FC;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF99C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF9B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f1,-20104(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20104);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EBF9BC;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf9fc
	if (cr0.eq) goto loc_82EBF9FC;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lwz r11,2712(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r11,135(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 135);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ebf9fc
	if (cr6.eq) goto loc_82EBF9FC;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBF9DC:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBF9F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// ble cr6,0x82ebf574
	if (!cr6.gt) goto loc_82EBF574;
loc_82EBF9FC:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFA10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFA14;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFA24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ebfb10
	if (!cr6.gt) goto loc_82EBFB10;
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ebfa70
	if (cr6.eq) goto loc_82EBFA70;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// ble cr6,0x82ebfb10
	if (!cr6.gt) goto loc_82EBFB10;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// ble cr6,0x82ebfa70
	if (!cr6.gt) goto loc_82EBFA70;
	// cmplwi cr6,r11,39
	cr6.compare<uint32_t>(ctx.r11.u32, 39, xer);
	// beq cr6,0x82ebfa70
	if (cr6.eq) goto loc_82EBFA70;
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// beq cr6,0x82ebfa64
	if (cr6.eq) goto loc_82EBFA64;
	// cmplwi cr6,r11,66
	cr6.compare<uint32_t>(ctx.r11.u32, 66, xer);
	// beq cr6,0x82ebfa70
	if (cr6.eq) goto loc_82EBFA70;
	// b 0x82ebfb10
	goto loc_82EBFB10;
loc_82EBFA64:
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ebfb10
	if (!cr6.eq) goto loc_82EBFB10;
loc_82EBFA70:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFA84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFA88;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFA98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// beq cr6,0x82ebfb10
	if (cr6.eq) goto loc_82EBFB10;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFAB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFAB8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFACC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ebfb10
	if (cr0.eq) goto loc_82EBFB10;
	// lha r3,4(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EBFADC;
	sub_8226F680(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFAF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,4(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EBFB08;
	sub_8226F680(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82ebf574
	if (cr6.gt) goto loc_82EBF574;
loc_82EBFB10:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,144(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11184(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ebfbcc
	if (!cr6.gt) goto loc_82EBFBCC;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9896);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ebfbcc
	if (cr6.gt) goto loc_82EBFBCC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82553228
	ctx.lr = 0x82EBFB5C;
	sub_82553228(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebf574
	if (cr0.eq) goto loc_82EBF574;
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFB6C;
	sub_827B23B0(ctx, base);
	// lwz r11,944(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFB84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ebfbcc
	if (cr6.lt) goto loc_82EBFBCC;
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFB94;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFBA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,509
	cr6.compare<int32_t>(ctx.r3.s32, 509, xer);
	// beq cr6,0x82ebfbcc
	if (cr6.eq) goto loc_82EBFBCC;
	// cmpwi cr6,r3,1495
	cr6.compare<int32_t>(ctx.r3.s32, 1495, xer);
	// beq cr6,0x82ebfbcc
	if (cr6.eq) goto loc_82EBFBCC;
	// cmpwi cr6,r3,1520
	cr6.compare<int32_t>(ctx.r3.s32, 1520, xer);
	// beq cr6,0x82ebfbcc
	if (cr6.eq) goto loc_82EBFBCC;
	// cmpwi cr6,r3,1523
	cr6.compare<int32_t>(ctx.r3.s32, 1523, xer);
	// beq cr6,0x82ebfbcc
	if (cr6.eq) goto loc_82EBFBCC;
	// cmpwi cr6,r3,1528
	cr6.compare<int32_t>(ctx.r3.s32, 1528, xer);
	// bne cr6,0x82ebf574
	if (!cr6.eq) goto loc_82EBF574;
loc_82EBFBCC:
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ebfc44
	if (cr0.eq) goto loc_82EBFC44;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ebfd98
	if (cr6.eq) goto loc_82EBFD98;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// beq cr6,0x82ebfd98
	if (cr6.eq) goto loc_82EBFD98;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
	// beq cr6,0x82ebfd78
	if (cr6.eq) goto loc_82EBFD78;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// beq cr6,0x82ebfd6c
	if (cr6.eq) goto loc_82EBFD6C;
	// cmpwi cr6,r11,130
	cr6.compare<int32_t>(ctx.r11.s32, 130, xer);
	// bne cr6,0x82ebfc50
	if (!cr6.eq) goto loc_82EBFC50;
	// lhz r10,168(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lhz r11,170(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ebfc24
	if (!cr6.gt) goto loc_82EBFC24;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EBFC24:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bgt cr6,0x82ebfc50
	if (cr6.gt) goto loc_82EBFC50;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ebdf40
	ctx.lr = 0x82EBFC3C;
	sub_82EBDF40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebfc50
	if (!cr0.eq) goto loc_82EBFC50;
loc_82EBFC44:
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82EBFC4C:
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EBFC50:
	// lhz r10,168(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lhz r11,170(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ebfc74
	if (!cr6.gt) goto loc_82EBFC74;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EBFC74:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lbz r8,1833(r23)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1833);
	// lwz r9,-20784(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + -20784);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// blt cr6,0x82ebfce8
	if (cr6.lt) goto loc_82EBFCE8;
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,1024
	cr6.compare<int32_t>(ctx.r11.s32, 1024, xer);
	// bgt cr6,0x82ebfce8
	if (cr6.gt) goto loc_82EBFCE8;
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x82ebfce8
	if (cr6.eq) goto loc_82EBFCE8;
	// cmplwi cr6,r11,135
	cr6.compare<uint32_t>(ctx.r11.u32, 135, xer);
	// bge cr6,0x82ebfce8
	if (!cr6.lt) goto loc_82EBFCE8;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebfdcc
	if (!cr6.eq) goto loc_82EBFDCC;
	// lwz r10,420(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// lbz r11,556(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 556);
	// lbz r10,650(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 650);
	// xor r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r7,r7,0,0,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82ebfcdc
	if (!cr0.eq) goto loc_82EBFCDC;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82ebfce0
	if (cr0.eq) goto loc_82EBFCE0;
loc_82EBFCDC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EBFCE0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0310
	if (!cr0.eq) goto loc_82EC0310;
loc_82EBFCE8:
	// lbz r11,129(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 129);
	// cmpwi cr6,r11,130
	cr6.compare<int32_t>(ctx.r11.s32, 130, xer);
	// bgt cr6,0x82ec01c0
	if (cr6.gt) goto loc_82EC01C0;
	// beq cr6,0x82ec0178
	if (cr6.eq) goto loc_82EC0178;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x82ec00ec
	if (cr6.eq) goto loc_82EC00EC;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x82ebfee8
	if (cr6.eq) goto loc_82EBFEE8;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(ctx.r11.s32, 24, xer);
	// beq cr6,0x82ebfeb4
	if (cr6.eq) goto loc_82EBFEB4;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// bne cr6,0x82ec01f0
	if (!cr6.eq) goto loc_82EC01F0;
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EBFD2C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFD40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// lfs f1,-20572(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20572);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EBFD4C;
	sub_827B3470(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ec0314
	goto loc_82EC0314;
loc_82EBFD5C:
	// lhz r11,168(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// li r3,1
	ctx.r3.s64 = 1;
	// sth r11,170(r28)
	PPC_STORE_U16(ctx.r28.u32 + 170, ctx.r11.u16);
	// b 0x82ec0314
	goto loc_82EC0314;
loc_82EBFD6C:
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// b 0x82ebfc4c
	goto loc_82EBFC4C;
loc_82EBFD78:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFD8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBFD90;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1560
	cr6.compare<uint32_t>(ctx.r3.u32, 1560, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
loc_82EBFD98:
	// lhz r10,168(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 168);
	// lhz r11,170(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 170);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ebfdbc
	if (!cr6.gt) goto loc_82EBFDBC;
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
loc_82EBFDBC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bgt cr6,0x82ebfc50
	if (cr6.gt) goto loc_82EBFC50;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EBFDCC:
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFDD4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFDE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ebfe0c
	if (!cr0.eq) goto loc_82EBFE0C;
	// lwz r3,944(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFDF4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
loc_82EBFE0C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFE24;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ec0310
	if (!cr6.gt) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFE78;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFE90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFEAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// b 0x82ebf6ac
	goto loc_82EBF6AC;
loc_82EBFEB4:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFEC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBFECC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1560
	cr6.compare<uint32_t>(ctx.r3.u32, 1560, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// cmplwi cr6,r3,1758
	cr6.compare<uint32_t>(ctx.r3.u32, 1758, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// lwz r11,160(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EBFEE8:
	// lbz r11,177(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ebffb0
	if (!cr6.eq) goto loc_82EBFFB0;
	// lbz r11,1832(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ebffb0
	if (!cr6.eq) goto loc_82EBFFB0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBFF40;
	sub_822D51A0(ctx, base);
	// bl 0x827b71d0
	ctx.lr = 0x82EBFF44;
	sub_827B71D0(ctx, base);
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82ebffb0
	if (cr6.lt) goto loc_82EBFFB0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFF68;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ebfd5c
	if (cr0.eq) goto loc_82EBFD5C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFF94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EBFF98;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFFA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,447
	cr6.compare<int32_t>(ctx.r3.s32, 447, xer);
	// beq cr6,0x82ebfd5c
	if (cr6.eq) goto loc_82EBFD5C;
loc_82EBFFB0:
	// lbz r11,280(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 280);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ed7590
	ctx.lr = 0x82EBFFC4;
	sub_82ED7590(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EBFFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EBFFE4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// bne cr6,0x82ebfffc
	if (!cr6.eq) goto loc_82EBFFFC;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EBFFFC:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0010;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC0014;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// bne cr6,0x82ec004c
	if (!cr6.eq) goto loc_82EC004C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0030;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x82ec004c
	if (cr6.gt) goto loc_82EC004C;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EC004C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0060;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC0064;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1522
	cr6.compare<uint32_t>(ctx.r3.u32, 1522, xer);
	// bne cr6,0x82ec009c
	if (!cr6.eq) goto loc_82EC009C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0080;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bgt cr6,0x82ec009c
	if (cr6.gt) goto loc_82EC009C;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EC009C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC00B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC00B4;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1527
	cr6.compare<uint32_t>(ctx.r3.u32, 1527, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC00D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bgt cr6,0x82ec0310
	if (cr6.gt) goto loc_82EC0310;
	// lbz r11,112(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 112);
	// lbz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 128);
loc_82EC00E4:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EC00EC:
	// lbz r11,177(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 177);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// lbz r11,1832(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// lwz r10,420(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// lbz r11,556(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 556);
	// lbz r10,650(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 650);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec0138
	if (!cr0.eq) goto loc_82EC0138;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec013c
	if (cr0.eq) goto loc_82EC013C;
loc_82EC0138:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC013C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0158;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC015C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC016C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
loc_82EC0170:
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EC0178:
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ec01ac
	if (cr6.lt) goto loc_82EC01AC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x82ec01ac
	if (cr6.gt) goto loc_82EC01AC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f0,11184(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-20820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20820);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ec0310
	if (cr6.lt) goto loc_82EC0310;
loc_82EC01AC:
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
	// cmplwi cr6,r11,144
	cr6.compare<uint32_t>(ctx.r11.u32, 144, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EC01C0:
	// cmpwi cr6,r11,135
	cr6.compare<int32_t>(ctx.r11.s32, 135, xer);
	// blt cr6,0x82ec01f0
	if (cr6.lt) goto loc_82EC01F0;
	// cmpwi cr6,r11,138
	cr6.compare<int32_t>(ctx.r11.s32, 138, xer);
	// ble cr6,0x82ec0208
	if (!cr6.gt) goto loc_82EC0208;
	// cmpwi cr6,r11,140
	cr6.compare<int32_t>(ctx.r11.s32, 140, xer);
	// beq cr6,0x82ec0208
	if (cr6.eq) goto loc_82EC0208;
	// cmpwi cr6,r11,142
	cr6.compare<int32_t>(ctx.r11.s32, 142, xer);
	// ble cr6,0x82ec01f0
	if (!cr6.gt) goto loc_82EC01F0;
	// cmpwi cr6,r11,144
	cr6.compare<int32_t>(ctx.r11.s32, 144, xer);
	// ble cr6,0x82ec0208
	if (!cr6.gt) goto loc_82EC0208;
	// cmpwi cr6,r11,253
	cr6.compare<int32_t>(ctx.r11.s32, 253, xer);
	// beq cr6,0x82ebf574
	if (cr6.eq) goto loc_82EBF574;
loc_82EC01F0:
	// lwz r11,1848(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1848);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec0300
	if (cr6.lt) goto loc_82EC0300;
	// beq cr6,0x82ec02a4
	if (cr6.eq) goto loc_82EC02A4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// b 0x82ec0170
	goto loc_82EC0170;
loc_82EC0208:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC021C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC0220;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0230;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// bne cr6,0x82ec0310
	if (!cr6.eq) goto loc_82EC0310;
	// lbz r11,263(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec0310
	if (!cr0.eq) goto loc_82EC0310;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0258;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC025C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC026C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EC0298;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0310
	if (cr0.eq) goto loc_82EC0310;
	// b 0x82ebf91c
	goto loc_82EBF91C;
loc_82EC02A4:
	// lbz r11,130(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 130);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x82ec0310
	if (cr6.eq) goto loc_82EC0310;
	// lbz r11,177(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebf574
	if (!cr6.eq) goto loc_82EBF574;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82ec02e4
	if (cr6.eq) goto loc_82EC02E4;
	// lbz r11,280(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + 280);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ebf574
	if (!cr6.eq) goto loc_82EBF574;
	// b 0x82ec0310
	goto loc_82EC0310;
loc_82EC02E4:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC02F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC02FC;
	sub_822D51A0(ctx, base);
	// b 0x82ebf574
	goto loc_82EBF574;
loc_82EC0300:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x824f7cf8
	ctx.lr = 0x82EC0308;
	sub_824F7CF8(ctx, base);
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ebf574
	if (!cr0.eq) goto loc_82EBF574;
loc_82EC0310:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC0314:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC031C"))) PPC_WEAK_FUNC(sub_82EC031C);
PPC_FUNC_IMPL(__imp__sub_82EC031C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC0320"))) PPC_WEAK_FUNC(sub_82EC0320);
PPC_FUNC_IMPL(__imp__sub_82EC0320) {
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
	ctx.lr = 0x82EC0328;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1235(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec046c
	if (!cr0.eq) goto loc_82EC046C;
	// bl 0x8227a2d0
	ctx.lr = 0x82EC035C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// bl 0x8227a2d0
	ctx.lr = 0x82EC036C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec046c
	if (!cr0.eq) goto loc_82EC046C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82ec03b4
	if (cr6.eq) goto loc_82EC03B4;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82ec03b4
	if (cr6.eq) goto loc_82EC03B4;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82ec03b4
	if (cr6.eq) goto loc_82EC03B4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec046c
	if (!cr6.eq) goto loc_82EC046C;
loc_82EC03B4:
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC03D8;
	sub_825480F8(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r8,0
	ctx.r8.s64 = 0;
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// ori r9,r8,32768
	ctx.r9.u64 = ctx.r8.u64 | 32768;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r8,20(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// subfze r30,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r30.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82EC040C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bne cr6,0x82ec046c
	if (!cr6.eq) goto loc_82EC046C;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,131
	cr6.compare<uint32_t>(ctx.r11.u32, 131, xer);
	// bne cr6,0x82ec0430
	if (!cr6.eq) goto loc_82EC0430;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,144
	cr6.compare<uint32_t>(ctx.r11.u32, 144, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
loc_82EC0430:
	// lbz r11,145(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 145);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82ec046c
	if (cr6.eq) goto loc_82EC046C;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x82ec0454
	if (!cr6.eq) goto loc_82EC0454;
	// lbz r11,112(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 112);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ec046c
	if (!cr6.eq) goto loc_82EC046C;
loc_82EC0454:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebdf40
	ctx.lr = 0x82EC0460;
	sub_82EBDF40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x82ec0470
	if (!cr0.eq) goto loc_82EC0470;
loc_82EC046C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC0470:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC0478"))) PPC_WEAK_FUNC(sub_82EC0478);
PPC_FUNC_IMPL(__imp__sub_82EC0478) {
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
	ctx.lr = 0x82EC0480;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r10,-20784(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ec04a8
	if (cr6.eq) goto loc_82EC04A8;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82ec0820
	if (!cr6.eq) goto loc_82EC0820;
loc_82EC04A8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ec0820
	if (cr6.eq) goto loc_82EC0820;
	// lbz r10,177(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x82ec0820
	if (cr6.eq) goto loc_82EC0820;
	// lwz r11,1848(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1848);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec0820
	if (cr6.eq) goto loc_82EC0820;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r9,128(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 128);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 52);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ec0820
	if (!cr6.eq) goto loc_82EC0820;
	// lbz r11,173(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 173);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// addi r29,r11,-24568
	ctx.r29.s64 = ctx.r11.s64 + -24568;
	// lwz r8,-24568(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// bne 0x82ec0510
	if (!cr0.eq) goto loc_82EC0510;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// b 0x82ec0514
	goto loc_82EC0514;
loc_82EC0510:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82EC0514:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82ec0820
	if (cr6.eq) goto loc_82EC0820;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lwz r9,-20820(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20820);
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x82ec0820
	if (cr6.lt) goto loc_82EC0820;
	// lfs f13,544(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 544);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82ec0820
	if (cr6.gt) goto loc_82EC0820;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ec0820
	if (!cr6.lt) goto loc_82EC0820;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82EC0568:
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec0578
	if (!cr6.gt) goto loc_82EC0578;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec0584
	goto loc_82EC0584;
loc_82EC0578:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC0584:
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ec05ac
	if (!cr6.lt) goto loc_82EC05AC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,30
	cr6.compare<int32_t>(ctx.r31.s32, 30, xer);
	// blt cr6,0x82ec0568
	if (cr6.lt) goto loc_82EC0568;
	// b 0x82ec0820
	goto loc_82EC0820;
loc_82EC05AC:
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec05bc
	if (!cr6.gt) goto loc_82EC05BC;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec05c8
	goto loc_82EC05C8;
loc_82EC05BC:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC05C8:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lfs f0,11172(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11172);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-20000(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -20000);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82ec0820
	if (cr6.lt) goto loc_82EC0820;
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec0600
	if (!cr6.gt) goto loc_82EC0600;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec060c
	goto loc_82EC060C;
loc_82EC0600:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC060C:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lfs f0,-10340(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9896(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9896);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-22552(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22552);
	ctx.f0.f64 = double(temp.f32);
	// fabs f12,f12
	ctx.f12.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ec0820
	if (cr6.gt) goto loc_82EC0820;
	// li r30,2
	ctx.r30.s64 = 2;
loc_82EC0648:
	// lwz r10,2708(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 2708);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x82ec065c
	if (cr6.lt) goto loc_82EC065C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC065C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x82ec06e0
	if (cr6.eq) goto loc_82EC06E0;
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec0684
	if (!cr6.gt) goto loc_82EC0684;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec0690
	goto loc_82EC0690;
loc_82EC0684:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC0690:
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmpwi cr6,r31,224
	cr6.compare<int32_t>(ctx.r31.s32, 224, xer);
	// ble cr6,0x82ec06a8
	if (!cr6.gt) goto loc_82EC06A8;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec06b4
	goto loc_82EC06B4;
loc_82EC06A8:
	// rlwinm r11,r31,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC06B4:
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lfs f2,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// lfs f1,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EC06CC;
	sub_82548210(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ec0820
	if (!cr6.gt) goto loc_82EC0820;
	// lwz r8,0(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r9,-20820(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20820);
loc_82EC06E0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// blt cr6,0x82ec0648
	if (cr6.lt) goto loc_82EC0648;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82ebf2c8
	ctx.lr = 0x82EC06F8;
	sub_82EBF2C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0708
	if (cr0.eq) goto loc_82EC0708;
loc_82EC0700:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ec0824
	goto loc_82EC0824;
loc_82EC0708:
	// lwz r11,116(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 116);
	// addi r30,r27,116
	ctx.r30.s64 = ctx.r27.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC0724;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0734;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ec07f0
	if (!cr6.gt) goto loc_82EC07F0;
	// lbz r11,129(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 129);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ec0780
	if (cr6.eq) goto loc_82EC0780;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// ble cr6,0x82ec07f0
	if (!cr6.gt) goto loc_82EC07F0;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// ble cr6,0x82ec0780
	if (!cr6.gt) goto loc_82EC0780;
	// cmplwi cr6,r11,39
	cr6.compare<uint32_t>(ctx.r11.u32, 39, xer);
	// beq cr6,0x82ec0780
	if (cr6.eq) goto loc_82EC0780;
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// beq cr6,0x82ec0774
	if (cr6.eq) goto loc_82EC0774;
	// cmplwi cr6,r11,66
	cr6.compare<uint32_t>(ctx.r11.u32, 66, xer);
	// beq cr6,0x82ec0780
	if (cr6.eq) goto loc_82EC0780;
	// b 0x82ec07f0
	goto loc_82EC07F0;
loc_82EC0774:
	// lbz r11,130(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ec07f0
	if (!cr6.eq) goto loc_82EC07F0;
loc_82EC0780:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC0798;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC07AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ec07f0
	if (cr0.eq) goto loc_82EC07F0;
	// lha r3,4(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82EC07BC;
	sub_8226F680(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec0820
	if (cr0.eq) goto loc_82EC0820;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC07D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lha r3,4(r31)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 4));
	// lwz r31,28(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// bl 0x8226f680
	ctx.lr = 0x82EC07E8;
	sub_8226F680(ctx, base);
	// cmpw cr6,r31,r3
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82ec0700
	if (cr6.gt) goto loc_82EC0700;
loc_82EC07F0:
	// lbz r11,129(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 129);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec0820
	if (!cr0.eq) goto loc_82EC0820;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0810;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC0814;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82ec0824
	if (cr0.eq) goto loc_82EC0824;
loc_82EC0820:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EC0824:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC082C"))) PPC_WEAK_FUNC(sub_82EC082C);
PPC_FUNC_IMPL(__imp__sub_82EC082C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC0830"))) PPC_WEAK_FUNC(sub_82EC0830);
PPC_FUNC_IMPL(__imp__sub_82EC0830) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x824f7cf8
	ctx.lr = 0x82EC084C;
	sub_824F7CF8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec088c
	if (!cr0.eq) goto loc_82EC088C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebf2c8
	ctx.lr = 0x82EC0860;
	sub_82EBF2C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0878
	if (cr0.eq) goto loc_82EC0878;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebdd78
	ctx.lr = 0x82EC0870;
	sub_82EBDD78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0888
	if (!cr0.eq) goto loc_82EC0888;
loc_82EC0878:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ec0320
	ctx.lr = 0x82EC0880;
	sub_82EC0320(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec088c
	if (cr0.eq) goto loc_82EC088C;
loc_82EC0888:
	// li r31,2
	ctx.r31.s64 = 2;
loc_82EC088C:
	// extsb r11,r31
	ctx.r11.s64 = ctx.r31.s8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82ec08bc
	if (!cr6.eq) goto loc_82EC08BC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebf2c8
	ctx.lr = 0x82EC08A0;
	sub_82EBF2C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec08bc
	if (cr0.eq) goto loc_82EC08BC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebdd78
	ctx.lr = 0x82EC08B0;
	sub_82EBDD78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec08bc
	if (cr0.eq) goto loc_82EC08BC;
	// li r31,2
	ctx.r31.s64 = 2;
loc_82EC08BC:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82881ce8
	ctx.lr = 0x82EC08C4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec08e4
	if (cr0.eq) goto loc_82EC08E4;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82EC08E4:
	// extsb r11,r31
	ctx.r11.s64 = ctx.r31.s8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82EC0910"))) PPC_WEAK_FUNC(sub_82EC0910);
PPC_FUNC_IMPL(__imp__sub_82EC0910) {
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
	ctx.lr = 0x82EC0918;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,131(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82ec0940
	if (!cr0.eq) goto loc_82EC0940;
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ec0940
	if (!cr0.eq) goto loc_82EC0940;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC0940:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec09f0
	if (cr0.eq) goto loc_82EC09F0;
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,486(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 486);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ec0978
	if (!cr6.gt) goto loc_82EC0978;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC0978:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// bgt cr6,0x82ec09f0
	if (cr6.gt) goto loc_82EC09F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec0320
	ctx.lr = 0x82EC098C;
	sub_82EC0320(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0ad0
	if (cr0.eq) goto loc_82EC0AD0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bge cr6,0x82ec0ad0
	if (!cr6.lt) goto loc_82EC0AD0;
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec0ad0
	if (cr6.eq) goto loc_82EC0AD0;
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x82ec0ad0
	goto loc_82EC0AD0;
loc_82EC09F0:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0A08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec0ad0
	if (cr0.eq) goto loc_82EC0AD0;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec0a34
	if (!cr0.eq) goto loc_82EC0A34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec0320
	ctx.lr = 0x82EC0A28;
	sub_82EC0320(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0a34
	if (cr0.eq) goto loc_82EC0A34;
	// li r29,2
	ctx.r29.s64 = 2;
loc_82EC0A34:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0A48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsb. r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0ad0
	if (cr0.eq) goto loc_82EC0AD0;
	// clrlwi. r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec0ad0
	if (!cr0.eq) goto loc_82EC0AD0;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,251
	cr6.compare<uint32_t>(ctx.r11.u32, 251, xer);
	// bne cr6,0x82ec0a6c
	if (!cr6.eq) goto loc_82EC0A6C;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82ec0ad0
	goto loc_82EC0AD0;
loc_82EC0A6C:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ec0a88
	if (cr6.eq) goto loc_82EC0A88;
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// bne cr6,0x82ec0acc
	if (!cr6.eq) goto loc_82EC0ACC;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82ec0acc
	if (!cr6.eq) goto loc_82EC0ACC;
loc_82EC0A88:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r3,2712(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2712);
	// lbz r4,135(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 135);
	// bl 0x82ee5578
	ctx.lr = 0x82EC0A9C;
	sub_82EE5578(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0aac
	if (cr0.eq) goto loc_82EC0AAC;
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x82ec0ad0
	goto loc_82EC0AD0;
loc_82EC0AAC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC0AC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC0AC4;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec0ad0
	if (cr0.eq) goto loc_82EC0AD0;
loc_82EC0ACC:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EC0AD0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC0ADC"))) PPC_WEAK_FUNC(sub_82EC0ADC);
PPC_FUNC_IMPL(__imp__sub_82EC0ADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

